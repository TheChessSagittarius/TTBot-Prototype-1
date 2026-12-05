// TTBot two-wheel launcher test control
// ESP32 Dev Module + 2x A2212 + 3S LiPo + 2x ESC
// Library: ESP32Servo
// Serial Monitor: 115200 baud
//
// WIRING
//   Left  ESC signal -> GPIO 18
//   Right ESC signal -> GPIO 19
//   ESC grounds      -> ESP32 GND

#include <ESP32Servo.h>
const int MAX_SPEED_PCT = 60;   // Hard Cap for Safety

// 'n'  = no spin
const int N_LEFT_PCT  = 25;
const int N_RIGHT_PCT = 25;

// 'r'  = right sidespin
const int R_LEFT_PCT  = 0;     // slow side
const int R_RIGHT_PCT = 30;     // fast side

// 'l'  = left sidespin 
const int L_LEFT_PCT  = 30;     // fast side
const int L_RIGHT_PCT = 0;     // slow side

// Pin Locations for rewiring if needed
const int PIN_L = 18;
const int PIN_R = 19;

const int US_IDLE = 1000;
const int US_MAX  = 2000;

int curL = 0, curR = 0;
Servo escL, escR;

// PWM conversions to percentage throttle
int pctToUs(int pct) {
  pct = constrain(pct, 0, 100);
  return US_IDLE + (US_MAX - US_IDLE) * pct / 100;
}

//
int clampSpeed(int pct) {
  return constrain(pct, 0, MAX_SPEED_PCT);
}

// Reporting to Serial Monitor
void report() {
  Serial.printf("L = %d%% (%d us)   R = %d%% (%d us)   [max %d%%]\n",
                curL, pctToUs(curL), curR, pctToUs(curR), MAX_SPEED_PCT);
}

void rampTo(int targetL, int targetR) {
  targetL = clampSpeed(targetL);
  targetR = clampSpeed(targetR);
  while (curL != targetL || curR != targetR) {
    if      (curL < targetL) curL++;
    else if (curL > targetL) curL--;
    if      (curR < targetR) curR++;
    else if (curR > targetR) curR--;
    escL.writeMicroseconds(pctToUs(curL));
    escR.writeMicroseconds(pctToUs(curR));
    delay(20);                       // 1 % per 20 ms
  }
}

void apply(int l, int r) {
  int cl = clampSpeed(l);
  int cr = clampSpeed(r);
  if (cl != l) Serial.printf("NOTE: L requested %d%% -> capped to %d%%\n", l, cl);
  if (cr != r) Serial.printf("NOTE: R requested %d%% -> capped to %d%%\n", r, cr);
  Serial.printf("-> target L %d%% / R %d%%\n", cl, cr);
  rampTo(cl, cr);
  report();
}

// --- serial command help ------------------------------------------
void help() {
  Serial.println("---------- CONFIG IN USE ----------");
  Serial.printf("  MAX speed cap : %d%%\n", MAX_SPEED_PCT);
  Serial.printf("  n  L/R        : %d%% / %d%%\n", N_LEFT_PCT, N_RIGHT_PCT);
  Serial.printf("  r  L/R        : %d%% / %d%%  (right fast)\n", R_LEFT_PCT, R_RIGHT_PCT);
  Serial.printf("  l  L/R        : %d%% / %d%%  (left  fast)\n", L_LEFT_PCT, L_RIGHT_PCT);
  Serial.println("---------- COMMANDS ---------------");
  Serial.println("  n   no spin");
  Serial.println("  r   right sidespin");
  Serial.println("  l   left  sidespin");
  Serial.println("  x   idle both (stop)");
  Serial.println("  ?   this help");
  Serial.println("-----------------------------------");
}

void setup() {
  Serial.begin(115200);

  ESP32PWM::allocateTimer(0);
  ESP32PWM::allocateTimer(1);
  escL.setPeriodHertz(50);
  escR.setPeriodHertz(50);
  escL.attach(PIN_L, US_IDLE, US_MAX);
  escR.attach(PIN_R, US_IDLE, US_MAX);

  escL.writeMicroseconds(US_IDLE);
  escR.writeMicroseconds(US_IDLE);
  curL = curR = 0;

  Serial.println();
  Serial.println("TTBot launcher control Test");
  Serial.println("Both ESCs at 1000 us (zero throttle).");
  Serial.println("Arming - wait for ESC beeps (4 s) ...");
  delay(4000);
  Serial.println("Ready.");

  // Warn if any configured value is under the typical ESC spin register
  int mins[6] = { N_LEFT_PCT, N_RIGHT_PCT, R_LEFT_PCT, R_RIGHT_PCT, L_LEFT_PCT, L_RIGHT_PCT };
  for (int i = 0; i < 6; i++) {
    if (mins[i] > 0 && mins[i] < 8) {
      if (!warned) Serial.println("ESC's typically don't spin that low:");
      Serial.printf("   %d%%\n", mins[i]);
    }
  }
  help();
}

void loop() {
  if (!Serial.available()) return;
  String s = Serial.readStringUntil('\n');
  s.trim();
  if (s.length() == 0) return;
  Serial.printf("got: '%s'\n", s.c_str());

  if (s == "n" || s == "N") {
    Serial.println("NO SPIN");
    apply(N_LEFT_PCT, N_RIGHT_PCT);

  } else if (s == "r" || s == "R") {
    Serial.println("RIGHT sidespin");
    apply(R_LEFT_PCT, R_RIGHT_PCT);

  } else if (s == "l" || s == "L") {
    Serial.println("LEFT sidespin");
    apply(L_LEFT_PCT, L_RIGHT_PCT);

  } else if ( s == "x" || s == "0") {
    Serial.println("idle");
    apply(0, 0);

  } else if (s == "?") {
    help();

  } else {
    Serial.println("unknown command, type ?");
  }
}

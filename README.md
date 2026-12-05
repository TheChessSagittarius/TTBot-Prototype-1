# TTBot: Table Tennis Launcher Prototype 1
## Project Description
TTBot Prototype 1 is a custom table tennis shooting robot which takes computer inputs to shoot balls of varying spins and speeds. This was made both as a cool hardware project and also so I can train if I'm alone. The main components for the robot will be 2 A2212 Brushless Motors, ESCs, and Rubber Wheels, an ESP32, and a 3S Lipo Battery to power it.

### How to Use (Eventually)
I'm aiming for the built to take inputs from the serial monitor on what spin it will generate on the ball. This includes "n" for no-spin, "l" for left sidespin, and "r" for right side-spin. Further developments during the build may be to preprogram drills or this may be something I do for my next prototype for my ping pong robot.

### Why I Am Building This
The main reasons I'm trying to built this robot is to be able to build my own hardware project independently and implement my knowledge on CAD, C++, and learn more about making an actual product. Another HUGE reason is because I pretty serious about Table Tennis so I want something that can help me train and get better.

## Visuals

### 3D Model
Note: There is a lot of tuning to be done with this robot and its design. I have not included the electrical components in my CAD assembly mainly because the height and size of the robot depends on how quickly the ball shoots. I have to tune this so it consistently hits the table so I will first create the shooter and potentially add housing once I've decided a suitable size and height for the robot to be sitting. The electronic component housing may be added later on once I've made a conclusion.
<img width="1176" height="972" alt="Screenshot 2026-12-04 175724" src="https://github.com/user-attachments/assets/f9aefe90-2aac-4554-bfc3-d2208efa11ba" />

### Wiring Diagram
Note: I will not be using a Breadboard so below I just have a simple concept diagram of what the wiring will be like. I may consider a custom PCB in the future but most likely not for this iteration.
<img width="892" height="1132" alt="image" src="https://github.com/user-attachments/assets/3193f257-a944-4635-902f-8e686f8ed3b5" />


## Repository Structure
Here is how the files are organized:
*   📁 `/CAD` - Contains the SolidWorks `.step` files for the 3D printed parts and assembly.
*   📁 `/Code` - Contains the firmware for the ESP32.

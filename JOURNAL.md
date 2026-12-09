---
title: "TTBot Prototype 1"
github: "https://github.com/TheChessSagittarius/TTBot-Prototype-1"
description: "Creating a prototype ping pong robot that shoots balls at varying speeds. This prototype will not yet have an oscillating feature as this is more so a test for the shooting and spin generation mechanism as well as the tube shooter CAD design. This robot is the start for a fully function table tennis robot that I can train with."
created_at: "2026-12-04"
total_time: "29h 30m"
---

# December 4, 2026: Created the CAD design for the shooting mechanism
<!-- fabricate:entry 4686 -->

I created a skeleton CAD structure for the shooting design. This consists of a tube that is connected to a base plate with holes for the brushless DC motors. The motors will spin RC rubber wheels which peek into the tube via 2 windows on the side of the tube. 

The dimensions of the tube diameter is based on the standard table tennis ball diameter of 40mm while the holes and distance from the tube was based on the dimensions provided by Amazon on the motors and RC wheels that I plan to buy.

![](https://fabricate.hackclub-assets.com/88cecce1de5f61b4875237b118aab0ae20fe717f562299b190424cd764bc3b38/image-png/image.png)

**Total time spent: 8h**

# December 4, 2026 (entry 2): Modelled parts that will be attached to the main body
<!-- fabricate:entry 4690 -->

I created CAD Models for the Ball, Brushless DC Motors, the Shaft of the Motors, and the RC wheels based on the Amazon Dimensions of the products that I plan to buy. This was done so I have their CAD as a reference so I can check if my prototype main structure works with the set dimensions of the parts. The next steps will be to place it into an Assembly to check interferences to verify if my CAD model works.

Ball:
![](https://fabricate.hackclub-assets.com/56961655461fe6a0b39d6b75260e8c97b77767184dbde9bf284912e2397fa2c2/image-png/image.png)

Motor (without shaft):
![](https://fabricate.hackclub-assets.com/ab6e7ec2dc75ef07a34fb0c3748f470b2b15328504c8c830b5b6704b92d613cf/image-png/image.png)

Motor Shaft adapters with nut:
![](https://fabricate.hackclub-assets.com/9ca6307ccfc4964d732af56b511e5e07331eb11d14e1b38396c0e6ad76035d3f/image-png/image.png)

RC Wheels:
![](https://fabricate.hackclub-assets.com/8e18124c88daf0469517b4af8888b92bc79125cc141f272ca8ebae1669b337ab/image-png/image.png)

**Total time spent: 2h 30m**

# December 4, 2026 (entry 3): Prototype 1 Assembly
<!-- fabricate:entry 4692 -->

Created an assembly in SolidWorks and mated the components together. I then used SolidWorks Interference Detection within the assembly to check if there were any issues with the model. The only interference detected was between the wheels and the balls which is intentional. Spin is created when one wheel accelerates faster than the other which makes the ball spin as it shoots forwards.

Assembly Model:
Isometric View:
![](https://fabricate.hackclub-assets.com/ebb0c3387ad4a62a370939ff45b3146d7dc71334aa25fa3b57d6238d62deea8d/image-png/image.png)

Right View:

![](https://fabricate.hackclub-assets.com/f3fbffd504b2069f1fed55ed1ae24c19e1931d8c7a165bdf52526b808ef938aa/image-png/image.png)

Front View:

![](https://fabricate.hackclub-assets.com/690b192899eba34d7169ab202a1ce94b71ca3f5c8c1d9ad121979f49a7b702fe/image-png/image.png)


Interferences:
Left wheel:

![](https://fabricate.hackclub-assets.com/46dcbc303595afb5e9061388e7ac8350cd8416339fc0be31a16b12512d91f60b/image-png/image.png)

Right wheel:
![](https://fabricate.hackclub-assets.com/485778f71bb8e7c76f2ac062115e68535250853b1d7decd728548ef747b4fbac/image-png/image.png)

**Total time spent: 5h**

# December 5, 2026: Drafted diagnostic test code
<!-- fabricate:entry 4807 -->

Created the general diagnostic test code in Arduino IDE that I will use to test the robot shooter. This is a minimum viable product of my robot shooter to be able to do these functions which are to shoot different spins. Nospin is for both wheels spinning at the same speed. Accelerating the left wheel and leaving the right one stationary will make right sidespin and vice versa for left sidespin.

I would like to acknowledge the use of AI for advising me on creating the safety features. This includes the the idea of making clampSpeed function which sets a safety hard limit. It also advised me to ramp up to the speed that the wheels should spin rather than directly setting the motors to that value.

The length of the time was longer than my previous sessions as I wanted to try an understand some of the concepts of the mechanical design before implementing it such as PWM for driving the motor. I also had to consider how to generate spin effectively and to spin both motors with one faster than the other or to only spin one.

![](https://fabricate.hackclub-assets.com/cc375eab7626899952bcd3cd272b99a496e3d4c376b52893b1cca1d7180ba5cd/image-png/image.png)

**Total time spent: 12h**

# December 9, 2026: Printed the CAD body
<!-- fabricate:entry 5639 -->

Printed my CAD main prototype structure. I realized that the slots I made on SolidWorks doesn't really match up with the mounting holes for the motor which means I will probably have to drill my own holes so I can secure my motors onto the main body. I've made markings on the 3D prototype of where I need to drill. These holes will for M4 screws to match with the size of the mounting holes on the motor. The tube size seems to be good for the ball as it can fit and move freely.

![](https://fabricate.hackclub-assets.com/87fa5069e6dfdacf08cab9690dac7fb9511000be06e40ed55d28196d615f7abf/image-jpeg/IMG_1063.jpeg)

**Total time spent: 2h**

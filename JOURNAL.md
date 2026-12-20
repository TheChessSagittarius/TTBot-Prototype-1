---
title: "TTBot Prototype 1"
github: "https://github.com/TheChessSagittarius/TTBot-Prototype-1"
description: "Creating a prototype ping pong robot that shoots balls at varying speeds. This prototype will not yet have an oscillating feature as this is more so a test for the shooting and spin generation mechanism as well as the tube shooter CAD design. This robot is the start for a fully function table tennis robot that I can train with."
created_at: "2026-12-04"
total_time: "45h 30m"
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

# December 13, 2026: Received and drilled the wheel to fit
<!-- fabricate:entry 6181 -->

I've received my motors and the wheels. The center wheel hub has a diameter of only 3 mm but the shaft for the motor is 5mm. In addition the shaft is only has around 17mm of usuable thread that I can secure my wheel on but my wheel thickness is 24mm.

To deal with this issue, I had to counterbore the wheel such that the nut for the shaft could be secured onto securely onto the shaft. I also had to widen the hub diameter so that the shaft would fit into the hole. To drill it, I used a 3/16" drill bit which is slightly smaller than the M5 shaft but I was able to screw it in to fit.

To create the counterbore I used a 1/2" drill bit as the nut is a cone with a base slightly smaller than half an inch. It was also nice that the wheel hub was hollow so I only had to break the outer layer of plastic to create my counterbore.
Photos:
![](https://fabricate.hackclub-assets.com/409c0781fa10c1fd790f5df075ae6998d8ef56dc76651f10c9f7487fadff73b9/image-jpeg/IMG_1082.jpeg)
![](https://fabricate.hackclub-assets.com/a18d6bdfc5676a2094c140f84876cddacbc7163dfd76b84653af4581d2a7e76b/image-jpeg/IMG_1081.jpeg)
![](https://fabricate.hackclub-assets.com/d9288239a64aee045be9972471150fcfba9c0db80248955d3e7ddde72da869c9/image-jpeg/IMG_1079.jpeg)
![](https://fabricate.hackclub-assets.com/27f91c305b9abc636c9921db5ecdb24f78b5c7caecf3607a4ebe68c2051d4666/image-jpeg/IMG_1080.jpeg)
![](https://fabricate.hackclub-assets.com/6a5513bb84887515a4434649b6542258f49227aa364e8b2af01b3cff925a872e/image-jpeg/IMG_1083.jpeg)

**Total time spent: 5h**

# December 14, 2026: Drilled the Holes and mounted motors
<!-- fabricate:entry 6320 -->

I've successfully drilled the holes for my M4 on my main body so I can mount the motors. I don't remember the exact drill bit that I used but it was slightly larger than 4mm which was still fine because I just used a nut to secure it. I used 12mm long screws to secure my motors. The basic concept of this robot is coming along nicely.
![](https://fabricate.hackclub-assets.com/20dff701eb8b65653570c79bb29ae164c09309bd28b5af1c54c27bd593896132/image-jpeg/IMG_1085.jpeg)
![](https://fabricate.hackclub-assets.com/ab6723052f4ec9f0d54c619ded5bdc5eb75d17d4d3e995ef8c10aeaf06d1126c/image-jpeg/IMG_1084.jpeg)
In the photo you can see my original slots I made on Solidworks and the drilled holes I had to made. even though my CAD was off, it's nice that I was able to salvage my print.

**Total time spent: 3h**

# December 16, 2026: Soldering parts
<!-- fabricate:entry 6512 -->

There were a few components which I had to solder. The first my brushless motors did not come with the bullet connectors which I could plug into the ESC so I had to solder these on. I filled the cup of the bullet connector with solder and placed the wire in. In the photo below you can see the motor that I had and also the bullet connectors I soldered which are plugged into the ESC. I wrapped it in electrical tape to keep it secure.
![](https://fabricate.hackclub-assets.com/e713f603fc8f6aeb22fdeb4ca5853483449dea023046d3e7ded55ebf8373772d/image-jpeg/IMG_1106.jpeg)

I also had to solder 2 female XT60 Connectors to 1 male one as I need my LiPo battery to power both motors. The male connector goes into the battery and the 2 female which I've connected in parallel connect to the ESCs. Because the XT60 wires were very thick, I had to strip them and intertwine them so I could solder it. I'm not that experienced with soldering so ensuring that they were connected properly was a bit difficult and I had to use a lot of solder. I used a multimeter to check that the connection would hold and wrapped it with electrical tape.
![](https://fabricate.hackclub-assets.com/f3e9cac04c83b92a199c994b11404a10877d83f07942197b2dd472bd87e71a9d/image-jpeg/IMG_1104.jpeg)
![](https://fabricate.hackclub-assets.com/46bda4a7a9b3de2015d3d09577bd737351fba6db3e7ed3433b5dfee7fee0b78e/image-jpeg/IMG_1105.jpeg)

With all of this done I can begin my initial testing with the code and my ESP32 and see how well it works.

**Total time spent: 4h**

# December 20, 2026: made edits to submission and began testing
<!-- fabricate:entry 7091 -->

**## I made the changes to design review so that it has all the information I was previously missing. The Bill of Materials is updated with links and prices and the tier was updated to Tier 4.**


I also began some preliminary testing in my room and got the robot spinning. I connected my ESP-32 to the ESCs through my breadboard and uploaded my test code into my MCU. My LiPo battery was connected to my soldered y harness to power the motors. I've attached some videos below of it shooting no-spin, and left and right sidespin. 

![](https://fabricate.hackclub-assets.com/31e9fb334399121773bcaaf8b14c9dcb0bfbd22b56594d6dc5cb733f7f2a8422/video-quicktime/IMG_1074.mov)
![](https://fabricate.hackclub-assets.com/ef18225b841cbb72cfae197137a2e20cce5f5d465449837abb82e9db61224e72/video-quicktime/IMG_1073.mov)
![](https://fabricate.hackclub-assets.com/8b32c5a882439f79cadcce1cd9d90393dfaf2d9aacee392fcfaab085dc5f7073/video-quicktime/IMG_1075.mov)

I think that I'm satisfied with the amount of spin on the ball. In the videos it's clear that it curves due to the sidespin. However, I probably have to tune the speeds for the different spins so that the range for the shots are around the same.

**Total time spent: 4h**

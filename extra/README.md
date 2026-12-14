Choose your route by typing a number from 1 to 10. The program will print the emissions of plane and train travel there and back.

![alt text](https://github.com/rousumarkus-ctrl/olio-ohjelmointi/blob/main/extra/Screenshot%202026-12-14%20041450.png "Screenshot")


Classes:

Destination

-number:int

-name:string

-trainDistance:int

-planeDistance:int



+Destination(int,string,int,int)

+getNumber():int

+getPlaneDistance():int

+getTrainDistance():int

+printInfo():void

+printRoute():void


Calculator

-planeFactor:float

-trainFactor:float

-population:int



+Calculator(float,float,int)

+printEmissions(Destination):void

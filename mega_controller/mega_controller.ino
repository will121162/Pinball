#include "../struct_def.h"
/*
mario = Pin(state=False, points=0, num=1, time=None)
peach = Pin(state=False, points=0, num=2,time=None)
luigi = Pin(state=False, points=0, num=3,time=None)
bowser = Pin(state=False, points=0, num=4,time=None)
toad = Pin(state=False, points=0, num=5,time=None)
toadette = Pin(state=False, points=0, num=6,time=None)
yoshi = Pin(state=False, points=0, num=7,time=None)
wario = Pin(state=False, points=0, num=8,time=None)

flipper_l = Pin(state=False,points=None,num=40, time=None) #it's a flipper, no points, events needed for logs
flipper_r = Pin(state=False,points=None,num=50, time=None)
*/
#define pin_22 22
#define pin_23 23
#define pin_24 24
#define pin_25 25
#define pin_26 26
#define pin_27 27
#define pin_28 28
#define pin_29 29
#define flipper_l 52
#define flipper_r 53

#include <SoftwareSerial.h>
SoftwareSerial softSerial(8,12);


void setup() {

    Serial.begin(9600);
    softSerial.begin(9600);
    // link pin numbers to class object Pin.num = num
    //define struct shape
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:
softwareSerial.write();
}

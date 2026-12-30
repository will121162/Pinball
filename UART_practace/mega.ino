//#include "dht.h"
//#define dht_apin 7
#include <SoftwareSerial.h>

#include "../struct_def.h"
SoftwareSerial softSerial(11,12);
//dht DHT;

#include "struct_def.h"
#import "struct_func.c"

void setup(){
  Serial.begin(9600);
  softSerial.begin(9600);
  delay(1000);

    struct Package package = new_package(1,2,3,4); // test package to check struct uart process
}
void loop(){

    package.time_ms = millis();
    package.pin_num = package.pin_num++;
    package.marker = 240;
    package.checksum = package.checksum++;
    }
    //DHT.read11(dht_apin);
    softSerial.write(package);
    delay(1000);
}

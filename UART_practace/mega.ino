#include "dht.h"
#include <SoftwareSerial.h>
SoftwareSerial softSerial(11,12);

#define dht_apin 7
dht DHT;

void setup(){
  Serial.begin(9600);
  softSerial.begin(9600);
  delay(1000);
}
void loop(){
    DHT.read11(dht_apin);
    softSerial.write(DHT.temperature);
    delay(2000);
}

#include <SoftwareSerial.h>
SoftwareSerial softSerial(9,8);
int LED = 13;
void setup() {
  softSerial.begin(9600);
  Serial.begin(9600);
 delay(1000);
}
void loop() {
  if (softSerial.available()){
    int com = softSerial.read();
    Serial.print(com);
    Serial.print("\n");
  }
}

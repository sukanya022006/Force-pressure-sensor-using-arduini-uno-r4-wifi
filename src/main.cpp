#include <Arduino.h>
int fsrPin = A0;
void setup() {
    Serial.begin(9600);
// write your initialization code here
}

void loop() {
    int fsrValue = analogRead(fsrPin);
    Serial.print("FSR Value: ");
    Serial.println(fsrValue);
    delay(500);
// write your code here
}
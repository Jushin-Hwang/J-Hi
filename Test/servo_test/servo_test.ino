#include <Servo.h>

Servo servo;
int servoPin = 12;
int angle = 0;

void setup() {
  // put your setup code here, to run once:
  servo.attach(servoPin);

}
void loop() {
  // put your main code here, to run repeatedly:
  servo.write(0);
  delay(500);
  servo.write(90);
  delay(500);
  servo.write(180);
  delay(500);
}

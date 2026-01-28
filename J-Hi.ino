#include <Servo.h>

// Initialize Servo Motor
Servo servo;
int servoPin = 12;
int angle = 0;

// Initialize Ultrasonic Sensor
int trigPin = 9;
int echoPin = 10;

// Initialize variables
long distance = 0;
float duration = 0;

void setup() {
  // put your setup code here, to run once:

  // Setup Motor
  servo.attach(servoPin);

  // Setup Sensor
  Serial.begin(9600);
  pinMode(echoPin, INPUT);
  pinMode(trigPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  duration = pulseIn(echoPin, HIGH);

  distance = (duration * 0.343) / 2;

  Serial.print("Distance : ");
  Serial.print(distance);
  Serial.println("mm");

  if (distance < 650) {
    servo.write(0);
    delay(500);
    servo.write(180);
    delay(3000);
  }
  else {
    servo.write(90);
  }

  delay(500);

}

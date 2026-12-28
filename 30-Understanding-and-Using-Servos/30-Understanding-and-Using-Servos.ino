#include <Servo.h>
int servoPin = 9;
int servoPosition = 0;
Servo servo;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  servo.attach(servoPin);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("Enter angle for servo: ");
  while (Serial.available() == 0) {

  }
  servoPosition = Serial.parseInt();
  servo.write(servoPosition); // ranges from 0 to 180 (east to west)

}
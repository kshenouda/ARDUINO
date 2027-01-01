#include <Servo.h>
Servo servo1;
Servo servo2;
int servo1Pin = 9;
int servo2Pin = 10;
int servo1Position; // 0 to 180 deg
int servo2Position; // 0 to 180 deg
int xPin = A0;
int yPin = A1;
int switchPin = 2;
int xValue; // 0 to 1023
int yValue; // 0 to 1023
int switchValue;
int dt = 100;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(xPin, INPUT);
  pinMode(yPin, INPUT);
  pinMode(switchPin, INPUT);
  digitalWrite(switchPin, HIGH);
  // Attach or connect servo objects to servo pins
  servo1.attach(servo1Pin);
  servo2.attach(servo2Pin);
}

void loop() {
  // put your main code here, to run repeatedly:
  xValue = analogRead(xPin);
  yValue = analogRead(yPin);
  switchValue = digitalRead(switchPin);

  Serial.print("X value: ");
  Serial.print(xValue);
  Serial.print(", Y value: ");
  Serial.print(yValue);
  Serial.print(", Switch value: ");
  Serial.println(switchValue);

  // READ servo positions
  servo1Position = xValue / (1023.0/180.0); // OR xValue * (180.0/1023.0)
  servo2Position = yValue / (1023.0/180.0); // OR yValue * (180.0/1023.0)

  // WRITE servo positions
  servo1.write(servo1Position);
  servo2.write(servo2Position);

  delay(dt);
}

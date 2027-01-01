#include <Servo.h>
int servoPin = 3;
int servoPosition;
int photoPin = A0;
int photoVal;
int dt = 100;
Servo servo;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(photoPin, INPUT);
  pinMode(servoPin, OUTPUT);
  servo.attach(servoPin);
}

void loop() {
  // put your main code here, to run repeatedly:
  photoVal = analogRead(photoPin);
  servoPosition = (-180.0/718.0) * photoVal + (180.0 * 718.0 / 738.0);
  servo.write(servoPosition);
  Serial.print("Photo value: ");
  Serial.print(photoVal);
  Serial.print(",Servo position: ");
  Serial.println(servoPosition);
  delay(dt);
}

/*
Lights on: ~677
Lights off: ~0-10

(738, 0) <-- (Lights on, servo position)
(20, 180) <-- (Lights off, servo position)
m = 180-0/20-738 = 180/-718 = -0.257 (or -18/70)

y-y1 = m(x-x1)
y-0 = -180/718(x - 738)
y = -180/718x + 185
*/

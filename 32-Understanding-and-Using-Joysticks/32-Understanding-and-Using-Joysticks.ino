int xPin = A0;
int yPin = A1;
int switchPin = 2;
int xValue;
int yValue;
int switchValue;
int dt = 100;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(xPin, INPUT);
  pinMode(yPin, INPUT);
  pinMode(switchPin, INPUT);
  digitalWrite(switchPin, HIGH);
}

void loop() {
  // put your main code here, to run repeatedly:
  xValue = analogRead(xPin);
  yValue = analogRead(yPin);
  switchValue = digitalRead(switchPin);
  delay(dt);
  Serial.print("X value: ");
  Serial.print(xValue);
  Serial.print(", Y value: ");
  Serial.print(yValue);
  Serial.print(", Switch value: ");
  Serial.println(switchValue);
}

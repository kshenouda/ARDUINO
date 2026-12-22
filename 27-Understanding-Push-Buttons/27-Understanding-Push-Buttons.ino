int redPin = 12;
int buttonPin = 8;
int buttonVal;
int delayTime = 50;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  buttonVal = digitalRead(buttonPin);
  Serial.println(buttonVal);
  delay(delayTime);
  if (buttonVal == 1) {
    digitalWrite(redPin, LOW);
  } else {
    digitalWrite(redPin, HIGH);
  }
}

int photoPin = A0;
int photoVal;
int redPin = 8;
int greenPin = 9;
int delayTime(100);

void setup() {
  // put your setup code here, to run once:
  pinMode(photoPin, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  photoVal = analogRead(photoPin);
  Serial.println(photoVal);
  // digitalWrite(greenPin, LOW);
  // digitalWrite(redPin, HIGH);
  delay(delayTime);

  if (photoVal > 350) {
    digitalWrite(greenPin, HIGH);
    digitalWrite(redPin, LOW);
  } else {
    digitalWrite(greenPin, LOW);
    digitalWrite(redPin, HIGH);
  }

  /*
  while (photoVal > 350) {
    photoVal = analogRead(photoPin);
    Serial.println(photoVal);
    digitalWrite(greenPin, HIGH);
    digitalWrite(redPin, LOW);
    delay(delayTime);
  }
  */
}

/*
As light dims, resistance goes up and photoresistor value decreases
As light brightens, resistance goes down and photoresistor value increases
If light's on, turn on green LED
If light's off, turn on red LED
*/
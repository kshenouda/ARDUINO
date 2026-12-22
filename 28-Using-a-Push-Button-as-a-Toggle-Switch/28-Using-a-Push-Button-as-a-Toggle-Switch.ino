int redPin = 12;
int buttonPin = 8;
// int buttonVal;
int delayTime = 50;
int buttonState = 0;
int buttonPreviousState = 0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  // buttonVal = digitalRead(buttonPin);
  buttonState = digitalRead(buttonPin);
  if (buttonState != buttonPreviousState) {
    if (buttonState == LOW) {
      digitalWrite(redPin, !digitalRead(redPin));
    }
  }
  buttonPreviousState = buttonState;
  /*
  Serial.println(buttonVal);
  delay(delayTime);
  if (buttonVal == 0) {
    state = 1;
    digitalWrite(redPin, HIGH);
  } else {
    state = 0;
    digitalWrite(redPin, LOW);
  }
  */
  /*
  if (buttonVal == 1) {
    digitalWrite(redPin, LOW);
  } else {
    digitalWrite(redPin, HIGH);
  }
  */
  /* SOLUTION FOUND HERE: https://www.youtube.com/watch?v=aMato4olzi8&list=PLGs0VKk2DiYw-L-RibttcvK-WBZm8WLEP&index=28
  buttonNew = digitalRead(buttonPin);
  if (buttonOld == 0 && buttonNew == 1) {
    if (LEDState == 0) {
      digitalWrite(redPin, HIGH);
      LEDState = 1;
    } else {
      digitalWrite(redPin, LOW);
      LEDState = 0'
    }
  }
  buttonOld = buttonNew;
  */
}

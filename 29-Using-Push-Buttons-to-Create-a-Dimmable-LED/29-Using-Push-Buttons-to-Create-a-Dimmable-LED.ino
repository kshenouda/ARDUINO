int buttonPin1 = 11;
int buttonPin2 = 12;
int buzzer = 2;
int buttonVal1;
int buttonVal2; 
int LED = 10;
int LEDBrightness = 0;
int dt = 50;

void setup() {
  // put your setup code here, to run once:
  pinMode(buttonPin1, INPUT);
  pinMode(buttonPin2, INPUT);
  pinMode(LED, OUTPUT);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  buttonVal1 = digitalRead(buttonPin1);
  buttonVal2 = digitalRead(buttonPin2);
  Serial.print("Button Val 1: ");
  Serial.print(buttonVal1);
  Serial.print(", Button Val 2: ");
  Serial.print(buttonVal2);
  Serial.print(", Brightness: ");
  Serial.println(LEDBrightness);
  delay(dt);

  if (buttonVal1 == 0) {
    LEDBrightness -= 10;
  }
  if (buttonVal2 == 0) {
    LEDBrightness += 10;
  }
  if (LEDBrightness > 255) {
    LEDBrightness = 255;
    digitalWrite(buzzer, HIGH);
    delay(dt);
    digitalWrite(buzzer, LOW);
  }
  if (LEDBrightness < 0) {
    LEDBrightness = 0;
    digitalWrite(buzzer, HIGH);
    delay(dt);
    digitalWrite(buzzer, LOW);
  }

  analogWrite(LED, LEDBrightness);
}

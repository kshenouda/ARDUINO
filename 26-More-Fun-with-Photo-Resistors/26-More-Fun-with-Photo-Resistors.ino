int photoPin = A5;
int photoVal;
int buzzPin = 12;
int delayTime;

void setup() {
  // put your setup code here, to run once:
  pinMode(photoPin, INPUT);
  pinMode(buzzPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  photoVal = analogRead(photoPin);
  delayTime = (9.0/550.0) * photoVal - (9.0*200.0/550.) + 1.0;
  Serial.println(photoVal);
  digitalWrite(buzzPin, HIGH);
  delay(delayTime);
  digitalWrite(buzzPin, LOW);
  delay(delayTime);
}

/*
Lights on = 750 generating 10 ms
Lights off = 200 generating 1 ms
(10-1)/(750-250)
9/550
y-y1=m(x-x1)
y-1=(9/550)(x-200)
y-1=(9/550)x - (9*200)/550
y=(9/550)x - (9*200)/550 + 1
*/
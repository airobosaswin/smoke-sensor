const int smokeSensor = A0;
const int buzzer = 8;
const int threshold = 400;

void setup() {
  // put your setup code here, to run once:
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int smokeLevel = analogRead(smokeSensor);
  Serial.println(smokeLevel);

  if(smokeLevel > threshold) {
    digitalWrite(buzzer, HIGH);
    tone(buzzer, 1000);
  } else {
    digitalWrite(buzzer, LOW);
    noTone(buzzer);
  }

  delay(200);
}

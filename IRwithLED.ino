int IR = 12;
int LED = 13;

void setup() {
  pinMode(IR, INPUT);
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int value = digitalRead(IR);
Serial.println(value);
  if (value == HIGH) {
    digitalWrite(LED, HIGH);
    
    Serial.println("distance is less");
  } else {
    digitalWrite(LED, LOW);
    Serial.println("distance is HIGH");
  }
}


void setup() {
  Serial.begin(9600);
  pinMode(7,OUTPUT);
  pinMode(6,OUTPUT);
}

void loop() {
  int leitura=analogRead(1);
Serial.println(leitura);

  digitalWrite(7,HIGH);
  digitalWrite(6,LOW);
  delay(leitura);
  digitalWrite(7,LOW);
  digitalWrite(6,HIGH);
  delay(leitura);

}

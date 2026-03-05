void setup() {
  pinMode(7,INPUT);
  pinMode(8,OUTPUT);
  pinMode(9,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int luz=digitalRead(7);
 if(luz==LOW){
  Serial.println("Parte Branca!");
  digitalWrite(8,HIGH);
  digitalWrite(9,LOW);
 }else{
  Serial.println("Parte Preta");
  digitalWrite(8,LOW);
  digitalWrite(9,HIGH);
}
}

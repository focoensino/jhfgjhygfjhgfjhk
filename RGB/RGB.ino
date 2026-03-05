#define vermelho 7
#define verde 8
#define azul 9

void setup() {
  // put your setup code here, to run once:
  pinMode(vermelho,OUTPUT);
  pinMode(verde,OUTPUT);
  pinMode(azul,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(vermelho,HIGH);
digitalWrite(verde,LOW);
digitalWrite(azul,LOW);
delay(500);
digitalWrite(vermelho,LOW);
digitalWrite(verde,HIGH);
digitalWrite(azul,LOW);
delay(500);
digitalWrite(vermelho,LOW);
digitalWrite(verde,LOW);
digitalWrite(azul,HIGH);
delay(500);

}

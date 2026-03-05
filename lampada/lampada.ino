void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(7,OUTPUT);
pinMode(8,OUTPUT);
pinMode(9,OUTPUT);
}

char c;
String voice;

void loop() {
  // put your main code here, to run repeatedly:
if(Serial.available()>0){
  voice="";
  delay(2);
  voice = Serial.readString();
  delay(2);
  Serial.println(voice);

  if(voice=="azul"){
    digitalWrite(7,HIGH);

  }else if(voice=="Verde"){
    digitalWrite(8,HIGH);

  }else if(voice=="Amarelo"){
    digitalWrite(9,HIGH);
   
  }else if(voice=="desligar"){
    digitalWrite(7,LOW);
  digitalWrite(8,LOW);
  digitalWrite(9,LOW);
}

}

}

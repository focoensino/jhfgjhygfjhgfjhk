void setup() {

  Serial.begin(9600);
  pinMode(10,OUTPUT);
  pinMode(8,OUTPUT);
}

void loop() {

  int idrvalor=analogRead(1);
  Serial.println(idrvalor);

  if(idrvalor>980){

    digitalWrite(10,HIGH);
    digitalWrite(8, LOW);
    
  }else{

    digitalWrite(10,LOW);
    digitalWrite(8, HIGH);
  }

}

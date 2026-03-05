int controle=0;

void setup() {
  pinMode(7,OUTPUT);
  pinMode(8,OUTPUT);
  pinMode(6,INPUT);
  pinMode(9,INPUT);
}

void loop() {
 int bt1=digitalRead(6);
 int bt2=digitalRead(9);

  if(controle==0){
 
  if(bt1==HIGH){
    digitalWrite(7,HIGH);
    controle=1;
    delay(3000);
    }else if(bt2==HIGH){
    digitalWrite(8,HIGH);
     controle=1;
    delay(3000);
    }
  }


    if((bt1==HIGH)&&(bt2==HIGH)){
    digitalWrite(8,LOW);
    digitalWrite(7,LOW);
     controle=0;
 
    delay(3000);
    }

}

void setup() {
  // put your setup code here, to run once:
pinMode(6,OUTPUT);
pinMode(7,OUTPUT);
pinMode(8,OUTPUT);
pinMode(9,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
    para_frente ();
    delay(5000);
    parar ();
    delay(500);
    para_d ();
    delay (1740);
    parar ();
    delay(500);
    para_frente ();
    delay(5000);
    parar ();
    delay(500);
    para_e ();
    delay(1800);
    parar ();
    delay(500);
    para_frente ();
    delay(5000);
    parar ();
    delay(500);
    para_e ();
    delay (1800);
    parar ();
    delay(500);
    para_frente ();
    delay(5000);
    parar ();
    delay(1000000);
}

void para_tras (){
digitalWrite(7,HIGH);
digitalWrite(6,LOW);
analogWrite(5,255);
digitalWrite(9,HIGH);
digitalWrite(8,LOW);
analogWrite(10,155);
  }
void para_frente (){
digitalWrite(6,HIGH);
digitalWrite(7,LOW);
analogWrite(5,255);
digitalWrite(8,HIGH);
digitalWrite(9,LOW);
analogWrite(10,155);
  }
void para_e (){
digitalWrite(6,HIGH);
digitalWrite(7,LOW);
analogWrite(5,255);
digitalWrite(9,HIGH);
digitalWrite(8,LOW);
analogWrite(10,255);
  }
void para_d (){
digitalWrite(7,HIGH);
digitalWrite(6,LOW);
analogWrite(5,255);
digitalWrite(8,HIGH);
digitalWrite(9,LOW);
analogWrite(10,150);
  }
void parar (){
digitalWrite(7,LOW);
digitalWrite(6,LOW);
digitalWrite(8,LOW);
digitalWrite(9,LOW);
}
  

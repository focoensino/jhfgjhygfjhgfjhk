#define ledPin 6
#define ledverde 3
void setup() {
  pinMode(ledPin,OUTPUT);
  pinMode(ledverde,OUTPUT);
  Serial.begin(9600);

}

void loop() {

  int ldrvalor = analogRead(1);
  int pot = analogRead(3);
  int brilho = map(pot,160,880,0,255);
  Serial.println(ldrvalor);
  
  if(ldrvalor>1000) {

     analogWrite(ledPin,brilho);
     analogWrite(ledverde,brilho);
     
  }else{

    analogWrite(ledPin,0);
    analogWrite(ledverde,0);
  }
  

}

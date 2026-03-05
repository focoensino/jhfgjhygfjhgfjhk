#define B 3
#define R 9
#define G 10

int ValorB=0;
int ValorG=0;
int ValorR=255;

void setup() {
  // put your setup code here, to run once:
analogWrite(B,ValorB);
analogWrite(R,ValorR);
analogWrite(G,ValorG);
}

void loop() {
  // put your main code here, to run repeatedly:


for(ValorB=0;ValorB<255;ValorB=ValorB+=5){
  analogWrite(B,ValorB);
  delay(50);
}

for(ValorR=255;ValorR>0;ValorR=ValorR-=5){
  analogWrite(R,ValorR);
delay(50);
}



for(ValorG=0;ValorG<255;ValorG=ValorG+=5){
  analogWrite(G,ValorG);
delay(50);
}

for(ValorB=255;ValorB>0;ValorB=ValorB-=5){
  analogWrite(B,ValorB);
  delay(50);
}

for(ValorR=0;ValorR<255;ValorR=ValorR+=5){
  analogWrite(R,ValorR);
delay(50);
}

for(ValorG=255;ValorG>0;ValorG=ValorG-=5){
  analogWrite(G,ValorG);
delay(50);
}


}

#include <dht.h>
dht sensor;
int temperatura,umidade;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(7,OUTPUT);
}

void loop() {
  sensor.read11(4);
  temperatura=sensor.temperature;
  umidade=sensor.humidity;

   if(temperatura>30){
     digitalWrite(7,HIGH);
     delay(100);
     digitalWrite(7,LOW);
     delay(100);
   }
  
Serial.print(temperatura);
Serial.print(" C");
Serial.print(" // ");
Serial.print (umidade);
Serial.println("%");
}

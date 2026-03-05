

#include <Ultrasonic.h>

#define TRIGGER_PIN  2
#define ECHO_PIN     3

Ultrasonic ultrasonic(TRIGGER_PIN, ECHO_PIN);

void setup()
  {
  Serial.begin(9600);
  }

void loop()
  {
  float cm ;
  long microsec = ultrasonic.timing();

  cm = ultrasonic.convert(microsec, Ultrasonic::CM);
   
  Serial.print(" CM: ");
  Serial.println(cm);
  
  
  }

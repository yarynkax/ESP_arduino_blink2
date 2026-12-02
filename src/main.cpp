#include <Arduino.h>

#define GREEN_LED_OUT 15
#define RED_LED_OUT 16
#define BLUE_LED_OUT 17

void setup()
{
   Serial.begin(115200);

   pinMode(GREEN_LED_OUT, OUTPUT);
   pinMode(RED_LED_OUT, OUTPUT);
   pinMode(BLUE_LED_OUT, OUTPUT);
}

void loop()
{
   digitalWrite(GREEN_LED_OUT, HIGH);
   Serial.println("GREEN ON");
   delay(1000);
   digitalWrite(GREEN_LED_OUT, LOW);
   Serial.println("GREEN OFF");

   digitalWrite(RED_LED_OUT, HIGH);
   Serial.println("RED ON");
   delay(1000);
   digitalWrite(RED_LED_OUT, LOW);
   Serial.println("RED OFF");

   digitalWrite(BLUE_LED_OUT, HIGH);
   Serial.println("BLUE ON");
   delay(1000);
   digitalWrite(BLUE_LED_OUT, LOW);
   Serial.println("BLUE OFF");
}

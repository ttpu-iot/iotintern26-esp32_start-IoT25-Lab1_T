#include "Arduino.h"

#define DELAY_TIME_MS 500
#define RED_LED_PIN 26

/****************************************************/
void setup(void) 
{
    Serial.begin(115200); // Start the Serial communication to send messages to the computer
    pinMode(RED_LED_PIN, OUTPUT); // RED LED
}


/****************************************************/
void loop(void) 
{
    digitalWrite(RED_LED_PIN, HIGH); // Turn RED ON
    Serial.println("RED ON");
    delay(DELAY_TIME_MS); // Wait for certain time

    digitalWrite(RED_LED_PIN, LOW); // Turn RED OFF
    Serial.println("RED OFF");
    delay(DELAY_TIME_MS); // Wait for certain time
}

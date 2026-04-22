#include "Arduino.h"

#define DELAY_TIME_MS 500
#define LIGHT_PIN 33


/****************************************************/
void setup(void) 
{
    Serial.begin(115200); // Start the Serial communication to send messages to the computer
    pinMode(LIGHT_PIN, INPUT); // Set the light sensor pin as an input
}


/****************************************************/
void loop(void) 
{
    Serial.print("raw=");
    Serial.println(analogRead(LIGHT_PIN)); // Read the value from the light sensor and print it to the Serial Monitor
    delay(DELAY_TIME_MS);
}

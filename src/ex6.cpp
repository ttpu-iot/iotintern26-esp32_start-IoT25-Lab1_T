#include "Arduino.h"

#define DELAY_TIME_MS 500
#define BLUE_LED_PIN 14

/****************************************************/
void setup(void)
{
    Serial.begin(115200);          // Start the Serial communication to send messages to the computer
    pinMode(BLUE_LED_PIN, OUTPUT); // BLUE LED
}

/****************************************************/
void loop(void)
{
    if (Serial.available() > 0)
    {
        char c = Serial.read(); // Read a byte from the Serial port
        if (c == 'B')
        {
            digitalWrite(BLUE_LED_PIN, HIGH); // Turn BLUE ON
            Serial.println("BLUE=1");
        }
        else if (c == 'b')
        {
            digitalWrite(BLUE_LED_PIN, LOW); // Turn BLUE OFF
            Serial.println("BLUE=0");
        }
    }
}

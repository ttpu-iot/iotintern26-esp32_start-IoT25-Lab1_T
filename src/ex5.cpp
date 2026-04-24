#include "Arduino.h"

#define DELAY_TIME_MS 100
#define YELLOW_LED_PIN 12
#define BUTTON_PIN 25
#define LIGHT_PIN 33

int state = 0;
int prevState = 0;
int value = 0;

/****************************************************/
void setup(void) 
{
    Serial.begin(115200); // Start the Serial communication to send messages to the computer
    pinMode(YELLOW_LED_PIN, OUTPUT); // YELLOW LED
    pinMode(BUTTON_PIN, INPUT); // BUTTON
    pinMode(LIGHT_PIN, INPUT); // Set the light sensor pin as an input
}


/****************************************************/
void loop(void) 
{
    state = digitalRead(BUTTON_PIN);
    if (state == HIGH && prevState == LOW) {
        value = analogRead(LIGHT_PIN);
        Serial.print("snapshot=");
        Serial.println(value); // Read the value from the light sensor and print it to the Serial Monitor
        digitalWrite(YELLOW_LED_PIN, HIGH); // Turn YELLOW ON
        delay(DELAY_TIME_MS); // Wait for certain time
        digitalWrite(YELLOW_LED_PIN, LOW); // Turn YELLOW OFF

    }
    prevState = state;
    delay(50); // Add a small delay to avoid bouncing issues with the button
}

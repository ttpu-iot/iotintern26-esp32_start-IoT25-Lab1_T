#include "Arduino.h"

#define DELAY_TIME_MS 500
#define LIGHT_PIN 33
#define BLUE_LED_PIN 14
#define GREEN_LED_PIN 27
#define RED_LED_PIN 26
#define YELLOW_LED_PIN 12

int value = 0;


/****************************************************/
void setup(void) 
{
    Serial.begin(115200); // Start the Serial communication to send messages to the computer
    pinMode(LIGHT_PIN, INPUT); // Set the light sensor pin as an input
    pinMode(BLUE_LED_PIN, OUTPUT); // Set the blue LED pin as an output
    pinMode(GREEN_LED_PIN, OUTPUT); // Set the green LED pin as an output
    pinMode(RED_LED_PIN, OUTPUT); // Set the red LED pin as an output
    pinMode(YELLOW_LED_PIN, OUTPUT); // Set the yellow LED pin as an output
}


/****************************************************/
void loop(void) 
{
    value = analogRead(LIGHT_PIN);

    if (value < 1024) {
        digitalWrite(BLUE_LED_PIN, HIGH);
        digitalWrite(GREEN_LED_PIN, LOW);
        digitalWrite(RED_LED_PIN, LOW);
        digitalWrite(YELLOW_LED_PIN, LOW);
        Serial.println("band=BLUE");

    } else if (value < 2048) {
        digitalWrite(BLUE_LED_PIN, LOW);
        digitalWrite(GREEN_LED_PIN, HIGH);
        digitalWrite(RED_LED_PIN, LOW);
        digitalWrite(YELLOW_LED_PIN, LOW);
        Serial.println("band=GREEN");

    } else if (value < 3072) {
        digitalWrite(BLUE_LED_PIN, LOW);
        digitalWrite(GREEN_LED_PIN, LOW);
        digitalWrite(RED_LED_PIN, LOW);
        digitalWrite(YELLOW_LED_PIN, HIGH);
        Serial.println("band=YELLOW");

    } else {
        digitalWrite(BLUE_LED_PIN, LOW);
        digitalWrite(GREEN_LED_PIN, LOW);
        digitalWrite(RED_LED_PIN, HIGH);
        digitalWrite(YELLOW_LED_PIN, LOW);
        Serial.println("band=RED");
    }

    delay(DELAY_TIME_MS);
}

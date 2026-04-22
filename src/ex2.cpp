#include "Arduino.h"

#define DELAY_TIME_MS 50
#define RED_LED_PIN 26
#define GREEN_LED_PIN 27
#define BUTTON_PIN 25

int state = 0;
int prevState = 0;
bool ledState = false;

/****************************************************/
void setup(void) 
{
    Serial.begin(115200); // Start the Serial communication to send messages to the computer
    pinMode(RED_LED_PIN, OUTPUT); // RED LED
    pinMode(GREEN_LED_PIN, OUTPUT); // GREEN LED
    pinMode(BUTTON_PIN, INPUT); // BUTTON
}


/****************************************************/
void loop(void) 
{
    state = digitalRead(BUTTON_PIN);
    if (state == HIGH && prevState == LOW) {
        ledState = !ledState; // Toggle LED state
        digitalWrite(GREEN_LED_PIN, ledState ? HIGH : LOW); // Turn GREEN OFF/ON based on ledState
        Serial.println(ledState ? "GREEN  ON" : "GREEN  OFF");
    }
    prevState = state;
    delay(DELAY_TIME_MS); // Wait for certain time
}

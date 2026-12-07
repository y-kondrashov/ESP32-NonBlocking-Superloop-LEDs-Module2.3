#include <Arduino.h>

constexpr uint8_t LED_RED = 4;
constexpr uint8_t LED_BLUE = 5;
constexpr uint8_t LED_YELLOW = 6;

// Інтервали часу.
constexpr uint32_t LED_RED_MS = 200;
constexpr uint32_t LED_BLUE_MS = 500;
constexpr uint32_t LED_YELLOW_MS = 1000;

volatile bool redState = false;
volatile bool blueState = false;
volatile bool yellowState = false;

uint32_t lastLedRedTime = 0;
uint32_t lastLedBlueTime = 0;
uint32_t lastLedYellowTime = 0;

void setup() {
    pinMode(LED_RED, OUTPUT);
    pinMode(LED_BLUE, OUTPUT);
    pinMode(LED_YELLOW, OUTPUT);

    digitalWrite(LED_RED, LOW);
    digitalWrite(LED_BLUE, LOW);
    digitalWrite(LED_YELLOW, LOW);
}

void loop() {
    const uint32_t now = millis();

    //LED RED
    if (now - lastLedRedTime >= LED_RED_MS){
        lastLedRedTime += LED_RED_MS;
        redState = !redState;
        digitalWrite(LED_RED, redState);
    }
    //LED BLUE
    if (now - lastLedBlueTime >= LED_BLUE_MS){
        lastLedBlueTime += LED_BLUE_MS;
        blueState = !blueState;
        digitalWrite(LED_BLUE, blueState);
    }
    //LED YELLOW
    if (now - lastLedYellowTime >= LED_YELLOW_MS){
        lastLedYellowTime += LED_YELLOW_MS;
        yellowState = !yellowState;
        digitalWrite(LED_YELLOW, yellowState);
    }
}
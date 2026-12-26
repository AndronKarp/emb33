#include <Arduino.h>

#include <pins.hpp>
#include <beet_seed.hpp>

void setup() {
    pinMode(RED_LED_PIN, OUTPUT);
    pinMode(BLUE_LED_PIN, OUTPUT);
    Serial.begin(115200);
}

void loop() {
    alternateSingleBlink();
}

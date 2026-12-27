#include <Arduino.h>
#include "pins.hpp"
// #include "beet_seed.hpp"
#include "beet_sprout.hpp"

void setup() {
    pinMode(RED_LED_PIN, OUTPUT);
    pinMode(BLUE_LED_PIN, OUTPUT);
    Serial.begin(115200);
}

void loop() {
    // alternate_blink();
    alternate_blink_series();
}

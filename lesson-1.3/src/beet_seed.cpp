#include <Arduino.h>
#include "pins.hpp"

static uint8_t active_pin = RED_LED_PIN;

void alternate_blink() {
    uint8_t inactive_pin = active_pin == RED_LED_PIN
    ? BLUE_LED_PIN
    : RED_LED_PIN;
    digitalWrite(active_pin, HIGH);
    digitalWrite(inactive_pin, LOW);
    active_pin = inactive_pin;
    delay(500);
}

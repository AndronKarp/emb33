#include <Arduino.h>

#include <pins.hpp>

uint8_t activePin = RED_LED_PIN;

void alternateSingleBlink() {
    uint8_t inactivePin = activePin == RED_LED_PIN
    ? BLUE_LED_PIN
    : RED_LED_PIN;
    digitalWrite(activePin, HIGH);
    digitalWrite(inactivePin, LOW);
    activePin = inactivePin;
    delay(500);
}

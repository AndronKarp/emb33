#include <Arduino.h>
#include "pins.hpp"

#define BLINKS_IN_SERIES 3

static uint8_t active_pin = RED_LED_PIN;
static bool is_glowing = false;
static uint8_t blink_count = 0;

void alternate_blink_series() {
	is_glowing = !is_glowing;
	digitalWrite(active_pin, is_glowing);

	if (blink_count == BLINKS_IN_SERIES) {
		active_pin = active_pin == RED_LED_PIN
			? BLUE_LED_PIN
			: RED_LED_PIN;
		blink_count = 0;
		delay(500);

		return;
	}

	if (blink_count == 0) {
		if (active_pin == RED_LED_PIN) {
			Serial.println("Red LED");
		} else {
			Serial.println("Blue LED");
		}
	}

	if (is_glowing) {
		blink_count++;
	}

	delay(100);
}

#include "pico/stdlib.h"

#define LED_PIN 25u
#define BUTTON_PIN 15u

int main(void)
{
    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);
    gpio_init(BUTTON_PIN);
    gpio_set_dir(BUTTON_PIN, GPIO_IN);
    gpio_pull_up(BUTTON_PIN);

    bool released = gpio_get(BUTTON_PIN);
    bool led_on = false;
    while (true) {
        const bool input = gpio_get(BUTTON_PIN);
        if (released && !input) {
            led_on = !led_on;
            gpio_put(LED_PIN, led_on);
        }
        released = input;
        tight_loop_contents();
    }
}

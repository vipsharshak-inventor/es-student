#include "pico/stdlib.h"

#define LED_PIN 25u
#define BUTTON_PIN 15u
#define DEBOUNCE_MS 20u

bool get_button_debounce(uint pin)
{
    static bool accepted = true;
    static bool candidate = true;
    static uint32_t candidate_since;
    const bool input = gpio_get(pin);
    const uint32_t now = to_ms_since_boot(get_absolute_time());

    if (input != candidate) {
        candidate = input;
        candidate_since = now;
    }
    if (now - candidate_since >= DEBOUNCE_MS) {
        accepted = candidate;
    }
    return accepted;
}

int main(void)
{
    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);
    gpio_init(BUTTON_PIN);
    gpio_set_dir(BUTTON_PIN, GPIO_IN);
    gpio_pull_up(BUTTON_PIN);

    bool released = true;
    bool led_on = false;
    while (true) {
        const bool input = get_button_debounce(BUTTON_PIN);
        if (released && !input) {
            led_on = !led_on;
            gpio_put(LED_PIN, led_on);
        }
        released = input;
        sleep_ms(1);
    }
}

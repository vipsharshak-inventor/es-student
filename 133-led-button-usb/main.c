#include <stdio.h>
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

static void set_led(bool on)
{
    gpio_put(LED_PIN, on);
    printf("led %s\n", on ? "on" : "off");
}

static bool handle_command(int command, bool led_on)
{
    switch (command) {
    case 'e':
        set_led(true);
        return true;
    case 'd':
        set_led(false);
        return false;
    default:
        printf("unknown command: %c\n", command);
        return led_on;
    }
}

int main(void)
{
    stdio_init_all();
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
            set_led(led_on);
        }
        released = input;

        const int command = getchar_timeout_us(0);
        if (command != PICO_ERROR_TIMEOUT) {
            led_on = handle_command(command, led_on);
        }
        sleep_ms(1);
    }
}

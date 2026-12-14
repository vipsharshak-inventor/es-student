#include "pico/stdlib.h"
#include "device.h"
#include "led.h"
#include "log.h"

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

static void handle_command(int command)
{
    switch (command) {
    case 'e':
    case 'd':
        led_set(command == 'e');
        LOG_INF("led %s\n", led_is_on() ? "on" : "off");
        return;
    case 'v':
        log_version();
        return;
    case 'i':
        device_info();
        return;
    default:
        LOG_ERR("unknown command: %c\n", command);
    }
}

int main(void)
{
    stdio_init_all();
    led_init();
    gpio_init(BUTTON_PIN);
    gpio_set_dir(BUTTON_PIN, GPIO_IN);
    gpio_pull_up(BUTTON_PIN);

    bool released = true;
    while (true) {
        const bool input = get_button_debounce(BUTTON_PIN);
        if (released && !input) {
            led_toggle();
            LOG_INF("led %s\n", led_is_on() ? "on" : "off");
        }
        released = input;
        const int command = getchar_timeout_us(0);
        if (command != PICO_ERROR_TIMEOUT) {
            if (command != 'i') {
                LOG_DBG("got %c\n", command);
            }
            handle_command(command);
        }
        sleep_ms(1);
    }
}

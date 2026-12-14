#include "led.h"
#include "hardware/gpio.h"

#define LED_PIN 25u

void led_init(void)
{
    gpio_init(LED_PIN);
    gpio_put(LED_PIN, false);
    gpio_set_dir(LED_PIN, GPIO_OUT);
}

void led_set(bool on)
{
    gpio_put(LED_PIN, on);
}

bool led_is_on(void)
{
    return gpio_get_out_level(LED_PIN);
}

void led_toggle(void)
{
    led_set(!led_is_on());
}

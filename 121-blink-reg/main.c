#include "pico/stdlib.h"
#include "hardware/regs/addressmap.h"
#include "hardware/regs/sio.h"

#define LED_PIN 25u

int main(void)
{
    const uint32_t mask = 1u << LED_PIN;
    volatile uint32_t *const set = (volatile uint32_t *)(SIO_BASE + SIO_GPIO_OUT_SET_OFFSET);
    volatile uint32_t *const clear = (volatile uint32_t *)(SIO_BASE + SIO_GPIO_OUT_CLR_OFFSET);

    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);

    for (;;) {
        *set = mask;
        sleep_ms(250);
        *clear = mask;
        sleep_ms(1000);
    }
}

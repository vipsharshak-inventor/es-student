#include "platform.h"

#include "hardware/i2c.h"
#include "hardware/spi.h"
#include "pico/stdlib.h"
#include <string.h>

#define SENSOR_ADDRESS 0x76u
#define SENSOR_TIMEOUT_US 30000u
#define SENSOR_SDA 8u
#define SENSOR_SCL 9u
#define SCREEN_MISO 16u
#define SCREEN_SCK 18u
#define SCREEN_MOSI 19u
#define SCREEN_SPI_HZ 10000000u

static unsigned cs_pin = 17;
static unsigned dc_pin = 20;
static unsigned reset_pin = 21;
static unsigned light_pin = 22;
static pif_t platform;

static bool read_pin(void *context)
{
    return gpio_get(*(const unsigned *)context);
}

static void write_pin(void *context, bool level)
{
    gpio_put(*(const unsigned *)context, level);
}

static gpio_pif_t init_output(unsigned *pin, bool high)
{
    gpio_init(*pin);
    gpio_put(*pin, high);
    gpio_set_dir(*pin, GPIO_OUT);
    return (gpio_pif_t){.context = pin, .get = read_pin, .set = write_pin};
}

static size_t read_screen(void *context, uint8_t *buffer, size_t count)
{
    return spi_read_blocking(context, 0, buffer, count);
}

static size_t write_screen(void *context, const uint8_t *buffer, size_t count)
{
    return spi_write_blocking(context, buffer, count);
}

static bool read_sensor(void *context, uint8_t reg, uint8_t *buffer, size_t count)
{
    const absolute_time_t deadline = make_timeout_time_us(SENSOR_TIMEOUT_US);
    if (i2c_write_blocking_until(context, SENSOR_ADDRESS, &reg, 1, true, deadline) != 1) {
        return false;
    }
    return i2c_read_blocking_until(context, SENSOR_ADDRESS, buffer, count, false, deadline) == (int)count;
}

static bool write_sensor(void *context, uint8_t reg, const uint8_t *buffer, size_t count)
{
    uint8_t message[257];
    if (count == 0 || count >= sizeof message) {
        return false;
    }
    message[0] = reg;
    memcpy(message + 1, buffer, count);
    return i2c_write_timeout_us(context, SENSOR_ADDRESS, message, count + 1, false,
                                SENSOR_TIMEOUT_US) == (int)(count + 1);
}

static void wait_ms(void *context, uint32_t duration)
{
    (void)context;
    sleep_ms(duration);
}

static uint64_t now_us(void *context)
{
    (void)context;
    return time_us_64();
}

static uint64_t now_ms(void *context)
{
    return now_us(context) / 1000u;
}

pif_t *platform_init(void)
{
    i2c_init(i2c0, 100000);
    gpio_set_function(SENSOR_SDA, GPIO_FUNC_I2C);
    gpio_set_function(SENSOR_SCL, GPIO_FUNC_I2C);

    spi_init(spi0, SCREEN_SPI_HZ);
    gpio_set_function(SCREEN_MISO, GPIO_FUNC_SPI);
    gpio_set_function(SCREEN_SCK, GPIO_FUNC_SPI);
    gpio_set_function(SCREEN_MOSI, GPIO_FUNC_SPI);
    gpio_pull_down(SCREEN_MISO);

    platform = (pif_t){
        .i2c = {.context = i2c0, .read = read_sensor, .write = write_sensor},
        .spi = {.context = spi0, .read = read_screen, .write = write_screen},
        .cs = init_output(&cs_pin, true),
        .dc = init_output(&dc_pin, false),
        .reset = init_output(&reset_pin, true),
        .backlight = init_output(&light_pin, false),
        .time = {.delay_ms = wait_ms, .now_ms = now_ms},
        .now_us = now_us,
    };
    stdio_init_all();
    return &platform;
}

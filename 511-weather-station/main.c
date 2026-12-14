#include "api-callbacks.h"
#include "clock/clock.h"
#include "middleware/middleware.h"
#include "platform/platform.h"
#include "stdio-text-protocol/stdio-text-protocol.h"
#include "ui/ui.h"
#include "weather/weather.h"
#include <string.h>

#define SAMPLE_PERIOD_MS 1000u
#define CLOCK_PERIOD_MS 100u

static void update_clock(const ui_t *screen)
{
    static char last_date[24];
    static char last_time[9];
    char date[sizeof last_date];
    char time[sizeof last_time];
    clock_datetime_t current;
    if (!clock_get(&current)) {
        return;
    }
    clock_format(&current, date, sizeof date, time, sizeof time);
    if (strcmp(date, last_date) == 0 && strcmp(time, last_time) == 0) {
        return;
    }
    if (ui_draw_clock(screen, date, time)) {
        strcpy(last_date, date);
        strcpy(last_time, time);
    }
}

int main(void)
{
    pif_t *platform = platform_init();
    middleware_t *devices = middleware_init(platform);
    const time_pif_t *timer = &platform->time;
    clock_init(timer);
    weather_init(&devices->sensor);
    stdio_text_protocol_init();

    ui_t screen;
    const bool screen_ready = ui_init(&screen, &devices->display, "vipsharshak-inventor");
    uint64_t next_sample = timer->now_ms(timer->context);
    uint64_t next_clock = next_sample;
    for (;;) {
        const uint64_t now = timer->now_ms(timer->context);
        if (now >= next_sample) {
            next_sample += SAMPLE_PERIOD_MS * (1 + (now - next_sample) / SAMPLE_PERIOD_MS);
            weather_poll();
            if (screen_ready) {
                ui_draw_measurements(&screen, weather_latest());
            }
        }
        if (screen_ready && now >= next_clock) {
            next_clock = now + CLOCK_PERIOD_MS;
            update_clock(&screen);
        }
        weather_api_poll();
    }
}

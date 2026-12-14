#include "log.h"
#include "device.h"
#include <stdarg.h>
#include <stdio.h>

static void log_prefix(const char *level, const char *function, int line)
{
    printf("%s %s:%d ", level, function, line);
}

void log_message(const char *level, const char *function, int line,
                 const char *format, ...)
{
    va_list arguments;
    va_start(arguments, format);
    log_prefix(level, function, line);
    vprintf(format, arguments);
    va_end(arguments);
}

void log_version(void)
{
    printf("device: %s %s, built %s %s, log level %d\n",
           DEVICE_NAME, FIRMWARE_VERSION, __DATE__, __TIME__, LOG_LEVEL);
}

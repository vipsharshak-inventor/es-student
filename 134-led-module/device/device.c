#include "device.h"
#include "hardware/regs/addressmap.h"
#include "hardware/regs/sysinfo.h"
#include "pico/unique_id.h"
#include <stdio.h>

void device_info(void)
{
    char serial[PICO_UNIQUE_BOARD_ID_SIZE_BYTES * 2 + 1];
    pico_get_unique_board_id_string(serial, sizeof serial);
    const volatile uint32_t *const chip_id =
        (const volatile uint32_t *)(SYSINFO_BASE + SYSINFO_CHIP_ID_OFFSET);
    const uint32_t value = *chip_id;
    const unsigned manufacturer = (value & SYSINFO_CHIP_ID_MANUFACTURER_BITS) >> SYSINFO_CHIP_ID_MANUFACTURER_LSB;
    const unsigned part = (value & SYSINFO_CHIP_ID_PART_BITS) >> SYSINFO_CHIP_ID_PART_LSB;
    const unsigned revision = (value & SYSINFO_CHIP_ID_REVISION_BITS) >> SYSINFO_CHIP_ID_REVISION_LSB;

    printf("project: %s\nrepo: %s\nboard: %s\nserial: %s\n",
           DEVICE_PROJECT, DEVICE_REPO, DEVICE_BOARD, serial);
    printf("chip: manufacturer 0x%03x, part 0x%04x, revision %u\n",
           manufacturer, part, revision);
}

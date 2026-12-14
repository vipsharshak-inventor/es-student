# Встраиваемые системы от команды ant-lab

Учебные прошивки для Raspberry Pi Pico (RP2040). Репозиторий охватывает
модули 1–4 и проект портативной метеостанции 5.1.1.

| Модуль | Проекты |
| --- | --- |
| 1. GPIO и USB | `112-blink` – `134-led-module` |
| 2. Команды, таймеры и структура прошивки | `211-command-usb` – `239-two-buttons` |
| 3. АЦП, запись и UART | `311-adc`, `321-audio-recorder`, `331-uart` |
| 4. I²C, SPI, датчик и дисплей | `411-i2c-spi`, `421-bme`, `431-display` |
| 5. Метеостанция | [Комнатная](501-weather/README.md), [портативная 5.1.1](511-weather-station/README.md) |

## Сборка

Требуются Pico SDK 2.3.0, CMake и компилятор `arm-none-eabi-gcc`.
В `PICO_SDK_PATH` укажите каталог установленного SDK. Например, из корня репозитория:

```bash
cmake -S 511-weather-station -B build/511-weather-station \
  -DPICO_SDK_PATH="$HOME/Repositories/pico/pico-sdk"
cmake --build build/511-weather-station
```

Сценарии GitHub Actions вызывают официальные проверки курса. Журналы рядом
со скриптами проверки получены на подключённом стенде. Проверки кнопок,
записи звука, осциллограмм и другие испытания с отдельной схемой требуют
соответствующих подключений.

Примеры SDK и готовые файлы преподавателей используются по указаниям курса.
Решения модулей 2–4 и исходный вариант метеостанции адаптированы из предыдущей
[реализации стенда](https://github.com/CatMadeOfBread/es-student).

[Материалы курса](https://es.ant-lab.ru/book/) ·
[Автопроверки](https://github.com/ant-lab-ru/es-test)

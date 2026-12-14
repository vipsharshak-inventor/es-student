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

## Статусы проверок

### Модуль 1

[![1.1.1 Установка инструментов](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-1-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-1-1.yml)
[![1.1.2 Первый проект](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-1-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-1-2.yml)
[![1.1.3 Запуск прошивки](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-1-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-1-3.yml)
[![1.1.4 Создание репозитория курса](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-1-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-1-4.yml)
[![1.1.5 Настройка автоматической проверки](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-1-5.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-1-5.yml)
[![1.2.1 Мигание светодиодом через регистр](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-2-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-2-1.yml)
[![1.2.2 Светодиод и кнопка](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-2-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-2-2.yml)
[![1.2.3 Программное избавление от дребезга](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-2-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-2-3.yml)
[![1.3.1 Hello World USB COM](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-1.yml)
[![1.3.2 Скрипт проверки на устройстве](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-2.yml)
[![1.3.3 Вывод состояния светодиода](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-3.yml)
[![1.3.4 Светодиод и USB](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-4.yml)
[![1.3.5 Модуль светодиода](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-5.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-5.yml)
[![1.3.6 Макросы логирования](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-6.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-6.yml)
[![1.3.7 Паспорт устройства](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-7.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-1-3-7.yml)

### Модуль 2

[![2.1.1 Многосимвольные команды](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-1.yml)
[![2.1.2 Таблица команд](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-2.yml)
[![2.1.3 Системная память](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-3.yml)
[![2.1.4 Память программы](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-4.yml)
[![2.1.5 Память массивов и структур](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-5.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-5.yml)
[![2.1.6 Чтение по адресу](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-6.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-1-6.yml)
[![2.2.1 Тактовые частоты](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-2-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-2-1.yml)
[![2.2.2 Неблокирующее мигание](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-2-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-2-2.yml)
[![2.2.3 Цена вычислений](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-2-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-2-3.yml)
[![2.2.4 Профилирование](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-2-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-2-4.yml)
[![2.2.5 Частота ядра](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-2-5.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-2-5.yml)
[![2.3.1 Протокол и API](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-1.yml)
[![2.3.2 Задача светодиода](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-2.yml)
[![2.3.3 Кнопка без ожидания](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-3.yml)
[![2.3.4 Расчёт по шагам](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-4.yml)
[![2.3.5 Данные вместо печати](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-5.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-5.yml)
[![2.3.6 Библиотеки](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-6.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-6.yml)
[![2.3.7 Железо и логика](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-7.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-7.yml)
[![2.3.8 Приёмка прибора](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-8.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-8.yml)
[![2.3.9 Изменение требований](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-9.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-9.yml)
[![2.3.9д Долгое нажатие](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-9d.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-2-3-9d.yml)

### Модуль 3

[![3.1.1 Измерение напряжения](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-1-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-1-1.yml)
[![3.1.2 Измерение температуры](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-1-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-1-2.yml)
[![3.1.3 Телеметрия измерений](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-1-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-1-3.yml)
[![3.1.4 Считывание данных в Python](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-1-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-1-4.yml)
[![3.1.5 Исследование RC-цепи](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-1-5.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-1-5.yml)
[![3.2.1 Индикатор записи](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-1.yml)
[![3.2.2 Захват по таймеру](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-2.yml)
[![3.2.3 Захват блока через DMA](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-3.yml)
[![3.2.4 Поток с двойной буферизацией](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-4.yml)
[![3.2.5 Запись испытательного сигнала](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-5.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-5.yml)
[![3.2.6 Сторожевой таймер](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-6.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-6.yml)
[![3.2.7 Запись звука](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-7.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-7.yml)
[![3.2.7д Запись в 8 бит](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-7d.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-2-7d.yml)
[![3.3.1 Драйверы линии](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-3-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-3-1.yml)
[![3.3.2 Петля и перемычка](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-3-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-3-2.yml)
[![3.3.3 Два модуля и допуск скорости](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-3-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-3-3.yml)
[![3.3.4 Приём блока](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-3-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-3-4.yml)
[![3.3.5 Осциллограмма линии UART](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-3-5.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-3-3-5.yml)

### Модуль 4

[![4.1.1 Ведущий I²C](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-1-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-1-1.yml)
[![4.1.2 Ведущий SPI](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-1-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-1-2.yml)
[![4.1.3 Ведомое устройство на втором ядре](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-1-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-1-3.yml)
[![4.1.4 Доступ к ведомому устройству по I²C](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-1-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-1-4.yml)
[![4.1.5 Доступ к ведомому устройству по SPI](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-1-5.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-1-5.yml)
[![4.2.1 Инициализация драйвера BME280](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-2-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-2-1.yml)
[![4.2.2 Однократное измерение BME280](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-2-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-2-2.yml)
[![4.2.3 Измерения BME280 в физических величинах](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-2-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-2-3.yml)
[![4.2.4 Телеметрия BME280](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-2-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-2-4.yml)
[![4.3.1 Подключение ILI9341](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-3-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-3-1.yml)
[![4.3.2 Драйвер ILI9341](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-3-2.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-3-2.yml)
[![4.3.3 Геометрический драйвер дисплея](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-3-3.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-3-3.yml)
[![4.3.4 Текстовый драйвер дисплея](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-3-4.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-4-3-4.yml)

### Модуль 5

[![5.1.1 Портативная метеостанция](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-5-1-1.yml/badge.svg?branch=main)](https://github.com/vipsharshak-inventor/es-student/actions/workflows/check-5-1-1.yml)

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
реализации стенда.

[Материалы курса](https://es.ant-lab.ru/book/) ·
[Автопроверки](https://github.com/ant-lab-ru/es-test)

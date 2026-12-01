#pragma once

#include <stdint.h>
#include <stdbool.h>
#include "stm32f4xx_hal.h"

// Полярность индикатора: 1 — общий катод (как в вашей схеме), 0 — общий анод
#define SEVEN_SEG_COMMON_CATHODE 1

// Ваши реальные подключения пинов к сегментам
#define SEG_A_PORT   GPIOA
#define SEG_A_PIN    GPIO_PIN_7

#define SEG_B_PORT   GPIOA
#define SEG_B_PIN    GPIO_PIN_9

#define SEG_C_PORT   GPIOA
#define SEG_C_PIN    GPIO_PIN_4

#define SEG_D_PORT   GPIOA
#define SEG_D_PIN    GPIO_PIN_10

#define SEG_E_PORT   GPIOA
#define SEG_E_PIN    GPIO_PIN_8

#define SEG_F_PORT   GPIOA
#define SEG_F_PIN    GPIO_PIN_6

#define SEG_G_PORT   GPIOA
#define SEG_G_PIN    GPIO_PIN_5

// Функции драйвера
void seven_seg_init(void);
void seven_seg_display_digit(uint8_t digit);
void seven_seg_display_raw(uint8_t mask);
void seven_seg_clear(void);

#include "seven_segment.h"

typedef struct {
    GPIO_TypeDef *port;
    uint16_t pin;
} SegmentPin;

// Массив 7 сегментов в порядке битов: 0=A, 1=B, 2=C, 3=D, 4=E, 5=F, 6=G
static const SegmentPin SEG_PINS[7] = {
    {SEG_A_PORT, SEG_A_PIN},
    {SEG_B_PORT, SEG_B_PIN},
    {SEG_C_PORT, SEG_C_PIN},
    {SEG_D_PORT, SEG_D_PIN},
    {SEG_E_PORT, SEG_E_PIN},
    {SEG_F_PORT, SEG_F_PIN},
    {SEG_G_PORT, SEG_G_PIN}
};

// Таблица битовых масок (формат: 0b0[G][F][E][D][C][B][A])
static const uint8_t SEGMENT_MAP[16] = {
    0b00111111, // 0
    0b00000110, // 1
    0b01011011, // 2
    0b01001111, // 3
    0b01100110, // 4
    0b01101101, // 5
    0b01111101, // 6 (классическая '6' с верхним сегментом A; для вашей '6' без A: 0b01111100)
    0b00000111, // 7
    0b01111111, // 8
    0b01101111, // 9
    0b01110111, // A (все кроме нижнего D)
    0b01111100, // b
    0b00111001, // C
    0b01011110, // d
    0b01111001, // E
    0b01110001  // F
};

static void write_segments_to_gpio(uint8_t mask) {
#if !SEVEN_SEG_COMMON_CATHODE
    mask = ~mask;
#endif

    for (uint8_t i = 0; i < 7; i++) {
        GPIO_PinState state = ((mask >> i) & 0x01) ? GPIO_PIN_SET : GPIO_PIN_RESET;
        HAL_GPIO_WritePin(SEG_PINS[i].port, SEG_PINS[i].pin, state);
    }
}

void seven_seg_init(void) {
    __HAL_RCC_GPIOA_CLK_ENABLE();

    GPIO_InitTypeDef gpio_init = {0};
    gpio_init.Mode  = GPIO_MODE_OUTPUT_PP;
    gpio_init.Pull  = GPIO_NOPULL;
    gpio_init.Speed = GPIO_SPEED_FREQ_LOW;

    for (uint8_t i = 0; i < 7; i++) {
        gpio_init.Pin = SEG_PINS[i].pin;
        HAL_GPIO_Init(SEG_PINS[i].port, &gpio_init);
    }

    seven_seg_clear();
}

void seven_seg_display_raw(uint8_t mask) {
    write_segments_to_gpio(mask);
}

void seven_seg_display_digit(uint8_t digit) {
    if (digit >= 16) {
        seven_seg_clear();
        return;
    }
    write_segments_to_gpio(SEGMENT_MAP[digit]);
}

void seven_seg_clear(void) {
    write_segments_to_gpio(0x00);
}

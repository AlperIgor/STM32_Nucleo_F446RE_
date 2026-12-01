#include "seven_segment.h"

void SysTick_Handler(void) {
    HAL_IncTick();
}

int main(void) {
    HAL_Init();
    seven_seg_init();

    while (1) {
        // Обратный отсчёт от 9 до 1
        for (int8_t digit = 9; digit >= 1; digit--) {
            seven_seg_display_digit((uint8_t)digit);
            HAL_Delay(1000);
        }

        // Трёхкратное мигание нуля
        for (uint8_t i = 0; i < 3; i++) {
            seven_seg_display_digit(0);
            HAL_Delay(200);
            seven_seg_clear();
            HAL_Delay(200);
        }
    }
}

#include "stm32f4xx_hal.h"

void SysTick_Handler(void){
    HAL_IncTick();
}

int main(void){
    HAL_Init();

    __HAL_RCC_GPIOA_CLK_ENABLE();

    GPIO_InitTypeDef GPIO_InitSruct={0};

    GPIO_InitSruct.Pin=GPIO_PIN_5 | GPIO_PIN_6 |GPIO_PIN_7 | GPIO_PIN_9 | GPIO_PIN_8 | GPIO_PIN_10 | GPIO_PIN_4;
    GPIO_InitSruct.Mode=GPIO_MODE_OUTPUT_PP;
    GPIO_InitSruct.Speed=GPIO_SPEED_FREQ_LOW;
    GPIO_InitSruct.Pull=GPIO_NOPULL;

    HAL_GPIO_Init(GPIOA,&GPIO_InitSruct);


    
    while (1)
    { 

         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,SET); //9
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,SET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,SET);

          HAL_Delay(1000);
        
       HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,SET); //8
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,SET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,SET);

        HAL_Delay(1000);

         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,RESET); //7
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,RESET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,SET);

          HAL_Delay(1000);

           HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,SET); //6
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,SET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,SET);

        HAL_Delay(1000);

         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,SET); //5
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,SET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,SET);

        HAL_Delay(1000);
       
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,SET); //4
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,RESET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,SET);

          HAL_Delay(1000);

          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,SET); //3
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,SET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,SET);

          HAL_Delay(1000);

           HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,SET); //2
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,SET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,RESET);

        HAL_Delay(1000);

         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,RESET); //1
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,RESET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,SET);

          HAL_Delay(1000);
   for(int i=0;i<3;++i){
           HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,RESET); //0
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,SET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,SET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,SET);

        HAL_Delay(200);
        
           HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5,RESET); //0
        HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_8,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_9,RESET);
         HAL_GPIO_WritePin(GPIOA, GPIO_PIN_10,RESET);
          HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4,RESET);

        HAL_Delay(200);
        
   }

    }
    
}
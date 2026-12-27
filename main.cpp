#include "main.h"
#include <random>


constexpr uint16_t LED_1 = GPIO_PIN_0;
constexpr uint16_t LED_2 =  GPIO_PIN_1;
constexpr uint16_t LED_3 = GPIO_PIN_4;
constexpr uint16_t LED_4 = GPIO_PIN_6;
constexpr uint16_t LED_5 = GPIO_PIN_7;
constexpr uint16_t LED_6 = GPIO_PIN_8;
constexpr uint16_t LED_ALL = LED_1 | LED_2 | LED_3 | LED_4 | LED_5 | LED_6;

uint32_t roll_dice(int rand){
    return HAL_GetTick() % 6 + 1;
}

void setup(){
 __HAL_RCC_GPIOA_CLK_ENABLE();
 GPIO_InitTypeDef led = {};
 led.Pin = LED_ALL;
 led.Mode = GPIO_MODE_OUTPUT_PP;
 led.Pull = GPIO_NOPULL;
 led.Speed = GPIO_SPEED_FREQ_LOW;
 HAL_GPIO_Init(GPIOA, &led);

 __HAL_RCC_GPIOC_CLK_ENABLE();
 GPIO_InitTypeDef button = {};
 button.Pin = GPIO_PIN_13;
 button.Mode = GPIO_MODE_INPUT;
 button.Pull = GPIO_PULLUP;
 HAL_GPIO_Init(GPIOC, &button);

}




int main()
{



    while (true)
    {
        

    }
}

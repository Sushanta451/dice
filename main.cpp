#include "main.h"

constexpr uint16_t LED_1 = GPIO_PIN_0;
constexpr uint16_t LED_2 =  GPIO_PIN_1;
constexpr uint16_t LED_3 = GPIO_PIN_4;
constexpr uint16_t LED_4 = GPIO_PIN_6;
constexpr uint16_t LED_5 = GPIO_PIN_7;
constexpr uint16_t LED_6 = GPIO_PIN_8;
constexpr uint16_t LED_ALL = LED_1 | LED_2 | LED_3 | LED_4 | LED_5 | LED_6;
constexpr uint16_t LEDS[] = {LED_1, LED_2,LED_3,LED_4,LED_5,LED_6};

uint32_t roll_dice(int rand){
    return HAL_GetTick() % rand + 1;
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

void show(uint16_t pin){
    HAL_GPIO_WritePin(GPIOA,LED_ALL, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(GPIOA, pin , GPIO_PIN_SET);


}



int main()
{
    HAL_Init();
    SystemClock_Config();
    setup();

    while (true)
    {

        if (HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13) == GPIO_PIN_RESET)
        {
            show((LEDS[roll_dice(6) - 1]));

        }
        

    }
}

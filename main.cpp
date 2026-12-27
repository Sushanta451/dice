#include "main.h"

constexpr uint16_t LED_1 = GPIO_PIN_0;
constexpr uint16_t LED_2 =  GPIO_PIN_1;
constexpr uint16_t LED_3 = GPIO_PIN_4;
constexpr uint16_t LED_4 = GPIO_PIN_6;
constexpr uint16_t LED_5 = GPIO_PIN_7;
constexpr uint16_t LED_6 = GPIO_PIN_8;
constexpr uint16_t all = LED_1 | LED_2 | LED_3 | LED_4 | LED_5 | LED_6;


void setup(){
    

}

int main()
{
    HAL_Init();
    SystemClock_Config();



    while (true)
    {
        

    }
}

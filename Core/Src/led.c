#include "main.h"
#include "led.h"




static void led_set_state(enum LED_State_Gauge state)
{
    switch (state) {
        case LED_0_25:
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0, GPIO_PIN_RESET);
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1 | GPIO_PIN_2 | GPIO_PIN_3, GPIO_PIN_SET);
            break;
        case LED_25_50:
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0 | GPIO_PIN_1, GPIO_PIN_RESET);
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_2 | GPIO_PIN_3, GPIO_PIN_SET);
            break;
        case LED_50_75:
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0 | GPIO_PIN_1 | GPIO_PIN_2, GPIO_PIN_RESET);
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_3, GPIO_PIN_SET);
            break;
        case LED_75_100:
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0 | GPIO_PIN_1 | GPIO_PIN_2 | GPIO_PIN_3, GPIO_PIN_RESET);
            break;
        default:
            // Invalid state, turn off all LEDs
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0 | GPIO_PIN_1 | GPIO_PIN_2 | GPIO_PIN_3, GPIO_PIN_SET);
            break;
    }
}


void led_set_battery_level(int current_ma)
{
    if (current_ma >= battery_level_0_25) {
        led_set_state(LED_0_25);
    } else if (current_ma >= battery_level_25_50) {
        led_set_state(LED_25_50);
    } else if (current_ma >= battery_level_50_75) {
        led_set_state(LED_50_75);
    } else {
        led_set_state(LED_75_100);
    }
}

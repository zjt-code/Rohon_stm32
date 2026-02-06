/*
 * led.h
 *
 *  Created on: Nov 14, 2025
 *      Author: SZZ0030
 */
#ifndef LED_H_
#define LED_H_
#ifdef __cplusplus
extern "C" {
#endif

enum LED_State_Gauge {
    LED_0_25 = 0,
    LED_25_50,
    LED_50_75,
    LED_75_100
};

// Battery level thresholds mA
#define battery_level_0_25  500
#define battery_level_25_50 300
#define battery_level_50_75 100
#define battery_level_75_100 0



//void led_set_state(enum LED_State_Gauge state);
void led_set_battery_level(int current_ma);


#ifdef __cplusplus
}
#endif

#endif /* LED_H_ */

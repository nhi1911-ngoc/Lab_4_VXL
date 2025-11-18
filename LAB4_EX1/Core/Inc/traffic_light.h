/*
 * traffic_light.h
 *
 *  Created on: Oct 27, 2025
 *      Author: ADMIN
 */

#ifndef INC_TRAFFIC_LIGHT_H_
#define INC_TRAFFIC_LIGHT_H_
#include "global.h"

void init();
void LED_RED(int direction);
void LED_YELLOW(int direction);
void LED_GREEN(int direction);
void led_Blink();
void check_light();

#endif /* INC_TRAFFIC_LIGHT_H_ */

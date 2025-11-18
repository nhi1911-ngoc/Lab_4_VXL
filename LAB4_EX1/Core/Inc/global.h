/*
 * global.h
 *
 *  Created on: Oct 8, 2025
 *      Author: ADMIN
 */

#ifndef INC_GLOBAL_H_
#define INC_GLOBAL_H_

#include "software_timer.h"
#include "button.h"
#include "ledsegment.h"
#include "traffic_light.h"
#include "main.h"
#include "fsm_automatic.h"
#include "manual.h"
#include "scheduler.h"

#define INIT			1
#define AUTO_RED_GREEN	2
#define AUTO_RED_YELLOW	3
#define AUTO_GREEN_RED	4
#define AUTO_YELLOW_RED	5

#define MAN_RED 		6

extern int RED_TIME;
extern int GREEN_TIME;
extern int YELLOW_TIME;

extern int MODE;
extern int status;

extern int duration_d;
extern int duration_n;
extern int led_segment_index;

extern int displayMode;
extern int displayValue;

#endif /* INC_GLOBAL_H_ */

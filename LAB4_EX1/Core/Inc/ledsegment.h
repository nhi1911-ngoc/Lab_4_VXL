/*
 * ledsegment.h
 *
 *  Created on: Oct 29, 2025
 *      Author: ADMIN
 */

#ifndef INC_LEDSEGMENT_H_
#define INC_LEDSEGMENT_H_

#include "global.h"
extern int led_buffer[4];

void display7SEG(int position, int num);
void update7SEG(int led_segment_index);
void updateLedBuffer(int duration_d, int duration_n);

#endif /* INC_LEDSEGMENT_H_ */

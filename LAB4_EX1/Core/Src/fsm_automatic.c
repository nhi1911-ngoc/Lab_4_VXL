/*
 * fsm_automatic.c
 *
 *  Created on: Oct 8, 2025
 *      Author: ADMIN
 */
#include "fsm_automatic.h"
void fsm_automatic_run(){
	if (MODE == 1){
		switch(status){
		case INIT:
			check_light();

			duration_d = RED_TIME;
			duration_n = GREEN_TIME;

			updateLedBuffer(duration_d, duration_n);
			update7SEG(led_segment_index ++);
			setTimer(0, GREEN_TIME * 100);
			status = AUTO_RED_GREEN;
			setTimer(1,50);
			setTimer(2,100);
			break;
		case AUTO_RED_GREEN:
			LED_RED(0);
			LED_GREEN(1);
			if (timer_flag[1] == 1){
				setTimer(1,50);
				update7SEG(led_segment_index);
				led_segment_index = 1- led_segment_index;
			}
			if (timer_flag[2] == 1){
				setTimer(2,100);
				duration_d --;
				duration_n --;
				updateLedBuffer(duration_d, duration_n);
			}
			if (timer_flag[0] == 1){
				setTimer(0, YELLOW_TIME * 100);

				duration_n = YELLOW_TIME;
				updateLedBuffer(duration_d, duration_n);
				status = AUTO_RED_YELLOW;
			}
			break;
		case AUTO_RED_YELLOW:
			LED_RED(0);
			LED_YELLOW(1);
			if (timer_flag[1] == 1){
				setTimer(1,50);
				update7SEG(led_segment_index);
				led_segment_index = 1- led_segment_index;
			}
			if (timer_flag[2] == 1){
				setTimer(2,100);
				duration_d --;
				duration_n --;
				updateLedBuffer(duration_d, duration_n);
			}
			if (timer_flag[0] == 1){
				setTimer(0, GREEN_TIME * 100);

				duration_d = GREEN_TIME;
				duration_n = RED_TIME;
				updateLedBuffer(duration_d, duration_n);
				status = AUTO_GREEN_RED;
			}
			break;
		case AUTO_GREEN_RED:
			LED_GREEN(0);
			LED_RED(1);
			if (timer_flag[1] == 1){
				setTimer(1,50);
				update7SEG(led_segment_index);
				led_segment_index = 1- led_segment_index;
			}
			if (timer_flag[2] == 1){
				setTimer(2,100);
				duration_d --;
				duration_n --;
				updateLedBuffer(duration_d, duration_n);
			}
			if (timer_flag[0] == 1){
				setTimer(0, YELLOW_TIME * 100);

				duration_d = YELLOW_TIME;
				updateLedBuffer(duration_d, duration_n);
				status = AUTO_YELLOW_RED;
			}
			break;
		case AUTO_YELLOW_RED:
			LED_YELLOW(0);
			LED_RED(1);
			if (timer_flag[1] == 1){
				setTimer(1,50);
				update7SEG(led_segment_index);
				led_segment_index = 1- led_segment_index;
			}
			if (timer_flag[2] == 1){
				setTimer(2,100);
				duration_d --;
				duration_n --;
				updateLedBuffer(duration_d, duration_n);
			}
			if (timer_flag[0] == 1){
				setTimer(0, GREEN_TIME * 100);

				duration_d = RED_TIME;
				duration_n = GREEN_TIME;
				updateLedBuffer(duration_d, duration_n);
				status = AUTO_RED_GREEN;
			}
			break;
		default:
			break;
		}
	}
}


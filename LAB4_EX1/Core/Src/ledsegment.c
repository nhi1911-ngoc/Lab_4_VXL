/*
 * ledsegment.c
 *
 *  Created on: Oct 29, 2025
 *      Author: ADMIN
 */
#include "ledsegment.h"
int led_buffer[4];

void display7SEG(int position, int num){
	if (num < 0 || num > 9) return;
	switch(position){
	case 0:
		switch (num){
		case 0:
			HAL_GPIO_WritePin(GPIOB, SEG0_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG1_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG2_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG3_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG4_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG5_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG6_Pin, GPIO_PIN_SET);
			break;
		case 1:
			HAL_GPIO_WritePin(GPIOB, SEG0_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG1_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG2_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG3_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG4_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG5_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG6_Pin, GPIO_PIN_SET);
			break;
		case 2:
			HAL_GPIO_WritePin(GPIOB, SEG0_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG1_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG2_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG3_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG4_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG5_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG6_Pin, GPIO_PIN_RESET);
			break;
		case 3:
			HAL_GPIO_WritePin(GPIOB, SEG0_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG1_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG2_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG3_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG4_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG5_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG6_Pin, GPIO_PIN_RESET);
			break;
		case 4:
			HAL_GPIO_WritePin(GPIOB, SEG0_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG1_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG2_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG3_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG4_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG5_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG6_Pin, GPIO_PIN_RESET);
			break;
		case 5:
			HAL_GPIO_WritePin(GPIOB, SEG0_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG1_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG2_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG3_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG4_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG5_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG6_Pin, GPIO_PIN_RESET);
			break;
		case 6:
			HAL_GPIO_WritePin(GPIOB, SEG0_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG1_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG2_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG3_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG4_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG5_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG6_Pin, GPIO_PIN_RESET);
			break;
		case 7:
			HAL_GPIO_WritePin(GPIOB, SEG0_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG1_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG2_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG3_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG4_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG5_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG6_Pin, GPIO_PIN_SET);
			break;
		case 8:
			HAL_GPIO_WritePin(GPIOB, SEG0_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG1_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG2_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG3_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG4_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG5_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG6_Pin, GPIO_PIN_RESET);
			break;
		case 9:
			HAL_GPIO_WritePin(GPIOB, SEG0_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG1_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG2_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG3_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG4_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG5_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG6_Pin, GPIO_PIN_RESET);
			break;
		}
		break;
	case 1:
		switch(num){
		case 0:
			HAL_GPIO_WritePin(GPIOB, SEG7_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG8_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG9_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG10_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG11_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG12_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG13_Pin, GPIO_PIN_SET);
			break;
		case 1:
			HAL_GPIO_WritePin(GPIOB, SEG7_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG8_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG9_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG10_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG11_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG12_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG13_Pin, GPIO_PIN_SET);
			break;
		case 2:
			HAL_GPIO_WritePin(GPIOB, SEG7_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG8_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG9_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG10_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG11_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG12_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG13_Pin, GPIO_PIN_RESET);
			break;
		case 3:
			HAL_GPIO_WritePin(GPIOB, SEG7_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG8_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG9_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG10_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG11_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG12_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG13_Pin, GPIO_PIN_RESET);
			break;
		case 4:
			HAL_GPIO_WritePin(GPIOB, SEG7_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG8_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG9_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG10_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG11_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG12_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG13_Pin, GPIO_PIN_RESET);
			break;
		case 5:
			HAL_GPIO_WritePin(GPIOB, SEG7_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG8_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG9_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG10_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG11_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG12_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG13_Pin, GPIO_PIN_RESET);
			break;
		case 6:
			HAL_GPIO_WritePin(GPIOB, SEG7_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG8_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG9_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG10_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG11_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG12_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG13_Pin, GPIO_PIN_RESET);
			break;
		case 7:
			HAL_GPIO_WritePin(GPIOB, SEG7_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG8_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG9_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG10_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG11_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG12_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG13_Pin, GPIO_PIN_SET);
			break;
		case 8:
			HAL_GPIO_WritePin(GPIOB, SEG7_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG8_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG9_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG10_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG11_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG12_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG13_Pin, GPIO_PIN_RESET);
			break;
		case 9:
			HAL_GPIO_WritePin(GPIOB, SEG7_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG8_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG9_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG10_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG11_Pin, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOB, SEG12_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOB, SEG13_Pin, GPIO_PIN_RESET);
			break;
		}
	}
}



//void update7SEG(int led_segment_index){
//	HAL_GPIO_WritePin(EN0_GPIO_Port, EN0_Pin, GPIO_PIN_SET);
//	HAL_GPIO_WritePin(EN1_GPIO_Port, EN1_Pin, GPIO_PIN_SET);
//	HAL_GPIO_WritePin(EN2_GPIO_Port, EN2_Pin, GPIO_PIN_SET);
//	HAL_GPIO_WritePin(EN3_GPIO_Port, EN3_Pin, GPIO_PIN_SET);
//		switch(led_segment_index){
//		case 0:
//			HAL_GPIO_WritePin(EN0_GPIO_Port, EN0_Pin, GPIO_PIN_RESET);
//			HAL_GPIO_WritePin(EN2_GPIO_Port, EN2_Pin, GPIO_PIN_RESET);
//			display7SEG(0, led_buffer[0]);
//			display7SEG(1, led_buffer[2]);
//			break;
//		case 1:
//			HAL_GPIO_WritePin(EN1_GPIO_Port, EN1_Pin, GPIO_PIN_RESET);
//			HAL_GPIO_WritePin(EN3_GPIO_Port, EN3_Pin, GPIO_PIN_RESET);
//			display7SEG(0, led_buffer[1]);
//			display7SEG(1, led_buffer[3]);
//			break;
//		default:
//			break;
//		}
//}
void update7SEG(int led_segment_index){
	HAL_GPIO_WritePin(EN0_GPIO_Port, EN0_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(EN1_GPIO_Port, EN1_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(EN2_GPIO_Port, EN2_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(EN3_GPIO_Port, EN3_Pin, GPIO_PIN_SET);
		switch(led_segment_index){
		case 0:
			HAL_GPIO_WritePin(EN0_GPIO_Port, EN0_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(EN2_GPIO_Port, EN2_Pin, GPIO_PIN_RESET);
			display7SEG(0, led_buffer[0]);
			display7SEG(1, led_buffer[2]);
			break;
		case 1:
			HAL_GPIO_WritePin(EN1_GPIO_Port, EN1_Pin, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(EN3_GPIO_Port, EN3_Pin, GPIO_PIN_RESET);
			display7SEG(0, led_buffer[1]);
			display7SEG(1, led_buffer[3]);
			break;
		default:
			break;
		}
}


void updateLedBuffer(int duration_d, int duration_n){
	if (duration_d < 1) duration_d = 1;
	if (duration_n < 1) duration_n = 1;

	led_buffer[0] = duration_d / 10;
	led_buffer[1] = duration_d % 10;
	led_buffer[2] = duration_n / 10;
	led_buffer[3] = duration_n % 10;
}






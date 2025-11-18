/*
 * manual.c
 *
 *  Created on: Oct 8, 2025
 *      Author: ADMIN
 */

#include "manual.h"

void fsm_manual_run(){
    if(isButtonPressed(0)){
        if(MODE == 1){
            MODE = 2;
            displayMode = 2;
            displayValue = RED_TIME;
            updateLedBuffer(displayMode, displayValue);
        }
        else {
            switch(MODE){
                case 2:
                    MODE = 3;
                    displayMode = 3;
                    displayValue = GREEN_TIME;
                    updateLedBuffer(displayMode, displayValue);
                    break;

                case 3:
                    MODE = 4;
                    displayMode = 4;
                    displayValue = YELLOW_TIME;
                    updateLedBuffer(displayMode, displayValue);
                    break;

                case 4:
                    MODE = 2;
                    displayMode = 2;
                    displayValue = RED_TIME;
                    updateLedBuffer(displayMode, displayValue);
                    break;
            }
        }


        HAL_GPIO_WritePin(LED_RED_1_GPIO_Port, LED_RED_1_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_RED_2_GPIO_Port, LED_RED_2_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_GREEN_1_GPIO_Port, LED_GREEN_1_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_GREEN_2_GPIO_Port, LED_GREEN_2_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_YELLOW_1_GPIO_Port, LED_YELLOW_1_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_YELLOW_2_GPIO_Port, LED_YELLOW_2_Pin, GPIO_PIN_RESET);

        setTimer(3, 25);
    }
    if (timer_flag[1] == 1){
		setTimer(1,50);
		update7SEG(led_segment_index);
		led_segment_index = 1- led_segment_index;
	}

    if(MODE >= 2 && MODE <= 4){
        led_Blink();
    }

    if(isButtonPressed(1)){
        displayValue++;
        if(displayValue > 99) displayValue = 99;
        updateLedBuffer(displayMode, displayValue);
    }

    if(isButtonPressed(2)){
        switch(MODE){
            case 2: RED_TIME    = displayValue; break;
            case 3: GREEN_TIME  = displayValue; break;
            case 4: YELLOW_TIME = displayValue; break;
        }
    }

    if(isButtonLongPressed(2)){
        HAL_GPIO_WritePin(LED_RED_1_GPIO_Port, LED_RED_1_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_RED_2_GPIO_Port, LED_RED_2_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_GREEN_1_GPIO_Port, LED_GREEN_1_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_GREEN_2_GPIO_Port, LED_GREEN_2_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_YELLOW_1_GPIO_Port, LED_YELLOW_1_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(LED_YELLOW_2_GPIO_Port, LED_YELLOW_2_Pin, GPIO_PIN_RESET);

        MODE = 1;
        status = INIT;

        led_segment_index = 0;
        duration_d = RED_TIME;
        duration_n = GREEN_TIME;
        updateLedBuffer(duration_d, duration_n);
        setTimer(1, 50);
        setTimer(2, 100);
    }
}



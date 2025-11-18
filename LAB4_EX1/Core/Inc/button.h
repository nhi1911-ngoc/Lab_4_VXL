/*
 * button.h
 *
 *  Created on: Oct 5, 2023
 *      Author: KAI
 */

#ifndef INC_BUTTON_H_
#define INC_BUTTON_H_

#include "main.h"
#include "software_timer.h"
#define NORMAL_STATE SET
#define PRESSED_STATE RESET
#define MAX_BUTTON	3


extern int button_flag[3];

extern int button_pressed[3];

extern int button_long_pressed[3];

int isButtonPressed(int index);
int isButtonLongPressed(int index);
void getKeyInput();

#endif /* INC_BUTTON_H_ */


/*
 * Led7seg.h
 *
 *  Created on: Nov 3, 2025
 *      Author: ADMIN-5540
 */

#ifndef INC_LED7SEG_H_
#define INC_LED7SEG_H_

#include "global.h"
#include "traffic_light.h"

void display7SEG(int type,int num);
void displaySEG(int bit, uint16_t type);
extern int led_1;
extern int led_2;
extern int stat_led_1;
extern int stat_led_2;
extern int switch_mode_1;
extern int switch_mode_2;
void display7SEG(int count_1, int count_2);
void countdownLED();
void update7SEG();

#endif /* INC_LED7SEG_H_ */

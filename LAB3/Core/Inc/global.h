/*
 * global.h
 *
 *  Created on: Nov 3, 2025
 *      Author: ADMIN-5540
 */

#ifndef INC_GLOBAL_H_
#define INC_GLOBAL_H_

#include "software_timer.h"
#include "fsm_automatic.h"
#include "fsm_manual.h"
#include "main.h"
#include "Led7seg.h"
#include "traffic_light.h"

#define INIT_STATE 1
#define RED_STATE 2
#define GREEN_STATE 3
#define YELLOW_STATE 4
#define MODE_1 11
#define MODE_2 12
#define MODE_3 13
#define MODE_4 14
extern int LED_STATE [2];
extern int MODE;
extern int RED_DURATION;
extern int YELLOW_DURATION;
extern int GREEN_DURATION;

#endif /* INC_GLOBAL_H_ */

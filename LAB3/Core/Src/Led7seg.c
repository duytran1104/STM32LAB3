/*
 * Led7seg.c
 *
 *  Created on: Nov 4, 2025
 *      Author: ADMIN-5540
 */

#include"Led7seg.h"
void displaySEG(int bit, uint16_t type) {
    if (bit < 9) {

        HAL_GPIO_WritePin(GPIOA, BIT_A[bit], type);
    } else {

        HAL_GPIO_WritePin(GPIOB, BIT_B[bit - 9], type);
    }
}

void display7SEG(int type, int num) {

    if (num < 0 || num > 9) {
        num = 0;
    }

    for (int i = 0; i < 4; i++) {
        displaySEG(type * 4 + i, (num >> i) & 0x01);
    }
}

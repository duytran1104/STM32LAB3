/*
 * button.c
 *
 *  Created on: Nov 2, 2025
 *      Author: ADMIN-5540
 */

#include "button.h"


Button buttons[BUTTON_COUNT] = {
    {button1_GPIO_Port, button1_Pin, {NORMAL_STATE, NORMAL_STATE, NORMAL_STATE, NORMAL_STATE}, 500, 0},
    {button2_GPIO_Port, button2_Pin, {NORMAL_STATE, NORMAL_STATE, NORMAL_STATE, NORMAL_STATE}, 500, 0},
    {button3_GPIO_Port, button3_Pin, {NORMAL_STATE, NORMAL_STATE, NORMAL_STATE, NORMAL_STATE}, 500, 0}
};

int isButtonPressed(int buttonIndex) {
    int pressed = buttons[buttonIndex].flag;
    buttons[buttonIndex].flag = 0;
    return pressed;
}

void subKeyProcess(int buttonIndex) {
    buttons[buttonIndex].flag = 1;
}

void getKeyInput(int buttonIndex) {
    Button *button = &buttons[buttonIndex];

    button->state[0] = button->state[1];
    button->state[1] = button->state[2];
    button->state[2] = HAL_GPIO_ReadPin(button->Port, button->pin);

    if (button->state[0] == button->state[1] && button->state[1] == button->state[2]) {
        if (button->state[3] != button->state[2]) {
            button->state[3] = button->state[2];

            if (button->state[2] == PRESSED_STATE) {
                subKeyProcess(buttonIndex);
                button->pressTimer = 500;
            }
        } else {

            if (--button->pressTimer <= 0) {
                button->state[3] = NORMAL_STATE;
                button->pressTimer = 500;
            }
        }
    }
}

void updateAllButtons() {
    for (int i = 0; i < BUTTON_COUNT; i++) {
        getKeyInput(i);
    }
}

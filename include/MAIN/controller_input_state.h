#ifndef MAIN_CONTROLLER_INPUT_STATE_H
#define MAIN_CONTROLLER_INPUT_STATE_H
#include <samt/core.h>
#include <samt/sonic/input.h>

typedef struct ControllerRawButtons { u32 held[4]; } ControllerRawButtons;
extern ControllerRawButtons controller_raw_buttons;
extern SONIC_INPUT rawAnalogInput[8];
#endif

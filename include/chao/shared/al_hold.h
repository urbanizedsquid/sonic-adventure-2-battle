#ifndef CHAO_AL_HOLD_H
#define CHAO_AL_HOLD_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

s32 AL_TraceHoldingPosition(task *tp);
s32 AL_MoveHoldingObject(task *tp);
void AL_SetHoldBothHands(task *tp);
void AL_SetHoldLeftHand(task *tp);
void AL_GrabObjectBothHands(task *tp, task *target);

#endif

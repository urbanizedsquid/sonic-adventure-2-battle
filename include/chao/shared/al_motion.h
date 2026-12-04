#ifndef SA2B_CHAO_AL_MOTION_H
#define SA2B_CHAO_AL_MOTION_H

#include "sa2b_types.h"
#include "samt/sonic/task.h"

BOOL AL_IsMotionStop(task *tp);
BOOL AL_IsMotionEnd(task *tp);
s32 AL_GetMotionPosture(task *tp);
s32 AL_GetMotionNum(task *tp);
f32 AL_GetMotionFrame(task *tp);
void AL_SetMotionSpd(task *tp, f32 speed);
void AL_SetMotionSkip(task *tp, s32 motion);
void AL_SetMotionLinkSync(task *tp, s32 motion);
void AL_SetMotionLinkStep(task *tp, s32 motion, u16 step);
void AL_SetMotionLink(task *tp, s32 motion);
void AL_MotionControl(task *tp);
void AL_MotionInit(task *tp);

#endif

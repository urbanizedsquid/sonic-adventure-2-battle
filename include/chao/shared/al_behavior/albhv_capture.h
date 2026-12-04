#ifndef SA2B_CHAO_ALBHV_CAPTURE_H
#define SA2B_CHAO_ALBHV_CAPTURE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
s32 ALBHV_Capture(task *tp);
/* The creation helper's selected caller discards its result. */
void ALO_MinimalCaptureEffectCreate(task *tp);
void ALO_MinimalCaptureEffectExec(task *tp);
s32 ALBHV_TurnToMinimal(task *tp);
s32 AL_DecideBehaviorCapture(task *tp);
#endif

#ifndef CHAO_ALBHV_COMMON_H
#define CHAO_ALBHV_COMMON_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
s32 ALBHV_Touch(task *tp);
s32 ALBHV_ApproachLockOn(task *tp);
s32 ALBHV_TurnWhileWalking(task *tp);
s32 ALBHV_TurnHalfCircle(task *tp);
s32 ALBHV_TurnRandomWithMinimumTime(task *tp);
s32 ALBHV_TurnToLockOn(task *tp);
s32 ALBHV_ApproachAim(task *tp);
s32 ALBHV_TurnToAim(task *tp);
s32 ALBHV_Notice(task *tp);
#endif

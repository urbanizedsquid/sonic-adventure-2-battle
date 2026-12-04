#ifndef SA2B_CHAO_AL_BEHAVIOR_H
#define SA2B_CHAO_AL_BEHAVIOR_H
#include "sa2b_types.h"
#include "samt/sonic/task.h"

#include "samt/sonic/chao/chao.h"
enum { BHV_RET_CONTINUE, BHV_RET_FINISH, BHV_RET_THINK, BHV_RET_BREAK };
void AL_SetBehavior(task *tp, BHV_FUNC behavior);
void AL_SetBehaviorWithTimer(task *tp, BHV_FUNC behavior, int timer);
void AL_SetNextBehavior(task *tp, BHV_FUNC behavior);
void AL_BehaviorControl(task *tp);
void AL_BehaviorCheckInterrupt(task *tp);
void AL_BehaviorExit(task *tp);
void AL_BehaviorInit(task *tp);
s32 AL_BehaviorGetFreeWork(task *tp);
void AL_BehaviorSetFreeWork(task *tp, s32 work);
void AL_ReturnBehavior(task *tp);
BOOL AL_AdvanceBehaviorQueue(task *tp);
void AL_SetNextBehaviorWithTimer(task *tp, BHV_FUNC behavior, int timer);
void AL_ResetBehaviorWork(AL_BEHAVIOR *behavior);
BHV_FUNC AL_GetBehavior(task *tp);
void AL_BehaviorResetParameter(task *tp);
s32 ALBHV_OsanpoThrown(task *tp);
s32 ALBHV_OdekakeEject(task *tp);
#endif


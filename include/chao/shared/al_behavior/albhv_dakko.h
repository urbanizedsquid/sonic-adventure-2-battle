#ifndef CHAO_ALBHV_DAKKO_H
#define CHAO_ALBHV_DAKKO_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
s32 AL_DecideBehaviorDakko(task *tp);
s32 ALBHV_SelectDakkoReaction(task *tp);
s32 ALBHV_DakkoSleeping(task *tp);
s32 ALBHV_DakkoUnhappy(task *tp);
s32 ALBHV_DakkoNeutral(task *tp);
s32 ALBHV_DakkoHappy(task *tp);
/* Selected callers discard this helper's incidental result; historical return type unproven. */
void AL_UpdateDakko(task *tp);
#endif

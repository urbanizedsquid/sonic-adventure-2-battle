#ifndef COMMON_PLAYER_REWARD_TRIGGER_SETUP_H
#define COMMON_PLAYER_REWARD_TRIGGER_SETUP_H


#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
int CheckFlag0x20(task *tp);
void DeadOut(task *tp);
void PlayerRewardTrigger(task *tp);

#define DEFINE_PLAYER_REWARD_TRIGGER_SETUP(Initialize, Destroy, Display) \
    void Display(task *tp);                                            \
    void Destroy(task *tp);                                            \
    void Initialize(task *tp)                                          \
    {                                                                   \
        if (tp->ocp && CheckFlag0x20(tp)) {                      \
            DeadOut(tp);                                                 \
            return;                                                       \
        }                                                                 \
        if (!CheckRangeOut(tp)) {                                         \
            tp->disp = Display;                                          \
            tp->exec = PlayerRewardTrigger;                              \
            tp->dest = Destroy;                                          \
        }                                                                 \
    }                                                                     \
    void Destroy(task *tp) {}

#endif

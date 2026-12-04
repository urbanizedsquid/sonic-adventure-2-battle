#include <common/bouncing_switch_state_callbacks.h>

#include <common/bouncing_switch.h>
#include <common/switch_control_registry.h>
#include <samt/sonic/sound.h>

void SetStageSwitchState(int index, int enabled);

void UpdateBouncingSwitchLatch(task *task)
{
    if (IsBouncingSwitchPressed(task)) SetBouncingSwitchState(task, 1);
    SetBouncingSwitchDisplayState(task, GetBouncingSwitchState(task));
}



void SetBouncingSwitchDisplayState(task *task, s32 enabled) {
    taskwk *work = task->twp;
    if (enabled) {
        work->smode = 1;
        BOUNCING_SWITCH_STATE(task)->phase = 255;
    }
    else work->smode = 0;
}


void FadeBouncingSwitchDisplay(task *task) {
    taskwk *work = task->twp;
    if (!work->smode) {
        if (BOUNCING_SWITCH_STATE(task)->phase >= 50) BOUNCING_SWITCH_STATE(task)->phase -= 30;
        else BOUNCING_SWITCH_STATE(task)->phase = 20;
    }
}

void SetBouncingSwitchState(task *task, s32 active)
{
    if (active) {
        BouncingSwitchState *extra = BOUNCING_SWITCH_STATE(task);
        int switch_id = extra->switch_id;
        int was_active = GetStageSwitchState(switch_id);
        if (!was_active) {
            SE_Call(0x800E, 0, 0, 0);
        }
        SetStageSwitchState(BOUNCING_SWITCH_STATE(task)->switch_id, 1);
    } else {
        BouncingSwitchState *extra = BOUNCING_SWITCH_STATE(task);
        int switch_id = extra->switch_id;
        int was_active = GetStageSwitchState(switch_id);
        if (was_active) {
            SE_Call(0x1002, 0, 0, 0);
        }
        SetStageSwitchState(BOUNCING_SWITCH_STATE(task)->switch_id, 0);
    }
}

s32 GetBouncingSwitchState(task *task)
{
    return GetStageSwitchState(BOUNCING_SWITCH_STATE(task)->switch_id);
}

s32 IsBouncingSwitchPressed(task *task)
{
    if (task->twp->btimer) return 1;
    return 0;
}



void SetStageSwitchState(int index, int enabled) {
    if (enabled) stageSwitchStateBits[index] |= 1;
    else stageSwitchStateBits[index] &= ~1;
    stageSwitchStateBits[index] |= 2;
}

int GetStageSwitchState(int index)
{
    if (stageSwitchStateBits[index] & 1) return 1;
    return 0;
}


s32 HasBouncingSwitchTimerRequest(s32 index)
{
    if (stageSwitchStateBits[index] & 2) return 1;
    return 0;
}

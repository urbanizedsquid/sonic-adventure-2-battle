#ifndef COMMON_BOUNCING_SWITCH_STATE_CALLBACKS_H
#define COMMON_BOUNCING_SWITCH_STATE_CALLBACKS_H

#define DEFINE_SET_BOUNCING_SWITCH_DISPLAY_STATE() \
void SetBouncingSwitchDisplayState(task *task, s32 enabled) { \
    taskwk *work = task->twp; \
    if (enabled) { \
        work->smode = 1; \
        BOUNCING_SWITCH_STATE(task)->phase = 255; \
    } \
    else work->smode = 0; \
}

#define DEFINE_FADE_BOUNCING_SWITCH_DISPLAY() \
void FadeBouncingSwitchDisplay(task *task) { \
    taskwk *work = task->twp; \
    if (!work->smode) { \
        if (BOUNCING_SWITCH_STATE(task)->phase >= 50) BOUNCING_SWITCH_STATE(task)->phase -= 30; \
        else BOUNCING_SWITCH_STATE(task)->phase = 20; \
    } \
}

#define DEFINE_SET_STAGE_SWITCH_STATE() \
void SetStageSwitchState(int index, int enabled) { \
    if (enabled) stageSwitchStateBits[index] |= 1; \
    else stageSwitchStateBits[index] &= ~1; \
    stageSwitchStateBits[index] |= 2; \
}

#endif

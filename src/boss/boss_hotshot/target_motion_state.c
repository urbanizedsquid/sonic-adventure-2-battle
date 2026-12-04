#include <common/grobo_callbacks.h>

#include <sa2b_types.h>
#include <common/boss_motion_state.h>
#include <samt/sonic/task.h>

typedef struct HotshotMotionWork {
    NJS_VECTOR speed;
    NJS_VECTOR acceleration;
    Angle3 aim;
    Angle3 angularSpeed;
    BossMotionState state;
} HotshotMotionWork;

size_assert(HotshotMotionWork, 0x34);
static_assert(OFFSET_OF(HotshotMotionWork, state) == 0x30);

void SetGroboTargetMotionEnabled(task *tp, s8 enabled)
{
    taskwk *work = tp->twp;

    if (!enabled)
        work->flag |= 0x200;
    else
        work->flag &= ~0x200;
}

BossMotionState *GetGroboTargetMotionState(task *tp)
#define GROBO_TARGET_MOTION_STATE (&((HotshotMotionWork *)tp->mwp)->state)
{
    return GROBO_TARGET_MOTION_STATE;
}
#undef GROBO_TARGET_MOTION_STATE

s32 DisableGroboTargetMotionIfIdle(task *tp)
#define GROBO_TARGET_MOTION_STATE (&((HotshotMotionWork *)tp->mwp)->state)
{
    if (GROBO_TARGET_MOTION_STATE->mode == 1)
        return 0;

    SetGroboTargetMotionEnabled(tp, 0);
    return 1;
}
#undef GROBO_TARGET_MOTION_STATE

#include "assets/boss_hotshotD/voice_sequence.inc"

#include <sa2b_types.h>
#include <MAIN/bgm_control_api.h>
#include <MAIN/game_state.h>
#include <samt/sonic/task.h>

typedef struct HotshotVoiceStep {
    s32 voice;
    s32 followupVoice;
    u16 duration;
    s16 durationTailWord;
    s8 healthStep;
} HotshotVoiceStep;

typedef struct HotshotVoiceWork {
    s8 mode;
    s8 step;
    u8 id;
    u8 sequence;
    s16 flags;
    u16 timer;
    union {
        const f32 *health;
        Angle3 angles;
    };
} HotshotVoiceWork;

size_assert(HotshotVoiceStep, 0x10);
size_assert(HotshotVoiceWork, 0x14);
static_assert(OFFSET_OF(HotshotVoiceStep, healthStep) == 0xC);
static_assert(OFFSET_OF(HotshotVoiceWork, health) == OFFSET_OF(taskwk, ang));
static_assert(OFFSET_OF(HotshotVoiceWork, timer) == OFFSET_OF(taskwk, wtimer));

HotshotVoiceStep hot_shot_voice_sequence_hotshot_voice_step_records[9] = {
ASSET_hot_shot_voice_sequence_hotshot_voice_step_records
};
char hot_shot_grobo_adx_exec_text[] = {
ASSET_hot_shot_grobo_adx_exec_text
};
s32 GetVoiceStreamStatus(s32 handle);

void WaitGroboVoiceTimer(task *tp)
{
     HotshotVoiceWork  *work = ( HotshotVoiceWork  *)tp->twp;

    if (--work->timer == 0) {
        work->mode = 1;
        work->timer = 0;
    }
}


void StartGroboVoiceStep(task *tp)
{
    HotshotVoiceWork *work = (HotshotVoiceWork *)tp->twp;
    s32 ready = 0;
    HotshotVoiceStep *entry = &(hot_shot_voice_sequence_hotshot_voice_step_records + 3 * work->sequence)[work->step];

    if (entry->healthStep == 10)
        ready = 1;
    else if (entry->healthStep == (s8)*work->health)
        ready = 1;

    if (ready) {
        work->angles.z = voice_play(entry->voice, 2);
        work->timer = entry->duration;
        work->mode = 2;
    }
}

void WaitGroboVoiceStep(task *tp)
{
    HotshotVoiceWork *work = (HotshotVoiceWork *)tp->twp;
    HotshotVoiceStep *entry = &(hot_shot_voice_sequence_hotshot_voice_step_records + 3 * work->sequence)[work->step + 1];

    if (entry->healthStep == (s8)*work->health) {
        ++work->step;
        work->timer = 0;
        work->mode = 1;
    } else {
        s32 status = GetVoiceStreamStatus(work->angles.z);

        if (status == 5 || status == 0) {
            work->timer = 15;
            work->mode = 3;
        }
    }
}

void PlayGroboFollowupVoice(task *tp)
{
    HotshotVoiceWork *work = (HotshotVoiceWork *)tp->twp;
    HotshotVoiceStep *entry = &(hot_shot_voice_sequence_hotshot_voice_step_records + 3 * work->sequence)[work->step + 1];

    if (entry->healthStep == (s8)*work->health) {
        ++work->step;
        work->timer = 0;
        work->mode = 1;
    } else if (work->timer-- == 0) {
        HotshotVoiceStep *current = &(hot_shot_voice_sequence_hotshot_voice_step_records + 3 * work->sequence)[work->step];

        if (current->followupVoice > 0)
            voice_play(current->followupVoice, 3);

        ++work->step;
        work->timer = 0;
        if (work->step == 3) {
            work->timer = 90;
            work->mode = 4;
        } else {
            work->mode = 1;
        }
    }
}

void GroboAdxExec(task *tp)
{
     HotshotVoiceWork  *work = ( HotshotVoiceWork  *)tp->twp;

    if (!sa2GameState.timeStopMask && !sa2GameState.stopped39Signed) {
        switch (work->mode) {
        case 0:
            WaitGroboVoiceTimer(tp);
            break;
        case 1:
            StartGroboVoiceStep(tp);
            break;
        case 2:
            WaitGroboVoiceStep(tp);
            break;
        case 3:
            PlayGroboFollowupVoice(tp);
            break;
        case 4:
            if (work->timer-- == 0)
                FreeTask(tp);
            break;
        }
    }
}




void GroboAdxExec_Destroy(task *tp)
{
}


task *CreateGroboVoiceSequence(task *owner, s8 sequence, f32 *health)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_3, GroboAdxExec, hot_shot_grobo_adx_exec_text);
    HotshotVoiceWork *work;

    if (tp == NULL)
        return NULL;

    work = (HotshotVoiceWork *)tp->twp;
    work->sequence = sequence;
    work->step = 0;
    work->angles.z = -1;
    work->health = health;
    work->timer = 5;
    tp->dest = GroboAdxExec_Destroy;
    return tp;
}

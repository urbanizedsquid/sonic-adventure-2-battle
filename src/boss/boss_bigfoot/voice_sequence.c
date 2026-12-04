#include <sa2b_types.h>
#include <MAIN/bgm_control_api.h>
#include <MAIN/game_state.h>
#include <samt/sonic/task.h>

typedef struct BigfootVoiceStep {
    s32 voice;
    s32 followupVoice;
    u16 duration;
    s16 durationTailWord;
    s8 healthStep;
} BigfootVoiceStep;
size_assert(BigfootVoiceStep, 0x10);
static_assert(OFFSET_OF(BigfootVoiceStep, healthStep) == 0xC);

/* This task uses the three rotation words for the health source and voice state. */
typedef struct BigfootVoiceWork {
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
} BigfootVoiceWork;
size_assert(BigfootVoiceWork, 0x14);
static_assert(OFFSET_OF(BigfootVoiceWork, health) == OFFSET_OF(taskwk, ang));
static_assert(OFFSET_OF(BigfootVoiceWork, timer) == OFFSET_OF(taskwk, wtimer));
extern BigfootVoiceStep big_foot_voice_sequence_adx_cues[3][3];
extern char big_foot_grobo_adx_exec_text[];
s32 GetVoiceStreamStatus(s32 handle);

void WaitGroboVoiceTimer(task *tp)
{
     BigfootVoiceWork  *work = ( BigfootVoiceWork  *)tp->twp;

    if (--work->timer == 0) {
        work->mode = 1;
        work->timer = 0;
    }
}


void StartGroboVoiceStep(task *tp)
{
    BigfootVoiceWork *work = (BigfootVoiceWork *)tp->twp;
    s32 ready = 0;
    BigfootVoiceStep *entry = &big_foot_voice_sequence_adx_cues[work->sequence][work->step];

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
    BigfootVoiceWork *work = (BigfootVoiceWork *)tp->twp;
    BigfootVoiceStep *entry = &big_foot_voice_sequence_adx_cues[work->sequence][work->step + 1];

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
    BigfootVoiceWork *work = (BigfootVoiceWork *)tp->twp;
    BigfootVoiceStep *entry = &big_foot_voice_sequence_adx_cues[work->sequence][work->step + 1];

    if (entry->healthStep == (s8)*work->health) {
        ++work->step;
        work->timer = 0;
        work->mode = 1;
    } else if (work->timer-- == 0) {
        BigfootVoiceStep *current = &big_foot_voice_sequence_adx_cues[work->sequence][work->step];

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
     BigfootVoiceWork  *work = ( BigfootVoiceWork  *)tp->twp;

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


task *CreateGroboVoiceSequence(task *owner, u8 sequence, const f32 *health)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_3, GroboAdxExec, big_foot_grobo_adx_exec_text);
    BigfootVoiceWork *work;

    if (tp == NULL)
        return NULL;

    work = (BigfootVoiceWork *)tp->twp;
    work->sequence = sequence;
    work->step = 0;
    work->angles.z = -1;
    work->health = health;
    work->timer = 5;
    tp->dest = GroboAdxExec_Destroy;
    return tp;
}

BigfootVoiceStep big_foot_voice_sequence_adx_cues[3][3] = {
    {
        {2091, 2092, 340, 30, 10},
        {2093, -1, 120, -1, 1},
        {2094, -1, 120, -1, 0},
    },
    {
        {2103, 2092, 360, 30, 10},
        {2104, -1, 120, -1, 1},
        {2105, -1, 120, -1, 0},
    },
    {
        {2098, 2092, 380, 30, 10},
        {2099, -1, 120, -1, 1},
        {2100, -1, 120, -1, 0},
    },
};

char big_foot_grobo_adx_exec_text[13] __attribute__((aligned(4))) = "GroboAdxExec";

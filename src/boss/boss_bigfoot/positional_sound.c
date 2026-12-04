#include "assets/boss_bigfootD/positional_sound.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/camera_system_local.h>
#include <samt/sonic/sound.h>
#include <MAIN/sound_voice_api.h>
#include <samt/ninja/njcollision.h>
#include <stddef.h>

extern int32_t CheckRangeOut(task *tp);
extern void DrawBigFootPositionalSound(task *);
extern void PitchUpdate(task *);

void DestroyBigFootPositionalSound(task *);

void PitchCreate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!twp->smode && CheckRangeOut(tp))
        return;
    tp->disp = DrawBigFootPositionalSound;
    tp->exec = PitchUpdate;
    tp->dest = DestroyBigFootPositionalSound;
    twp->mode = 0;
}



void DestroyBigFootPositionalSound(task *tp)
{
}


size_assert(camposwk, 0x40);
static_assert(offsetof(camposwk, pos) == 0);
static_assert(sizeof(pCameraLocations) == 0x10);

int big_foot_positional_sound_signed_words;

extern float bigFootDopplerDistanceStepLimit;


void PitchUpdate(task *tp)
{
    taskwk *work = tp->twp;
    float delta;
    int pitch;

    if (work->smode == 0 && CheckRangeOut(tp))
        return;
    SE_CallV2_Timer(7, work, 1, (short)big_foot_positional_sound_signed_words, 10, &work->pos);
    work->scl.y = work->scl.x;
    work->scl.x = njDistanceP2P(&pCameraLocations[0]->pos, &work->pos);
    delta = work->scl.x - work->scl.y;
    if (delta >= bigFootDopplerDistanceStepLimit)
        delta = bigFootDopplerDistanceStepLimit;
    if (delta <= -bigFootDopplerDistanceStepLimit)
        delta = -bigFootDopplerDistanceStepLimit;
    delta = -(delta / bigFootDopplerDistanceStepLimit);
    delta *= 16384.0f;
    if ((pitch = (int)delta) > 0x3fff)
        pitch = 0x3fff;
    if (pitch < -0x3fff)
        pitch = -0x3fff;
    SE_SetVoicePitch(work, -1, (short)pitch);
}



void DrawBigFootPositionalSound(task *tp)
{
}

#include <MAIN/sound_voice_api.h>
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <set.h>

extern s32 SoundPhaseStep;

s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);

#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>


void ObjectRingkazExec(task *tp);
void ObjectRingkazDisp(task *tp);
void ObjectRingkazDest(task *tp);

void ObjectRingkaz(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectRingkazDisp;
    tp->exec = ObjectRingkazExec;
    tp->dest = ObjectRingkazDest;
}

void ObjectRingkazDest(task *tp)
{
    taskwk *work = tp->twp;
}

void ObjectRingkazExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (!sa2GameState.timeStopMask)
            work->wtimer += SoundPhaseStep;
        if (EitherPlayerWithinSphere(&work->pos, 30.0f) && !sa2GameState.timeStopMask) {
            if (!work->btimer)
                SE_Call(8, NULL, 0, 0);
            work->btimer = 3;
        } else if (work->btimer) {
            --work->btimer;
        }
        if (EitherPlayerWithinSphere(&work->pos, 300.0f) && !sa2GameState.timeStopMask) {
            // The audio system uses this callback address as an opaque owner key.
            SE_CallV2_Timer(7, (const void *)ObjectRingkazExec, 1, 80, 120, &work->pos);
            SE_UpdatePositionForPitch(7, (const void *)ObjectRingkazExec, &work->pos);
        }
    }
}

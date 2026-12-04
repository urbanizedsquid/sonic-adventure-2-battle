/** Radical Highway positional sound triggered by a placement's frame interval. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <samt/sonic/sound.h>
#include <MAIN/game_state.h>

extern s32 radical_highway_highway_stage_runtime_state_signed_words_1;

void TimedPlacementSoundDestroy(task *tp);
void TimedPlacementSoundUpdate(task *tp);
void TimedPlacementSoundDisplay(task *tp);

void ObjectSeToppu(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = TimedPlacementSoundDisplay;
        tp->exec = TimedPlacementSoundUpdate;
        tp->dest = TimedPlacementSoundDestroy;
        work->mode = 0;
    }
}



void TimedPlacementSoundDestroy(task *tp)
{
}


void TimedPlacementSoundUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp) && !sa2GameState.timeStopMask)
        SE_CallV2_Timer(8, (const void *)ObjectSeToppu, 1,
                        (s16)radical_highway_highway_stage_runtime_state_signed_words_1, 120,
                        &work->pos);
}

void TimedPlacementSoundDisplay(task *tp)
{
}

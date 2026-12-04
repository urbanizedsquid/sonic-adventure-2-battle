/** Race pitfall lanes and their trap callbacks, with the idle transition for loose race fruit. */
#include "assets/ChaoStgRace/al_race_spring.inc"
#include <chao/race/race_course_data.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_behavior.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njdraw.h>
#include <include/chao/shared/al_runtime_api.h>
#include <include/chao/shared/al_world.h>
#include <stdlib.h>
extern s8 ChaostgraceAlRaceLifecycleSignedByteStorage;
extern u8 ChaostgraceAlRaceLifecycleByteValues[8];
extern NJS_TEXLIST texlist_al_race_neut_land;
void gjDrawObject(const GJS_OBJECT *);
s32 AL_RaceReactToPitfall(task *);
s32 ALBHV_RaceRun(task *);
void ALO_RacePitfallExecutor(task *);
void AL_RaceInactivePitfallExecutor(task *);
void ALO_RacePitfallDisplay(task *);
void ALO_RacePitfallDest(task *);
const CCL_INFO ChaostgraceAlRaceSpringCollisionShapes[1] =
{
ASSET_ChaostgraceAlRaceSpringCollisionShapes
};
/** Give each racer a randomly selected lane drawn from those that are still unclaimed. */
int AL_RaceClaimRandomPitfallLane(void)
{
    int slot = 0;
    int remaining;
    remaining = ((8 - ChaostgraceAlRaceLifecycleSignedByteStorage) - 0.0001f) * (rand() * (1.0f / 32768.0f));
    for (slot = 0; slot < 8; ++slot)
    {
        if ((signed char)ChaostgraceAlRaceLifecycleByteValues[slot] == 0)
        {
            if (remaining == 0)
            {
                ChaostgraceAlRaceLifecycleByteValues[slot] = 1;
                ++ChaostgraceAlRaceLifecycleSignedByteStorage;
                return slot;
            }
            --remaining;
        }
    }
    return 0;
}

/** Roll once when a racer crosses the trap and apply a timed recovery if it falls. */
void ALO_RacePitfallExecutor(task *tp)
{
    taskwk *work = tp->twp;
    task *chao;
    switch (work->mode)
    {
    case 0:
        chao = CCL_SearchHitKindTask(tp, 0x81);
        if (chao)
        {
            if (0.75f > rand() * (1.0f / 32768.0f))
            {
                GET_CHAOWK(chao)->ChaoFlag &= ~0x40;
                GET_CHAOWK(chao)->ChaoFlag |= 0x80;
                AL_SetBehaviorWithTimer(chao, AL_RaceReactToPitfall, 180);
                AL_SetNextBehavior(chao, ALBHV_RaceRun);
                work->mode = 2;
                work->smode = 0;
            } else
            {
                work->mode = 1;
                work->smode = 0;
            }
        }
        break;
    case 1:
    case 2:
        break;
    }
    CCL_Entry(tp);
}

void AL_RaceInactivePitfallExecutor(task *tp)
{
}
/** Hide the trap after it opens and leave missed traps visible. */
void ALO_RacePitfallDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    switch (twp->mode)
    {
    case 0:
    case 1:
        njSetTexture(&texlist_al_race_neut_land);
        OnControl3D(0x2400);
        gjDrawObject(RaceSceneryNeutralLandObjects[twp->btimer]);
        OffControl3D(0x2400);
        break;
    case 2:
        break;
    }
}

void ALO_RacePitfallDest(task *tp)
{
}
/** Place the lane scenery and activate its traps only for the two courses that use them. */
void AL_RaceCreatePitfalls(void)
{
    int i;
    task *tp;
    CHAO_RACE_CHOICE_GC *settings;
    ChaostgraceAlRaceLifecycleSignedByteStorage = 0;
    for (i = 0; i < 8; ++i) ChaostgraceAlRaceLifecycleByteValues[i] = 0;
    for (i = 0; i < 8; ++i)
    {
        tp = CreateElementalTask(2, 2, ALO_RacePitfallExecutor, ALO_RacePitfallExecutorTaskName);
        tp->disp = ALO_RacePitfallDisplay;
        tp->dest = ALO_RacePitfallDest;
        tp->twp->btimer = (unsigned char)i;
        tp->twp->pos = ChaostgraceAlRaceSceneryPositions[i];
        settings = AL_GetRaceResultChoice();
        if ((s32)settings->course != 8 && (s32)settings->course != 9) tp->exec = AL_RaceInactivePitfallExecutor;
        else CCL_Init(tp, (CCL_INFO *)ChaostgraceAlRaceSpringCollisionShapes, 1, 5);
    }
}
/** Start loose fruit moving when pushed, or make it follow the holder when picked up. */
void AL_RaceFruitWait(task *tp)
{
    taskwk *twp = tp->twp;
    /* The original saves the collision-work pointer before changing modes. */
    colliwk *collision = twp->cwp;
    switch (twp->smode)
    {
    case 0:
        twp->smode++;
        break;
    }
    if (CCL_IsPushed(tp))
    {
        twp->mode = 2;
        twp->smode = 0;
    }
    if (ALW_IsHeld(tp))
    {
        twp->mode = 3;
        twp->smode = 0;
    }
}

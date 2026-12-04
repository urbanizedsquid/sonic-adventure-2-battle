#include <OBJECT/o_sample.h>
#include <MAIN/object_movable.h>

s32 CheckRangeOut(task *tp);
void SampleSExec(task *tp);
void SampleSDest(task *tp);
void SampleMExec(task *tp);
void SampleMDest(task *tp);
void SampleLExec(task *tp);
void SampleLDest(task *tp);
void SampleSWExec(task *tp);
void SampleSWDest(task *tp);

void ObjectSampleS(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;

    CCL_Init(tp, SampleCollision[SAMPLE_SMALL - SAMPLE_SMALL], 2, 4);
    ObjectMovableInitialize(work, motion, SAMPLE_SMALL);
    tp->dest = SampleSDest;
    tp->disp = ObjectKindShadowDraw;
    tp->exec = SampleSExec;
}

void SampleSExec(task *tp)
{
    if (!CheckRangeOut(tp))
        ObjectMovableUpdateSmall(tp);
}




void SampleSDest(task *tp)
{
}


void ObjectSampleM(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;

    CCL_Init(tp, SampleCollision[SAMPLE_MEDIUM - SAMPLE_SMALL], 2, 4);
    ObjectMovableInitialize(work, motion, SAMPLE_MEDIUM);
    tp->dest = SampleMDest;
    tp->exec = SampleMExec;
    tp->disp = ObjectKindShadowDraw;
}

void SampleMExec(task *tp)
{
    struct {
        task *owner;
        s32 outside;
    } range;

    range.owner = tp;
    if (!(range.outside = CheckRangeOut(range.owner)))
        ObjectMovableUpdateMedium(range.owner);
}

void SampleMDest(task *tp)
{
}


void ObjectSampleL(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;

    CCL_Init(tp, SampleCollision[SAMPLE_LARGE - SAMPLE_SMALL], 2, 4);
    ObjectMovableInitialize(work, motion, SAMPLE_LARGE);
    tp->dest = SampleLDest;
    tp->exec = SampleLExec;
    tp->disp = ObjectKindShadowDraw;
}

void SampleLExec(task *tp)
{
    struct {
        task *owner;
        s32 outside;
    } range;

    range.owner = tp;
    if (!(range.outside = CheckRangeOut(range.owner)))
        ObjectMovableUpdateLarge(range.owner);
}

void SampleLDest(task *tp)
{
}


void ObjectSampleSW(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;

    CCL_Init(tp, SampleCollision[SAMPLE_SWITCH - SAMPLE_SMALL], 2, 4);
    ObjectMovableInitialize(work, motion, SAMPLE_SWITCH);
    tp->dest = SampleSWDest;
    tp->exec = SampleSWExec;
    tp->disp = ObjectKindShadowDraw;
}

void SampleSWExec(task *tp)
{
    struct {
        task *owner;
        s32 outside;
    } range;

    range.owner = tp;
    if (!(range.outside = CheckRangeOut(range.owner)))
        ObjectMovableRegisterCollision(range.owner);
}

void SampleSWDest(task *tp)
{
}
#include "assets/boss_bigbogyD/movable_sample_collision.inc"

#include <OBJECT/o_sample.h>

CCL_INFO SampleCollision[5][2] = {
ASSET_SampleCollision
};

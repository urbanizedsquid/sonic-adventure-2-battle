/** Basic Test's movable collision sample with a shadow-drawing callback. */
#include <OBJECT/o_sample.h>
#include <MAIN/object_movable.h>

s32 CheckRangeOut(task *tp);
void SampleUExec(task *tp);
void SampleUDest(task *tp);

void ObjectSampleU(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;

    CCL_Init(tp, SampleCollision[SAMPLE_U - SAMPLE_SMALL], 2, 4);
    ObjectMovableInitialize(work, motion, SAMPLE_U);
    tp->dest = SampleUDest;
    tp->disp = ObjectKindShadowDraw;
    tp->exec = SampleUExec;
}

void SampleUExec(task *tp)
{
    if (!CheckRangeOut(tp))
        ObjectMovableUpdateSmall(tp);
}




void SampleUDest(task *tp) {}

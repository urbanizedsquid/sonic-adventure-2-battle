#include "assets/boss_last1D/path_angle_interaction.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct Work {
    unsigned char taskModeBytes[4];
    short flags;
    unsigned short timer;
    const NJS_POINT3 *first;
    const NJS_POINT3 *second;
    int lastAngle;
    NJS_POINT3 position;
} Work;
size_assert(Work, 0x20);
static_assert(offsetof(Work, first) == 0x08);
static_assert(offsetof(Work, second) == 0x0C);
static_assert(offsetof(Work, lastAngle) == 0x10);
static_assert(offsetof(Work, position) == 0x14);
extern signed char sa2GameState[];
extern int BL1GetSignedArenaAngleDifference(const NJS_POINT3 *, const NJS_POINT3 *);
extern float fabsf(float);
extern signed char SE_CallAtPoint(int, const void *, int, short, const NJS_POINT3 *);
const float BossLast1PathAngleInteractionFloatValues_01[] = {
ASSET_BossLast1PathAngleInteractionFloatValues_01
};
const float BossLast1PathAngleInteractionFloatValues_02[] = {
ASSET_BossLast1PathAngleInteractionFloatValues_02
};
const float BossLast1PathAngleInteractionFloatValues_03[] = {
ASSET_BossLast1PathAngleInteractionFloatValues_03
};
void BL1AngleSoundTriggerExec(task *object) {
    Work *work = (Work *)object->twp;
    NJS_POINT3 second;
    NJS_POINT3 first;
    int angle;
    if (!sa2GameState[0x37]) {
        first = *work->first;
        second = *work->second;
        work->position = second;
        angle = BL1GetSignedArenaAngleDifference(&first, &second);
        if (angle >= 0 && work->lastAngle < 0) work->flags |= 0x100;
        else if (angle < 0 && work->lastAngle >= 0) work->flags |= 0x100;
        if ((work->flags & 0x100) && fabsf((float)angle) > BossLast1PathAngleInteractionFloatValues_01[0]) {
            SE_CallAtPoint(6, 0, 0, 60, &work->position);
            work->flags &= ~0x100;
        }
        work->lastAngle = angle;
        if (second.y - first.y > BossLast1PathAngleInteractionFloatValues_02[0]) work->flags |= 0x200;
        if ((work->flags & 0x200) && second.y - first.y < BossLast1PathAngleInteractionFloatValues_03[0]) {
            SE_CallAtPoint(6, 0, 0, 60, &work->position);
            work->flags &= ~0x200;
        }
    }
}



void BL1PathAngleTriggerDestroy(task *tp)
{
}


task *CreateBL1AngleSoundTrigger(task *parent, const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    task *child;
    Work *work;

    if (parent == NULL)
        return NULL;

    child = CreateChildTask(IM_TWK, BL1AngleSoundTriggerExec, parent);
    if (child == NULL)
        return NULL;

    work = (Work *)child->twp;
    work->first = first;
    work->second = second;
    work->position = *second;
    work->lastAngle = BL1GetSignedArenaAngleDifference(first, second);
    child->dest = BL1PathAngleTriggerDestroy;
    return child;
}

/* Standard float absolute value; preserve the original weak helper binding. */
__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}

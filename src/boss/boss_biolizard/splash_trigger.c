#include "assets/boss_last1D/splash_trigger.inc"

#include <sa2b_types.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef NJS_POINT3 Vector;
typedef struct Work {
    unsigned char taskModeBytes[4];
    short flags;
    unsigned short timer;
    const Vector *origin;
    unsigned int originControlWord;
    unsigned int positionPrefixWord;
    Vector position;
    float height;
} Work;
size_assert(Work, 0x24);
static_assert(offsetof(Work, origin) == 0x08);
static_assert(offsetof(Work, position) == 0x14);
static_assert(offsetof(Work, height) == 0x20);
extern float biolizardSplashSize[];
extern float biolizardSplashPower[];
extern const float BossLast1SplashTriggerFloatValues_01[];
extern const float BossLast1SplashTriggerFloatValues_02[];
extern const float BossLast1SplashTriggerFloatValues_03[];
extern const float BossLast1SplashTriggerFloatValues_04[];
extern void BigSplashCreate(const Vector *, const Angle3 *, float, float);
extern signed char SE_CallAtPoint(int, const void *, int, short, const Vector *);
extern float PointDistance(const Vector *, const Vector *);
extern void SetPlayerRumble(int, int, int, int);
void BL1SplashTriggerExec(task *object) {
    Work *work = (Work *)object->twp;
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended) {
        work->position = *work->origin;
        work->position.y += work->height;
        if (!(work->flags & 1)) {
            if (work->position.y < BossLast1SplashTriggerFloatValues_01[0]) {
                BigSplashCreate(&work->position, 0, biolizardSplashSize[0], biolizardSplashPower[0]);
                SE_CallAtPoint(4, 0, 0, 25, &work->position);
                SE_CallAtPoint(5, 0, 0, 30, &work->position);
                if (PointDistance(&work->position, &playertwp[0]->pos) < BossLast1SplashTriggerFloatValues_02[0]) SetPlayerRumble(0, 3, 5, 1);
                if (PointDistance(&work->position, &playertwp[0]->pos) < BossLast1SplashTriggerFloatValues_03[0]) SetPlayerRumble(0, 1, 5, 0);
                work->flags |= 1;
            }
        } else if (work->position.y > BossLast1SplashTriggerFloatValues_04[0]) work->flags &= ~1;
    }
}



void BL1SplashTriggerDestroy(task *tp)
{
}


task *CreateBL1SplashTrigger(task *parent, const NJS_POINT3 *origin, f32 height)
{
    task *child;
    Work *work;

    if (parent == NULL)
        return NULL;

    child = CreateChildTask(IM_TWK, BL1SplashTriggerExec, parent);
    if (child == NULL)
        return NULL;

    work = (Work *)child->twp;
    work->origin = origin;
    work->height = height;
    work->flags |= 1;
    child->dest = BL1SplashTriggerDestroy;
    return child;
}

const float BossLast1SplashTriggerFloatValues_01[] = {
ASSET_BossLast1SplashTriggerFloatValues_01
};
const float BossLast1SplashTriggerFloatValues_02[] = {
ASSET_BossLast1SplashTriggerFloatValues_02
};
const float BossLast1SplashTriggerFloatValues_03[] = {
ASSET_BossLast1SplashTriggerFloatValues_03
};
const float BossLast1SplashTriggerFloatValues_04[] = {
ASSET_BossLast1SplashTriggerFloatValues_04
};

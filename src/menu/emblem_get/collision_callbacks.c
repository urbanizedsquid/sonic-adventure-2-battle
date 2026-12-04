#include "assets/EmblemGetD/collision_callbacks.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <stddef.h>

typedef char CollisionExtentsOffset14[(offsetof(CCL_INFO, a) == 0x14) ? 1 : -1];

typedef char TaskScaleOffset20[(offsetof(taskwk, scl) == 0x20) ? 1 : -1];

extern void CCL_CalcRangeFromWork(colliwk *);

/* These unreferenced callbacks are retained in the original module. */




extern s32 CheckRangeOut(task *);

extern void UpdateEmblemCollisionBounds(taskwk *);

extern CCL_INFO emblemCollisionForm0;

extern CCL_INFO emblemCollisionForm1;

extern CCL_INFO emblemCollisionForm3;

extern CCL_INFO emblemCollisionForm9;

void UpdateEmblemCollisionBounds(taskwk *twp)
{
    CCL_INFO *info = twp->cwp->info;
    info->a = 10.0f + twp->scl.x;
    info->b = 10.0f + twp->scl.y;
    info->c = 10.0f + twp->scl.z;
    CCL_CalcRangeFromWork(twp->cwp);
}

CCL_INFO emblemCollisionForm0 __attribute__((aligned(8))) = {
ASSET_emblemCollisionForm0
};
CCL_INFO emblemCollisionForm1 __attribute__((aligned(4))) = {
ASSET_emblemCollisionForm1
};
CCL_INFO emblemCollisionForm3 __attribute__((aligned(4))) = {
ASSET_emblemCollisionForm3
};
CCL_INFO emblemCollisionForm9 __attribute__((aligned(4))) = {
ASSET_emblemCollisionForm9
};

/* Preserve the existing retention scope of these four callbacks. */
#pragma force_active on
void UpdateEmblemCollisionForm0(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, &emblemCollisionForm0, 1, 4);
            UpdateEmblemCollisionBounds(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void UpdateEmblemCollisionForm1(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, &emblemCollisionForm1, 1, 4);
            UpdateEmblemCollisionBounds(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void UpdateEmblemCollisionForm3(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, &emblemCollisionForm3, 1, 4);
            UpdateEmblemCollisionBounds(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void UpdateEmblemCollisionForm9(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, &emblemCollisionForm9, 1, 8);
            UpdateEmblemCollisionBounds(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

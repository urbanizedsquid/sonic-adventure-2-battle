#include "common/boss_collision_child.h"

const CCL_INFO BossCollisionShape0 __attribute__((aligned(8))) = {
    0, 6, 1, (s8)0xA1, 0x600, {0.0f, 0.0f, 7.0f}, 6.5f, 2.5f, 0.0f, 0.0f, 0x5800, 0, 0};
const CCL_INFO BossCollisionShape1 = {
    0, 6, 1, (s8)0xA1, 0x600, {0.0f, 0.0f, 8.0f}, 5.5f, 2.0f, 0.0f, 0.0f, 0x6000, 0, 0x6000};
const CCL_INFO BossCollisionShape2 = {
    0, 6, 1, (s8)0xA1, 0x600, {0.0f, 3.0f, 10.0f}, 5.5f, 3.6f, 0.0f, 0.0f, 0x6000, 0, 0};
/* The original split includes four trailing alignment bytes after the range. */
const BossCollisionRangeSetting BossCollisionRange __attribute__((aligned(8))) = {80.0f};

task *BossCollisionChildCreate(task *parent, const BossCollisionChildConfig *config)
{
    task *child;
    taskwk *twp;
    BossCollisionAttachment *attachment;

    if (parent == NULL) {
        // DEV: original-bug: The collision child exits on a null parent before assigning its task result.
        return;
    }
    child = CreateChildTask(IM_TWK, BossCollisionChildUpdate, parent);
    if (child == NULL)
        return NULL;
    twp = child->twp;
    child->dest = BossCollisionChildDestroy;
    attachment = syCalloc(1, sizeof(BossCollisionAttachment));
    if (attachment == NULL) {
        FreeTask(child);
        return NULL;
    }
    child->awp = (anywk *)attachment;
    attachment->position = config->position;
    attachment->angles = config->angles;
    switch (config->kind) {
    case 0:
        CCL_Init(child, (CCL_INFO *)&BossCollisionShape0, 1, CID_ENEMY);
        break;
    case 1:
        CCL_Init(child, (CCL_INFO *)&BossCollisionShape1, 1, CID_ENEMY);
        break;
    case 2:
        CCL_Init(child, (CCL_INFO *)&BossCollisionShape2, 1, CID_ENEMY);
        break;
    }
    twp->btimer = config->kind;
    twp->scl.x = config->radius;
    twp->flag |= 0x100;
    child->twp->cwp->flag |= 0x40;
    CCL_SetRange(child, BossCollisionRange.distance);
    return child;
}



void BossCollisionChildDestroy(task *tp)
{
}


void BossCollisionChildReset(task *tp)
{
    BossCollisionDamage damage;
    // DEV: original-bug: A collision kind outside 0 through 2 leaves the damage-template pointer unassigned.
    const CCL_INFO *shape;
    taskwk *twp = tp->twp;

    switch (twp->btimer) {
    case 0:
        shape = &BossCollisionShape0;
        break;
    case 1:
        shape = &BossCollisionShape1;
        break;
    case 2:
        shape = &BossCollisionShape2;
        break;
    }
    damage.level = (u8)shape->damage & 3;
    damage.type = ((u8)shape->damage & 0xC) >> 2;
    BossCollisionSetDamage(tp, &damage);
    twp->flag |= 0x100;
    tp->twp->cwp->flag |= 0x40;
    CCL_SetRange(tp, BossCollisionRange.distance);
    twp->flag &= ~4;
}

#include <common/boss_collision_child.h>

void ResetChildEffect(task *tp);
f32 sqrtf(f32 value);

void DisableChildCollision(task *tp)
{
    taskwk *work = tp->twp;

    ResetChildEffect(tp);
    work->flag &= ~0x100;
    tp->twp->cwp->flag &= ~0x40;
    work->flag |= 4;
}

void BossCollisionChildUpdate(task *tp)
{
    taskwk *work = tp->twp;
    BossCollisionAttachment *attached = (BossCollisionAttachment *)tp->awp;
    f32 distance;
    NJS_POINT3 position = *attached->position;

    work->pos = position;
    work->ang = *attached->angles;
    if (!(work->flag & 4)) {
        distance = sqrtf(work->pos.x * work->pos.x + work->pos.z * work->pos.z);
        if ((work->flag & 0x100) && distance > work->scl.x) {
            work->flag &= ~0x100;
            tp->twp->cwp->flag &= ~0x40;
        } else if (!(work->flag & 0x100) && distance < work->scl.x) {
            work->flag |= 0x100;
            tp->twp->cwp->flag |= 0x40;
        }
    }
    CCL_Entry(tp);
}

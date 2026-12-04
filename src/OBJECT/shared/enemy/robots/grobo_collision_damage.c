#include <common/boss_collision_child.h>

void BossCollisionSetDamage(task *tp, const BossCollisionDamage *damage)
{
    taskwk *work = tp->twp;
    CCL_INFO *info = work->cwp->info;
    s8 index;

    for (index = 0; index < work->cwp->nbInfo; ++index) {
        info->damage = (info->damage & ~3) | ((u8)damage->level & 3);
        info->damage = (info->damage & ~12) | ((damage->type * 4) & 12);
        ++damage;
        ++info;
    }
}

void GroboAdvanceTimer(u8 *timer, u8 limit)
{
    ++*timer;
    if (*timer == limit) {
        *timer = 0;
    }
}

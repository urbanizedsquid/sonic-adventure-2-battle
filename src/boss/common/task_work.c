#include <include/boss/boss_golem/task_work.h>


#include <samt/shinobi/sg_maloc.h>

size_assert(GolemTaskWork, 0x2C);
size_assert(MOTION_CTRL, 0x4C);

GolemTaskWork *AllocateBossTaskWork(task *owner, int withMovement, int withMotion)
{
    GolemTaskWork *work = syCalloc(1, sizeof(GolemTaskWork));
    MOVE_WORK *movement;
    MOTION_CTRL *motion;

    if (work == NULL)
        return NULL;
    owner->awp = (anywk *)work;
    if (withMovement) {
        movement = MOV_Init(owner);
        if (movement == NULL) {
            syFree(work);
            return NULL;
        }
        work->movement = movement;
    } else {
        work->movement = NULL;
    }
    if (withMotion) {
        motion = syCalloc(sizeof(MOTION_CTRL), 1);
        if (motion == NULL) {
            /* Every retail caller requesting motion also requests movement. */
            syFree(movement);
            syFree(work);
            return NULL;
        }
        work->motion = motion;
    } else {
        work->motion = NULL;
    }
    return work;
}

GolemTaskWork *CreateBossTaskWork(task *owner)
{
    GolemTaskWork *work = AllocateBossTaskWork(owner, 1, 1);
    if (work == NULL)
        return NULL;
    return work;
}

void DestroyBossTaskWork(task *owner)
{
    GolemTaskWork *work = (GolemTaskWork *)owner->awp;

    if (work->boss) {
        syFree(work->boss);
        work->boss = NULL;
    }
    if (work->motion) {
        syFree(work->motion);
        work->motion = NULL;
    }
    if (work->movement) {
        syFree(owner->mwp);
        work->movement = NULL;
        owner->mwp = NULL;
    }
}

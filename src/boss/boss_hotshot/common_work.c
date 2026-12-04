#include <include/boss/boss_hotshot/runtime_private.h>

#include <samt/shinobi/sg_maloc.h>

size_assert(HotshotCommon, 0x2C);
size_assert(MOTION_CTRL, 0x4C);

HotshotCommon *AllocateBossTaskWork(task *owner, int withMovement, int withMotion)
{
    HotshotCommon *work = syCalloc(1, sizeof(HotshotCommon));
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
        work->move = movement;
    } else {
        work->move = NULL;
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

HotshotCommon *CreateGroboCommonWork(task *owner)
{
    HotshotCommon *work = AllocateBossTaskWork(owner, 1, 1);
    if (work == NULL)
        return NULL;
    return work;
}


void ReleaseGroboCommonWork(task *owner)
{
    HotshotCommon *work = (HotshotCommon *)owner->awp;

    if (work->work) {
        syFree(work->work);
        work->work = NULL;
    }
    if (work->motion) {
        syFree(work->motion);
        work->motion = NULL;
    }
    if (work->move) {
        syFree(owner->mwp);
        work->move = NULL;
        owner->mwp = NULL;
    }
}

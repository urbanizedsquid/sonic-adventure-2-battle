#include <include/boss/boss_finalhazard/controller.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/move.h>
#include <samt/sonic/task/anywk.h>

size_assert(anywk, 0x10);
size_assert(MOTION_CTRL, 0x4C);
static_assert(offsetof(anywk, work.ptr[2]) == 8);
static_assert(offsetof(anywk, work.ptr[3]) == 0xC);

Last2BossOuter *AllocateBossTaskWork(task *tp, int withMovement, int withMotion)
    /* The common boss allocation is 0x2C bytes and begins with engine work. */
{
    Last2BossOuter *aux = syCalloc(1, 0x2C);
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    anywk *work = (anywk *)aux;

    if (!aux)
        return NULL;

    // original bug. Allocation cleanup keeps references to freed work in the task.
    tp->awp = work;
    if (withMovement) {
        move = MOV_Init(tp);
        if (!move) {
            syFree(aux);
            return NULL;
        }
        work->work.ptr[2] = move;
    } else {
        work->work.ptr[2] = NULL;
    }

    if (withMotion) {
        motion = syCalloc(sizeof(*motion), 1);
        if (!motion) {
            // original bug. Motion allocation failure frees an uninitialized movement pointer if movement creation was skipped.
            syFree(move);
            syFree(aux);
            return NULL;
        }
        work->work.ptr[3] = motion;
    } else {
        work->work.ptr[3] = NULL;
    }
    return aux;
}

#include <samt/core.h>
#include <include/boss/boss_finalhazard/controller.h>

#include <samt/sonic/task/anywk.h>

/* The boss task stores movement and motion in the engine work slots.
 * Its control pointer follows the 16-byte engine work. */
typedef struct {
    anywk engine;
    Last2BossControl *control;
} BossAuxiliaryPrefix;
size_assert(BossAuxiliaryPrefix, 0x14);
static_assert(offsetof(BossAuxiliaryPrefix, engine.work.ptr[2]) == 8);
static_assert(offsetof(BossAuxiliaryPrefix, engine.work.ptr[3]) == 0xC);
static_assert(offsetof(BossAuxiliaryPrefix, control) == 0x10);

#include <samt/core.h>
#include <samt/shinobi/sg_maloc.h>

Last2BossOuter *AllocateBossTaskWork(task *tp, int withMovement, int withMotion);

Last2BossOuter *CreateBossAuxiliaryWork(task *tp, int withMovement, int withMotion)
{
    Last2BossOuter *aux = AllocateBossTaskWork(tp, withMovement, withMotion);

    if (!aux)
        return NULL;
    return aux;
}

void *AllocateBossState(Last2BossOuter *aux, unsigned int size)
{
    Last2BossControl *state;

    if (!aux)
        return NULL;
    state = syCalloc(1, size);
    if (!state)
        return NULL;
    /* Motion is the first member of the existing typed link record. */
    ((Last2BossLinks *)(void *)&LAST2_LINK_MOTION(aux))->control = state;
    return LAST2_LINK_CONTROL(aux);
}

void DestroyBossTaskWork(task *tp)
{
    BossAuxiliaryPrefix *work = (BossAuxiliaryPrefix *)tp->awp;
    if (work->control != NULL) {
        syFree(work->control);
        work->control = NULL;
    }
    if (work->engine.work.ptr[3] != NULL) {
        syFree(work->engine.work.ptr[3]);
        work->engine.work.ptr[3] = NULL;
    }
    if (work->engine.work.ptr[2] != NULL) {
        syFree(tp->mwp);
        work->engine.work.ptr[2] = NULL;
        tp->mwp = NULL;
    }
}

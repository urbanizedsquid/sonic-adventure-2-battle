#include <include/boss/boss_biolizard/control.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/move.h>
#include <samt/sonic/task/anywk.h>

size_assert(MOTION_CTRL, 0x4C);
static_assert(offsetof(anywk, work.ptr[2]) == 0x8);
static_assert(offsetof(anywk, work.ptr[3]) == 0xC);
// Allocate the auxiliary work and attach the requested movement and motion data.
Last1BossAux44 *AllocateBossTaskWork(task *tp, int withMovement, int withMotion)
{
    Last1BossAux44 *aux = syCalloc(1, sizeof(Last1BossAux44));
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
#include <include/boss/boss_biolizard/control.h>

#include <samt/sonic/task/anywk.h>

/* The engine work slots precede the Biolizard control pointer. */
typedef struct {
    anywk engine;
    Last1BossState56 *control;
} BossAuxiliaryPrefix;

size_assert(BossAuxiliaryPrefix, 0x14);
static_assert(offsetof(BossAuxiliaryPrefix, engine.work.ptr[2]) == 0x8);
static_assert(offsetof(BossAuxiliaryPrefix, engine.work.ptr[3]) == 0xC);
static_assert(offsetof(BossAuxiliaryPrefix, control) == 0x10);


#include <samt/core.h>
#include <samt/shinobi/sg_maloc.h>

Last1BossAux44 *AllocateBossTaskWork(task *tp, int withMovement, int withMotion);

Last1BossAux44 *CreateBossAuxiliaryWork(task *tp, int withMovement, int withMotion)
{
    Last1BossAux44 *aux = AllocateBossTaskWork(tp, withMovement, withMotion);

    if (!aux)
        return NULL;
    return aux;
}

void *AllocateBossState(Last1BossAux44 *aux, unsigned int size)
{
    Last1BossState56 *state;

    if (!aux)
        return NULL;
    state = syCalloc(1, size);
    if (!state)
        return NULL;
    LAST1_AUX_STATE(aux) = state;
    return LAST1_AUX_STATE(aux);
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

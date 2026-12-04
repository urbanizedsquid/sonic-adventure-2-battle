#include <sa2b_types.h>
#include <samt/sonic/move.h>
#include <include/chao/shared/al_nest_flower.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/shadow.h>
#include <samt/ninja/njdraw.h>
#include <stdlib.h>
#include <stddef.h>
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST texlist_al_object;
extern NJS_CNK_OBJECT al_nest_flower_primary_root;
extern NJS_CNK_OBJECT al_nest_flower_alternate_root;
void ApplyIndexedLight(s32);
void njCnkDrawDirectObject(NJS_CNK_OBJECT *);
size_assert(taskwk, 0x30);
static_assert(offsetof(chaowk, NestFlag) == 0x3C);
static_assert(offsetof(CHAO_GLOBAL, NestFlowerInterval) == 0x108);
static_assert(offsetof(CHAO_GLOBAL, nbNestFlower) == 0x10A);
static_assert(offsetof(CHAO_GLOBAL, NestRange) == 0x10C);

void ALO_NestFlowerExec(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ptp->twp->ang.x) {
        work->scl.x += 0.1f;
        if (work->scl.x > 1.0f)
            work->scl.x = 1.0f;
    } else {
        work->scl.x -= 0.03f;
        if (work->scl.x < 0.0f) {
            work->scl.x = 0.0f;
            FreeTask(tp);
        }
    }
}

void ALO_NestFlowerDisp(task *tp)
{
    taskwk *work = tp->twp;
    float scale = 0.5f * work->scl.x;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_object);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njScale(0, scale, scale, scale);
    switch (work->smode) {
    case 0:
        njCnkDrawDirectObject(&al_nest_flower_primary_root);
        break;
    default:
        njCnkDrawDirectObject(&al_nest_flower_alternate_root);
        break;
    }
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_NestFlowerDest(task *tp)
{
}

task *ALO_CreateNestFlower(task *parent, NJS_POINT3 *position)
{
    task *tp = CreateChildTask(2, ALO_NestFlowerExec, parent);
    taskwk *work;
    tp->disp = ALO_NestFlowerDisp;
    tp->dest = ALO_NestFlowerDest;
    work = tp->twp;
    work->pos = *position;
    work->ang.y = (int)(182.04445f * (360.0f * (0.000030517578125f * rand())));
    if (0.000030517578125f * rand() < 0.5f)
        work->smode = 0;
    else
        work->smode = 1;
    return tp;
}

void ALO_NestFlowerEmitterExec(task *tp)
{
    taskwk *work = tp->twp;
    work->ang.x = 0;
    switch (work->mode) {
    case 0:
        if (work->wtimer++ > ChaoGlobal.NestFlowerInterval) {
            NJS_POINT3 position;
            NJS_ANGLE3 angles;
            NJS_POINT3 *origin = &work->pos;
            int angle = work->ang.y;
            float radius = ChaoGlobal.NestRange * (0.9f + 0.1f * (0.000030517578125f * rand()));
            work->ang.y -= (int)(182.04445f * (360.0f / ChaoGlobal.nbNestFlower));
            position.x = origin->x + radius * njSin(angle);
            position.y = 2.0f + origin->y;
            position.z = origin->z + radius * njCos(angle);
            position.y = GetShadowPos(position.x, position.y, position.z, &angles);
            ALO_CreateNestFlower(tp, &position);
            work->btimer++;
            if (work->btimer >= ChaoGlobal.nbNestFlower) {
                work->mode = 1;
                work->smode = 0;
            }
            work->wtimer = 0;
        }
        break;
    case 1:
        break;
    }
    if (GET_CHAOWK(tp->ptp)->NestFlag) {
        GET_CHAOWK(tp->ptp)->NestFlag = 0;
        work->ang.x = 1;
    } else
        tp->exec = FreeTaskC;
}

void ALO_NestFlowerEmitterDest(task *tp)
{
}

task *ALO_CreateNestFlowerEmitter(task *parent)
{
    task *child = CreateChildTask(2, ALO_NestFlowerEmitterExec, parent);
    if (child) {
        child->dest = ALO_NestFlowerEmitterDest;
        child->twp->pos = parent->twp->pos;
        GET_CHAOWK(parent)->NestFlag = 1;
    }
    return child;
}

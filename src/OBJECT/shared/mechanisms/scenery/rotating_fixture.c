#include <stdlib.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/forcewk.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <stddef.h>
typedef struct FixtureWork {
    NJS_OBJECT object;
    NJS_POINT3 modelCenter;
    f32 phaseStep;
} FixtureWork;
size_assert(FixtureWork, 72);
static_assert(offsetof(NJS_MODEL, center) == 0x18);
typedef struct FixtureRegistrationClass {
    u32 flags;
    f32 radius;
} FixtureRegistrationClass;
#define FIXTURE_AUX(tp) ((FixtureWork *)(tp)->mwp)
extern NJS_OBJECT FixtureCollision;
extern NJS_OBJECT FixtureChildCollision;
extern GJS_OBJECT FixtureDisplayObject;
extern NJS_TEXLIST FixtureTextures;
extern f32 FixtureDamping;
extern f32 FixtureSpinChance;
extern f32 FixtureSpinScale;
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void late_DrawModel(GJS_MODEL *);
void DestroyRotatingFixture(task *);
void UpdateRotatingFixture(task *);
void DisplayRotatingFixture(task *);
void CreateFixtureChild(task *);
void DestroyFixtureChild(task *);
void UpdateFixtureChild(task *);

void CreateRotatingFixture(task *tp) {
    taskwk *work = tp->twp;
    FixtureWork *aux;
    NJS_POINT3 position;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = (motionwk *)syCalloc(1, sizeof(FixtureWork));
    if (!tp->mwp)
        return;
    tp->disp = DisplayRotatingFixture;
    tp->exec = UpdateRotatingFixture;
    tp->dest = DestroyRotatingFixture;
    work->smode = 0;
    work->wtimer = (u16)(s32)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand())));
    aux = FIXTURE_AUX(tp);
    aux->object = FixtureCollision;
    aux->object.evalflags &= ~3u;
    aux->object.ang.y = work->ang.y;
    aux->object.ang.z = work->ang.z;
    aux->object.ang.x = work->ang.x;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njCalcPoint(NULL, &FixtureCollision.pos, &position);
    njPopMatrix(1);
    aux->object.pos.x = position.x;
    aux->object.pos.y = position.y;
    aux->object.pos.z = position.z;
    {
        u32 flags = 0x81;
        f32 radius = 15.0f + aux->object.model->r;
        if (radius > 20.0f) {
            /* The default flags cover the largest radius. */
        }
        else if (radius > 10.0f)
            flags |= 0x20000000u;
        else if (radius > 3.0f)
            flags |= 0x40000000u;
        else
            flags |= 0x60000000u;
        LandAddMobileEntry(flags, tp, &aux->object);
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njTranslateV(NULL, &FixtureCollision.pos);
    njCalcPoint(NULL, &FixtureCollision.model->center, &FIXTURE_AUX(tp)->modelCenter);
    njPopMatrix(1);
    {
        task *child = CreateChildTask(6, CreateFixtureChild, tp);
        if (child) {
            child->awp = (anywk *)&FixtureChildCollision;
            child->twp->pos = work->pos;
            child->twp->ang = work->ang;
        }
    }
    FIXTURE_AUX(tp)->phaseStep = 0.0f;
}

void DestroyRotatingFixture(task *tp) {
    if (FIXTURE_AUX(tp)->object.model)
        LandRemoveMobileEntry(tp, &FIXTURE_AUX(tp)->object);
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void UpdateRotatingFixture(task *tp) {
    taskwk *work = tp->twp;
    f32 step;
    if (CheckRangeOut(tp))
        return;
    work->wtimer += (s32)(182.04445f * tp->awp_value);
    if (FIXTURE_AUX(tp)->object.model) {
        if (EitherPlayerWithinSphere(&FIXTURE_AUX(tp)->modelCenter, 15.0f + FIXTURE_AUX(tp)->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
    if (0.0f == FIXTURE_AUX(tp)->phaseStep) {
        if (0.000030517578125f * (f32)rand() < FixtureSpinChance)
            FIXTURE_AUX(tp)->phaseStep += FixtureSpinScale * (0.000030517578125f * (f32)rand());
    }
    if ((step = FIXTURE_AUX(tp)->phaseStep) > 0.008f)
        step = 0.008f;
    FIXTURE_AUX(tp)->phaseStep -= step;
    tp->awp_value += step;
    tp->awp_value *= FixtureDamping;
    if (tp->ctp)
        tp->ctp->twp->ang.x = work->wtimer + work->ang.x;
}

void DisplayRotatingFixture(task *tp) {
    taskwk *twp = tp->twp;
    GJS_OBJECT *obj;
    njSetTexture(&FixtureTextures);
    obj = &FixtureDisplayObject;
    njPushMatrix(0);
    njTranslateV(0, &twp->pos);
    njRotateZ(0, twp->ang.z);
    njRotateY(0, twp->ang.y);
    njRotateX(0, twp->ang.x);
    late_DrawModel(obj->model);
    obj = obj->child;
    njTranslateV(0, &obj->pos);
    njRotateX(0, twp->wtimer);
    late_DrawModel(obj->model);
    njPopMatrix(1);
}

void CreateFixtureChild(task *tp) {
    taskwk *work = tp->twp;
    FixtureWork *aux;
    NJS_OBJECT *object;
    FixtureRegistrationClass registration;
    NJS_POINT3 position;
    tp->mwp = (motionwk *)syCalloc(1, sizeof(FixtureWork));
    if (!tp->mwp)
        return;
    tp->exec = UpdateFixtureChild;
    tp->dest = DestroyFixtureChild;
    work->smode = 0;
    object = (NJS_OBJECT *)tp->awp;
    aux = FIXTURE_AUX(tp);
    aux->object = *object;
    aux->object.evalflags &= ~3u;
    aux->object.ang.y = work->ang.y;
    aux->object.ang.z = work->ang.z;
    aux->object.ang.x = work->ang.x;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njCalcPoint(NULL, &object->pos, &position);
    njPopMatrix(1);
    aux->object.pos.x = position.x;
    aux->object.pos.y = position.y;
    aux->object.pos.z = position.z;
    {
        registration.flags = 0x08400001;
        registration.radius = 15.0f + aux->object.model->r;
        if (registration.radius > 20.0f) {
            /* Retain the default class. */
        }
        else if (registration.radius > 10.0f)
            registration.flags |= 0x20000000u;
        else if (registration.radius > 3.0f)
            registration.flags |= 0x40000000u;
        else
            registration.flags |= 0x60000000u;
        LandAddMobileEntry(registration.flags, tp, &aux->object);
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njTranslateV(NULL, &object->pos);
    njCalcPoint(NULL, &object->model->center, &FIXTURE_AUX(tp)->modelCenter);
    njPopMatrix(1);
}

void DestroyFixtureChild(task *tp) {
    struct {
        task *owner;
        NJS_OBJECT *object;
    } entry;
    entry.owner = tp;
    entry.object = &FIXTURE_AUX(tp)->object;
    if (entry.object->model)
        LandRemoveMobileEntry(entry.owner, entry.object);
    entry.owner->awp = NULL;
    syFree(entry.owner->mwp);
    entry.owner->mwp = NULL;
}

void UpdateFixtureChild(task *tp) {
    NJS_VECTOR movement;
    NJS_POINT3 point;
    taskwk *work = tp->twp;
    FixtureWork *aux = FIXTURE_AUX(tp);
    s32 i;
    if (aux->object.model) {
        njPushMatrixEx();
        for (i = 0; i < 2 && playertwp[i]; ++i) {
            njUnitMatrix(NULL);
            njTranslateV(NULL, &FIXTURE_AUX(tp)->object.pos);
            njRotateZ(NULL, FIXTURE_AUX(tp)->object.ang.z);
            njRotateY(NULL, FIXTURE_AUX(tp)->object.ang.y);
            njRotateX(NULL, FIXTURE_AUX(tp)->object.ang.x);
            njRotateX(NULL, work->ang.x - FIXTURE_AUX(tp)->object.ang.x);
            njRotateX(NULL, -FIXTURE_AUX(tp)->object.ang.x);
            njRotateY(NULL, -FIXTURE_AUX(tp)->object.ang.y);
            njRotateZ(NULL, -FIXTURE_AUX(tp)->object.ang.z);
            aux = FIXTURE_AUX(tp);
            njTranslate(NULL, -aux->object.pos.x, -aux->object.pos.y, -aux->object.pos.z);
            njCalcPoint(NULL, &playertwp[i]->pos, &point);
            movement.x = point.x - playertwp[i]->pos.x;
            tp->fwp[i].pos_spd.x = movement.x;
            movement.y = point.y - playertwp[i]->pos.y;
            tp->fwp[i].pos_spd.y = movement.y;
            movement.z = point.z - playertwp[i]->pos.z;
            tp->fwp[i].pos_spd.z = movement.z;
        }
        njPopMatrix(1);
        FIXTURE_AUX(tp)->object.ang.y = work->ang.y;
        FIXTURE_AUX(tp)->object.ang.z = work->ang.z;
        FIXTURE_AUX(tp)->object.ang.x = work->ang.x;
        aux = FIXTURE_AUX(tp);
        if (EitherPlayerWithinSphere(&aux->modelCenter, 15.0f + aux->object.model->r)) {
            work->flag |= 0x100;
            return;
        }
        work->flag &= ~0x100;
    }
}

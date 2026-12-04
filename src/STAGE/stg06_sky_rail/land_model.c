/** Solid Sky Rail scenery with separate collision and display models. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/land_model_work.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njtexture.h>
#include <set.h>

void late_DrawModel(GJS_MODEL *model);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void SkyRailLandModelDestructor(task *);
void SkyRailLandModelExec(task *);
void SkyRailLandModelDisp(task *);
void SkyRailLandModelDispSpecial(task *);
void OnControl3D(u32);
void OffControl3D(u32);

void SkyRailLandModelInit(task *tp, NJS_TEXLIST *texture, GJS_MODEL *display, NJS_OBJECT *model,
                          s32 late, u32 attributes, CCL_INFO *collision, s32 count)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;

    if (work->smode != 0 || !CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(LandModelWork));
        if (tp->mwp) {
            ((LandModelWork *)tp->mwp)->display = display;
            ((LandModelWork *)tp->mwp)->texture = texture;
            if (((LandModelWork *)tp->mwp)->display) {
                if (late)
                    tp->disp = SkyRailLandModelDispSpecial;
                else
                    tp->disp = SkyRailLandModelDisp;
            }
            tp->exec = SkyRailLandModelExec;
            tp->dest = SkyRailLandModelDestructor;
            object = (NJS_OBJECT *)tp->mwp;
            *object = *model;
            object->evalflags &= ~3;
            object->ang.y = work->ang.y;
            object->ang.z = work->ang.z;
            object->ang.x = work->ang.x;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateZ(NULL, work->ang.z);
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, work->ang.x);
            njCalcPoint(NULL, &object->pos, &object->pos);
            njPopMatrix(1);

            flags = attributes | 1;
            radius = 15.0f + object->model->r;
            if (radius > 20.0f) {
                flags |= LAND_LARGE_RADIUS_CLASS;
            } else if (radius > 10.0f) {
                flags |= LAND_MEDIUM_RADIUS_CLASS;
            } else if (radius > 3.0f) {
                flags |= LAND_SMALL_RADIUS_CLASS;
            } else {
                flags |= LAND_MINIMUM_RADIUS_CLASS;
            }
            LandAddMobileEntry(flags, tp, object);
            if (collision)
                CCL_Init(tp, collision, count, 4);

            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &object->pos);
            njRotateZ(NULL, work->ang.z);
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, work->ang.x);
            njCalcPoint(NULL, &object->model->center, &((LandModelWork *)tp->mwp)->center);
            njPopMatrix(1);
        }
    }
}

void SkyRailLandModelDestructor(task *tp)
{
    taskwk *work = tp->twp;
    if (((LandModelWork *)tp->mwp)->object.model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void SkyRailLandModelExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    if (work->smode != 0 || !CheckRangeOut(tp)) {
        if (((LandModelWork *)tp->mwp)->object.model) {
            object = (NJS_OBJECT *)tp->mwp;
            if (EitherPlayerWithinSphere(&((LandModelWork *)tp->mwp)->center,
                                                 15.0f + object->model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
        }
        if (work->cwp)
            CCL_Entry(tp);
    }
}

void SkyRailLandModelDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(((LandModelWork *)tp->mwp)->texture);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(((LandModelWork *)tp->mwp)->display);
    njPopMatrix(1);
}

void SkyRailLandModelDispSpecial(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(((LandModelWork *)tp->mwp)->texture);
    OnControl3D(0x2400);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(((LandModelWork *)tp->mwp)->display);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

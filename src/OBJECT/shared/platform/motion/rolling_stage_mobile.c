/* stg10D and stg57D compile this file with -O0. */

#include <sa2b_types.h>
#include <stddef.h>
#include <common/stage15_vector.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>

typedef struct RollingMobileWork {
    NJS_OBJECT object;
    Stage15Vector offset;
    Angle rolling_angle;
} RollingMobileWork;

size_assert(RollingMobileWork, 0x48);
static_assert(offsetof(RollingMobileWork, offset) == 0x38);
static_assert(offsetof(RollingMobileWork, rolling_angle) == 0x44);

#define MOBILE(tp) ((RollingMobileWork *)(tp)->mwp)

extern NJS_OBJECT RollingMobileTemplate;
extern CCL_INFO RollingMobileCollision[1];
extern f32 RollingMobileAngularScale;

s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *point, f32 radius);
task *CreateObjectCollisionChildTask(task *parent, NJS_TEXLIST *textures, void *model,
                                     CCL_INFO *info, s32 count, s32 flags);
void RollingMobileDestroy(task *tp);
void RollingMobileExecute(task *tp);
void RollingMobileDisplay(task *tp);

enum {
    LAND_LARGE_RADIUS_CLASS = 0,
    LAND_MEDIUM_RADIUS_CLASS = 0x20000000,
    LAND_SMALL_RADIUS_CLASS = 0x40000000,
    LAND_MINIMUM_RADIUS_CLASS = 0x60000000
};

void RollingMobileInitialize(task *tp)
{
    taskwk *work = tp->twp;
    RollingMobileWork *mobile;
    f32 radius;
    u32 flags;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(RollingMobileWork));
        if (tp->mwp) {
            tp->disp = RollingMobileDisplay;
            tp->exec = RollingMobileExecute;
            tp->dest = RollingMobileDestroy;
            work->mode = 0;

            mobile = MOBILE(tp);
            mobile->object = RollingMobileTemplate;
            mobile->object.evalflags &= ~3U;
            mobile->object.ang.y = work->ang.y;
            mobile->object.ang.z = 0;
            mobile->object.ang.x = 0;
            mobile->object.pos.x = work->pos.x;
            mobile->object.pos.y = work->pos.y;
            mobile->object.pos.z = work->pos.z;

            flags = 0x08000001;
            radius = 5.0f + mobile->object.model->r;
            if (radius > 200.0f)
                flags |= LAND_LARGE_RADIUS_CLASS;
            else if (radius > 100.0f)
                flags |= LAND_MEDIUM_RADIUS_CLASS;
            else if (radius > 30.0f)
                flags |= LAND_SMALL_RADIUS_CLASS;
            else
                flags |= LAND_MINIMUM_RADIUS_CLASS;
            LandAddMobileEntry(flags, tp, mobile);
            CreateObjectCollisionChildTask(tp, NULL, NULL, RollingMobileCollision, 1, 0);
            if (tp->ctp) {
                tp->ctp->twp->pos = work->pos;
                tp->ctp->twp->ang = work->ang;
            }
            tp->awp_value = 0.0f;
        }
    }
}

void RollingMobileDestroy(task *tp)
{

    taskwk *work = tp->twp;

    if (MOBILE(tp)->object.model)
        LandRemoveMobileEntry(tp, MOBILE(tp));
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void RollingMobileExecute(task *tp)
{
    taskwk *work = tp->twp;
    RollingMobileWork *mobile;
    Stage15Vector previous;
    NJS_POINT3 center;
    Stage15Vector delta;

    if (!CheckRangeOut(tp)) {
        previous = MOBILE(tp)->offset;
        switch (work->mode) {
        default:
            if (work->wtimer) {
                MOBILE(tp)->offset.vector.z += tp->awp_value;
                if (MOBILE(tp)->offset.vector.z > work->scl.x) {
                    MOBILE(tp)->offset.vector.z = work->scl.x;
                    tp->awp_value = 0.6f * -tp->awp_value;
                } else {
                    tp->awp_value = 0.92f * tp->awp_value
                        + 0.6f * (work->scl.x - MOBILE(tp)->offset.vector.z);
                }
                if (work->wtimer++ > 30) {
                    work->mode = 2;
                    work->wtimer = 0;
                    tp->awp_value = 0.0f;
                }
            } else {
                tp->awp_value += 0.1f * (0.1f + work->scl.y);
                if (tp->awp_value > 0.1f + work->scl.y)
                    tp->awp_value = 0.1f + work->scl.y;
                MOBILE(tp)->offset.vector.z += tp->awp_value;
                if (MOBILE(tp)->offset.vector.z > work->scl.x) {
                    MOBILE(tp)->offset.vector.z = work->scl.x;
                    ++work->wtimer;
                }
                MOBILE(tp)->rolling_angle += (Angle)(182.04445f * (tp->awp_value * RollingMobileAngularScale));
            }
            break;

        case 2:
            if (work->wtimer) {
                MOBILE(tp)->offset.vector.z -= tp->awp_value;
                if (MOBILE(tp)->offset.vector.z < -work->scl.x) {
                    MOBILE(tp)->offset.vector.z = -work->scl.x;
                    tp->awp_value = 0.6f * -tp->awp_value;
                } else {
                    tp->awp_value = 0.92f * tp->awp_value
                        + 0.6f * (work->scl.x + MOBILE(tp)->offset.vector.z);
                }
                if (work->wtimer++ > 30) {
                    work->mode = 1;
                    work->wtimer = 0;
                    tp->awp_value = 0.0f;
                }
            } else {
                tp->awp_value += 0.1f * (0.1f + work->scl.y);
                if (tp->awp_value > 0.1f + work->scl.y)
                    tp->awp_value = 0.1f + work->scl.y;
                MOBILE(tp)->rolling_angle -= (Angle)(182.04445f * (tp->awp_value * RollingMobileAngularScale));
                MOBILE(tp)->offset.vector.z -= tp->awp_value;
                if (MOBILE(tp)->offset.vector.z < -work->scl.x) {
                    MOBILE(tp)->offset.vector.z = -work->scl.x;
                    ++work->wtimer;
                }
            }
            break;
        }

        if (tp->ctp) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &MOBILE(tp)->offset.vector, &tp->ctp->twp->pos);
            njPopMatrixEx();
        }
        if (MOBILE(tp)->object.model) {
            f32 *out;
            const f32 *incoming;
            const f32 *outgoing;
            mobile = MOBILE(tp);
            out = delta.components;
            incoming = MOBILE(tp)->offset.components;
            outgoing = previous.components;
            *out++ = *incoming++ - *outgoing++;
            *out++ = *incoming++ - *outgoing++;
            *out = *incoming - *outgoing;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &MOBILE(tp)->offset.vector, &mobile->object.pos);
            njCalcVector(NULL, &delta.vector, &tp->fwp[0].pos_spd);
            njTranslateEx(&mobile->object.model->center);
            njCalcPoint(NULL, &MOBILE(tp)->offset.vector, &center);
            njPopMatrixEx();
            tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
            if (EitherPlayerWithinSphere(&center, 5.0f + mobile->object.model->r)) {
                work->flag |= 0x100;
                return;
            }
            work->flag &= ~0x100;
        }
    }
}

#include <samt/sonic/player.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjmodel.h>

extern NJS_TEXLIST RollingMobileTextures;
extern GJS_OBJECT RollingMobileBase;
extern GJS_OBJECT RollingMobileSignalPosition;
extern GJS_OBJECT RollingMobileSignal;
extern GJS_OBJECT RollingMobileFirstRollerPosition;
extern GJS_OBJECT RollingMobileFirstRoller;
extern GJS_OBJECT RollingMobileSecondRollerPosition;
extern GJS_OBJECT RollingMobileSecondRoller;

void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void RollingMobileDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&RollingMobileTextures);
    njPushMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateEx(&MOBILE(tp)->offset.vector);

    OnControl3D(0x2400);
    late_DrawModel(RollingMobileBase.model);
    OffControl3D(0x2400);

    njPushMatrixEx();
    njTranslateEx(&RollingMobileSignalPosition.pos);
    late_DrawModelColor(RollingMobileSignal.model, (u32)sa2GameState.stageFrameCount % 48 > 20 ? 0xFFFFFFFFU : 0xFF808080U);
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslateEx(&RollingMobileFirstRollerPosition.pos);
    njRotateX(NULL, MOBILE(tp)->rolling_angle);
    late_DrawModel(RollingMobileFirstRoller.model);
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslateEx(&RollingMobileSecondRollerPosition.pos);
    njRotateX(NULL, MOBILE(tp)->rolling_angle);
    late_DrawModel(RollingMobileSecondRoller.model);
    njPopMatrix(2);
}

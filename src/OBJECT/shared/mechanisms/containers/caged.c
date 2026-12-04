#include "src/STAGE/stg09_prison_lane/assets/miu_prison_models.inc"

#include <sa2b_types.h>
#include <MAIN/set_user_flag.h>
#include <set.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <stddef.h>

typedef struct CageMotion {
    f32 distance;
    f32 velocity;
} CageMotion;

size_assert(CageMotion, 8);
static_assert(offsetof(CageMotion, velocity) == 4);
extern CCL_INFO prison_lane_miu_prison_models_collision_shapes[1];
extern NJS_TEXLIST prison_lane_miu_prison_models_texture_list;
extern GJS_OBJECT prison_lane_miu_prison_models_geometry_object;
s32 EnemyIsGroupEmpty(u8 group);
void SetConditionFlag(task *tp, s8 flag);
void EmitRectangularDust(const NJS_POINT3 *position, f32 width, f32 height, const Angle3 *angle,
                         f32 size, f32 speed, f32 lifetime);
void late_DrawModel(GJS_MODEL *model);
f32 fabsf(f32 value);
void CageDExec(task *tp);
void CageDDest(task *tp);
void CageDDisp(task *tp);

#define CAGE_MOTION(tp) ((CageMotion *)(tp)->mwp)

void ObjectCaged(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(CageMotion));
        if (tp->mwp) {
            tp->disp = CageDDisp;
            tp->exec = CageDExec;
            tp->dest = CageDDest;
            CAGE_MOTION(tp)->distance = 0.0f;
            CCL_Init(tp, prison_lane_miu_prison_models_collision_shapes, 1, 4);
            if (tp->ocp && GetSetObjectUserFlag(tp)) {
                work->mode = 2;
                CAGE_MOTION(tp)->distance = CAGE_PLACED_DISTANCE;
            }
        }
    }
}

void CageDDest(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && work->mode == 2)
        SetConditionFlag(tp, 1);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void CageDExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    Angle3 angle;
    f32 reboundVelocity;

    if (!CheckRangeOut(tp)) {
        switch (work->mode) {
        case 0:
            if (EnemyIsGroupEmpty(work->ang.x & 255)) {
                work->mode = 1;
                work->wtimer = 0;
            }
            break;
        case 1:
            CAGE_MOTION(tp)->distance += work->scl.x;
            if (CAGE_MOTION(tp)->distance >= CAGE_STOP) {
                point.z = (work->ang.z & 1) ? CAGE_MOTION(tp)->distance - 25.0f
                                            : 25.0f - CAGE_MOTION(tp)->distance;
                point.y = 30.0f;
                point.x = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateV(NULL, &work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &point, &point);
                njPopMatrix(1);
                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0x4000;
                EmitRectangularDust(&point, CAGE_DUST_WIDTH, 5.0f, &angle, 6.0f, 1.0f, 0.5f);
                SE_CallV2_Timer(0x1021, work, 1, 100, 60, &work->pos);
                work->mode = 2;
                CAGE_MOTION(tp)->velocity += 0.5f;
                work->wtimer = 0;
            } else {
                SE_CallV2_Timer(0x1020, work, 1, 100, 3, &work->pos);
            }
            break;
        case 2:
            CAGE_MOTION(tp)->distance += CAGE_MOTION(tp)->velocity;
            reboundVelocity = 0.4f * -(CAGE_MOTION(tp)->distance - CAGE_STOP) +
                              0.96f * CAGE_MOTION(tp)->velocity;
            CAGE_MOTION(tp)->velocity = reboundVelocity;
            if (CAGE_MOTION(tp)->distance >= CAGE_STOP) {
                CAGE_MOTION(tp)->distance = CAGE_STOP;
                CAGE_MOTION(tp)->velocity = -fabsf(CAGE_MOTION(tp)->velocity);
            }
            break;
        }
        if (work->mode && !EnemyIsGroupEmpty(work->ang.x & 255)) {
            work->mode = 0;
            CAGE_MOTION(tp)->velocity = 0.0f;
            CAGE_MOTION(tp)->distance = 0.0f;
            work->wtimer = 0;
        }
        if (work->cwp) {
            // DEV: The horizontal cage tests the sum of its collision center and direction bit.
            work->cwp->info[0].center.z = (prison_lane_miu_prison_models_collision_shapes[0].center.z + (work->ang.z & 1))
                                              ? CAGE_MOTION(tp)->distance : -CAGE_MOTION(tp)->distance;
            CCL_Entry(tp);
        }
    }
}

void CageDDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, 0.0f, 0.0f, (work->ang.z & 1) ? CAGE_MOTION(tp)->distance
                                                    : -CAGE_MOTION(tp)->distance);
    njSetTexture(&prison_lane_miu_prison_models_texture_list);
    late_DrawModel(prison_lane_miu_prison_models_geometry_object.model);
    njPopMatrix(1);
}

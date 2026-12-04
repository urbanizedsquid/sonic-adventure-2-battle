/** Floor and wall hatches that blow loose after their last linked target is destroyed. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/late_model_draw_local.h>
#include <MAIN/particle_emitters_local.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/stage_hit_region_query.h>

typedef struct HatchWork {
    NJS_OBJECT object;
    Angle tiltX;
    Angle tiltZ;
    f32 driveVelocity;
    f32 drive;
    f32 bounceOffset;
    f32 bounceVelocity;
} HatchWork;
size_assert(HatchWork, 0x50);
#define HATCH_WORK(tp) ((HatchWork *)(tp)->work.ptr)

typedef void (*StageRegionQuery)(task *, NJS_POINT3 *, StageHitRegionResult *);
void CalcHatchBAirForce(task *, NJS_POINT3 *, StageHitRegionResult *);
void CalcHatchAAirForce(task *, NJS_POINT3 *, StageHitRegionResult *);
void RegisterGravityQuery(task *, StageRegionQuery);
void RemoveGravityQuery(task *);
void ObjectHatchBExec(task *);
void ObjectHatchBDispSort(task *);
void ObjectHatchBDisp(task *);
void ObjectHatchBDest(task *);
void ObjectHatchAExec(task *);
void ObjectHatchADispSort(task *);
void ObjectHatchADisp(task *);
void ObjectHatchADest(task *);
task *CreateHatchAir(const NJS_POINT3 *, const Angle3 *, f32, u32, u8, f32, task *);
int PlacementTargetRegistryCount(int);
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
f32 CapturePeriodicScalar(u32, s32, s32);
f32 fabsf(f32);
u32 InterpolatePackedColors(u32, u32, f32);
extern NJS_OBJECT eternal_engine_miu_mixed_models_object_2;
extern NJS_OBJECT eternal_engine_miu_mixed_models_object_1;
extern GJS_MODEL eternal_engine_miu_mixed_models_geometry_object_2_model;
extern GJS_MODEL eternal_engine_miu_mixed_models_geometry_model_9;
extern GJS_MODEL eternal_engine_miu_mixed_models_geometry_object_3_model;
extern GJS_MODEL eternal_engine_miu_mixed_models_geometry_object_4_model;
extern GJS_MODEL eternal_engine_miu_mixed_models_geometry_object_1_model;
extern GJS_MODEL eternal_engine_miu_mixed_models_geometry_model_2;
extern GJS_MODEL eternal_engine_miu_mixed_models_geometry_model_4;
extern GJS_MODEL eternal_engine_miu_mixed_models_geometry_model_3;
extern GJS_MODEL eternal_engine_miu_mixed_models_geometry_model_1;
extern GJS_OBJECT eternal_engine_miu_mixed_models_geometry_object_2;
extern GJS_OBJECT eternal_engine_miu_mixed_models_geometry_object_3;
extern GJS_OBJECT eternal_engine_miu_mixed_models_geometry_object_4;
extern GJS_OBJECT eternal_engine_miu_mixed_models_geometry_object_1;
extern NJS_TEXLIST eternal_engine_miu_mixed_models_texture_list_2;
extern NJS_TEXLIST eternal_engine_miu_mixed_models_texture_list_1;
extern f32 eternal_engine_hatch_a_airflow_force_scale;
extern f32 eternal_engine_hatch_a_upper_airflow_radius;
extern f32 eternal_engine_calc_hatch_bair_force_float_two;
extern f32 eternal_engine_hatch_b_airflow_radius;
extern f32 eternal_engine_miu_mixed_models_float_half;
extern f32 eternalengine_miu_mixed_models_float_value;
extern f32 eternalengine_miu_mixed_models_float_value_2;
extern f32 eternalengine_miu_mixed_models_float_value_3;
extern u32 eternal_engine_miu_mixed_models_unsigned_words;

/** Draws nearby objects toward the wall breach, then pushes them outward past the opening. */
void CalcHatchBAirForce(task *tp, NJS_POINT3 *position, StageHitRegionResult *result)
{
    taskwk *tw = tp->twp;
    union {
        NJS_VECTOR vector;
        f32 components[3];
    } force;
    NJS_POINT3 local;
    NJS_VECTOR worldForce;
    f32 *component;
    f32 distance;
    f32 factor;
    s32 inner;
    s32 affected;
    if (tw->mode == 1) {
        inner = 0;
        affected = 0;
        if (HATCH_WORK(tp)->drive > 25.0f) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, -tw->ang.y);
            njTranslate(NULL, -tw->pos.x, -tw->pos.y, -tw->pos.z);
            njCalcPoint(NULL, position, &local);
            if (local.x > 8.0f) {
                force.vector.x = -local.x;
                force.vector.y = -local.y;
                force.vector.z = -local.z;
                njUnitVector(&force.vector);
            } else {
                force.vector.z = 0.0f;
                force.vector.y = 0.0f;
                force.vector.x = -1.5f;
            }
            component = force.components;
            *component++ *= eternal_engine_calc_hatch_bair_force_float_two;
            *component++ *= eternal_engine_calc_hatch_bair_force_float_two;
            *component *= eternal_engine_calc_hatch_bair_force_float_two;
            distance = njScalor(&local);
            if (local.x > 8.0f) {
                if (distance > eternal_engine_hatch_b_airflow_radius) {
                    force.vector.x = 0.0f;
                    force.vector.y = 0.0f;
                    force.vector.z = 0.0f;
                } else {
                    factor = 1.0f - distance / eternal_engine_hatch_b_airflow_radius;
                    force.vector.x *= factor;
                    force.vector.y *= factor;
                    force.vector.z *= factor;
                }
                if (distance < eternal_engine_hatch_b_airflow_radius && local.y < -5.0f)
                    affected = 1;
            } else {
                if (distance < eternal_engine_hatch_b_airflow_radius && (local.x < -5.0f || local.y < -5.0f))
                    affected = 1;
                if (distance > eternal_engine_hatch_b_airflow_radius) {
                    force.vector.x = 0.0f;
                    force.vector.y = 0.0f;
                    force.vector.z = 0.0f;
                } else
                    inner = 1;
            }
            njUnitMatrix(NULL);
            njRotateY(NULL, tw->ang.y);
            if (affected)
                result->flags |= 8;
            if (njScalor(&force.vector) > 1e-05f) {
                njCalcVector(NULL, &force.vector, &worldForce);
                result->flags |= 2;
                if (inner)
                    result->flags |= 4;
                result->velocity = worldForce;
            }
            njPopMatrixEx();
        }
    }
}

/** Pulls nearby objects toward the floor opening and sends them down through the hatch. */
void CalcHatchAAirForce(task *tp, NJS_POINT3 *position, StageHitRegionResult *result)
{
    taskwk *tw = tp->twp;
    union {
        NJS_VECTOR vector;
        f32 components[3];
    } force;
    NJS_POINT3 local;
    HatchWork *work;
    NJS_VECTOR worldForce;
    f32 *component;
    f32 distance;
    f32 factor;
    s32 affected;
    if (tw->mode == 1) {
        affected = 0;
        work = HATCH_WORK(tp);
        if (work->drive > 25.0f) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, -tw->ang.y);
            njTranslate(NULL, -tw->pos.x, -tw->pos.y, -tw->pos.z);
            njCalcPoint(NULL, position, &local);
            if (local.y > -5.0f) {
                force.vector.x = -local.x;
                force.vector.y = -local.y - 5.0f;
                force.vector.z = -local.z;
                njUnitVector(&force.vector);
            } else {
                force.vector.x = 0.0f;
                force.vector.z = 0.0f;
                force.vector.y = -1.5f;
            }
            component = force.components;
            *component++ *= eternal_engine_hatch_a_airflow_force_scale;
            *component++ *= eternal_engine_hatch_a_airflow_force_scale;
            *component *= eternal_engine_hatch_a_airflow_force_scale;
            distance = njScalor(&local);
            if (local.y > -5.0f) {
                if (distance > eternal_engine_hatch_a_upper_airflow_radius) {
                    force.vector.x = 0.0f;
                    force.vector.y = 0.0f;
                    force.vector.z = 0.0f;
                } else {
                    factor = 1.0f - distance / eternal_engine_hatch_a_upper_airflow_radius;
                    force.vector.x *= factor;
                    force.vector.y *= factor;
                    force.vector.z *= factor;
                }
            } else {
                if (distance < 100.0f && local.y < -20.0f)
                    affected = 1;
                if (distance > 2.5e+02f) {
                    force.vector.x = 0.0f;
                    force.vector.y = 0.0f;
                    force.vector.z = 0.0f;
                }
            }
            njUnitMatrix(NULL);
            njRotateY(NULL, tw->ang.y);
            if (affected)
                result->flags |= 8;
            if (njScalor(&force.vector) > 1e-05f) {
                njCalcVector(NULL, &force.vector, &worldForce);
                result->flags |= 2;
                result->velocity = worldForce;
            }
            njPopMatrixEx();
        }
    }
}

void ObjectHatchB(task *tp)
{
    taskwk *twp = tp->twp;
    HatchWork *work;
    f32 height;
    u32 flags;
    if (CheckRangeOut(tp))
        return;
    tp->work.ptr = syCalloc(1, sizeof(HatchWork));
    if (!tp->work.ptr)
        return;
    tp->disp = ObjectHatchBDisp;
    tp->disp_sort = ObjectHatchBDispSort;
    tp->exec = ObjectHatchBExec;
    tp->dest = ObjectHatchBDest;
    twp->mode = 0;
    ((HatchWork *)tp->work.ptr)->object = eternal_engine_miu_mixed_models_object_2;
    work = tp->work.ptr;
    work->object.evalflags &= ~3u;
    work->object.ang.z = 0;
    work->object.ang.x = 0;
    work->object.ang.y = twp->ang.y;
    work->object.pos.x = twp->pos.x;
    work->object.pos.y = twp->pos.y;
    work->object.pos.z = twp->pos.z;
    flags = 1;
    height = 15.0f + work->object.model->r;
    if (height > 200.0f) {
    } else if (height > 100.0f)
        flags |= 0x20000000;
    else if (height > 30.0f)
        flags |= 0x40000000;
    else
        flags |= 0x60000000;
    LandAddMobileEntry(flags, tp, &work->object);
    RegisterGravityQuery(tp, CalcHatchBAirForce);
}

void ObjectHatchBDest(task *tp)
{
    if (HATCH_WORK(tp)->object.model)
        LandRemoveMobileEntry(tp, tp->work.ptr);
    RemoveGravityQuery(tp);
    syFree(tp->work.ptr);
    tp->work.ptr = NULL;
}

void ObjectHatchBExec(task *tp)
{
    NJS_VECTOR position;
    NJS_VECTOR launchVelocity;
    NJS_VECTOR childPosition;
    NJS_ANGLE3 childAngle;

    s32 kind;
    task *child;
    taskwk *work;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if ((((s8)work->mode == 0) || (HATCH_WORK(tp)->drive < 25.0f)) &&
            (EitherPlayerWithinSphere(&work->pos, 100.0f) != 0)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
        kind = work->ang.x;
        if (((s32)(u8)kind != 0) && (PlacementTargetRegistryCount((s32)(u8)kind) == 0)) {
            if ((s8)work->mode == 0) {
                launchVelocity.z = 0.0f;
                launchVelocity.y = 0.0f;
                launchVelocity.x = 2.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &eternal_engine_miu_mixed_models_geometry_model_9.center, &position);
                njCalcVector(NULL, &launchVelocity, &launchVelocity);
                njPopMatrixEx();
                CreateAnimatedEnemyParticle(&position, &launchVelocity, 18.0f);
                HATCH_WORK(tp)->driveVelocity = -1.5f;
                HATCH_WORK(tp)->bounceOffset = 0.0f;
                HATCH_WORK(tp)->bounceVelocity = 0.0f;
            }
            work->mode = 1;
        } else {
            work->mode = 0;
            HATCH_WORK(tp)->bounceOffset = 0.0f;
            HATCH_WORK(tp)->bounceVelocity = 0.0f;
            HATCH_WORK(tp)->driveVelocity = 0.0f;
            HATCH_WORK(tp)->drive = 0.0f;
            HATCH_WORK(tp)->tiltX = 0;
            HATCH_WORK(tp)->tiltZ = 0;
            if ((child = tp->ctp)) {
                FreeTask(child);
            }
        }
        if ((s8)work->mode == 1) {
            SE_CallV2_Timer(9, tp, 1, 0, 0xA, &work->pos);

            HATCH_WORK(tp)->driveVelocity =
                eternalengine_miu_mixed_models_float_value_2 + (0.99f * HATCH_WORK(tp)->driveVelocity);

            HATCH_WORK(tp)->drive += HATCH_WORK(tp)->driveVelocity;

            if (HATCH_WORK(tp)->drive > 5000.0f) {
                HATCH_WORK(tp)->drive = 5000.0f;
            }

            HATCH_WORK(tp)->bounceOffset += HATCH_WORK(tp)->bounceVelocity;

            HATCH_WORK(tp)->bounceVelocity = (0.5f * (10.0f - HATCH_WORK(tp)->bounceOffset)) +
                                             (0.992f * HATCH_WORK(tp)->bounceVelocity);

            if (HATCH_WORK(tp)->bounceOffset > 10.0f) {
                HATCH_WORK(tp)->bounceOffset = 10.0f;
                HATCH_WORK(tp)->bounceVelocity = 0.6f * -fabsf(HATCH_WORK(tp)->bounceVelocity);
            }

            HATCH_WORK(tp)->tiltX = (s32)(182.04445f * (0.1f * (1.3f * HATCH_WORK(tp)->drive)));

            HATCH_WORK(tp)->tiltZ = (s32)(182.04445f * (0.1f * (1.1f * HATCH_WORK(tp)->drive)));
            if (tp->ctp == NULL) {
                childPosition.x = -30.0f;
                childPosition.y = 12.0f;
                childPosition.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &childPosition, &childPosition);
                njPopMatrixEx();
                childAngle.x = 0;
                childAngle.z = 0;
                childAngle.y = work->ang.y + 0x4000;
                CreateHatchAir(&childPosition, &childAngle, eternalengine_miu_mixed_models_float_value, eternal_engine_miu_mixed_models_unsigned_words, 0U,
                          eternal_engine_miu_mixed_models_float_half, tp);
            }
        }
    }
}

void ObjectHatchBDispSort(task *tp) { }

void ObjectHatchBDisp(task *tp)
{
    taskwk *tw = tp->twp;
    u32 color;
    f32 phase;
    f32 travel;
    color = InterpolatePackedColors(0xFF101010U, 0xFFFFFFFFU, CapturePeriodicScalar(0x26, 0x14, 6));
    njPushMatrixEx();
    njTranslateEx(&tw->pos);
    njRotateY(NULL, tw->ang.y);
    njPushMatrixEx();
    njSetTexture(&eternal_engine_miu_mixed_models_texture_list_2);
    if ((s8)tw->mode == 1) {
        njTranslateEx(&eternal_engine_miu_mixed_models_geometry_object_2.pos);
        njRotateEx((const Angle3 *)eternal_engine_miu_mixed_models_geometry_object_2.ang, 0);
        late_DrawModelColor(&eternal_engine_miu_mixed_models_geometry_object_2_model, color);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if ((s8)tw->mode == 1) {
        phase = HATCH_WORK(tp)->drive;
        if (phase > 0.0f) {
            if (phase < 25.0f)
                travel = 0.2f * phase;
            else
                travel = 5.0f + (phase - 25.0f);
            njTranslate(NULL, -travel, 0.6f * -travel, 0.25f * travel);
        }
    }
    njPushMatrixEx();
    late_DrawModel(&eternal_engine_miu_mixed_models_geometry_model_9);
    if ((s8)tw->mode != 1) {
        njTranslateEx(&eternal_engine_miu_mixed_models_geometry_object_3.pos);
        njRotateEx((const Angle3 *)eternal_engine_miu_mixed_models_geometry_object_3.ang, 0);
        late_DrawModelColor(&eternal_engine_miu_mixed_models_geometry_object_3_model, color);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njTranslateEx(&eternal_engine_miu_mixed_models_geometry_object_4.pos);
    njRotateEx((const Angle3 *)eternal_engine_miu_mixed_models_geometry_object_4.ang, 0);
    late_DrawModelColor(&eternal_engine_miu_mixed_models_geometry_object_4_model, color);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&eternal_engine_miu_mixed_models_geometry_object_1.pos);
    njRotateEx((const Angle3 *)eternal_engine_miu_mixed_models_geometry_object_1.ang, 0);
    njTranslate(NULL, 0.0f, HATCH_WORK(tp)->bounceOffset, 0.0f);
    late_DrawModel(&eternal_engine_miu_mixed_models_geometry_object_1_model);
    njPopMatrix(3);
}

void ObjectHatchA(task *tp)
{
    taskwk *twp = tp->twp;
    HatchWork *work;
    f32 height;
    u32 flags;
    if (CheckRangeOut(tp))
        return;
    tp->work.ptr = syCalloc(1, sizeof(HatchWork));
    if (!tp->work.ptr)
        return;
    tp->disp = ObjectHatchADisp;
    tp->disp_sort = ObjectHatchADispSort;
    tp->exec = ObjectHatchAExec;
    tp->dest = ObjectHatchADest;
    twp->mode = 0;
    ((HatchWork *)tp->work.ptr)->object = eternal_engine_miu_mixed_models_object_1;
    work = tp->work.ptr;
    work->object.evalflags &= ~3u;
    work->object.ang.z = 0;
    work->object.ang.x = 0;
    work->object.ang.y = twp->ang.y;
    work->object.pos.x = twp->pos.x;
    work->object.pos.y = twp->pos.y;
    work->object.pos.z = twp->pos.z;
    flags = 1;
    height = 15.0f + work->object.model->r;
    if (height > 200.0f) {
    } else if (height > 100.0f)
        flags |= 0x20000000;
    else if (height > 30.0f)
        flags |= 0x40000000;
    else
        flags |= 0x60000000;
    LandAddMobileEntry(flags, tp, &work->object);
    RegisterGravityQuery(tp, CalcHatchAAirForce);
}

void ObjectHatchADest(task *tp)
{
    if (HATCH_WORK(tp)->object.model)
        LandRemoveMobileEntry(tp, tp->work.ptr);
    RemoveGravityQuery(tp);
    syFree(tp->work.ptr);
    tp->work.ptr = NULL;
}

void ObjectHatchAExec(task *tp)
{
    NJS_VECTOR position;
    NJS_VECTOR launchVelocity;
    u8 framePad[52]; // stack padding
    NJS_VECTOR childPosition;
    NJS_ANGLE3 childAngle;

    s32 kind;
    taskwk *work;

    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if ((((s8)work->mode == 0) || (HATCH_WORK(tp)->drive < 25.0f)) &&
            (EitherPlayerWithinSphere(&work->pos, 100.0f) != 0)) {
            work->flag |= 0x100;
        } else {
            work->flag &= ~0x100;
        }
        kind = work->ang.x;
        if (((s32)(u8)kind != 0) && (PlacementTargetRegistryCount((s32)(u8)kind) == 0)) {
            if ((s8)work->mode == 0) {
                launchVelocity.z = 0.0f;
                launchVelocity.x = 0.0f;
                launchVelocity.y = 2.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &eternal_engine_miu_mixed_models_geometry_model_4.center, &position);
                njCalcVector(NULL, &launchVelocity, &launchVelocity);
                njPopMatrixEx();
                CreateAnimatedEnemyParticle(&position, &launchVelocity, 18.0f);
                HATCH_WORK(tp)->driveVelocity = -1.5f;
                HATCH_WORK(tp)->bounceOffset = 0.0f;
                HATCH_WORK(tp)->bounceVelocity = 0.0f;
            }
            work->mode = 1;
        } else {
            work->mode = 0;
            HATCH_WORK(tp)->bounceOffset = 0.0f;
            HATCH_WORK(tp)->bounceVelocity = 0.0f;
            HATCH_WORK(tp)->driveVelocity = 0.0f;
            HATCH_WORK(tp)->drive = 0.0f;
            HATCH_WORK(tp)->tiltX = 0;
            HATCH_WORK(tp)->tiltZ = 0;
        }
        if ((s8)work->mode == 1) {
            SE_CallV2_Timer(9, tp, 1, 0, 0xA, &work->pos);

            HATCH_WORK(tp)->driveVelocity =
                eternalengine_miu_mixed_models_float_value_3 + (0.99f * HATCH_WORK(tp)->driveVelocity);

            HATCH_WORK(tp)->drive += HATCH_WORK(tp)->driveVelocity;

            if (HATCH_WORK(tp)->drive > 5000.0f) {
                HATCH_WORK(tp)->drive = 5000.0f;
            }

            HATCH_WORK(tp)->bounceOffset += HATCH_WORK(tp)->bounceVelocity;

            HATCH_WORK(tp)->bounceVelocity = (0.5f * (10.0f - HATCH_WORK(tp)->bounceOffset)) +
                                             (0.992f * HATCH_WORK(tp)->bounceVelocity);

            if (HATCH_WORK(tp)->bounceOffset > 10.0f) {
                HATCH_WORK(tp)->bounceOffset = 10.0f;
                HATCH_WORK(tp)->bounceVelocity = 0.6f * -fabsf(HATCH_WORK(tp)->bounceVelocity);
            }

            HATCH_WORK(tp)->tiltX = (s32)(182.04445f * (0.1f * (1.3f * HATCH_WORK(tp)->drive)));

            HATCH_WORK(tp)->tiltZ = (s32)(182.04445f * (0.1f * (1.1f * HATCH_WORK(tp)->drive)));
            if (tp->ctp == NULL) {
                childPosition.x = 0.0f;
                childPosition.y = -20.0f;
                childPosition.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &childPosition, &childPosition);
                njPopMatrixEx();
                childAngle.x = -0x4000;
                childAngle.z = 0;
                childAngle.y = 0;
                CreateHatchAir(&childPosition, &childAngle, eternalengine_miu_mixed_models_float_value, eternal_engine_miu_mixed_models_unsigned_words, 0U,
                          eternal_engine_miu_mixed_models_float_half, tp);
            }
        }
    }
}

void ObjectHatchADispSort(task *tp) { }

void ObjectHatchADisp(task *tp)
{
    taskwk *tw = tp->twp;
    u32 color;
    f32 phase;
    f32 travel;
    color = InterpolatePackedColors(0xFF101010U, 0xFFFFFFFFU, CapturePeriodicScalar(0x26, 0x14, 6));
    njPushMatrixEx();
    njTranslateEx(&tw->pos);
    njRotateY(NULL, tw->ang.y);
    njPushMatrixEx();
    njSetTexture(&eternal_engine_miu_mixed_models_texture_list_1);
    if ((s8)tw->mode == 1) {
        late_DrawModelColor(&eternal_engine_miu_mixed_models_geometry_model_2, color);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if ((s8)tw->mode == 1) {
        phase = HATCH_WORK(tp)->drive;
        if (phase > 0.0f) {
            if (phase < 25.0f)
                travel = 0.2f * phase;
            else
                travel = 5.0f + (phase - 25.0f);
            njTranslate(NULL, 0.0f, -travel, 0.0f);
        }
    }
    njPushMatrixEx();
    late_DrawModel(&eternal_engine_miu_mixed_models_geometry_model_4);
    late_DrawModelColor(&eternal_engine_miu_mixed_models_geometry_model_3, color);
    njTranslate(NULL, 0.0f, HATCH_WORK(tp)->bounceOffset, 0.0f);
    late_DrawModel(&eternal_engine_miu_mixed_models_geometry_model_1);
    njPopMatrix(3);
}

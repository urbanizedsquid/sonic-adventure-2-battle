
#include <common/lift_platform.h>



#define LIFT_MOTION_ZERO 0.0f
#define LIFT_DUST_HEIGHT 3.0f
#define LIFT_DUST_HALF_EXTENT 18.0f
#define LIFT_DUST_SPEED 0.1f

void EmitRectangularDust(const NJS_POINT3 *position, f32 halfWidth, f32 halfDepth,
                         const Angle3 *angles, f32 size, f32 density, f32 speed);

f32 GetLiftWaveOffset(LiftPlatformHarmonic *waves, s32 count, u16 phase)
{
    f32 offset = LIFT_MOTION_ZERO;

    while (count--) {
        offset += waves->amplitude * njSin(waves->frequency * phase);
        ++waves;
    }
    return offset;
}

void EmitLiftDust(task *tp, f32 size, f32 strength)
{
    taskwk *work = tp->twp;
    Angle3 angles;
    NJS_POINT3 position;


    position.x = LIFT_MOTION_ZERO;
    position.y = LIFT_DUST_HEIGHT;
    position.z = LIFT_MOTION_ZERO;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &position, &position);
    njPopMatrix(1);

    angles.x = 0;
    angles.y = work->ang.y;
    angles.z = 0;

    EmitRectangularDust(&position, LIFT_DUST_HALF_EXTENT, LIFT_DUST_HALF_EXTENT, &angles, size,
                        strength, LIFT_DUST_SPEED);
}

#include <common/lift_platform.h>

#include <samt/shinobi/sg_maloc.h>

#include <MAIN/set_user_flag.h>
#include <OBJECT/gc_mobile_land_api.h>

extern NJS_OBJECT shared_miu_ginja_basic_models_objects;
extern CCL_INFO iron_gate_2p_lift_and_camera_settings_collision_shapes;
void MLiftDestroy(task *tp);
void MLiftDisplay(task *tp);

/** Restores the lift at its saved height before registering it as a moving floor. */
void ObjectMLift(task *tp)
{
    taskwk *work = tp->twp;
    LiftPlatformMotion *motion;
    NJS_OBJECT *object;
    NJS_POINT3 offset;
    u32 flags;
    f32 radius;

    if (CheckRangeOut(tp)) {
        return;
    }
    motion = (LiftPlatformMotion *)syCalloc(1, sizeof(LiftPlatformMotion));
    tp->mwp = (motionwk *)motion;
    if (tp->mwp == NULL) {
        return;
    }

    tp->disp = MLiftDisplay;
    tp->exec = LiftPlatformExec;
    tp->dest = MLiftDestroy;
    work->mode = 1;
    motion = (LiftPlatformMotion *)tp->mwp;
    motion->base = work->pos;
    work->btimer = 90;
    ((LiftPlatformMotion *)tp->mwp)->occupied = 0;

    offset.x = 0.0f;
    offset.y = 20.0f + work->scl.x;
    offset.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &((LiftPlatformMotion *)tp->mwp)->base);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &offset, &((LiftPlatformMotion *)tp->mwp)->raised);
    njPopMatrix(1);

    if (tp->ocp) {
        s8 saved = GetSetObjectUserFlag(tp);

        if (saved & 1) {
            work->mode = 2;
        } else {
            work->mode = 1;
        }
        if (saved & 2) {
            work->smode = 2;
        }
    } else {
        work->mode = 1;
    }

    if (work->mode == 2) {
        motion = (LiftPlatformMotion *)tp->mwp;
        work->pos = motion->raised;
    } else {
        motion = (LiftPlatformMotion *)tp->mwp;
        work->pos = motion->base;
    }

    object = &((LiftPlatformMotion *)tp->mwp)->object;
    *object = shared_miu_ginja_basic_models_objects;
    object->evalflags &= ~3u;
    object->ang.y = work->ang.y;
    object->ang.z = 0;
    object->ang.x = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    flags = 0x08000001;
    radius = 15.0f + object->model->r;
    if (!(radius > 200.0f)) {
        if (radius > 100.0f) {
            flags |= 0x20000000;
        } else if (radius > 30.0f) {
            flags |= 0x40000000;
        } else {
            flags |= 0x60000000;
        }
    }
    LandAddMobileEntry(flags, tp, object);
    work->ang.x = 0;
    work->ang.z = 0;
    CCL_Init(tp, &iron_gate_2p_lift_and_camera_settings_collision_shapes, 1, 4);
}
#include <common/lift_platform.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST shared_miu_ginja_basic_models_texture_lists;
extern GJS_OBJECT shared_miu_ginja_basic_models_ginja_objects_2;
void SetConditionFlag(task *, s8);



#define LIFT_DISPLAY_HEIGHT 3.0f
#define LIFT_RANGE_MARGIN 15.0f
#define LIFT_FULL_TRAVEL_SCALE 1.0f
#define LIFT_LARGE_DUST_SIZE 7.0f
#define LIFT_DUST_STRENGTH 0.7f
#define LIFT_ARRIVAL_VELOCITY 0.3f
#define LIFT_OCCUPIED_VELOCITY -0.08f
#define LIFT_DEPARTURE_VELOCITY -0.15f
#define LIFT_SPRING_RESPONSE 0.5f
#define LIFT_SPRING_DAMPING 0.94f
#define LIFT_COLLISION_HEIGHT_BIAS 1.5f

void MLiftDestroy(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->ocp) {
        s32 modeFlag = work->mode == 1 ? 1 : 0;
        s32 submodeFlag = work->smode == 2 ? 2 : 0;
        SetConditionFlag(tp, submodeFlag | modeFlag);
    }

    if (((LiftPlatformMotion *)tp->mwp)->object.model)
        LandRemoveMobileEntry(tp, tp->mwp);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void LiftPlatformExec(task *tp)
{
    u8 frameGap[24]; // stack padding
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        NJS_POINT3 previous = work->pos;
        f32 previousBob = ((LiftPlatformMotion *)tp->mwp)->bob;
        if (work->smode == 1) {
            switch (work->mode) {
            case 1: {
                NJS_VECTOR delta;
                f32 factor;
                delta.x = ((LiftPlatformMotion *)tp->mwp)->raised.x - work->pos.x;
                delta.y = ((LiftPlatformMotion *)tp->mwp)->raised.y - work->pos.y;
                delta.z = ((LiftPlatformMotion *)tp->mwp)->raised.z - work->pos.z;
                factor = njScalor(&delta);
                factor = factor > iron_gate_lift_motion_effects_float_value ? iron_gate_lift_motion_effects_float_value / factor : LIFT_FULL_TRAVEL_SCALE;
                delta.x *= factor;
                delta.y *= factor;
                delta.z *= factor;
                work->pos.x += delta.x;
                work->pos.y += delta.y;
                work->pos.z += delta.z;
                if (LIFT_FULL_TRAVEL_SCALE == factor) {
                    EmitLiftDust(tp, LIFT_LARGE_DUST_SIZE, LIFT_DUST_STRENGTH);
                    work->smode = 0;
                    work->mode = 2;
                    SE_CallV2_Timer(0x1021, work, 1, 100, 60, &work->pos);
                    ((LiftPlatformMotion *)tp->mwp)->velocity = LIFT_ARRIVAL_VELOCITY;
                } else {
                    SE_CallV2_Timer(0x1020, work, 1, 100, 3, &work->pos);
                }
                break;
            }
            case 2: {
                NJS_VECTOR delta;
                f32 distance;
                f32 factor;
                delta.x = ((LiftPlatformMotion *)tp->mwp)->base.x - work->pos.x;
                delta.y = ((LiftPlatformMotion *)tp->mwp)->base.y - work->pos.y;
                delta.z = ((LiftPlatformMotion *)tp->mwp)->base.z - work->pos.z;
                distance = njScalor(&delta);
                factor = distance > iron_gate_lift_motion_effects_float_value ? iron_gate_lift_motion_effects_float_value / distance : LIFT_FULL_TRAVEL_SCALE;
                delta.x *= factor;
                delta.y *= factor;
                delta.z *= factor;
                work->pos.x += delta.x;
                work->pos.y += delta.y;
                work->pos.z += delta.z;
                if (LIFT_FULL_TRAVEL_SCALE == factor) {
                    EmitLiftDust(tp, LIFT_LARGE_DUST_SIZE, LIFT_DUST_STRENGTH);
                    work->smode = 0;
                    work->mode = 1;
                    SE_CallV2_Timer(0x1021, work, 1, 100, 60, &work->pos);
                    ((LiftPlatformMotion *)tp->mwp)->velocity = LIFT_ARRIVAL_VELOCITY;
                } else {
                    SE_CallV2_Timer(0x1020, work, 1, 100, 60, &work->pos);
                }
                break;
            }
            }
        } else if (work->smode == 0) {
            s32 i;
            s32 occupied = 0;
            for (i = 0; i < 2 && playertwp[i]; ++i) {
                if (IsPlayerOnMobileLandTask(i, tp)) {
                    occupied = 1;
                    break;
                }
            }
            if (occupied) {
                s32 *count = &((LiftPlatformMotion *)tp->mwp)->occupied;
                if (*count < 10000)
                    ++*count;
                if (((LiftPlatformMotion *)tp->mwp)->occupied == 1 && work->btimer > 30 && work->mode == 1) {
                    EmitLiftDust(tp, LIFT_DISPLAY_HEIGHT, LIFT_DUST_STRENGTH);
                    ((LiftPlatformMotion *)tp->mwp)->velocity = LIFT_OCCUPIED_VELOCITY;
                }
                work->btimer = 0;
            } else {
                ((LiftPlatformMotion *)tp->mwp)->occupied = 0;
                ++work->btimer;
            }
            if ((work->mode != 1 && work->btimer > 90) ||
                (work->mode == 1 && ((LiftPlatformMotion *)tp->mwp)->occupied > 30)) {
                EmitLiftDust(tp, LIFT_LARGE_DUST_SIZE, LIFT_DUST_STRENGTH);
                work->smode = 1;
                ((LiftPlatformMotion *)tp->mwp)->velocity = LIFT_DEPARTURE_VELOCITY;
                if (work->mode == 1)
                    SetPlayerRumble(0, 2, 15, 2);
                ((LiftPlatformMotion *)tp->mwp)->occupied = 0;
                work->btimer = 0;
            }
        }
        if (work->smode)
            ++work->wtimer;
        ((LiftPlatformMotion *)tp->mwp)->bob = GetLiftWaveOffset(shared_lift_harmonic_and_textures_lift_platform_harmonic_records, 4, work->wtimer);
        {
            f32 *velocity = &((LiftPlatformMotion *)tp->mwp)->velocity;
            *velocity = LIFT_SPRING_RESPONSE * -((LiftPlatformMotion *)tp->mwp)->offset + LIFT_SPRING_DAMPING * *velocity;
        }
        ((LiftPlatformMotion *)tp->mwp)->offset += ((LiftPlatformMotion *)tp->mwp)->velocity;
        ((LiftPlatformMotion *)tp->mwp)->bob += ((LiftPlatformMotion *)tp->mwp)->offset;
        {
            s32 i;
            for (i = 0; i < 2 && playertwp[i]; ++i) {
                tp->fwp[i].pos_spd.x = work->pos.x - previous.x;
                tp->fwp[i].pos_spd.y = ((LiftPlatformMotion *)tp->mwp)->bob + (work->pos.y - previous.y) - previousBob;
                tp->fwp[i].pos_spd.z = work->pos.z - previous.z;
            }
        }
        ((LiftPlatformMotion *)tp->mwp)->object.pos.x = work->pos.x;
        ((LiftPlatformMotion *)tp->mwp)->object.pos.y = LIFT_DISPLAY_HEIGHT + (work->pos.y + ((LiftPlatformMotion *)tp->mwp)->bob);
        ((LiftPlatformMotion *)tp->mwp)->object.pos.z = work->pos.z;
        if (((LiftPlatformMotion *)tp->mwp)->object.model) {
            NJS_POINT3 center;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &((LiftPlatformMotion *)tp->mwp)->object.pos);
            njRotateY(NULL, ((LiftPlatformMotion *)tp->mwp)->object.ang.y);
            njCalcPoint(NULL, &((LiftPlatformMotion *)tp->mwp)->object.model->center, &center);
            njPopMatrix(1);
            if (EitherPlayerWithinSphere(&center, LIFT_RANGE_MARGIN + ((LiftPlatformMotion *)tp->mwp)->object.model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
            if (work->cwp) {
                work->cwp->info->center.y = LIFT_SPRING_RESPONSE * (LIFT_COLLISION_HEIGHT_BIAS + ((LiftPlatformMotion *)tp->mwp)->bob);
                work->cwp->info->b = LIFT_SPRING_RESPONSE * (LIFT_COLLISION_HEIGHT_BIAS + ((LiftPlatformMotion *)tp->mwp)->bob);
                CCL_CalcRange(tp);
            }
            CCL_Entry(tp);
        }
    }
}

void MLiftDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&shared_miu_ginja_basic_models_texture_lists);
    object = &shared_miu_ginja_basic_models_ginja_objects_2;
    OnControl3D(0x2400);
    njPushMatrix(NULL);
    {
        const LiftPlatformMotion *motion = (const LiftPlatformMotion *)tp->mwp;
        njTranslate(NULL, motion->base.x, motion->base.y, motion->base.z);
    }
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);

    object = object->child;
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x,
                LIFT_DISPLAY_HEIGHT + (work->pos.y + ((LiftPlatformMotion *)tp->mwp)->bob),
                work->pos.z);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

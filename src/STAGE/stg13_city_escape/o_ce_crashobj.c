/** Moving City Escape debris, with wall and floor response and delayed shadow updates. */
#include "assets/stg13D/o_ce_crashobj.inc"
/* Shared moving debris, surface contacts, fading and cleanup. */
#include <common/crash_object.h>
task *CrashObjectCreate(NJS_TEXLIST *textures, GJS_OBJECT *object, const NJS_VECTOR *extent, const NJS_POINT3 *position, const Angle3 *orientation, const NJS_VECTOR *velocity, s32 delay) {
    task *tp = CreateElementalTask(2, LEV_3, ObjectCrashObjExec, city_escape_object_crash_obj_exec_text);
    taskwk *twp;
    if (tp == NULL) return NULL;
    twp = tp->twp;
    tp->mwp = (struct motionwk *)syCalloc(1, sizeof(CrashObjectWork));
    if (tp->mwp == NULL) {
        FreeTask(tp);
        return NULL;
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(position);
    njRotateZXY(NULL, orientation->x, orientation->y, orientation->z);
    njCalcPoint(NULL, &object->model->center, &twp->pos);
    njPopMatrixEx();
    twp->ang = *orientation;
    CRASH(tp)->angularVelocity.x = (Angle)(182.04445f * (city_escape_crash_object_initial_spin_scale * ((f32)rand() * 0.000030517578125f - 0.5f)));
    CRASH(tp)->angularVelocity.y = (Angle)(182.04445f * (city_escape_crash_object_initial_spin_scale * ((f32)rand() * 0.000030517578125f - 0.5f)));
    CRASH(tp)->angularVelocity.z = (Angle)(182.04445f * (city_escape_crash_object_initial_spin_scale * ((f32)rand() * 0.000030517578125f - 0.5f)));
    CRASH(tp)->velocity = *velocity;
    CRASH(tp)->surfaceOrigin = twp->pos;
    CRASH(tp)->surfaceOrigin.y -= 10000.0f;
    CRASH(tp)->textures = textures;
    CRASH(tp)->alternateModel = NULL;
    CRASH(tp)->object = object;
    CRASH(tp)->extent = *extent;
    tp->disp = ObjectCrashObjExec_Display;
    tp->dest = CrashObjectDestroy;
#ifdef CRASH_OBJECT_OWNS_DOWNTOWN_GEOMETRY
    CCL_Init(tp, city_escape_sphere_collision_collision_shapes, 1, 4);
#else
    CCL_Init(tp, &city_escape_sphere_collision_collision_shapes, 1, 4);
#endif
    twp->cwp->info->a = 0.7f * njScalor(extent);
    CCL_CalcRange(tp);
    tp->work.l = delay;
    return tp;
}

void CrashObjectUpdateSurface(task *tp) {
    taskwk *twp = tp->twp;
    xssunit *floor = &CRASH(tp)->shadow.hit[2];
    NJS_VECTOR normal;
    if (floor->findflag != 0) {
        CRASH(tp)->shadow.pos.x = twp->pos.x + 10.0f * CRASH(tp)->velocity.x;
        CRASH(tp)->shadow.pos.z = twp->pos.z + 10.0f * CRASH(tp)->velocity.z;
        CRASH(tp)->shadow.pos.y = 15.0f + (twp->pos.y + 10.0f * CRASH(tp)->velocity.y);
    } else {
        CRASH(tp)->shadow.pos = twp->pos;
        CRASH(tp)->shadow.pos.y += 15.0f;
    }
    GetShadowPosXYZ(&CRASH(tp)->shadow);
    if (floor->findflag != 0) {
        CRASH(tp)->surfaceOrigin.x = twp->pos.x;
        CRASH(tp)->surfaceOrigin.z = twp->pos.z;
        CRASH(tp)->surfaceOrigin.y = floor->onpos;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, floor->angz);
        njRotateX(NULL, floor->angx);
        njCalcVector(NULL, &city_escape_crash_object_and_city_textures_vectors, &normal);
        if (sqrtf(normal.x * normal.x + normal.z * normal.z) > 0.01f) CRASH(tp)->surfaceOrientation.y = (Angle)(10430.38043493439 * atan2f(normal.x, normal.z));
        else CRASH(tp)->surfaceOrientation.y = 0;
        CRASH(tp)->surfaceOrientation.x = (Angle)(10430.38043493439 * atan2f(sqrtf(normal.x * normal.x + normal.z * normal.z), normal.y));
        CRASH(tp)->surfaceOrientation.z = 0;
        njPopMatrixEx();
    }
}

extern const f32 city_escape_crash_object_positive_side_normal_threshold;
extern const f32 city_escape_crash_object_negative_side_normal_threshold;
extern const f32 city_escape_crash_object_contact_velocity_damping;
extern const f32 city_escape_o_ce_crashobj_float_one;
extern const f32 city_escape_object_crash_obj_exec_float_three;

/** Bounces the drifting fragment off nearby walls and ground until its motion settles. */
void ObjectCrashObjExec(task *tp) {
    const f32 stoppedSpeed = 0.0f;
    taskwk *twp = tp->twp;
    union {
        NJS_VECTOR vector;
        f32 components[3];
    } localVelocity;
    NJS_VECTOR localExtent;
    NJS_VECTOR localPosition;
    xssunit *side;
    f32 floorHeight;
    f32 *destination;
    const f32 *source;
    s32 shadowTick;
    if (tp->work.l != 0) {
        --tp->work.l;
        if (tp->work.l == 0 && twp->wtimer == 0) ++twp->wtimer;
    }
    shadowTick = twp->wtimer + tp->work.l;
    if ((shadowTick & 31) == 0) CrashObjectUpdateSurface(tp);
    CRASH(tp)->velocity.y -= city_escape_crash_object_gravity;
    /* Ninja vectors use three contiguous floats on the GameCube ABI. */
    destination = (f32 *)&twp->pos;
    source = (const f32 *)&CRASH(tp)->velocity;
    *destination++ += *source++;
    *destination++ += *source++;
    *destination += *source;
    side = &CRASH(tp)->shadow.hit[0];
    if (twp->pos.x < side->onpos && side->findflag != 0 && side->normal.x > city_escape_crash_object_positive_side_normal_threshold && (side->objatt & 0x1000) == 0) {
        twp->pos.x = side->onpos;
        CRASH(tp)->velocity.x = 0.7f * fabsf(CRASH(tp)->velocity.x);
    }
    side = &CRASH(tp)->shadow.hit[1];
    if (twp->pos.x > side->onpos && side->findflag != 0 && side->normal.x < city_escape_crash_object_negative_side_normal_threshold && (side->objatt & 0x1000) == 0) {
        twp->pos.x = side->onpos;
        CRASH(tp)->velocity.x = 0.7f * -fabsf(CRASH(tp)->velocity.x);
    }
    side = &CRASH(tp)->shadow.hit[4];
    if (twp->pos.z < side->onpos && side->findflag != 0 && side->normal.z > city_escape_crash_object_positive_side_normal_threshold && (side->objatt & 0x1000) == 0) {
        twp->pos.z = side->onpos;
        CRASH(tp)->velocity.z = 0.7f * fabsf(CRASH(tp)->velocity.z);
    }
    side = &CRASH(tp)->shadow.hit[5];
    if (twp->pos.z > side->onpos && side->findflag != 0 && side->normal.z < city_escape_crash_object_negative_side_normal_threshold && (side->objatt & 0x1000) == 0) {
        twp->pos.z = side->onpos;
        CRASH(tp)->velocity.z = 0.7f * -fabsf(CRASH(tp)->velocity.z);
    }
    twp->ang.x += CRASH(tp)->angularVelocity.x;
    twp->ang.y += CRASH(tp)->angularVelocity.y;
    twp->ang.z += CRASH(tp)->angularVelocity.z;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateX(NULL, -CRASH(tp)->surfaceOrientation.x);
    njRotateY(NULL, -CRASH(tp)->surfaceOrientation.y);
    njTranslate(NULL, -CRASH(tp)->surfaceOrigin.x, -CRASH(tp)->surfaceOrigin.y, -CRASH(tp)->surfaceOrigin.z);
    njCalcPoint(NULL, &twp->pos, &localPosition);
    njCalcVector(NULL, &CRASH(tp)->velocity, &localVelocity.vector);
    njRotateZXY(NULL, twp->ang.x, twp->ang.y, twp->ang.z);
    njCalcVector(NULL, &CRASH(tp)->extent, &localExtent);
    njPopMatrixEx();
    floorHeight = fabsf(localExtent.y);
    if (localPosition.y < floorHeight) {
        if (twp->wtimer == 0 && CRASH(tp)->updateCounter > 5 && tp->work.l > 22) tp->work.l = 22;
        localPosition.y = floorHeight;
        localVelocity.vector.y = 0.5f * fabsf(localVelocity.vector.y);
        localVelocity.vector.x *= 0.5f;
        localVelocity.vector.z *= 0.5f;
        {
            Angle *rotation = &CRASH(tp)->angularVelocity.x;
            f32 value = (f32)(s16)(u16)*rotation;
            value *= 0.5f;
            *rotation = (s16)value;
        }
        {
            Angle *rotation = &CRASH(tp)->angularVelocity.y;
            f32 value = (f32)(s16)(u16)*rotation;
            value *= 0.5f;
            *rotation = (s16)value;
        }
        {
            Angle *rotation = &CRASH(tp)->angularVelocity.z;
            f32 value = (f32)(s16)(u16)*rotation;
            value *= 0.5f;
            *rotation = (s16)value;
        }
    } else {
        {
            Angle *rotation = &CRASH(tp)->angularVelocity.x;
            f32 value = (f32)(s16)(u16)*rotation;
            value *= city_escape_crash_object_contact_velocity_damping;
            *rotation = (s16)value;
        }
        {
            Angle *rotation = &CRASH(tp)->angularVelocity.y;
            f32 value = (f32)(s16)(u16)*rotation;
            value *= city_escape_crash_object_contact_velocity_damping;
            *rotation = (s16)value;
        }
        {
            Angle *rotation = &CRASH(tp)->angularVelocity.z;
            f32 value = (f32)(s16)(u16)*rotation;
            value *= city_escape_crash_object_contact_velocity_damping;
            *rotation = (s16)value;
        }
        destination = localVelocity.components;
        *destination++ *= city_escape_crash_object_contact_velocity_damping;
        *destination++ *= city_escape_crash_object_contact_velocity_damping;
        *destination *= city_escape_crash_object_contact_velocity_damping;
    }
    if (localPosition.y < city_escape_o_ce_crashobj_float_one && (s16)CRASH(tp)->angularVelocity.x < 128 && (s16)CRASH(tp)->angularVelocity.x > -128 && (s16)CRASH(tp)->angularVelocity.y < 128 && (s16)CRASH(tp)->angularVelocity.y > -128 && (s16)CRASH(tp)->angularVelocity.z < 128 && (s16)CRASH(tp)->angularVelocity.z > -128 && njScalor(&localVelocity.vector) < city_escape_object_crash_obj_exec_float_three * city_escape_crash_object_gravity) {
        localVelocity.vector.x = stoppedSpeed;
        localVelocity.vector.y = stoppedSpeed;
        localVelocity.vector.z = stoppedSpeed;
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&CRASH(tp)->surfaceOrigin);
    njRotateY(NULL, CRASH(tp)->surfaceOrientation.y);
    njRotateX(NULL, CRASH(tp)->surfaceOrientation.x);
    njCalcPoint(NULL, &localPosition, &twp->pos);
    njCalcVector(NULL, &localVelocity.vector, &CRASH(tp)->velocity);
    njPopMatrixEx();
    if (CRASH(tp)->skippedDisplays < 20) {
        if (twp->wtimer != 0) {
            ++twp->wtimer;
            if (twp->wtimer > 15) {
                if (tp->ocp != NULL) DeadOut(tp);
                else FreeTask(tp);
            } else if (twp->cwp != NULL) CCL_Entry(tp);
        } else if (twp->cwp != NULL) CCL_Entry(tp);
        ++CRASH(tp)->updateCounter;
    } else {
        if (tp->ocp != NULL) DeadOut(tp);
        else FreeTask(tp);
    }
}

/* Keep the contact and fade constants in their retail literal order. */
const f32 city_escape_crash_object_positive_side_normal_threshold =
ASSET_lbl_13_rodata_144
;
const f32 city_escape_crash_object_negative_side_normal_threshold =
ASSET_lbl_13_rodata_148
;
const f32 city_escape_crash_object_contact_velocity_damping =
ASSET_lbl_13_rodata_14C
;
const f32 city_escape_o_ce_crashobj_float_one =
ASSET_city_escape_o_ce_crashobj_float_one
;
const f32 city_escape_object_crash_obj_exec_float_three =
ASSET_city_escape_object_crash_obj_exec_float_three
;

void ObjectCrashObjExec_Display(task *tp) {
    GJS_OBJECT *object;
    f32 depth;
    taskwk *twp = tp->twp;
    f32 nearPlane;
    f32 farPlane;

    object = CRASH(tp)->object;
    nearPlane = 10.0f;
    farPlane = 600.0f;
    if (!CheckCityEscapeViewDepth(&twp->pos, 30.0f + object->model->r, &depth) ||
        depth > farPlane || (depth < nearPlane && twp->wtimer != 0)) {
        ++CRASH(tp)->skippedDisplays;
    } else {
        CRASH(tp)->skippedDisplays = 0;
        if (twp->wtimer != 0) {
            f32 alpha;
            s32 color;
            s32 green;

            if (twp->wtimer < 15) {
                const f32 *opaque = &city_escape_o_ce_crashobj_float_one;
                alpha = *opaque - 0.8f * ((f32)twp->wtimer / 15.0f);
            } else {
                alpha = 0.0f;
            }
            if (alpha <= 0.01f) {
                return;
            }
            color = (s32)(255.0f * alpha);
            if (color > 255) {
                color = 255;
            }
            if (color < 0) {
                color = 0;
            }
            green = (color >> 1) + 128;
            if (green > 255) {
                green = 255;
            }
            if (green < 0) {
                green = 0;
            }
            color += ((u32)color << 24) + ((u32)green << 16) + ((u32)color << 8);
            njPushMatrixEx();
            njTranslateEx(&twp->pos);
            njRotateEx(&twp->ang, 1);
            njSetTexture(CRASH(tp)->textures);
            njTranslate(NULL, -object->model->center.x, -object->model->center.y,
                        -object->model->center.z);
            late_DrawModelColor(object->model, (u32)color);
            njPopMatrixEx();
        } else {
            njPushMatrixEx();
            njTranslateEx(&twp->pos);
            njRotateEx(&twp->ang, 1);
            njSetTexture(CRASH(tp)->textures);
            njTranslate(NULL, -object->model->center.x, -object->model->center.y,
                        -object->model->center.z);
            if (CRASH(tp)->alternateModel != NULL) {
                ds_DrawModelClip(CRASH(tp)->alternateModel);
            } else {
                late_DrawModel(object->model);
            }
            njPopMatrixEx();
        }
    }
}

void CrashObjectDestroy(task *tp) {
    syFree(tp->mwp);
    tp->mwp = NULL;
    tp->awp = NULL;
}

#ifdef CRASH_OBJECT_OWNS_DOWNTOWN_GEOMETRY
#include "src/STAGE/stg52_downtown_race/assets/car_crash_geometry.inc"
#endif

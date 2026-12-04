/** Stage camera shake controller and radial impulse callbacks. */

#include <common/earth_shake.h>


task *shared_eternal_engine_scene_effect_state_task_pointer_bank;

#include <MAIN/camera_position_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>

extern s32 activeCameraViewCount;
extern task *shared_eternal_engine_scene_effect_state_task_pointer_bank;
extern NJS_VECTOR shared_earth_shake_settings_word_data;
extern char shared_earth_shake_settings_earth_shake_man_exec_text[];
extern char shared_earth_shake_settings_es_shake_rad_text[];
extern f32 shared_earth_shake_settings_float_values_3;
extern f32 shared_earth_shake_settings_float_values_1;
extern f32 shared_earth_shake_settings_float_values_2;

f32 fabsf(f32 value);
void SetCameraShakeVector(s32 player, const NJS_VECTOR *shake);
void ClearCameraShake(s32 player);

void EarthShakeManExec(task *tp)
{
    taskwk *work = tp->twp;
    if (njScalor2(&work->pos) < 0.001f && njScalor2(&work->scl) < 0.001f) {
        DestroyTask(tp);
    } else {
        if (activeCameraViewCount >= 1) {
            SetCameraShakeVector(0, &work->pos);
        }
        work->pos = shared_earth_shake_settings_word_data;
        if (activeCameraViewCount >= 2) {
            SetCameraShakeVector(1, &work->scl);
        }
        work->scl = shared_earth_shake_settings_word_data;
    }
}

void EarthShakeDestroy(task *tp)
{
    s32 player;
    for (player = 0; player < activeCameraViewCount; player++) {
        ClearCameraShake(player);
    }
    if (shared_eternal_engine_scene_effect_state_task_pointer_bank == tp) {
        shared_eternal_engine_scene_effect_state_task_pointer_bank = NULL;
    }
}


void CameraShakeAddOffset(int player, NJS_VECTOR *offset)
{
    taskwk *work;
    if (!shared_eternal_engine_scene_effect_state_task_pointer_bank) {
        shared_eternal_engine_scene_effect_state_task_pointer_bank = CreateElementalTask(IM_TWK, LEV_3, EarthShakeManExec, shared_earth_shake_settings_earth_shake_man_exec_text);
        if (shared_eternal_engine_scene_effect_state_task_pointer_bank) {
            shared_eternal_engine_scene_effect_state_task_pointer_bank->dest = EarthShakeDestroy;
        }
    }
    if (shared_eternal_engine_scene_effect_state_task_pointer_bank) {
        work = shared_eternal_engine_scene_effect_state_task_pointer_bank->twp;
        if (player == 0) {
            f32 *dest = &work->pos.x;
            f32 *source = &offset->x;
            *dest++ += *source++;
            *dest++ += *source++;
            *dest += *source;
        } else {
            f32 *dest = &work->scl.x;
            f32 *source = &offset->x;
            *dest++ += *source++;
            *dest++ += *source++;
            *dest += *source;
        }
    }
}


void EsShakeRad(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR offset;
    f32 factor;
    f32 horizontal;
    s32 player;
    work->scl.x = -work->scl.y * (shared_earth_shake_settings_float_values_3 + tp->work.f)
                  + work->scl.x * shared_earth_shake_settings_float_values_1;
    work->scl.y += work->scl.x;
    if (work->scl.y < 0.0f) {
        work->scl.y = 0.0f;
        work->scl.x = shared_earth_shake_settings_float_values_2 * fabsf(work->scl.x);
    }
    for (player = 0; player < activeCameraViewCount; player++) {
        f32 distance = njDistanceP2P(&pCameraLocations[player]->pos, &work->pos);
        if (distance < work->scl.z) {
            factor = 1.0f - distance / work->scl.z;
            horizontal = factor * fabsf(work->scl.x);
            factor *= work->scl.y;
            offset.y = factor;
            offset.x = offset.z = 0.35f * horizontal;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, work->ang.y);
            njCalcVector(NULL, &offset, &offset);
            njPopMatrixEx();
            CameraShakeAddOffset(player, &offset);
        }
    }
    work->ang.y += work->wtimer;
    if (fabsf(work->scl.x) < 0.1f) {
        DestroyTask(tp);
    }
}

task *CameraShakeImpulseCreate(const NJS_POINT3 *position, f32 radius, f32 velocity)
{
    task *tp;
    taskwk *work;
    tp = CreateElementalTask(IM_TWK, LEV_3, EsShakeRad, shared_earth_shake_settings_es_shake_rad_text);
    if (tp) {
        work = tp->twp;
        work->pos = *position;
        work->scl.z = radius;
        work->scl.x = velocity;
        work->wtimer = 0x300 + (int)(128.0f * ((1.0f / 32768.0f) * (f32)rand()));
        tp->work.f = 0.05f * ((1.0f / 32768.0f) * (f32)rand());
    }
    return tp;
}


#include "assets/stg55D/earth_shake_settings.inc"

#include "sa2b_types.h"

NJS_VECTOR shared_earth_shake_settings_word_data = {
ASSET_shared_earth_shake_settings_word_data
};

char shared_earth_shake_settings_earth_shake_man_exec_text[18] __attribute__((aligned(4))) = "EarthShakeManExec";

f32 shared_earth_shake_settings_float_values_1 =
ASSET_shared_earth_shake_settings_float_values_1
;
f32 shared_earth_shake_settings_float_values_2 =
ASSET_shared_earth_shake_settings_float_values_2
;
f32 shared_earth_shake_settings_float_values_3 =
ASSET_shared_earth_shake_settings_float_values_3
;

char shared_earth_shake_settings_es_shake_rad_text[11] __attribute__((aligned(4))) = "EsShakeRad";

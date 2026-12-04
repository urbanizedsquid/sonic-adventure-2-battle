/** Stage camera shake controller and radial impulse callbacks. */



#include <common/earth_shake.h>

#include "src/STAGE/stg17_mission_street/assets/earth_shake_settings.inc"

task *mission_street_earth_shake_word_state;

#include <MAIN/camera_position_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>

extern s32 activeCameraViewCount;
extern task *mission_street_earth_shake_word_state;
extern NJS_VECTOR mission_street_earth_shake_vec_records;
extern char mission_street_earth_shake_man_exec_text[];
extern char mission_street_es_shake_rad_text[];
extern f32 mission_street_es_shake_rad_float_half;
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
        work->pos = mission_street_earth_shake_vec_records;
        if (activeCameraViewCount >= 2) {
            SetCameraShakeVector(1, &work->scl);
        }
        work->scl = mission_street_earth_shake_vec_records;
    }
}

void EarthShakeDestroy(task *tp)
{
    s32 player;
    for (player = 0; player < activeCameraViewCount; player++) {
        ClearCameraShake(player);
    }
    if (mission_street_earth_shake_word_state == tp) {
        mission_street_earth_shake_word_state = NULL;
    }
}


void CameraShakeAddOffset(int player, NJS_VECTOR *offset)
{
    taskwk *work;
    if (!mission_street_earth_shake_word_state) {
        mission_street_earth_shake_word_state = CreateElementalTask(IM_TWK, LEV_3, EarthShakeManExec, mission_street_earth_shake_man_exec_text);
        if (mission_street_earth_shake_word_state) {
            mission_street_earth_shake_word_state->dest = EarthShakeDestroy;
        }
    }
    if (mission_street_earth_shake_word_state) {
        work = mission_street_earth_shake_word_state->twp;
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
    work->scl.x = -work->scl.y * (mission_street_es_shake_rad_float_half + tp->work.f)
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
    tp = CreateElementalTask(IM_TWK, LEV_3, EsShakeRad, mission_street_es_shake_rad_text);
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

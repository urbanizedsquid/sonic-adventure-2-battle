/** Stage camera shake controller and radial impulse callbacks. */

#include <common/earth_shake.h>


task *ShortCity2pCameraShakeController;

#include <MAIN/camera_position_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>

extern s32 activeCameraViewCount;
extern task *ShortCity2pCameraShakeController;
extern NJS_VECTOR short_city_2p_bombfire_model_and_parameters_vectors;
extern char short_city_2p_bombfire_model_and_parameters_earthshakemanexec_name[];
extern char short_city_2p_bombfire_model_and_parameters_esshakerad_name[];
extern f32 shared_earth_shake_settings_float_values_3_2;
extern f32 shared_earth_shake_settings_float_values_1_3;
extern f32 shared_earth_shake_settings_float_values_2_3;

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
        work->pos = short_city_2p_bombfire_model_and_parameters_vectors;
        if (activeCameraViewCount >= 2) {
            SetCameraShakeVector(1, &work->scl);
        }
        work->scl = short_city_2p_bombfire_model_and_parameters_vectors;
    }
}

void CameraShakeControllerDestroy(task *tp)
{
    s32 player;
    for (player = 0; player < activeCameraViewCount; player++) {
        ClearCameraShake(player);
    }
    if (ShortCity2pCameraShakeController == tp) {
        ShortCity2pCameraShakeController = NULL;
    }
}


void CameraShakeAddOffset(int player, NJS_VECTOR *offset)
{
    taskwk *work;
    if (!ShortCity2pCameraShakeController) {
        ShortCity2pCameraShakeController = CreateElementalTask(IM_TWK, LEV_3, EarthShakeManExec, short_city_2p_bombfire_model_and_parameters_earthshakemanexec_name);
        if (ShortCity2pCameraShakeController) {
            ShortCity2pCameraShakeController->dest = CameraShakeControllerDestroy;
        }
    }
    if (ShortCity2pCameraShakeController) {
        work = ShortCity2pCameraShakeController->twp;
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
    work->scl.x = -work->scl.y * (shared_earth_shake_settings_float_values_3_2 + tp->work.f)
                  + work->scl.x * shared_earth_shake_settings_float_values_1_3;
    work->scl.y += work->scl.x;
    if (work->scl.y < 0.0f) {
        work->scl.y = 0.0f;
        work->scl.x = shared_earth_shake_settings_float_values_2_3 * fabsf(work->scl.x);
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
    tp = CreateElementalTask(IM_TWK, LEV_3, EsShakeRad, short_city_2p_bombfire_model_and_parameters_esshakerad_name);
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

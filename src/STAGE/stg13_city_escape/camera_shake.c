/** City Escape camera shake impulses used by nearby impacts. */
#include "assets/stg13D/camera_shake.inc"

#include "common/camera_shake.h"

void EarthShakeManExec(task *tp)
{
    taskwk *work = tp->twp;
    if (njScalor2(&work->pos) < 0.001f && njScalor2(&work->scl) < 0.001f) {
        DestroyTask(tp);
    } else {
        if (activeCameraViewCount >= 1)
            SetCameraShakeVector(0, &work->pos);
        work->pos = CameraShakeZero;
        if (activeCameraViewCount >= 2)
            SetCameraShakeVector(1, &work->scl);
        work->scl = CameraShakeZero;
    }
}

void CameraShakeControllerDestroy(task *tp)
{
    int i;
    for (i = 0; i < activeCameraViewCount; ++i)
        ClearCameraShake(i);
    if (CameraShakeController == tp)
        CameraShakeController = NULL;
}

/* GC/MWCC uses flat32 numeric object addresses. Each increment reaches
 * one-past the current scalar; the uintptr_t conversion reinterprets that
 * consumed numeric address as the next actual member at4/8 in the same
 * live12-byte vector, before another access. This relies on the target
 * pointer-conversion contract; width/layout assertions document its extent. */
void CameraShakeAddOffset(int index, NJS_VECTOR *offset)
{
    taskwk *work;
    if (!CameraShakeController) {
        CameraShakeController =
            CreateElementalTask(IM_TWK, LEV_3, EarthShakeManExec, CameraShakeControllerName);
        if (CameraShakeController)
            CameraShakeController->dest = CameraShakeControllerDestroy;
    }
    if (CameraShakeController) {
        work = CameraShakeController->twp;
        if (index == 0) {
            f32 *destination = &work->pos.x;
            f32 *source = &offset->x;
            *destination++ += *source++;
            destination = (f32 *)(uintptr_t)destination;
            source = (f32 *)(uintptr_t)source;
            *destination++ += *source++;
            destination = (f32 *)(uintptr_t)destination;
            source = (f32 *)(uintptr_t)source;
            *destination += *source;
        } else {
            f32 *destination = &work->scl.x;
            f32 *source = &offset->x;
            *destination++ += *source++;
            destination = (f32 *)(uintptr_t)destination;
            source = (f32 *)(uintptr_t)source;
            *destination++ += *source++;
            destination = (f32 *)(uintptr_t)destination;
            source = (f32 *)(uintptr_t)source;
            *destination += *source;
        }
    }
}

void EsShakeRad(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR offset;
    f32 factor;
    f32 horizontal;
    int i;
    work->scl.x = -work->scl.y * (CameraShakeSpring + tp->work.f) + work->scl.x * CameraShakeDrag;
    work->scl.y += work->scl.x;
    if (work->scl.y < 0.0f) {
        work->scl.y = 0.0f;
        work->scl.x = CameraShakeBounce * fabsf(work->scl.x);
    }
    for (i = 0; i < activeCameraViewCount; ++i) {
        f32 distance = njDistanceP2P(&pCameraLocations[i]->pos, &work->pos);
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
            CameraShakeAddOffset(i, &offset);
        }
    }
    work->ang.y = (Angle)((u32)work->ang.y + (u32)work->wtimer);
    if (fabsf(work->scl.x) < 0.1f)
        DestroyTask(tp);
}

task *CameraShakeImpulseCreate(NJS_POINT3 *position, f32 radius, f32 velocity)
{
    task *tp;
    taskwk *work;
    tp = CreateElementalTask(IM_TWK, LEV_3, EsShakeRad, CameraShakeImpulseName);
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


#include <common/camera_shake.h>

NJS_VECTOR CameraShakeZero = {
ASSET_CameraShakeZero
};
char CameraShakeControllerName[18] = {
ASSET_CameraShakeControllerName
};

f32 CameraShakeDrag =
ASSET_CameraShakeDrag
;
f32 CameraShakeBounce =
ASSET_CameraShakeBounce
;
f32 CameraShakeSpring =
ASSET_CameraShakeSpring
;

char CameraShakeImpulseName[11] = {
ASSET_CameraShakeImpulseName
};

task *CameraShakeController;

#include "src/STAGE/stg13_city_escape/assets/falling_particle_flame_textures.inc"
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &city_escape_flame_textures_texture_lists, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

#include "src/STAGE/stg13_city_escape/assets/falling_particle_explosion_texture_name.inc"

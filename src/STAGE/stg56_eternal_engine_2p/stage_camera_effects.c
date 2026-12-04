/** Camera shake sources contribute separately to the two Eternal Engine views. */
#include <STAGE/eternal_engine_2p/debris.h>
#include <STAGE/eternal_engine_2p/lens_flare.h>
#include <STAGE/eternal_engine_2p/capsules.h>
#include <STAGE/eternal_engine_2p/camera_shake.h>
/** Apply the accumulated offset to each active view and reset it for the next frame. */
void EarthShakeManExec(task *tp)
{
    taskwk *work = tp->twp;
    if ((njScalor2(&work->pos) < (0.00100000005f)) && (njScalor2(&work->scl) < (0.00100000005f)))
    {
        DestroyTask(tp);
        return;
    }
    if (activeCameraViewCount >= 1)
        SetCameraShakeVector(0, &work->pos);
    work->pos = eternal_engine_2p_crash3d_and_earthshake_settings_vectors;
    if (activeCameraViewCount >= 2)
        SetCameraShakeVector(1, &work->scl);
    work->scl = eternal_engine_2p_crash3d_and_earthshake_settings_vectors;
}

void CameraShakeControllerDestroy(task *tp)
{
    int player;
    for (player = 0; player < activeCameraViewCount; ++player)
        ClearCameraShake(player);
    if (EternalEngine2pCameraShakeController == tp)
        EternalEngine2pCameraShakeController = 0;
}

/** Accumulate an offset for one view so simultaneous shake sources can contribute. */
void CameraShakeAddOffset(int mode, const StageCameraImpulse *impulse)
{
    if (!EternalEngine2pCameraShakeController)
    {
        EternalEngine2pCameraShakeController = CreateElementalTask(2, 3, EarthShakeManExec, eternal_engine_2p_crash3d_and_earthshake_settings_earthshakemanexec_name);
        if (EternalEngine2pCameraShakeController)
            EternalEngine2pCameraShakeController->dest = CameraShakeControllerDestroy;
    }
    if (EternalEngine2pCameraShakeController)
    {
        taskwk *work = EternalEngine2pCameraShakeController->twp;
        if (mode == 0)
        {
            f32 *destination = work->posComponent;
            const f32 *source = impulse->component;
            *destination++ += *source++;
            *destination++ += *source++;
            *destination += *source;
        }
        else
        {
            f32 *destination = work->scaleComponent;
            const f32 *source = impulse->component;
            *destination++ += *source++;
            *destination++ += *source++;
            *destination += *source;
        }
    }
}

/** Turn a damped spring impulse into camera shake that falls off with distance. */
void EsShakeRad(task *tp)
{
    taskwk *work = tp->twp;
    int player;
    StageCameraImpulse impulse;
    work->scl.x = ((-work->scl.y) * (eternal_engine_2p_radial_camera_shake_base_spring_strength + tp->work.f)) + (work->scl.x * eternal_engine_2p_radial_camera_shake_velocity_damping);
    work->scl.y += work->scl.x;
    if (work->scl.y < (0.0f))
    {
        work->scl.y = (0.0f);
        work->scl.x = eternal_engine_2p_radial_camera_shake_rebound_multiplier * fabsf(work->scl.x);
    }
    for (player = 0; player < activeCameraViewCount; player++)
    {
        float distance = njDistanceP2P(&pCameraLocations[player]->pos, &work->pos);
        if (distance < work->scl.z)
        {
            float falloff = (1.0f) - (distance / work->scl.z);
            float speed = falloff * fabsf(work->scl.x);
            falloff *= work->scl.y;
            impulse.vector.y = falloff;
            impulse.vector.x = (impulse.vector.z = (0.349999994f) * speed);
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0, work->ang.y);
            njCalcVector(0, &impulse.vector, &impulse.vector);
            njPopMatrixEx();
            CameraShakeAddOffset(player, &impulse);
        }
    }
    work->ang.y += work->wtimer;
    if (fabsf(work->scl.x) < (0.100000001f))
        DestroyTask(tp);
}

task *CameraShakeImpulseCreate(const NJS_POINT3 *position, float radius, float speed)
{
    task *tp = CreateElementalTask(2, 3, EsShakeRad, eternal_engine_2p_crash3d_and_earthshake_settings_esshakerad_name);
    if (tp)
    {
        taskwk *work = tp->twp;
        work->pos = *position;
        work->scl.z = radius;
        work->scl.x = speed;
        work->wtimer = ((int)((128.0f) * ((3.05175781e-05f) * ((float)rand())))) + 0x300;
        tp->work.f = (0.0500000007f) * ((3.05175781e-05f) * ((float)rand()));
    }
    return tp;
}

task *EternalEngine2pCameraShakeController;

#ifndef ETERNAL_ENGINE_2P_CAMERA_SHAKE_H
#define ETERNAL_ENGINE_2P_CAMERA_SHAKE_H

#include <STAGE/eternal_engine_2p/platform.h>

void EarthShakeManExec(task *tp);
void CameraShakeControllerDestroy(task *tp);
typedef union StageCameraImpulse {
    NJS_VECTOR vector;
    f32 component[3];
} StageCameraImpulse;
size_assert(StageCameraImpulse, sizeof(NJS_VECTOR));
void CameraShakeAddOffset(int mode, const StageCameraImpulse *impulse);
void EsShakeRad(task *tp);
task *CameraShakeImpulseCreate(const NJS_POINT3 *position, float radius, float speed);

extern void SetCameraShakeVector(int, NJS_VECTOR *);
extern NJS_VECTOR eternal_engine_2p_crash3d_and_earthshake_settings_vectors;
extern void ClearCameraShake(int);
extern task *EternalEngine2pCameraShakeController;
extern char eternal_engine_2p_crash3d_and_earthshake_settings_earthshakemanexec_name[];
extern float eternal_engine_2p_radial_camera_shake_base_spring_strength;
extern float eternal_engine_2p_radial_camera_shake_velocity_damping;
extern float eternal_engine_2p_radial_camera_shake_rebound_multiplier;
extern char eternal_engine_2p_crash3d_and_earthshake_settings_esshakerad_name[];

#endif

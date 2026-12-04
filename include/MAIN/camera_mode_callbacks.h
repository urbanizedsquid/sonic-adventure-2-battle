#ifndef MAIN_CAMERA_MODE_CALLBACKS_H
#define MAIN_CAMERA_MODE_CALLBACKS_H

#include <samt/core.h>
#include <samt/sonic/camera.h>

/* Callbacks registered in the stage camera mode and adjustment tables. */
void CameraMode_FOLLOW(CameraSystemWork *camera, OBJ_CAMERAPARAM *param);
void CameraMode_KNUKLES(CameraSystemWork *system, OBJ_CAMERAPARAM *param);
void CameraMode_EDITOR(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust);
void CameraMode_EDITOR2(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust);
void CameraMode_SNAPSHOT(CameraSystemWork *system, OBJ_CAMERAPARAM *param);
void CameraMode_KLAMATH(CameraSystemWork *system, OBJ_ADJUSTPARAM *param);
void CameraMode_POINT(CameraSystemWork *system, OBJ_CAMERAPARAM *param);
void CameraMode_ASHLAND(CameraSystemWork *system, OBJ_ADJUSTPARAM *param);
void CameraMode_FIX(CameraSystemWork *camera, OBJ_CAMERAPARAM *param);
void CameraMode_LEAVE(CameraSystemWork *system, OBJ_CAMERAPARAM *param);
void CameraMode_SPACE(CameraSystemWork *camera_system, OBJ_CAMERAPARAM *argument);
void CameraMode_CARMEL(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust);
void CameraMode_MOTION(CameraSystemWork *system, OBJ_CAMERAPARAM *param);
void CameraMode_BOSSINIT(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust);
void CameraMode_BOSSPOINT(CameraSystemWork *cameraSystem, OBJ_ADJUSTPARAM *params);
void CameraMode_PSTONE(CameraSystemWork *system, OBJ_CAMERAPARAM *param);
void CameraMode_INIT(CameraSystemWork *system, OBJ_ADJUSTPARAM *param);
void CameraMode_EASYSET(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust);
void CameraMode_BOSSKLAMATH(CameraSystemWork *camera, OBJ_ADJUSTPARAM *adjust);
void CameraMode_GAKUGAKU(CameraSystemWork *system, OBJ_ADJUSTPARAM *param);
void CameraMode_KNUCKLES_L(CameraSystemWork *system, OBJ_CAMERAPARAM *param);
void CameraMode_FIX2(CameraSystemWork *system, OBJ_CAMERAPARAM *param);
void CameraMode_PSTONE2(CameraSystemWork *system, OBJ_CAMERAPARAM *param);
void CameraMode_SS(CameraSystemWork *system, OBJ_CAMERAPARAM *param);

void CameraAdjust_HALF(CameraSystemWork *system, OBJ_CAMERAPARAM *param);
void CameraApplyRelativeAdjustment(CameraSystemWork *system, OBJ_CAMERAPARAM *param);

#endif

#include "assets/stg29D/camera_shake_settings.inc"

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

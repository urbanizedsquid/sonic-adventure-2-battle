#include <MAIN/camera_shake_api.h>
#include <boss/boss_bigfoot/stage_bank9_common.h>

f32 PointDistance(const NJS_POINT3 *, const NJS_POINT3 *);
// Scale the shake rate by distance to the player and choose the duration by kind.
void ShakeBigFootCameraByDistance(const NJS_POINT3 *position, s8 kind)
{
    f32 distance = PointDistance(position, &playertwp[0]->pos);
    f32 rate;
    s32 duration;

    /* The original leaves these unset for kinds other than 0 and 1. */
    switch (kind) {
    case 0:
        rate = distance * ((1.0f / sqrtf(200.0f)) * (1.0f / sqrtf(200.0f)));
        duration = 5;
        break;
    case 1:
        rate = distance * ((1.0f / sqrtf(400.0f)) * (1.0f / sqrtf(400.0f)));
        duration = 2;
        break;
    }

    StartCameraShake(0, rate, duration);
}

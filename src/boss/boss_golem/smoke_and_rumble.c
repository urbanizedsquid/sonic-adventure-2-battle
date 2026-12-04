#include "assets/Boss_GolemD/smoke_and_rumble.inc"

#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>

#define GOLEM_INPUT

extern const f32 egg_golem_golem_impact_feedback_float_one;
extern const f32 eggGolemSonicFarModelDistance;
extern const f32 eggGolemSonicMediumModelDistance;
extern const f32 eggGolemSonicNearModelDistance;
extern const f32 eggGolemSonicRumbleFalloff;
extern const f32 egg_golem_spawn_stage_debris_dust_float_zero;
extern const f32 eggGolemSonicSmokeAngleUnits;
extern const f32 eggGolemSonicSmokeYawRange;
extern const f32 eggGolemSonicSmokeRandomUnit;
extern const f32 eggGolemSonicSmokePitchRange;
extern const f64 eggGolemSonicHeadingRadiansToAngle; // DEV: The Hero wrapper binds the heading scale to its eight-byte object at +0xA90.

static inline void GolemSetEmissionDirection(NJS_VECTOR *direction, f32 distance)
{
    direction->x = egg_golem_spawn_stage_debris_dust_float_zero;
    direction->y = egg_golem_spawn_stage_debris_dust_float_zero;
    direction->z = distance;
}

static inline void GolemRotateEmissionCone(void)
{
    Angle yaw;
    Angle pitch;

    yaw = (Angle)(eggGolemSonicSmokeAngleUnits *
                  (eggGolemSonicSmokeYawRange + eggGolemSonicSmokeYawRange * (eggGolemSonicSmokeRandomUnit * (f32)rand())));
    njRotateY(NULL, yaw);

    pitch = (Angle)(eggGolemSonicSmokeAngleUnits * (eggGolemSonicSmokePitchRange * (eggGolemSonicSmokeRandomUnit * (f32)rand())));
    njRotateX(NULL, pitch);
}

const f32 egg_golem_spawn_stage_debris_dust_float_zero = 0.0f; // DEV: The Hero emitter loads one stored zero at +0xA70 for direction.x and direction.y.
const f32 eggGolemSonicSmokeAngleUnits = 182.04445f; // DEV: The Hero yaw and pitch use the degree conversion stored at +0xA74.
const f32 eggGolemSonicSmokeYawRange = 120.0f; // DEV: The Hero yaw has its own 120.0f input at +0xA78.
const f32 eggGolemSonicSmokeRandomUnit = (1.0f / 32768.0f); // DEV: Both random draws use the normalization factor stored at +0xA7C.
const f32 eggGolemSonicSmokePitchRange = 60.0f; // DEV: The Hero pitch has its own 60.0f input at +0xA80.

#include <MAIN/camera_shake_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <MAIN/rumble_api.h>
#include <stdlib.h>

struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *GolemSmokeCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void GetMatrixAnglesZYX(Angle *, Angle *, Angle *);
Angle AngleDelta(Angle, Angle);
f32 atan2f(f32, f32);
f32 fabsf(f32);
extern s32 egg_golem_golem_rumble_intensity;
extern s32 egg_golem_golem_rumble_frequency;
extern s32 egg_golem_golem_rumble_duration;





Angle GolemHeading(f32 x, f32 z)
{
    return (s16)(u16)(-((Angle)(eggGolemSonicHeadingRadiansToAngle * atan2f(z, x)) - 0x4000));
}

void GolemApproachAngle(Angle *angle, Angle target, Angle speed)
{
    Angle delta = AngleDelta(*angle, target);
    if (fabsf((f32)delta) <= (f32)speed)
        *angle = target;
    else
        *angle += delta > 0 ? speed : -speed;
}

const f64 eggGolemSonicHeadingRadiansToAngle = 10430.38043493439; // The Hero heading reads its double-precision angle scale at +0xA90.

f32 GolemWeightedValue(f32 a, f32 b, f32 weightA, f32 weightB)
{
    return (a * weightB + b * weightA) / (weightA + weightB);
}

u32 GolemDistanceFlags(f32 distance)
{
    if (distance > eggGolemSonicFarModelDistance)
        return 0;
    if (distance > eggGolemSonicMediumModelDistance)
        return 0x20000000;
    if (distance > eggGolemSonicNearModelDistance)
        return 0x40000000;
    return 0x60000000;
}

#pragma push
#pragma opt_common_subs off
void SpawnStageDebrisDust(GOLEM_INPUT NJS_POINT3 *position, GOLEM_INPUT NJS_VECTOR *velocity,
                    f32 distance, f32 scale)
{
    NJS_VECTOR direction;
    NJS_POINT3 point;
    NJS_ANGLE3 angles;

    // The Hero smoke emitter reloads both angle scales after generating the random value.

    GolemSetEmissionDirection(&direction, distance);
    njPushMatrixEx();
    GolemRotateEmissionCone();
    GetMatrixAnglesZYX(&angles.x, &angles.y, &angles.z);
    njPopMatrixEx();
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(position);
    njRotateXYZ(NULL, angles.x, angles.y, angles.z);
    njCalcPoint(NULL, &direction, &point);
    GolemSmokeCreate(&point, velocity, scale);
    njPopMatrixEx();
}

#pragma pop

void RotateStageVectorXZ(f32 x, f32 z, int angle, NJS_POINT3 *point)
// The platform callback declares its angle as int. The SDK Angle typedef is signed long.
{
    // The platform callback declares its angle as int. The SDK Angle typedef is signed long.
    f32 sine = njSin(angle);
    f32 cosine = njCos(angle);
    point->x = x * cosine + z * sine;
    point->z = -x * sine + z * cosine;
}


void GolemImpactFeedback(const NJS_POINT3 *position, f32 intensity, s32 duration)
{
    f32 distance = njDistanceP2P(position, &playertwp[0]->pos);
    s32 rumble = egg_golem_golem_rumble_intensity;
    if (distance > egg_golem_golem_impact_feedback_float_one)
        intensity /= distance;
    if (distance > eggGolemSonicRumbleFalloff)
        rumble = (s32)((f32)rumble / (distance / eggGolemSonicRumbleFalloff));
    StartCameraShake(0, intensity, duration);
    SetPlayerRumble(0, rumble, egg_golem_golem_rumble_frequency, egg_golem_golem_rumble_duration);
}


const f32 egg_golem_golem_impact_feedback_float_one = 1.0f;
const f32 eggGolemSonicFarModelDistance = 200.0f;
const f32 eggGolemSonicMediumModelDistance = 100.0f;
const f32 eggGolemSonicNearModelDistance = 30.0f;
const f32 eggGolemSonicRumbleFalloff = 10.0f;

s32 egg_golem_golem_rumble_intensity =
ASSET_egg_golem_golem_rumble_intensity
;
s32 egg_golem_golem_rumble_frequency =
ASSET_egg_golem_golem_rumble_frequency
;
s32 egg_golem_golem_rumble_duration =
ASSET_egg_golem_golem_rumble_duration
;

#include "assets/Boss_GolemED/scaled_model_draw.inc"

#include <sa2b_types.h>
extern const f32 egg_golem_eggman_scaled_model_draw_float_zero;
extern const f32 eggmanGolemSmokeDegreeToAngle;
extern const f32 eggmanGolemSmokeYawRange;
extern const f32 eggmanGolemSmokeRandUnitScale;
extern const f32 eggmanGolemSmokePitchRange;
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>
static inline void GolemSetEmissionDirection(NJS_VECTOR *direction, f32 distance)
{
    direction->x = egg_golem_eggman_scaled_model_draw_float_zero;
    direction->y = egg_golem_eggman_scaled_model_draw_float_zero;
    direction->z = distance;
}

static inline void GolemRotateEmissionCone(void)
{
    Angle yaw;
    Angle pitch;

    yaw = (Angle)(eggmanGolemSmokeDegreeToAngle *
                  (eggmanGolemSmokeYawRange + eggmanGolemSmokeYawRange * (eggmanGolemSmokeRandUnitScale * (f32)rand())));
    njRotateY(NULL, yaw);

    pitch = (Angle)(eggmanGolemSmokeDegreeToAngle * (eggmanGolemSmokePitchRange * (eggmanGolemSmokeRandUnitScale * (f32)rand())));
    njRotateX(NULL, pitch);
}

const f32 egg_golem_eggman_scaled_model_draw_float_zero =
ASSET_egg_golem_eggman_scaled_model_draw_float_zero
;
const f32 eggmanGolemSmokeDegreeToAngle =
ASSET_lbl_88_rodata_C4
;
const f32 eggmanGolemSmokeYawRange =
ASSET_lbl_88_rodata_C8
;
const f32 eggmanGolemSmokeRandUnitScale = (1.0f / 32768.0f);
const f32 eggmanGolemSmokePitchRange =
ASSET_lbl_88_rodata_D0
;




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
int AngleDelta(int, int);
f32 atan2f(f32, f32);
f32 fabsf(f32);
extern s32 egg_golem_eggman_golem_rumble_intensity;
extern s32 egg_golem_eggman_golem_rumble_frequency;
extern s32 egg_golem_eggman_golem_rumble_duration;


extern const f32 egg_golem_eggman_golem_impact_feedback_float_one;
extern const f32 eggGolemEggmanFarModelDistance;
extern const f32 eggGolemEggmanMediumModelDistance;
extern const f32 eggGolemEggmanNearModelDistance;
extern const f32 eggGolemEggmanRumbleFalloff;

#include <include/boss/boss_golem/render_api.h>
#include <common/stage_model_draw_api.h>
#include <MAIN/ninja_chunk_motion_local.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njchunk.h>
#include <common/phase_particle_api.h>
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);
void SelectShadowTextures(u32 alpha, const NJS_POINT3 *position, f32 radius);
void LoadShadowTextureMatrices(const NJS_MATRIX *matrix);
void ClearShadowTextureState(void);


#pragma push
#pragma opt_common_subs off
void GolemEmitRadialParticle(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 distance, f32 scale)
{
    NJS_VECTOR direction;
    NJS_POINT3 point;
    NJS_ANGLE3 angles;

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
    SpawnFadingPhaseParticle(&point, velocity, scale);
    njPopMatrixEx();
}
#pragma pop


void DrawPlatformModel(GJS_MODEL *model, const NJS_POINT3 *position,
                       const Angle3 *rotation, const NJS_VECTOR *scale, float range)
{
    f32 maximum = scale->x > scale->y ? scale->x : scale->y;
    f32 *radius;
    f32 savedRadius;
    NJS_MATRIX matrix;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
    savedRadius = *radius;
    *radius = savedRadius * maximum;
    gjScaleCurrentMatrix(scale);
    SelectShadowTextures(255, position, range * maximum);
    njUnitMatrix(&matrix);
    njTranslateV(&matrix, position);
    njRotateXYZ(&matrix, rotation->x, rotation->y, rotation->z);
    njScale(&matrix, scale->x, scale->y, scale->z);
    LoadShadowTextureMatrices(&matrix);
    gjDrawModel(model);
    ClearShadowTextureState();
    *radius = savedRadius;
}


void DrawPlatformBase(NJS_CNK_MODEL *model, const NJS_VECTOR *scale)
{
     f32  maximum = scale->x > scale->y ? scale->x : scale->y;
     f32  *radius;
     f32 original_radius ;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
     original_radius  = *radius;
    *radius =  original_radius  * maximum;
    gjScaleCurrentMatrix(scale);
     njCnkDrawDirectModel (model);
    *radius =  original_radius ;
}


void GolemDrawScaledMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape,
                           f32 frame, const NJS_VECTOR *scale)
{
    f32 maximum = scale->x > scale->y ? scale->x : scale->y;
    f32 *radius;
    f32 savedRadius;

    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &object->model->r;
    savedRadius = *radius;
    *radius = savedRadius * maximum;
    gjScaleCurrentMatrix(scale);
    njCnkDrawDirectShapeMotion(object, motion, shape, frame);
    *radius = savedRadius;
}


int AngleDelta(int from, int to)
{
    return (s16)(((unsigned int)to - (unsigned int)from) & 0xFFFF);
}

#define GolemAngleScale 10430.38043493439

Angle GolemHeading(f32 x, f32 z)
{
    return (s16)(u16)(-((Angle)(GolemAngleScale * atan2f(z, x)) - 0x4000));
}

void GolemApproachAngle(Angle *angle, Angle target, Angle speed)
{
    Angle delta = AngleDelta(*angle, target);
    if (fabsf((f32)delta) <= (f32)speed)
        *angle = target;
    else
        *angle += delta > 0 ? speed : -speed;
}


f32 GolemWeightedValue(f32 a, f32 b, f32 weightA, f32 weightB)
{
    return (a * weightB + b * weightA) / (weightA + weightB);
}

u32 GolemDistanceFlags(f32 distance)
{
    if (distance > eggGolemEggmanFarModelDistance)
        return 0;
    if (distance > eggGolemEggmanMediumModelDistance)
        return 0x20000000;
    if (distance > eggGolemEggmanNearModelDistance)
        return 0x40000000;
    return 0x60000000;
}


#pragma push
#pragma opt_common_subs off
void GolemEmitSmoke(const NJS_POINT3 *position, const NJS_VECTOR *velocity,
                    f32 distance, f32 scale)
{
    NJS_VECTOR direction;
    NJS_POINT3 point;
    NJS_ANGLE3 angles;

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
    s32 rumble = egg_golem_eggman_golem_rumble_intensity;
    if (distance > egg_golem_eggman_golem_impact_feedback_float_one)
        intensity /= distance;
    if (distance > eggGolemEggmanRumbleFalloff)
        rumble = (s32)((f32)rumble / (distance / eggGolemEggmanRumbleFalloff));
    StartCameraShake(0, intensity, duration);
    SetPlayerRumble(0, rumble, egg_golem_eggman_golem_rumble_frequency, egg_golem_eggman_golem_rumble_duration);
}

const f32 egg_golem_eggman_golem_impact_feedback_float_one = 1.0f;
const f32 eggGolemEggmanFarModelDistance = 200.0f;
const f32 eggGolemEggmanMediumModelDistance = 100.0f;
const f32 eggGolemEggmanNearModelDistance = 30.0f;
const f32 eggGolemEggmanRumbleFalloff = 10.0f;

s32 egg_golem_eggman_golem_rumble_intensity =
ASSET_egg_golem_eggman_golem_rumble_intensity
;
s32 egg_golem_eggman_golem_rumble_frequency =
ASSET_egg_golem_eggman_golem_rumble_frequency
;
s32 egg_golem_eggman_golem_rumble_duration =
ASSET_egg_golem_eggman_golem_rumble_duration
;

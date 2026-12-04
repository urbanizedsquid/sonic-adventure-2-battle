#include "assets/ChaoMain/ef_particle_burst.inc"

#include <common/chao_falling_particle.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
extern AL_PARTICLE_GC_DESCRIPTOR al_burst_particle_style;
extern const f32 BurstDegreesToAngleUnits;
extern const f32 BurstSpinSpreadDegrees;
extern const f32 BurstRandomUnitScale;
extern const f32 BurstSpinCenterDegrees;
extern const f32 BurstAngularVelocityCenter;
extern const f32 BurstOscillationRange;
extern const f32 BurstAngleMultiplier;
extern const f32 BurstZeroAxisComponent;
extern const f32 BurstYawSpreadDegrees;
extern const f32 BurstPitchSpreadDegrees;
extern u32 __cvt_fp2unsigned(f64);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *origin, f32 radius, f32 speed, f32 size);
s32 AL_UpdateBurstParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle);
u32 AL_FoldParticlePhase(u32 input, u32 halfPeriod);
AL_PARTICLE_GC *AL_CreateBurstParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size);

typedef struct {
    Angle yaw;
    Angle pitch;
} ParticleBurstRotation;
size_assert(ParticleBurstRotation, 8);

void AL_CreateSphericalParticleBurst(const NJS_POINT3 *origin, f32 radius, f32 speed, f32 size)
{
    ParticleBurstRotation rotation;
    NJS_POINT3 point;
    NJS_POINT3 transformedPoint;
    NJS_VECTOR velocity;
    NJS_VECTOR transformedVelocity;
    velocity.x = BurstZeroAxisComponent;
    velocity.y = speed;
    velocity.z = BurstZeroAxisComponent;
    point.x = BurstZeroAxisComponent;
    point.y = radius;
    point.z = BurstZeroAxisComponent;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(origin);

    rotation.yaw = (Angle)(BurstDegreesToAngleUnits *
                (BurstAngleMultiplier * (BurstYawSpreadDegrees * (BurstRandomUnitScale * rand()))));
    njRotateY(NULL, rotation.yaw);
    rotation.pitch = (Angle)(BurstDegreesToAngleUnits *
                             (BurstPitchSpreadDegrees * (BurstAngleMultiplier * ((BurstRandomUnitScale * rand()) - BurstAngularVelocityCenter))));
    njRotateX(NULL, rotation.pitch);

    njCalcPoint(NULL, &point, &transformedPoint);
    njCalcVector(NULL, &velocity, &transformedVelocity);
    AL_CreateBurstParticle(&transformedPoint, &transformedVelocity, size);
    njPopMatrixEx();
}

s32 AL_UpdateBurstParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (s32)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size = particle->size + style->growth;
    particle->position.x = particle->position.x + particle->velocity.x;
    particle->position.y = particle->position.y + particle->velocity.y;
    particle->position.z = particle->position.z + particle->velocity.z;
    particle->velocity.x = particle->velocity.x * style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z = particle->velocity.z * style->drag;
    particle->animationFrame = particle->animationFrame + style->frameSpeed;
    particle->tilt = (s32)((u32)(s32)(BurstDegreesToAngleUnits * (f32)(s32)(AL_FoldParticlePhase(__cvt_fp2unsigned((f64)particle->oscillationPhase), 16u) - 8u)) + 0x4000u);
    particle->oscillationPhase += 0.26666668f;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1u);
        particle->color = (particle->color & 0xFFFFFFu) | ((particle->color >> 1) & 0xFF000000u);
        if ((particle->color & 0xFF000000u) != 0u) return 1;
        return 0;
    }
    return 1;
}

u32 AL_FoldParticlePhase(u32 input, u32 halfPeriod)
{
    u32 period = halfPeriod << 1;
    u32 remainder = input % period;
    u32 folded = remainder;

    if (remainder >= halfPeriod)
        folded = period - folded;
    return folded;
}

AL_PARTICLE_GC *AL_CreateBurstParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&al_burst_particle_style);
    f32 frameIncrement;
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(BurstDegreesToAngleUnits * ((BurstSpinSpreadDegrees * (BurstRandomUnitScale * rand())) - BurstSpinCenterDegrees));
        particle->angularVelocity = (s32)(BurstDegreesToAngleUnits * ((BurstRandomUnitScale * rand()) - BurstAngularVelocityCenter));
        particle->oscillationPhase = BurstOscillationRange * (BurstRandomUnitScale * rand());
        frameIncrement = BurstRandomUnitScale * rand();
        particle->animationFrame = particle->animationFrame + frameIncrement;
    }
    return particle;
}

char ef_particle_burst_dust01_text[] = {
ASSET_ef_particle_burst_dust01_text
};
char ef_particle_burst_dust02_text[] = {
ASSET_ef_particle_burst_dust02_text
};
char ef_particle_burst_dust03_text[] = {
ASSET_ef_particle_burst_dust03_text
};
char ef_particle_burst_dust04_text[] = {
ASSET_ef_particle_burst_dust04_text
};
char ef_particle_burst_dust05_text[] = {
ASSET_ef_particle_burst_dust05_text
};
char ef_particle_burst_dust06_text[] = {
ASSET_ef_particle_burst_dust06_text
};
char ef_particle_burst_dust07_text[] = {
ASSET_ef_particle_burst_dust07_text
};
char ef_particle_burst_dust08_text[] = {
ASSET_ef_particle_burst_dust08_text
};

NJS_TEXNAME al_burst_particle_texture_names[8] = {
#include "assets/ChaoMain/al_burst_particle_texture_names.inc"
    { al_burst_particle_texture_names_fields_0(ef_particle_burst_dust01_text) },
    { al_burst_particle_texture_names_fields_1(ef_particle_burst_dust02_text) },
    { al_burst_particle_texture_names_fields_2(ef_particle_burst_dust03_text) },
    { al_burst_particle_texture_names_fields_3(ef_particle_burst_dust04_text) },
    { al_burst_particle_texture_names_fields_4(ef_particle_burst_dust05_text) },
    { al_burst_particle_texture_names_fields_5(ef_particle_burst_dust06_text) },
    { al_burst_particle_texture_names_fields_6(ef_particle_burst_dust07_text) },
    { al_burst_particle_texture_names_fields_7(ef_particle_burst_dust08_text) },
};

NJS_TEXLIST al_burst_particle_textures = {
#include "assets/ChaoMain/al_burst_particle_textures.inc"
    al_burst_particle_textures_fields_0(al_burst_particle_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR al_burst_particle_style = {
    1,     &al_burst_particle_textures,    0,        8,    0.11f, 0.93f, 0.0065f, 0.05f,
    AL_UpdateBurstParticle, 75000.0f, NULL, 0,     NULL,  NULL
};

/* Typed readonly numerical definitions from current DTK symbols. */
const float BurstDegreesToAngleUnits =
ASSET_BurstDegreesToAngleUnits
;
const float BurstSpinSpreadDegrees =
ASSET_BurstSpinSpreadDegrees
;
const float BurstRandomUnitScale =
ASSET_BurstRandomUnitScale
;
const float BurstSpinCenterDegrees =
ASSET_BurstSpinCenterDegrees
;
const float BurstAngularVelocityCenter =
ASSET_BurstAngularVelocityCenter
;
const float BurstOscillationRange =
ASSET_BurstOscillationRange
;

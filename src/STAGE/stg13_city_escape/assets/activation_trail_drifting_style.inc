#include <OBJECT/wphole.h>

f32 ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;

f32 ActivationTrailSpread =
ASSET_ActivationTrailSpread
;

u32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;

char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

#include <OBJECT/wphole.h>

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1,       &ActivationTrailTextures,         0,        1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0,    NULL,   NULL
};

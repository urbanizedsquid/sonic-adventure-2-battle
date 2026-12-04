#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char lost_colony_2p_terrain_texture_entry_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME lost_colony_2p_terrain_texture_entry_texture_names[1] = {
#include "assets/stg55D/lost_colony_2p_terrain_texture_entry_texture_names.inc"
    { lost_colony_2p_terrain_texture_entry_texture_names_fields_0(lost_colony_2p_terrain_texture_entry_tsuchi_yama_name) },
};
NJS_TEXLIST lost_colony_2p_terrain_texture_entry_texture_list = {
#include "assets/stg55D/lost_colony_2p_terrain_texture_entry_texture_list.inc"
    lost_colony_2p_terrain_texture_entry_texture_list_fields_0(lost_colony_2p_terrain_texture_entry_texture_names)
};

#include "assets/stg55D/terrain_texture_entry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "include/chao/shared/al_particle_gc_local.h"

typedef struct {
    Angle angle;
    f32 size;
    NJS_POINT3 position;
    u32 color;
    f32 animationFrame;
    Angle tilt;
    NJS_VECTOR velocity;
    Angle angularVelocity;
    AL_PARTICLE_GC *next;
    u32 flags;
    Angle phase;
} DriftParticleInitialState;
size_assert(DriftParticleInitialState, 60);
extern NJS_TEXLIST lost_colony_2p_terrain_texture_entry_texture_list;
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

DriftParticleInitialState LostColony2pActivationParticleDriftParticleInitialState = {
#include "assets/stg55D/LostColony2pActivationParticleDriftParticleInitialState.inc"
    LostColony2pActivationParticleDriftParticleInitialState_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &lost_colony_2p_terrain_texture_entry_texture_list, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &LostColony2pActivationParticleDriftParticleInitialState, 0u, NULL, NULL,
};

char TextureNameSikake3732[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME LostColony2pActivationParticleTextureNames[1] = {
#include "assets/stg55D/LostColony2pActivationParticleTextureNames.inc"
    { LostColony2pActivationParticleTextureNames_fields_0(TextureNameSikake3732) },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg55D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(LostColony2pActivationParticleTextureNames)
};

Float ActivationTrailDecay =
ASSET_ActivationTrailDecay
;

Float ActivationTrailRotateY =
ASSET_ActivationTrailRotateY
;

Float ActivationTrailRotateX =
ASSET_ActivationTrailRotateX
;

Float ActivationTrailRotateZ =
ASSET_ActivationTrailRotateZ
;

Float ActivationTrailSizeDecay =
ASSET_ActivationTrailSizeDecay
;

Float ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;

Float ActivationTrailSpread =
ASSET_ActivationTrailSpread
;

Uint32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;

char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    0x1u, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

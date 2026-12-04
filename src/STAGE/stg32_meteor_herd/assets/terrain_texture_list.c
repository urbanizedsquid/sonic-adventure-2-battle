#include "assets/stg32D/terrain_texture_list.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char meteor_herd_terrain_texture_list_tsuchi_yama_name[] = {
ASSET_meteor_herd_terrain_texture_list_tsuchi_yama_name
};
NJS_TEXNAME meteor_herd_terrain_texture_list_texture_names[1] = {
#include "assets/stg32D/meteor_herd_terrain_texture_list_texture_names.inc"
    { meteor_herd_terrain_texture_list_texture_names_fields_0(meteor_herd_terrain_texture_list_tsuchi_yama_name) },
};
NJS_TEXLIST meteor_herd_terrain_texture_list_texture_list = {
#include "assets/stg32D/meteor_herd_terrain_texture_list_texture_list.inc"
    meteor_herd_terrain_texture_list_texture_list_fields_0(meteor_herd_terrain_texture_list_texture_names)
};

#include "OBJECT/chunk_geometry.h"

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
extern NJS_TEXLIST meteor_herd_terrain_texture_list_texture_list;
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

DriftParticleInitialState MeteorHerdSpinningParticleSettingsDriftParticleInitialState = {
#include "assets/stg32D/MeteorHerdSpinningParticleSettingsDriftParticleInitialState.inc"
    MeteorHerdSpinningParticleSettingsDriftParticleInitialState_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &meteor_herd_terrain_texture_list_texture_list, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &MeteorHerdSpinningParticleSettingsDriftParticleInitialState, 0u, NULL, NULL,
};

char meteor_herd_ripple_and_activation_trail_watercolumn01_texture_name[14] __attribute__((aligned(8))) = "watercolumn01";

#include "assets/stg32D/terrain_texture_list_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

extern char meteor_herd_ripple_and_activation_trail_watercolumn01_texture_name[];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;
size_assert(CnkNormalStream48, 1164);

NJS_TEXNAME meteor_herd_ripple_and_activation_trail_texture_names_01[1] = {
#include "assets/stg32D/meteor_herd_ripple_and_activation_trail_texture_names_01.inc"
    { meteor_herd_ripple_and_activation_trail_texture_names_01_fields_0(meteor_herd_ripple_and_activation_trail_watercolumn01_texture_name) },
};

NJS_TEXLIST BubbleGCRippleTextures = {
#include "assets/stg32D/BubbleGCRippleTextures.inc"
    BubbleGCRippleTextures_fields_0(meteor_herd_ripple_and_activation_trail_texture_names_01)
};

Sint16 meteor_herd_ripple_and_activation_trail_model_polygons[218] = {
ASSET_meteor_herd_ripple_and_activation_trail_model_polygons
};

CnkNormalStream48 meteor_herd_ripple_and_activation_trail_vertices = {
ASSET_meteor_herd_ripple_and_activation_trail_vertices
};

NJS_CNK_MODEL meteor_herd_ripple_and_activation_trail_model = {
#include "assets/stg32D/meteor_herd_ripple_and_activation_trail_model.inc"
    meteor_herd_ripple_and_activation_trail_model_fields_0((Sint32*)&meteor_herd_ripple_and_activation_trail_vertices, meteor_herd_ripple_and_activation_trail_model_polygons)
};

NJS_CNK_OBJECT BubbleGCRippleObject = {
#include "assets/stg32D/BubbleGCRippleObject.inc"
    BubbleGCRippleObject_fields_0(&meteor_herd_ripple_and_activation_trail_model, NULL, NULL)
};

char ExpandingTaskName[18] __attribute__((aligned(4))) = "ObjectWaterripple";

char meteor_herd_ripple_and_activation_trail_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

NJS_TEXNAME meteor_herd_ripple_and_activation_trail_texture_names_02[1] = {
#include "assets/stg32D/meteor_herd_ripple_and_activation_trail_texture_names_02.inc"
    { meteor_herd_ripple_and_activation_trail_texture_names_02_fields_0(meteor_herd_ripple_and_activation_trail_sikake_37_32_name) },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg32D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(meteor_herd_ripple_and_activation_trail_texture_names_02)
};

f32 ActivationTrailDecay =
ASSET_ActivationTrailDecay
;
f32 ActivationTrailRotateY =
ASSET_ActivationTrailRotateY
;
f32 ActivationTrailRotateX =
ASSET_ActivationTrailRotateX
;
f32 ActivationTrailRotateZ =
ASSET_ActivationTrailRotateZ
;
f32 ActivationTrailSizeDecay =
ASSET_ActivationTrailSizeDecay
;
f32 ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;
f32 ActivationTrailSpread =
ASSET_ActivationTrailSpread
;
u32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;
char ActivationTrailTaskName[] __attribute__((aligned(4))) = "WpHoleExec";

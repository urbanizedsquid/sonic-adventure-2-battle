#include "assets/stg25D/ripple_and_trail_textures.inc"

#include "OBJECT/chunk_geometry.h"




char TextureNameWatercolumn01[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME death_chamber_ripple_and_trail_textures_texture_names[1] = {
#include "assets/stg25D/death_chamber_ripple_and_trail_textures_texture_names.inc"
    { death_chamber_ripple_and_trail_textures_texture_names_fields_0(TextureNameWatercolumn01) },
};

NJS_TEXLIST BubbleGCRippleTextures = {
#include "assets/stg25D/BubbleGCRippleTextures.inc"
    BubbleGCRippleTextures_fields_0(death_chamber_ripple_and_trail_textures_texture_names)
};

Sint16 death_chamber_bubble_ripple_model_chunk_model_polygon_list[218] = {
ASSET_death_chamber_bubble_ripple_model_chunk_model_polygon_list
};

#include "assets/stg25D/bubble_ripple_model.inc"

/* Keep the Stage11 bindings for the shared provider. */
#define irongate_2p_bubble_effects_halfwords death_chamber_bubble_ripple_model_chunk_model_polygon_list

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;

size_assert(CnkNormalStream48, 1164);

extern Sint16 irongate_2p_bubble_effects_halfwords[218];

CnkNormalStream48 death_chamber_bubble_ripple_model_vertex_list = {
ASSET_death_chamber_bubble_ripple_model_vertex_list
};

NJS_CNK_MODEL death_chamber_bubble_ripple_model_chunk_model = {
#include "assets/stg25D/death_chamber_bubble_ripple_model_chunk_model.inc"
    death_chamber_bubble_ripple_model_chunk_model_fields_0((Sint32*)&death_chamber_bubble_ripple_model_vertex_list, irongate_2p_bubble_effects_halfwords)
};

NJS_CNK_OBJECT BubbleGCRippleObject = {
#include "assets/stg25D/BubbleGCRippleObject.inc"
    BubbleGCRippleObject_fields_0(&death_chamber_bubble_ripple_model_chunk_model, NULL, NULL)
};

#include "OBJECT/particle_gc_phase_local.h"
#include "include/chao/shared/al_particle_gc_local.h"




char ExpandingTaskName[18] __attribute__((aligned(4))) = "ObjectWaterripple";

char TextureNameSikake3732[13] __attribute__((aligned(4))) = "sikake_37_32";

NJS_TEXNAME death_chamber_bubble_ripple_model_texture_names[1] = {
#include "assets/stg25D/death_chamber_bubble_ripple_model_texture_names.inc"
    { death_chamber_bubble_ripple_model_texture_names_fields_0(TextureNameSikake3732) },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg25D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(death_chamber_bubble_ripple_model_texture_names)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST ActivationTrailTextures;
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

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

char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1u, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char StageLanguageLetters[8] __attribute__((aligned(4))) = "jefsg";

char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";

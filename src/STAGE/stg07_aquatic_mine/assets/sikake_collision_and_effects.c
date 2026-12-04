#include "assets/stg07D/sikake_collision_and_effects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/harmonic_term_gc.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST aquatic_mine_ginja_object_models_texture_list;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailTextures;

char aquatic_mine_sikake_22_64_label_3[13] __attribute__((aligned(4))) = "sikake_22_64";

char aquatic_mine_sikake_31_128_label_3[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME aquatic_mine_sikake_collision_and_effects_texture_names_1[2] = {
#include "assets/stg07D/aquatic_mine_sikake_collision_and_effects_texture_names_1.inc"
    { aquatic_mine_sikake_collision_and_effects_texture_names_1_fields_0(aquatic_mine_sikake_22_64_label_3) },
    { aquatic_mine_sikake_collision_and_effects_texture_names_1_fields_1(aquatic_mine_sikake_31_128_label_3) },
};

NJS_TEXLIST F066Textures = {
#include "assets/stg07D/F066Textures.inc"
    F066Textures_fields_0(aquatic_mine_sikake_collision_and_effects_texture_names_1)
};

Sint16 aquatic_mine_sikake_collision_and_effects_signed_halfwords[223] = {
ASSET_aquatic_mine_sikake_collision_and_effects_signed_halfwords
};

CnkNormalStream24 aquatic_mine_sikake_collision_and_effects_vertex_commands = {
ASSET_aquatic_mine_sikake_collision_and_effects_vertex_commands
};

NJS_CNK_MODEL F066Model = {
#include "assets/stg07D/F066Model.inc"
    F066Model_fields_0((Sint32*)&aquatic_mine_sikake_collision_and_effects_vertex_commands, aquatic_mine_sikake_collision_and_effects_signed_halfwords)
};

NJS_TEXLIST *aquatic_mine_sikake_collision_and_effects_texture_lists_1[4] = {
#include "assets/stg07D/aquatic_mine_sikake_collision_and_effects_texture_lists_1.inc"
    aquatic_mine_sikake_collision_and_effects_texture_lists_1_fields_0(&F066Textures, &RingGroupTextures, &aquatic_mine_ginja_object_models_texture_list),
};

HarmonicTerm F066ShakeFirst[3] = {
ASSET_F066ShakeFirst
};
HarmonicTerm F066ShakeSecond[3] = {
ASSET_F066ShakeSecond
};
HarmonicTerm F066ShakeZ[3] = {
ASSET_F066ShakeZ
};

CCL_INFO F066VerticalCollision[5] = {
ASSET_F066VerticalCollision
};

/* OriginalDATA5CFEC, 5 real collision records. */
CCL_INFO F066HorizontalCollision[5] = {
ASSET_F066HorizontalCollision
};

f32 F066FragmentBaseScale =
ASSET_F066FragmentBaseScale
;
f32 F066FragmentRandomScale =
ASSET_F066FragmentRandomScale
;
f32 F066FragmentSpeed =
ASSET_F066FragmentSpeed
;

NJS_TEXLIST *aquatic_mine_sikake_collision_and_effects_texture_lists_2[4] = {
#include "assets/stg07D/aquatic_mine_sikake_collision_and_effects_texture_lists_2.inc"
    aquatic_mine_sikake_collision_and_effects_texture_lists_2_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char aquatic_mine_sikake_33_128_label_2[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME aquatic_mine_sikake_collision_and_effects_texture_names_2[1] = {
#include "assets/stg07D/aquatic_mine_sikake_collision_and_effects_texture_names_2.inc"
    { aquatic_mine_sikake_collision_and_effects_texture_names_2_fields_0(aquatic_mine_sikake_33_128_label_2) },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg07D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(aquatic_mine_sikake_collision_and_effects_texture_names_2)
};

NJS_TEXLIST *aquatic_mine_sikake_collision_and_effects_texture_lists_3[4] = {
#include "assets/stg07D/aquatic_mine_sikake_collision_and_effects_texture_lists_3.inc"
    aquatic_mine_sikake_collision_and_effects_texture_lists_3_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

int ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
/* Accepted consumer declares int; actual word arithmetic/angle/lifetime/index operation. */
int ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase =
ASSET_ActivationGCRadiusBase
;
f32 ActivationGCRadiusFactor =
ASSET_ActivationGCRadiusFactor
;

f32 ActivationGCWidth =
ASSET_ActivationGCWidth
;

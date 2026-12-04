#include "assets/stg41D/sikake_solid_and_effect_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST wild_canyon_2p_dust_and_smoke_texture_list;
#include <OBJECT/ring_textures.h>

#include <OBJECT/wphole.h>

NJS_TEXLIST *wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_01[3] = { &KDasibaTextures, &RingGroupTextures, NULL };
f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

char wild_canyon_2p_sikake_solid_and_effect_settings_sikake_22_64_name[13] __attribute__((aligned(8))) = "sikake_22_64";

char wild_canyon_2p_sikake_solid_and_effect_settings_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME wild_canyon_2p_sikake_solid_and_effect_settings_texture_names[2] = { { wild_canyon_2p_sikake_solid_and_effect_settings_sikake_22_64_name, 0x0u, 0x0u }, { wild_canyon_2p_sikake_solid_and_effect_settings_sikake_31_128_name, 0x0u, 0x0u } };

NJS_TEXLIST wild_canyon_2p_sikake_solid_and_effect_settings_texture_list = { wild_canyon_2p_sikake_solid_and_effect_settings_texture_names, 2 };

Sint16 wild_canyon_2p_sikake_solid_and_effect_settings_model_polygons[224] = {
ASSET_wild_canyon_2p_sikake_solid_and_effect_settings_model_polygons
};

CnkNormalStream24 wild_canyon_2p_sikake_solid_and_effect_settings_vertices = {
ASSET_wild_canyon_2p_sikake_solid_and_effect_settings_vertices
};

NJS_CNK_MODEL wild_canyon_2p_sikake_solid_and_effect_settings_model = {
#include "assets/stg41D/wild_canyon_2p_sikake_solid_and_effect_settings_model.inc"
    wild_canyon_2p_sikake_solid_and_effect_settings_model_fields_0((Sint32*)&wild_canyon_2p_sikake_solid_and_effect_settings_vertices, wild_canyon_2p_sikake_solid_and_effect_settings_model_polygons)
};

NJS_TEXLIST *wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_02[4] = {
    &wild_canyon_2p_sikake_solid_and_effect_settings_texture_list, &RingGroupTextures, &wild_canyon_2p_dust_and_smoke_texture_list, NULL,
};

typedef struct Harmonic {
    s32 frequency;
    f32 amplitude;
} Harmonic;
size_assert(Harmonic, 8);

Harmonic wild_canyon_2p_sikake_solid_and_effect_settings_harmonic_values_01[3] = {
ASSET_wild_canyon_2p_sikake_solid_and_effect_settings_harmonic_values_01
};
Harmonic wild_canyon_2p_sikake_solid_and_effect_settings_harmonic_values_02[3] = {
ASSET_wild_canyon_2p_sikake_solid_and_effect_settings_harmonic_values_02
};
Harmonic wild_canyon_2p_sikake_solid_and_effect_settings_harmonic_values_03[3] = {
ASSET_wild_canyon_2p_sikake_solid_and_effect_settings_harmonic_values_03
};

CCL_INFO wild_canyon_2p_sikake_solid_and_effect_settings_collision_shapes_01[5] = {
ASSET_wild_canyon_2p_sikake_solid_and_effect_settings_collision_shapes_01
};
CCL_INFO wild_canyon_2p_sikake_solid_and_effect_settings_collision_shapes_02[5] = {
ASSET_wild_canyon_2p_sikake_solid_and_effect_settings_collision_shapes_02
};

f32 wild_canyon_2p_solid_motion_fragment_base_scale = 1.0f;
f32 wild_canyon_2p_solid_motion_fragment_random_scale = 1.0f;
f32 wild_canyon_2p_solid_motion_fragment_speed = 0.2f;

NJS_TEXLIST *wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_03[4] = {
    &RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures, NULL,
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char wild_canyon_2p_sikake_solid_and_effect_settings_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME wild_canyon_2p_sikake_solid_and_effect_settings_texture_names_01[1] = { { wild_canyon_2p_sikake_solid_and_effect_settings_sikake_33_128_name, 0x0u, 0x0u } };

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg41D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(wild_canyon_2p_sikake_solid_and_effect_settings_texture_names_01)
};

NJS_TEXLIST *wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_04[4] = {
    &ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures, NULL,
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
Angle ActivationTrailGlowRate1 =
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

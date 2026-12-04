#include "assets/stg15D/sikake_solid_and_effect_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST weapons_bed_2p_phase_particle_resources_texture_list;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_1[3] = { &KDasibaTextures, &RingGroupTextures, NULL };
f32 KDasibaBobAmplitude = 2.0f;
s32 KDasibaPhaseStep = 768;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

char weapons_bed_2p_sikake_22_64_label_3[13] __attribute__((aligned(8))) = "sikake_22_64";

char weapons_bed_2p_sikake_31_128_label_3[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME weapons_bed_2p_sikake_solid_and_effect_settings_texture_list_names[2] = { { weapons_bed_2p_sikake_22_64_label_3, 0x0u, 0x0u }, { weapons_bed_2p_sikake_31_128_label_3, 0x0u, 0x0u } };

NJS_TEXLIST weapons_bed_2p_sikake_solid_and_effect_settings_texture_list = { weapons_bed_2p_sikake_solid_and_effect_settings_texture_list_names, 2 };

Sint16 weapons_bed_2p_sikake_solid_and_effect_settings_chunk_model_polygon_list[224] = {
ASSET_weapons_bed_2p_sikake_solid_and_effect_settings_chunk_model_polygon_list
};

CnkNormalStream24 weapons_bed_2p_sikake_solid_and_effect_settings_vertex_list = {
ASSET_weapons_bed_2p_sikake_solid_and_effect_settings_vertex_list
};

NJS_CNK_MODEL weapons_bed_2p_sikake_solid_and_effect_settings_chunk_model = {
#include "assets/stg15D/sikake_solid_and_effect_settings_chunk_model.inc"
    sikake_solid_and_effect_settings_chunk_model_fields_0((Sint32*)&weapons_bed_2p_sikake_solid_and_effect_settings_vertex_list, weapons_bed_2p_sikake_solid_and_effect_settings_chunk_model_polygon_list)
};

NJS_TEXLIST *weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_2[4] = {
    &weapons_bed_2p_sikake_solid_and_effect_settings_texture_list, &RingGroupTextures, &weapons_bed_2p_phase_particle_resources_texture_list, NULL,
};

typedef struct Harmonic {
    s32 frequency;
    f32 amplitude;
} Harmonic;
size_assert(Harmonic, 8);

Harmonic weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_1[3] = { { 9984, 0.10f }, { 3728, 0.12f }, { 384, 0.10f } };
Harmonic weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_2[3] = { { 12432, 0.10f }, { 3728, 0.12f }, { 224, 0.30f } };
Harmonic weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_3[3] = { { 12048, 0.03f }, { 4880, 0.03f }, { 2144, 0.07f } };

CCL_INFO weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_1[5] = {
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 27.5f, 0.0f }, 29.5f, 32.5f, 5.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, -7.0f, 0.0f }, 32.5f, 5.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 34.5f, 27.5f, 0.0f }, 5.0f, 32.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { -34.5f, 27.5f, 0.0f }, 5.0f, 32.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 62.0f, 0.0f }, 32.5f, 7.5f, 10.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_2[5] = {
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, 27.5f }, 29.5f, 5.0f, 32.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, -7.0f }, 32.5f, 10.0f, 5.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 34.5f, 0.0f, 27.5f }, 5.0f, 10.0f, 32.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { -34.5f, 0.0f, 27.5f }, 5.0f, 10.0f, 32.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, 62.0f }, 32.5f, 10.0f, 7.5f, 0.0f, 0, 0, 0 },
};

f32 weapons_bed_2p_emit_solid_motion_fragments_float_one_1 = 1.0f;
f32 weapons_bed_2p_emit_solid_motion_fragments_float_one_2 = 1.0f;
f32 weapons_bed_2p_kd_door_fragment_velocity = 0.2f;

NJS_TEXLIST *weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_3[4] = {
    &RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures, NULL,
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char weapons_bed_2p_sikake_33_128_label_2[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME weapons_bed_2p_sikake_solid_and_effect_settings_texture_names_2[1] = { { weapons_bed_2p_sikake_33_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST ActivationTrailGlowTextures = { weapons_bed_2p_sikake_solid_and_effect_settings_texture_names_2, 1 };

NJS_TEXLIST *weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_4[4] = {
    &ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures, NULL,
};

Angle ActivationTrailGlowRate0 = 0x300;
Angle ActivationTrailGlowRate1 = 0x250;
f32 weapons_bed_2p_sikake_solid_and_effect_settings_float_values_bank_1 = 10.0f;
f32 weapons_bed_2p_sikake_solid_and_effect_settings_float_values_bank_2 = 4.0f;

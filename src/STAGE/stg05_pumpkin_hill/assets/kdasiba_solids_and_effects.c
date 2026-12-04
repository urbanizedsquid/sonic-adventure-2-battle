#include "assets/stg05D/kdasiba_solids_and_effects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct Harmonic {
    s32 frequency;
    f32 amplitude;
} Harmonic;

extern NJS_TEXLIST ActivationTrailTextures;
extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST pumpkin_hill_dust_particle_resources_texture_list_1;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *pumpkin_hill_kdasiba_solids_and_effects_texture_lists_1[3] = {
#include "assets/stg05D/pumpkin_hill_kdasiba_solids_and_effects_texture_lists_1.inc"
    pumpkin_hill_kdasiba_solids_and_effects_texture_lists_1_fields_0(&KDasibaTextures, &RingGroupTextures),
};

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;

s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;

char pumpkin_hill_sikake_22_64_label_2[13] __attribute__((aligned(8))) = "sikake_22_64";

char pumpkin_hill_sikake_31_128_label_2[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME pumpkin_hill_kdasiba_solids_and_effects_texture_list_names[2] = {
#include "assets/stg05D/pumpkin_hill_kdasiba_solids_and_effects_texture_list_names.inc"
    { pumpkin_hill_kdasiba_solids_and_effects_texture_list_names_fields_0(pumpkin_hill_sikake_22_64_label_2) },
    { pumpkin_hill_kdasiba_solids_and_effects_texture_list_names_fields_1(pumpkin_hill_sikake_31_128_label_2) },
};

NJS_TEXLIST pumpkin_hill_kdasiba_solids_and_effects_texture_list = {
#include "assets/stg05D/pumpkin_hill_kdasiba_solids_and_effects_texture_list.inc"
    pumpkin_hill_kdasiba_solids_and_effects_texture_list_fields_0(pumpkin_hill_kdasiba_solids_and_effects_texture_list_names)
};

Sint16 pumpkin_hill_kdasiba_solids_and_effects_chunk_model_polygon_list[224] = {
ASSET_pumpkin_hill_kdasiba_solids_and_effects_chunk_model_polygon_list
};

CnkNormalStream24 pumpkin_hill_kdasiba_solids_and_effects_vertex_list = {
ASSET_pumpkin_hill_kdasiba_solids_and_effects_vertex_list
};

NJS_CNK_MODEL pumpkin_hill_kdasiba_solids_and_effects_chunk_model = {
#include "assets/stg05D/pumpkin_hill_kdasiba_solids_and_effects_chunk_model.inc"
    pumpkin_hill_kdasiba_solids_and_effects_chunk_model_fields_0((Sint32*)&pumpkin_hill_kdasiba_solids_and_effects_vertex_list, pumpkin_hill_kdasiba_solids_and_effects_chunk_model_polygon_list)
};

NJS_TEXLIST *pumpkin_hill_kdasiba_solids_and_effects_texture_lists_2[4] = {
#include "assets/stg05D/pumpkin_hill_kdasiba_solids_and_effects_texture_lists_2.inc"
    pumpkin_hill_kdasiba_solids_and_effects_texture_lists_2_fields_0(&pumpkin_hill_kdasiba_solids_and_effects_texture_list, &RingGroupTextures, &pumpkin_hill_dust_particle_resources_texture_list_1),
};

Harmonic pumpkin_hill_kdasiba_solids_and_effects_harmonics_1[3] = {
ASSET_pumpkin_hill_kdasiba_solids_and_effects_harmonics_1
};

Harmonic pumpkin_hill_kdasiba_solids_and_effects_harmonics_2[3] = {
ASSET_pumpkin_hill_kdasiba_solids_and_effects_harmonics_2
};

Harmonic pumpkin_hill_kdasiba_solids_and_effects_harmonics_3[3] = {
ASSET_pumpkin_hill_kdasiba_solids_and_effects_harmonics_3
};

CCL_INFO pumpkin_hill_kdasiba_solids_and_effects_collision_shapes_1[5] = {
ASSET_pumpkin_hill_kdasiba_solids_and_effects_collision_shapes_1
};

CCL_INFO pumpkin_hill_kdasiba_solids_and_effects_collision_shapes_2[5] = {
ASSET_pumpkin_hill_kdasiba_solids_and_effects_collision_shapes_2
};

f32 pumpkin_hill_emit_solid_motion_fragments_float_one_1 =
ASSET_pumpkin_hill_emit_solid_motion_fragments_float_one_1
;

f32 pumpkin_hill_emit_solid_motion_fragments_float_one_2 =
ASSET_pumpkin_hill_emit_solid_motion_fragments_float_one_2
;

f32 pumpkin_kdasiba_solids_and_effects_float_value =
ASSET_lbl_5_data_5C4A4
;

NJS_TEXLIST *pumpkin_hill_kdasiba_solids_and_effects_texture_lists_3[4] = {
#include "assets/stg05D/pumpkin_hill_kdasiba_solids_and_effects_texture_lists_3.inc"
    pumpkin_hill_kdasiba_solids_and_effects_texture_lists_3_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char pumpkin_hill_sikake_33_128_label_2[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME pumpkin_hill_kdasiba_solids_and_effects_texture_names_2[1] = {
#include "assets/stg05D/pumpkin_hill_kdasiba_solids_and_effects_texture_names_2.inc"
    { pumpkin_hill_kdasiba_solids_and_effects_texture_names_2_fields_0(pumpkin_hill_sikake_33_128_label_2) },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg05D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(pumpkin_hill_kdasiba_solids_and_effects_texture_names_2)
};

NJS_TEXLIST *pumpkin_hill_kdasiba_solids_and_effects_texture_lists_4[4] = {
#include "assets/stg05D/pumpkin_hill_kdasiba_solids_and_effects_texture_lists_4.inc"
    pumpkin_hill_kdasiba_solids_and_effects_texture_lists_4_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;

Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase =
ASSET_pumpkin_hill_kdasiba_solids_and_effects_float_values_bank_1
;

f32 ActivationGCRadiusFactor =
ASSET_pumpkin_hill_kdasiba_solids_and_effects_float_values_bank_2
;

f32 ActivationGCWidth =
ASSET_pumpkin_hill_kdasiba_solids_and_effects_float_values_bank_3
;

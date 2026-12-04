#include "assets/stg53D/chunk_fixture_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/harmonic_term_gc.h"

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

char cosmic_wall_2p_chunk_fixture_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cosmic_wall_2p_chunk_fixture_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME cosmic_wall_2p_chunk_fixture_models_texture_names[2] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_fixture_models_texture_names.inc"
    { cosmic_wall_2p_chunk_fixture_models_texture_names_fields_0(cosmic_wall_2p_chunk_fixture_models_sikake_22_64_name) },
    { cosmic_wall_2p_chunk_fixture_models_texture_names_fields_1(cosmic_wall_2p_chunk_fixture_models_sikake_31_128_name) },
};

NJS_TEXLIST KDDoorTextures = {
#include "assets/stg53D/cosmic_wall_2p_chunk_fixture_models_texture_list.inc"
    cosmic_wall_2p_chunk_fixture_models_texture_list_fields_0(cosmic_wall_2p_chunk_fixture_models_texture_names)
};

Sint16 cosmic_wall_2p_chunk_fixture_models_model_polygon_commands[224] = {
ASSET_cosmic_wall_2p_chunk_fixture_models_model_polygon_commands
};

CnkNormalStream24 cosmic_wall_2p_chunk_fixture_models_vertex_commands = {
ASSET_cosmic_wall_2p_chunk_fixture_models_vertex_commands
};

NJS_CNK_MODEL KDDoorModel = {
#include "assets/stg53D/cosmic_wall_2p_chunk_fixture_models_model.inc"
    cosmic_wall_2p_chunk_fixture_models_model_fields_0((Sint32*)&cosmic_wall_2p_chunk_fixture_models_vertex_commands, cosmic_wall_2p_chunk_fixture_models_model_polygon_commands)
};

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST cosmic_wall_2p_bunchin_models_texture_list;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *cosmic_wall_2p_chunk_fixture_models_texture_list_table_01[4] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_fixture_models_texture_list_table_01.inc"
    cosmic_wall_2p_chunk_fixture_models_texture_list_table_01_fields_0(&KDDoorTextures, &RingGroupTextures, &cosmic_wall_2p_bunchin_models_texture_list),
};

HarmonicTerm KDDoorPrimaryShakeTerms[3] = {
ASSET_cosmic_wall_2p_chunk_fixture_models_harmonic_term_values_01
};
HarmonicTerm KDDoorSecondaryShakeTerms[3] = {
ASSET_cosmic_wall_2p_chunk_fixture_models_harmonic_term_values_02
};
HarmonicTerm KDDoorShakeTermsZ[3] = {
ASSET_cosmic_wall_2p_chunk_fixture_models_harmonic_term_values_03
};

CCL_INFO KDDoorVerticalCollision[5] = {
ASSET_cosmic_wall_2p_chunk_fixture_models_collision_shapes_01
};

CCL_INFO KDDoorHorizontalCollision[5] = {
ASSET_cosmic_wall_2p_chunk_fixture_models_collision_shapes_02
};

f32 KDDoorFragmentBaseScale =
ASSET_cosmic_wall_2p_chunk_fixture_models_float_value_01
;
f32 KDDoorFragmentRandomScale =
ASSET_cosmic_wall_2p_chunk_fixture_models_float_value_02
;
f32 KDDoorFragmentSpeed =
ASSET_cosmic_wall_2p_chunk_fixture_models_float_value_03
;

NJS_TEXLIST *cosmic_wall_2p_chunk_fixture_models_texture_list_table_02[4] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_fixture_models_texture_list_table_02.inc"
    cosmic_wall_2p_chunk_fixture_models_texture_list_table_02_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char cosmic_wall_2p_chunk_fixture_models_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME cosmic_wall_2p_chunk_fixture_models_texture_names_01[1] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_fixture_models_texture_names_01.inc"
    { cosmic_wall_2p_chunk_fixture_models_texture_names_01_fields_0(cosmic_wall_2p_chunk_fixture_models_sikake_33_128_name) },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg53D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(cosmic_wall_2p_chunk_fixture_models_texture_names_01)
};

NJS_TEXLIST *cosmic_wall_2p_chunk_fixture_models_texture_list_table_03[4] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_fixture_models_texture_list_table_03.inc"
    cosmic_wall_2p_chunk_fixture_models_texture_list_table_03_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

int ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
int ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase =
ASSET_cosmic_wall_2p_chunk_fixture_models_float_value_04
;
f32 ActivationGCRadiusFactor =
ASSET_cosmic_wall_2p_chunk_fixture_models_float_value_05
;

f32 ActivationGCWidth =
ASSET_cosmic_wall_2p_chunk_fixture_models_float_value_06
;

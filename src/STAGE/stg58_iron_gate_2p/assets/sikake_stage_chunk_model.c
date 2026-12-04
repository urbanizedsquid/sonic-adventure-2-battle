#include "assets/stg58D/sikake_stage_chunk_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

char iron_gate_2p_sikake_stage_chunk_model_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char iron_gate_2p_sikake_stage_chunk_model_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME iron_gate_2p_sikake_stage_chunk_model_texture_names[2] = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_chunk_model_texture_names.inc"
    { iron_gate_2p_sikake_stage_chunk_model_texture_names_fields_0(iron_gate_2p_sikake_stage_chunk_model_sikake_22_64_name) },
    { iron_gate_2p_sikake_stage_chunk_model_texture_names_fields_1(iron_gate_2p_sikake_stage_chunk_model_sikake_31_128_name) },
};

NJS_TEXLIST iron_gate_2p_sikake_stage_chunk_model_texture_list = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_chunk_model_texture_list.inc"
    iron_gate_2p_sikake_stage_chunk_model_texture_list_fields_0(iron_gate_2p_sikake_stage_chunk_model_texture_names)
};

Sint16 iron_gate_2p_sikake_stage_chunk_model_model_polygon_commands[224] = {
ASSET_iron_gate_2p_sikake_stage_chunk_model_model_polygon_commands
};

CnkNormalStream24 iron_gate_2p_sikake_stage_chunk_model_vertex_commands = {
ASSET_iron_gate_2p_sikake_stage_chunk_model_vertex_commands
};

NJS_CNK_MODEL iron_gate_2p_sikake_stage_chunk_model_model = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_chunk_model_model.inc"
    iron_gate_2p_sikake_stage_chunk_model_model_fields_0((Sint32*)&iron_gate_2p_sikake_stage_chunk_model_vertex_commands, iron_gate_2p_sikake_stage_chunk_model_model_polygon_commands)
};

#include "common/harmonic_term_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST iron_gate_2p_sikake_stage_chunk_model_texture_list;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *iron_gate_2p_sikake_stage_chunk_model_texture_list_table_01[4] = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_chunk_model_texture_list_table_01.inc"
    iron_gate_2p_sikake_stage_chunk_model_texture_list_table_01_fields_0(&iron_gate_2p_sikake_stage_chunk_model_texture_list, &RingGroupTextures, &iron_gate_2p_spring_particle_texture_names_texture_list),
};

HarmonicTerm iron_gate_2p_sikake_stage_chunk_model_harmonic_term_values_01[3] = {
    { 9984, 0.10000000149011612f },
    { 3728, 0.11999999731779099f },
    { 384, 0.10000000149011612f },
};
HarmonicTerm iron_gate_2p_sikake_stage_chunk_model_harmonic_term_values_02[3] = {
    { 12432, 0.10000000149011612f },
    { 3728, 0.11999999731779099f },
    { 224, 0.30000001192092896f },
};
HarmonicTerm iron_gate_2p_sikake_stage_chunk_model_harmonic_term_values_03[3] = {
    { 12048, 0.029999999329447746f },
    { 4880, 0.029999999329447746f },
    { 2144, 0.07000000029802322f },
};

CCL_INFO iron_gate_2p_sikake_stage_chunk_model_collision_shapes_01[5] = {
ASSET_iron_gate_2p_sikake_stage_chunk_model_collision_shapes_01
};

CCL_INFO iron_gate_2p_sikake_stage_chunk_model_collision_shapes_02[5] = {
ASSET_iron_gate_2p_sikake_stage_chunk_model_collision_shapes_02
};

f32 IronGate2pF066FragmentBaseScale =
ASSET_IronGate2pF066FragmentBaseScale
;
f32 IronGate2pF066FragmentRandomScale =
ASSET_IronGate2pF066FragmentRandomScale
;
f32 IronGate2pF066FragmentSpeed =
ASSET_IronGate2pF066FragmentSpeed
;

NJS_TEXLIST *iron_gate_2p_sikake_stage_chunk_model_texture_list_table_02[4] = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_chunk_model_texture_list_table_02.inc"
    iron_gate_2p_sikake_stage_chunk_model_texture_list_table_02_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char iron_gate_2p_sikake_stage_chunk_model_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME iron_gate_2p_sikake_stage_chunk_model_texture_names_02[1] = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_chunk_model_texture_names_02.inc"
    { iron_gate_2p_sikake_stage_chunk_model_texture_names_02_fields_0(iron_gate_2p_sikake_stage_chunk_model_sikake_33_128_name) },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg58D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(iron_gate_2p_sikake_stage_chunk_model_texture_names_02)
};

NJS_TEXLIST *iron_gate_2p_sikake_stage_chunk_model_texture_list_table_03[4] = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_chunk_model_texture_list_table_03.inc"
    iron_gate_2p_sikake_stage_chunk_model_texture_list_table_03_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

int ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
int ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase =
ASSET_IronGate2pActivationGCRadiusBase
;
f32 ActivationGCRadiusFactor =
ASSET_IronGate2pActivationGCRadiusFactor
;

Float ActivationGCWidth =
ASSET_IronGate2pActivationGCWidth
;

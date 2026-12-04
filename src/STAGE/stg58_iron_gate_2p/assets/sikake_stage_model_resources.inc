#include "assets/stg58D/sikake_stage_model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

char iron_gate_2p_sikake_stage_model_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char iron_gate_2p_sikake_stage_model_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char iron_gate_2p_sikake_stage_model_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 iron_gate_2p_sikake_stage_model_points_01[16] = {
ASSET_iron_gate_2p_sikake_stage_model_points_01
};

NJS_VECTOR iron_gate_2p_sikake_stage_model_vectors_01[16] = {
ASSET_iron_gate_2p_sikake_stage_model_vectors_01
};

NJS_TEX iron_gate_2p_sikake_stage_model_texcoords[40] = {
ASSET_iron_gate_2p_sikake_stage_model_texcoords
};

GJS_ARRAY iron_gate_2p_sikake_stage_model_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_model_vertex_arrays.inc"
    { iron_gate_2p_sikake_stage_model_vertex_arrays_fields_0(iron_gate_2p_sikake_stage_model_points_01) },
    { iron_gate_2p_sikake_stage_model_vertex_arrays_fields_1(iron_gate_2p_sikake_stage_model_vectors_01) },
    { iron_gate_2p_sikake_stage_model_vertex_arrays_fields_2(iron_gate_2p_sikake_stage_model_texcoords) },
    { iron_gate_2p_sikake_stage_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_gate_2p_sikake_stage_model_ginja_materials_01[10] = {
ASSET_iron_gate_2p_sikake_stage_model_ginja_materials_01
};

GJS_MATERIAL iron_gate_2p_sikake_stage_model_ginja_materials_02[1] = {
ASSET_iron_gate_2p_sikake_stage_model_ginja_materials_02
};

GJS_MATERIAL iron_gate_2p_sikake_stage_model_ginja_materials_03[1] = {
ASSET_iron_gate_2p_sikake_stage_model_ginja_materials_03
};

Uint8 iron_gate_2p_sikake_stage_model_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_sikake_stage_model_byte_stream_01
};

Uint8 iron_gate_2p_sikake_stage_model_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_sikake_stage_model_byte_stream_02
};

Uint8 iron_gate_2p_sikake_stage_model_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_sikake_stage_model_byte_stream_03
};

GJS_MESHSET iron_gate_2p_sikake_stage_model_mesh_sets[3] = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_model_mesh_sets.inc"
    { iron_gate_2p_sikake_stage_model_mesh_sets_fields_0(iron_gate_2p_sikake_stage_model_ginja_materials_01, iron_gate_2p_sikake_stage_model_byte_stream_01) },
    { iron_gate_2p_sikake_stage_model_mesh_sets_fields_1(iron_gate_2p_sikake_stage_model_ginja_materials_02, iron_gate_2p_sikake_stage_model_byte_stream_02) },
    { iron_gate_2p_sikake_stage_model_mesh_sets_fields_2(iron_gate_2p_sikake_stage_model_ginja_materials_03, iron_gate_2p_sikake_stage_model_byte_stream_03) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg58D/KDasibaModel.inc"
    KDasibaModel_fields_0(iron_gate_2p_sikake_stage_model_vertex_arrays, NULL, iron_gate_2p_sikake_stage_model_mesh_sets, NULL)
};

NJS_TEXNAME iron_gate_2p_sikake_stage_model_texture_names[3] = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_model_texture_names.inc"
    { iron_gate_2p_sikake_stage_model_texture_names_fields_0(iron_gate_2p_sikake_stage_model_sikake_22_64_name) },
    { iron_gate_2p_sikake_stage_model_texture_names_fields_1(iron_gate_2p_sikake_stage_model_sikake_31_128_name) },
    { iron_gate_2p_sikake_stage_model_texture_names_fields_2(iron_gate_2p_sikake_stage_model_sikake_32_64_name) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg58D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(iron_gate_2p_sikake_stage_model_texture_names)
};

Sint16 iron_gate_2p_k_dasiba_chunk_model_polygons[154] = {
ASSET_lbl_58_data_37A80
};

CnkNormalStream16 iron_gate_2p_sikake_stage_model_vertex_commands = {
ASSET_iron_gate_2p_sikake_stage_model_vertex_commands
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg58D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&iron_gate_2p_sikake_stage_model_vertex_commands, iron_gate_2p_k_dasiba_chunk_model_polygons)
};

NJS_MATERIAL iron_gate_2p_sikake_stage_model_ninja_materials[1] = {
ASSET_iron_gate_2p_sikake_stage_model_ninja_materials
};

Sint16 iron_gate_2p_sikake_stage_model_model_mesh_sets_polygon_indices[50] = {
ASSET_iron_gate_2p_sikake_stage_model_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 iron_gate_2p_sikake_stage_model_model_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_model_model_mesh_sets.inc"
    { iron_gate_2p_sikake_stage_model_model_mesh_sets_fields_0(iron_gate_2p_sikake_stage_model_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 iron_gate_2p_sikake_stage_model_points_02[16] = {
ASSET_iron_gate_2p_sikake_stage_model_points_02
};

NJS_VECTOR iron_gate_2p_sikake_stage_model_vectors_02[16] = {
ASSET_iron_gate_2p_sikake_stage_model_vectors_02
};

NJS_MODEL iron_gate_2p_sikake_stage_model_model = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_model_model.inc"
    iron_gate_2p_sikake_stage_model_model_fields_0(iron_gate_2p_sikake_stage_model_points_02, iron_gate_2p_sikake_stage_model_vectors_02, (NJS_MESHSET*)&iron_gate_2p_sikake_stage_model_model_mesh_sets, iron_gate_2p_sikake_stage_model_ninja_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg58D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&iron_gate_2p_sikake_stage_model_model, NULL, NULL)
};

extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *iron_gate_2p_sikake_stage_model_texture_list_table[3] = {
#include "assets/stg58D/iron_gate_2p_sikake_stage_model_texture_list_table.inc"
    iron_gate_2p_sikake_stage_model_texture_list_table_fields_0(&KDasibaTextures, &RingGroupTextures),
};

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;

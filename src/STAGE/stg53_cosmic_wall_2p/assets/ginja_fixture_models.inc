#include "assets/stg53D/ginja_fixture_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

char cosmic_wall_2p_ginja_fixture_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cosmic_wall_2p_ginja_fixture_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char cosmic_wall_2p_ginja_fixture_models_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 cosmic_wall_2p_ginja_fixture_models_points_01[16] = {
ASSET_cosmic_wall_2p_ginja_fixture_models_points_01
};

NJS_VECTOR cosmic_wall_2p_ginja_fixture_models_vectors_01[16] = {
ASSET_cosmic_wall_2p_ginja_fixture_models_vectors_01
};

NJS_TEX cosmic_wall_2p_ginja_fixture_models_texcoords[40] = {
ASSET_cosmic_wall_2p_ginja_fixture_models_texcoords
};

GJS_ARRAY cosmic_wall_2p_ginja_fixture_models_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_fixture_models_vertex_arrays.inc"
    { cosmic_wall_2p_ginja_fixture_models_vertex_arrays_fields_0(cosmic_wall_2p_ginja_fixture_models_points_01) },
    { cosmic_wall_2p_ginja_fixture_models_vertex_arrays_fields_1(cosmic_wall_2p_ginja_fixture_models_vectors_01) },
    { cosmic_wall_2p_ginja_fixture_models_vertex_arrays_fields_2(cosmic_wall_2p_ginja_fixture_models_texcoords) },
    { cosmic_wall_2p_ginja_fixture_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_ginja_fixture_models_ginja_materials_01[10] = {
ASSET_cosmic_wall_2p_ginja_fixture_models_ginja_materials_01
};

GJS_MATERIAL cosmic_wall_2p_ginja_fixture_models_ginja_materials_02[1] = {
ASSET_cosmic_wall_2p_ginja_fixture_models_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_2p_ginja_fixture_models_materials[1] = {
ASSET_cosmic_wall_2p_ginja_fixture_models_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cosmic_wall_2p_ginja_fixture_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_fixture_models_byte_stream_01
};

Uint8 cosmic_wall_2p_ginja_fixture_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_fixture_models_byte_stream_02
};

Uint8 cosmic_wall_2p_ginja_fixture_models_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_fixture_models_byte_stream_03
};

GJS_MESHSET cosmic_wall_2p_ginja_fixture_models_mesh_sets[3] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_fixture_models_mesh_sets.inc"
    { cosmic_wall_2p_ginja_fixture_models_mesh_sets_fields_0(cosmic_wall_2p_ginja_fixture_models_ginja_materials_01, cosmic_wall_2p_ginja_fixture_models_byte_stream_01) },
    { cosmic_wall_2p_ginja_fixture_models_mesh_sets_fields_1(cosmic_wall_2p_ginja_fixture_models_ginja_materials_02, cosmic_wall_2p_ginja_fixture_models_byte_stream_02) },
    { cosmic_wall_2p_ginja_fixture_models_mesh_sets_fields_2(cosmic_wall_2p_ginja_fixture_models_materials, cosmic_wall_2p_ginja_fixture_models_byte_stream_03) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg53D/KDasibaModel.inc"
    KDasibaModel_fields_0(cosmic_wall_2p_ginja_fixture_models_vertex_arrays, NULL, cosmic_wall_2p_ginja_fixture_models_mesh_sets, NULL)
};

NJS_TEXNAME cosmic_wall_2p_ginja_fixture_models_texture_names[3] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_fixture_models_texture_names.inc"
    { cosmic_wall_2p_ginja_fixture_models_texture_names_fields_0(cosmic_wall_2p_ginja_fixture_models_sikake_22_64_name) },
    { cosmic_wall_2p_ginja_fixture_models_texture_names_fields_1(cosmic_wall_2p_ginja_fixture_models_sikake_31_128_name) },
    { cosmic_wall_2p_ginja_fixture_models_texture_names_fields_2(cosmic_wall_2p_ginja_fixture_models_sikake_32_64_name) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg53D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(cosmic_wall_2p_ginja_fixture_models_texture_names)
};

Sint16 cosmic_wall_2p_k_dasiba_chunk_model_polygons[154] = {
ASSET_lbl_53_data_37B40
};

CnkNormalStream16 cosmic_wall_2p_ginja_fixture_models_vertex_commands = {
ASSET_cosmic_wall_2p_ginja_fixture_models_vertex_commands
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg53D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&cosmic_wall_2p_ginja_fixture_models_vertex_commands, cosmic_wall_2p_k_dasiba_chunk_model_polygons)
};

NJS_MATERIAL cosmic_wall_2p_ginja_fixture_models_ninja_materials[1] = {
ASSET_cosmic_wall_2p_ginja_fixture_models_ninja_materials
};

Sint16 cosmic_wall_2p_ginja_fixture_models_model_mesh_sets_polygon_indices[50] = {
ASSET_cosmic_wall_2p_ginja_fixture_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_2p_ginja_fixture_models_model_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_fixture_models_model_mesh_sets.inc"
    { cosmic_wall_2p_ginja_fixture_models_model_mesh_sets_fields_0(cosmic_wall_2p_ginja_fixture_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_2p_ginja_fixture_models_points_02[16] = {
ASSET_cosmic_wall_2p_ginja_fixture_models_points_02
};

NJS_VECTOR cosmic_wall_2p_ginja_fixture_models_vectors_02[16] = {
ASSET_cosmic_wall_2p_ginja_fixture_models_vectors_02
};

NJS_MODEL cosmic_wall_2p_ginja_fixture_models_model = {
#include "assets/stg53D/cosmic_wall_2p_ginja_fixture_models_model.inc"
    cosmic_wall_2p_ginja_fixture_models_model_fields_0(cosmic_wall_2p_ginja_fixture_models_points_02, cosmic_wall_2p_ginja_fixture_models_vectors_02, (NJS_MESHSET*)&cosmic_wall_2p_ginja_fixture_models_model_mesh_sets, cosmic_wall_2p_ginja_fixture_models_ninja_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg53D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&cosmic_wall_2p_ginja_fixture_models_model, NULL, NULL)
};

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *cosmic_wall_2p_ginja_fixture_models_texture_list_table[3] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_fixture_models_texture_list_table.inc"
    cosmic_wall_2p_ginja_fixture_models_texture_list_table_fields_0(&KDasibaTextures, &RingGroupTextures),
};
f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;

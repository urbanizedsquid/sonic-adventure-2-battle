#include "assets/stg53D/meteor_debris_models.inc"
#include "assets/stg59D/meteor_debris_models_materials.inc"
#include "assets/stg59D/meteor_debris_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/debris_piece_canonical_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/gjmodel.h"

typedef struct CnkDiffuseStream11 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[11];
    Uint32 end;
} CnkDiffuseStream11;
size_assert(CnkDiffuseStream11, 188);

typedef struct CnkDiffuseStream16 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16, 268);

typedef struct CnkDiffuseStream19 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[19];
    Uint32 end;
} CnkDiffuseStream19;
size_assert(CnkDiffuseStream19, 316);

char TextureNameMiu256Cw001[13] __attribute__((aligned(4))) = "miu256_cw001";

NJS_TEXNAME cosmic_wall_2p_meteor_debris_models_01_texture_names[1] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_01_texture_names.inc"
    { cosmic_wall_2p_meteor_debris_models_01_texture_names_fields_0(TextureNameMiu256Cw001) },
};

NJS_TEXLIST cosmic_wall_2p_meteor_debris_models_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_texture_list_01.inc"
    cosmic_wall_2p_meteor_debris_models_texture_list_01_fields_0(cosmic_wall_2p_meteor_debris_models_01_texture_names)
};

NJS_POINT3 cosmic_wall_2p_meteor_debris_models_points_01[29] = {
ASSET_cosmic_wall_2p_meteor_debris_models_points_01
};

Uint32 cosmic_wall_2p_meteor_debris_models_unsigned_words_01[29] = {
ASSET_cosmic_wall_2p_meteor_debris_models_unsigned_words_01
};

NJS_TEX cosmic_wall_2p_meteor_debris_models_texcoords_01[32] = {
ASSET_cosmic_wall_2p_meteor_debris_models_texcoords_01
};

GJS_ARRAY cosmic_wall_2p_meteor_debris_models_01_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_01_vertex_arrays.inc"
    { cosmic_wall_2p_meteor_debris_models_01_vertex_arrays_fields_0(cosmic_wall_2p_meteor_debris_models_points_01) },
    { cosmic_wall_2p_meteor_debris_models_01_vertex_arrays_fields_1(cosmic_wall_2p_meteor_debris_models_unsigned_words_01) },
    { cosmic_wall_2p_meteor_debris_models_01_vertex_arrays_fields_2(cosmic_wall_2p_meteor_debris_models_texcoords_01) },
    { cosmic_wall_2p_meteor_debris_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_meteor_debris_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_death_chamber_2p_map_surface_models_ginja_materials_03
};

Uint8 cosmic_wall_2p_meteor_debris_models_byte_stream_01[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_debris_models_byte_stream_01
};

GJS_MESHSET cosmic_wall_2p_meteor_debris_models_01_opaque_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_01_opaque_mesh_sets.inc"
    { cosmic_wall_2p_meteor_debris_models_01_opaque_mesh_sets_fields_0(cosmic_wall_2p_meteor_debris_models_01_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_meteor_debris_models_byte_stream_01) },
};

GJS_MODEL cosmic_wall_2p_meteor_debris_models_01_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_01_model.inc"
    cosmic_wall_2p_meteor_debris_models_01_model_fields_0(cosmic_wall_2p_meteor_debris_models_01_vertex_arrays, NULL, cosmic_wall_2p_meteor_debris_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_meteor_debris_models_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_object_01.inc"
    cosmic_wall_2p_meteor_debris_models_object_01_fields_0(&cosmic_wall_2p_meteor_debris_models_01_model)
};

NJS_POINT3 cosmic_wall_2p_meteor_debris_models_points_02[80] = {
ASSET_cosmic_wall_2p_meteor_debris_models_points_02
};

Uint32 cosmic_wall_2p_meteor_debris_models_unsigned_words_02[80] = {
ASSET_cosmic_wall_2p_meteor_debris_models_unsigned_words_02
};

NJS_TEX cosmic_wall_2p_meteor_debris_models_texcoords_02[84] = {
ASSET_cosmic_wall_2p_meteor_debris_models_texcoords_02
};

GJS_ARRAY cosmic_wall_2p_meteor_debris_models_02_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_02_vertex_arrays.inc"
    { cosmic_wall_2p_meteor_debris_models_02_vertex_arrays_fields_0(cosmic_wall_2p_meteor_debris_models_points_02) },
    { cosmic_wall_2p_meteor_debris_models_02_vertex_arrays_fields_1(cosmic_wall_2p_meteor_debris_models_unsigned_words_02) },
    { cosmic_wall_2p_meteor_debris_models_02_vertex_arrays_fields_2(cosmic_wall_2p_meteor_debris_models_texcoords_02) },
    { cosmic_wall_2p_meteor_debris_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_meteor_debris_models_ginja_materials[10] = {
ASSET_cosmic_wall_2p_meteor_debris_models_ginja_materials
};

GJS_MATERIAL cosmic_wall_2p_meteor_debris_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_ginja_scene_materials_02
};

Uint8 cosmic_wall_2p_meteor_debris_models_byte_stream_02[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_debris_models_byte_stream_02
};

Uint8 cosmic_wall_2p_meteor_debris_models_byte_stream_03[256] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_debris_models_byte_stream_03
};

GJS_MESHSET cosmic_wall_2p_meteor_debris_models_02_opaque_mesh_sets[2] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_02_opaque_mesh_sets.inc"
    { cosmic_wall_2p_meteor_debris_models_02_opaque_mesh_sets_fields_0(cosmic_wall_2p_meteor_debris_models_ginja_materials, cosmic_wall_2p_meteor_debris_models_byte_stream_02) },
    { cosmic_wall_2p_meteor_debris_models_02_opaque_mesh_sets_fields_1(cosmic_wall_2p_meteor_debris_models_02_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_meteor_debris_models_byte_stream_03) },
};

GJS_MODEL cosmic_wall_2p_meteor_debris_models_02_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_02_model.inc"
    cosmic_wall_2p_meteor_debris_models_02_model_fields_0(cosmic_wall_2p_meteor_debris_models_02_vertex_arrays, NULL, cosmic_wall_2p_meteor_debris_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_meteor_debris_models_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_object_02.inc"
    cosmic_wall_2p_meteor_debris_models_object_02_fields_0(&cosmic_wall_2p_meteor_debris_models_02_model, &cosmic_wall_2p_meteor_debris_models_object_01)
};

NJS_MATERIAL cosmic_wall_2p_meteor_debris_models_ninja_materials[1] = {
ASSET_cosmic_wall_2p_meteor_debris_models_ninja_materials
};

Sint16 cosmic_wall_2p_meteor_debris_models_03_model_mesh_sets_polygon_indices[22] = {
ASSET_cosmic_wall_2p_meteor_debris_models_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_2p_meteor_debris_models_03_model_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_03_model_mesh_sets.inc"
    { cosmic_wall_2p_meteor_debris_models_03_model_mesh_sets_fields_0(cosmic_wall_2p_meteor_debris_models_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_2p_meteor_debris_models_points_03[9] = {
ASSET_cosmic_wall_2p_meteor_debris_models_points_03
};

NJS_VECTOR cosmic_wall_2p_meteor_debris_models_vectors[9] = {
ASSET_cosmic_wall_2p_meteor_debris_models_vectors
};

NJS_MODEL cosmic_wall_2p_meteor_debris_models_03_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_03_model.inc"
    cosmic_wall_2p_meteor_debris_models_03_model_fields_0(cosmic_wall_2p_meteor_debris_models_points_03, cosmic_wall_2p_meteor_debris_models_vectors, (NJS_MESHSET*)&cosmic_wall_2p_meteor_debris_models_03_model_mesh_sets, cosmic_wall_2p_meteor_debris_models_ninja_materials)
};

NJS_OBJECT cosmic_wall_2p_meteor_debris_models_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_object_03.inc"
    cosmic_wall_2p_meteor_debris_models_object_03_fields_0(&cosmic_wall_2p_meteor_debris_models_03_model)
};

NJS_TEXNAME cosmic_wall_2p_meteor_debris_models_02_texture_names[1] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_02_texture_names.inc"
    { cosmic_wall_2p_meteor_debris_models_02_texture_names_fields_0(TextureNameMiu256Cw001) },
};

NJS_TEXLIST cosmic_wall_2p_meteor_debris_models_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_texture_list_02.inc"
    cosmic_wall_2p_meteor_debris_models_texture_list_02_fields_0(cosmic_wall_2p_meteor_debris_models_02_texture_names)
};

Sint16 cosmic_wall_2p_meteor_debris_models_model_01_polygon_commands[90] = {
ASSET_cosmic_wall_2p_meteor_debris_models_model_01_polygon_commands
};

CnkDiffuseStream19 cosmic_wall_2p_meteor_debris_models_vertex_commands_01 = {
ASSET_cosmic_wall_2p_meteor_debris_models_vertex_commands_01
};

NJS_CNK_MODEL cosmic_wall_2p_meteor_debris_models_model_01 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_model_01.inc"
    cosmic_wall_2p_meteor_debris_models_model_01_fields_0((Sint32*)&cosmic_wall_2p_meteor_debris_models_vertex_commands_01, cosmic_wall_2p_meteor_debris_models_model_01_polygon_commands)
};

NJS_TEXNAME cosmic_wall_2p_meteor_debris_models_03_texture_names[1] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_03_texture_names.inc"
    { cosmic_wall_2p_meteor_debris_models_03_texture_names_fields_0(TextureNameMiu256Cw001) },
};

NJS_TEXLIST cosmic_wall_2p_meteor_debris_models_texture_list_03 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_texture_list_03.inc"
    cosmic_wall_2p_meteor_debris_models_texture_list_03_fields_0(cosmic_wall_2p_meteor_debris_models_03_texture_names)
};

Sint16 cosmic_wall_2p_meteor_debris_models_model_02_polygon_commands[78] = {
ASSET_cosmic_wall_2p_meteor_debris_models_model_02_polygon_commands
};

CnkDiffuseStream16 cosmic_wall_2p_meteor_debris_models_vertex_commands_02 = {
ASSET_cosmic_wall_2p_meteor_debris_models_vertex_commands_02
};

NJS_CNK_MODEL cosmic_wall_2p_meteor_debris_models_model_02 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_model_02.inc"
    cosmic_wall_2p_meteor_debris_models_model_02_fields_0((Sint32*)&cosmic_wall_2p_meteor_debris_models_vertex_commands_02, cosmic_wall_2p_meteor_debris_models_model_02_polygon_commands)
};

char cosmic_wall_2p_meteor_debris_models_meteo128_13_name[12] __attribute__((aligned(4))) = "meteo128_13";

NJS_TEXNAME cosmic_wall_2p_meteor_debris_models_04_texture_names[2] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_04_texture_names.inc"
    { cosmic_wall_2p_meteor_debris_models_04_texture_names_fields_0(cosmic_wall_2p_meteor_debris_models_meteo128_13_name) },
    { cosmic_wall_2p_meteor_debris_models_04_texture_names_fields_1(TextureNameMiu256Cw001) },
};

NJS_TEXLIST cosmic_wall_2p_meteor_debris_models_texture_list_04 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_texture_list_04.inc"
    cosmic_wall_2p_meteor_debris_models_texture_list_04_fields_0(cosmic_wall_2p_meteor_debris_models_04_texture_names)
};

Sint16 cosmic_wall_2p_meteor_debris_models_model_03_polygon_commands[136] = {
ASSET_cosmic_wall_2p_meteor_debris_models_model_03_polygon_commands
};

CnkDiffuseStream11 cosmic_wall_2p_meteor_debris_models_vertex_commands_03 = {
ASSET_cosmic_wall_2p_meteor_debris_models_vertex_commands_03
};

NJS_CNK_MODEL cosmic_wall_2p_meteor_debris_models_model_03 = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_model_03.inc"
    cosmic_wall_2p_meteor_debris_models_model_03_fields_0((Sint32*)&cosmic_wall_2p_meteor_debris_models_vertex_commands_03, cosmic_wall_2p_meteor_debris_models_model_03_polygon_commands)
};

NJS_TEXLIST *cosmic_wall_2p_meteor_debris_models_texture_list_table[5] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_texture_list_table.inc"
    cosmic_wall_2p_meteor_debris_models_texture_list_table_fields_0(&cosmic_wall_2p_meteor_debris_models_texture_list_01, &cosmic_wall_2p_meteor_debris_models_texture_list_02, &cosmic_wall_2p_meteor_debris_models_texture_list_03, &cosmic_wall_2p_meteor_debris_models_texture_list_04),
};

DebrisPiece cosmic_wall_2p_meteor_debris_models_debris_piece_values[9] = {
#include "assets/stg53D/cosmic_wall_2p_meteor_debris_models_debris_piece_values.inc"
cosmic_wall_2p_meteor_debris_models_debris_piece_values_fields_0(&cosmic_wall_2p_meteor_debris_models_texture_list_02, &cosmic_wall_2p_meteor_debris_models_model_01, &cosmic_wall_2p_meteor_debris_models_texture_list_03, &cosmic_wall_2p_meteor_debris_models_model_02, &cosmic_wall_2p_meteor_debris_models_texture_list_03, &cosmic_wall_2p_meteor_debris_models_model_02, &cosmic_wall_2p_meteor_debris_models_texture_list_03, &cosmic_wall_2p_meteor_debris_models_model_02, &cosmic_wall_2p_meteor_debris_models_texture_list_03, &cosmic_wall_2p_meteor_debris_models_model_02, &cosmic_wall_2p_meteor_debris_models_texture_list_04, &cosmic_wall_2p_meteor_debris_models_model_03, &cosmic_wall_2p_meteor_debris_models_texture_list_04, &cosmic_wall_2p_meteor_debris_models_model_03, &cosmic_wall_2p_meteor_debris_models_texture_list_04, &cosmic_wall_2p_meteor_debris_models_model_03, &cosmic_wall_2p_meteor_debris_models_texture_list_04, &cosmic_wall_2p_meteor_debris_models_model_03)
};

CCL_INFO cosmic_wall_2p_meteor_debris_models_collision_shapes[1] = {
ASSET_cosmic_wall_2p_meteor_debris_models_collision_shapes
};

int cosmic_wall_2p_object_vulcan_disp_blend_start_color = (int)0xFFFFFFFFu;
int cosmic_wall_2p_object_vulcan_disp_blend_end_color = (int)0xFF303030u;

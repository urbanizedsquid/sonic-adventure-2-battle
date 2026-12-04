#include "assets/stg53D/meteor_scenery_models_materials.inc"
#include "assets/stg55D/meteor_scenery_models.inc"
#include "assets/stg59D/meteor_debris_models_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

char cosmic_wall_2p_meteor_scenery_models_mad64_2_texture_name[8] __attribute__((aligned(4))) = "mad64_2";

char cosmic_wall_2p_meteor_scenery_models_meteo128_13_texture_name[12] __attribute__((aligned(4))) = "meteo128_13";

char cosmic_wall_2p_meteor_scenery_models_miu128_cw003_texture_name[13] __attribute__((aligned(4))) = "miu128_cw003";

char cosmic_wall_2p_meteor_scenery_models_miu64_cw002_texture_name[12] __attribute__((aligned(4))) = "miu64_cw002";

char cosmic_wall_2p_meteor_scenery_models_space128_5_texture_name[11] __attribute__((aligned(4))) = "space128_5";

NJS_TEXNAME cosmic_wall_2p_meteor_scenery_models_texture_descriptors[5] = {
    { cosmic_wall_2p_meteor_scenery_models_mad64_2_texture_name, 0x0u, 0x0u },
    { cosmic_wall_2p_meteor_scenery_models_meteo128_13_texture_name, 0x0u, 0x0u },
    { cosmic_wall_2p_meteor_scenery_models_miu128_cw003_texture_name, 0x0u, 0x0u },
    { cosmic_wall_2p_meteor_scenery_models_miu64_cw002_texture_name, 0x0u, 0x0u },
    { cosmic_wall_2p_meteor_scenery_models_space128_5_texture_name, 0x0u, 0x0u },
};

NJS_TEXLIST cosmic_wall_2p_meteor_scenery_models_texture_list = { cosmic_wall_2p_meteor_scenery_models_texture_descriptors, 5 };

NJS_POINT3 cosmic_wall_2p_meteor_scenery_models_points_01[32] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_points_01
};

Uint32 cosmic_wall_2p_meteor_scenery_models_unsigned_words_01[32] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_unsigned_words_01
};

NJS_TEX cosmic_wall_2p_meteor_scenery_models_texcoords_01[32] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_texcoords_01
};

GJS_ARRAY cosmic_wall_2p_meteor_scenery_models_vertex_components_01[4] = {
#include "assets/stg53D/meteor_scenery_models_vertex_components_01.inc"
    { meteor_scenery_models_vertex_components_01_fields_0(cosmic_wall_2p_meteor_scenery_models_points_01) },
    { meteor_scenery_models_vertex_components_01_fields_1(cosmic_wall_2p_meteor_scenery_models_unsigned_words_01) },
    { meteor_scenery_models_vertex_components_01_fields_2(cosmic_wall_2p_meteor_scenery_models_texcoords_01) },
    { meteor_scenery_models_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_meteor_scenery_models_mesh_materials[10] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_mesh_materials
};

Uint8 cosmic_wall_2p_meteor_scenery_models_byte_stream_01[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_scenery_models_byte_stream_01
};

GJS_MESHSET cosmic_wall_2p_meteor_scenery_models_transparent_mesh_sets[1] = {
#include "assets/stg53D/meteor_scenery_models_transparent_mesh_sets.inc"
    { meteor_scenery_models_transparent_mesh_sets_fields_0(cosmic_wall_2p_meteor_scenery_models_mesh_materials, cosmic_wall_2p_meteor_scenery_models_byte_stream_01) },
};

GJS_MODEL cosmic_wall_2p_meteor_scenery_models_01_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_scenery_models_01_model.inc"
    cosmic_wall_2p_meteor_scenery_models_01_model_fields_0(cosmic_wall_2p_meteor_scenery_models_vertex_components_01, NULL, NULL, cosmic_wall_2p_meteor_scenery_models_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_2p_meteor_scenery_models_object_01 = {
#include "assets/stg53D/wall_2p_meteor_scenery_models_object_01.inc"
    wall_2p_meteor_scenery_models_object_01_fields_0(&cosmic_wall_2p_meteor_scenery_models_01_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_2p_meteor_scenery_models_points_02[88] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_points_02
};

Uint32 cosmic_wall_2p_meteor_scenery_models_unsigned_words_02[88] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_unsigned_words_02
};

NJS_TEX cosmic_wall_2p_meteor_scenery_models_texcoords_02[116] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_texcoords_02
};

GJS_ARRAY cosmic_wall_2p_meteor_scenery_models_vertex_components_02[4] = {
#include "assets/stg53D/meteor_scenery_models_vertex_components_02.inc"
    { meteor_scenery_models_vertex_components_02_fields_0(cosmic_wall_2p_meteor_scenery_models_points_02) },
    { meteor_scenery_models_vertex_components_02_fields_1(cosmic_wall_2p_meteor_scenery_models_unsigned_words_02) },
    { meteor_scenery_models_vertex_components_02_fields_2(cosmic_wall_2p_meteor_scenery_models_texcoords_02) },
    { meteor_scenery_models_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_meteor_scenery_models_ginja_materials_01[10] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_ginja_materials_01
};

GJS_MATERIAL cosmic_wall_2p_meteor_scenery_models_mesh_materials_01[1] = {
ASSET_mad_space_ginja_scene_materials_02
};

Uint8 cosmic_wall_2p_meteor_scenery_models_byte_stream_02[256] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_scenery_models_byte_stream_02
};

Uint8 cosmic_wall_2p_meteor_scenery_models_byte_stream_03[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_scenery_models_byte_stream_03
};

GJS_MESHSET cosmic_wall_2p_meteor_scenery_models_opaque_mesh_sets_01[2] = {
#include "assets/stg53D/meteor_scenery_models_opaque_mesh_sets_01.inc"
    { meteor_scenery_models_opaque_mesh_sets_01_fields_0(cosmic_wall_2p_meteor_scenery_models_ginja_materials_01, cosmic_wall_2p_meteor_scenery_models_byte_stream_02) },
    { meteor_scenery_models_opaque_mesh_sets_01_fields_1(cosmic_wall_2p_meteor_scenery_models_mesh_materials_01, cosmic_wall_2p_meteor_scenery_models_byte_stream_03) },
};

GJS_MODEL cosmic_wall_2p_meteor_scenery_models_02_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_scenery_models_02_model.inc"
    cosmic_wall_2p_meteor_scenery_models_02_model_fields_0(cosmic_wall_2p_meteor_scenery_models_vertex_components_02, NULL, cosmic_wall_2p_meteor_scenery_models_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT cosmic_wall_2p_meteor_scenery_models_object_02 = {
#include "assets/stg53D/wall_2p_meteor_scenery_models_object_02.inc"
    wall_2p_meteor_scenery_models_object_02_fields_0(&cosmic_wall_2p_meteor_scenery_models_02_model, NULL, &cosmic_wall_2p_meteor_scenery_models_object_01)
};

NJS_POINT3 cosmic_wall_2p_meteor_scenery_models_points_03[52] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_points_03
};

Uint32 cosmic_wall_2p_meteor_scenery_models_unsigned_words_03[52] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_unsigned_words_03
};

NJS_TEX cosmic_wall_2p_meteor_scenery_models_texcoords_03[112] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_texcoords_03
};

GJS_ARRAY cosmic_wall_2p_meteor_scenery_models_vertex_components_03[4] = {
#include "assets/stg53D/meteor_scenery_models_vertex_components_03.inc"
    { meteor_scenery_models_vertex_components_03_fields_0(cosmic_wall_2p_meteor_scenery_models_points_03) },
    { meteor_scenery_models_vertex_components_03_fields_1(cosmic_wall_2p_meteor_scenery_models_unsigned_words_03) },
    { meteor_scenery_models_vertex_components_03_fields_2(cosmic_wall_2p_meteor_scenery_models_texcoords_03) },
    { meteor_scenery_models_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_meteor_scenery_models_ginja_materials_02[10] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_2p_meteor_scenery_models_ginja_materials_03[1] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_ginja_materials_03
};

GJS_MATERIAL cosmic_wall_2p_meteor_scenery_models_mesh_materials_03[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_34
};

Uint8 cosmic_wall_2p_meteor_scenery_models_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_scenery_models_byte_stream_04
};

Uint8 cosmic_wall_2p_meteor_scenery_models_byte_stream_05[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_scenery_models_byte_stream_05
};

Uint8 cosmic_wall_2p_meteor_scenery_models_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_scenery_models_byte_stream_06
};

Uint8 cosmic_wall_2p_meteor_scenery_models_byte_stream_07[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_meteor_scenery_models_byte_stream_07
};

GJS_MESHSET cosmic_wall_2p_meteor_scenery_models_opaque_mesh_sets_02[4] = {
#include "assets/stg53D/meteor_scenery_models_opaque_mesh_sets_02.inc"
    { meteor_scenery_models_opaque_mesh_sets_02_fields_0(cosmic_wall_2p_meteor_scenery_models_ginja_materials_02, cosmic_wall_2p_meteor_scenery_models_byte_stream_04) },
    { meteor_scenery_models_opaque_mesh_sets_02_fields_1(cosmic_wall_2p_meteor_scenery_models_ginja_materials_03, cosmic_wall_2p_meteor_scenery_models_byte_stream_05) },
    { meteor_scenery_models_opaque_mesh_sets_02_fields_2(NULL, cosmic_wall_2p_meteor_scenery_models_byte_stream_06) },
    { meteor_scenery_models_opaque_mesh_sets_02_fields_3(cosmic_wall_2p_meteor_scenery_models_mesh_materials_03, cosmic_wall_2p_meteor_scenery_models_byte_stream_07) },
};

GJS_MODEL cosmic_wall_2p_meteor_scenery_models_03_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_scenery_models_03_model.inc"
    cosmic_wall_2p_meteor_scenery_models_03_model_fields_0(cosmic_wall_2p_meteor_scenery_models_vertex_components_03, NULL, cosmic_wall_2p_meteor_scenery_models_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT cosmic_wall_2p_meteor_scenery_models_object_03 = {
#include "assets/stg53D/wall_2p_meteor_scenery_models_object_03.inc"
    wall_2p_meteor_scenery_models_object_03_fields_0(&cosmic_wall_2p_meteor_scenery_models_03_model, &cosmic_wall_2p_meteor_scenery_models_object_02, NULL)
};

NJS_MATERIAL cosmic_wall_2p_meteor_scenery_models_ninja_materials_01[1] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_ninja_materials_01
};

Sint16 cosmic_2p_meteor_scenery_models_mesh_sets_01_polygon_indices[36] = {
ASSET_cosmic_2p_meteor_scenery_models_mesh_sets_01_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_2p_meteor_scenery_models_mesh_sets_01[1] = {
#include "assets/stg53D/cosmic_2p_meteor_scenery_models_mesh_sets_01.inc"
    { cosmic_2p_meteor_scenery_models_mesh_sets_01_fields_0(cosmic_2p_meteor_scenery_models_mesh_sets_01_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_2p_meteor_scenery_models_points_04[16] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_points_04
};

NJS_VECTOR cosmic_wall_2p_meteor_scenery_models_vectors_01[16] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_vectors_01
};

NJS_MODEL cosmic_wall_2p_meteor_scenery_models_04_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_scenery_models_04_model.inc"
    cosmic_wall_2p_meteor_scenery_models_04_model_fields_0(cosmic_wall_2p_meteor_scenery_models_points_04, cosmic_wall_2p_meteor_scenery_models_vectors_01, (NJS_MESHSET*)&cosmic_wall_2p_meteor_scenery_models_mesh_sets_01, cosmic_wall_2p_meteor_scenery_models_ninja_materials_01)
};

NJS_OBJECT cosmic_wall_2p_meteor_scenery_models_object_04 = {
#include "assets/stg53D/wall_2p_meteor_scenery_models_object_04.inc"
    wall_2p_meteor_scenery_models_object_04_fields_0(&cosmic_wall_2p_meteor_scenery_models_04_model, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_2p_meteor_scenery_models_ninja_materials_02[1] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_ninja_materials_02
};

Sint16 cosmic_2p_meteor_scenery_models_mesh_sets_02_polygon_indices[22] = {
ASSET_cosmic_2p_meteor_scenery_models_mesh_sets_02_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_2p_meteor_scenery_models_mesh_sets_02[1] = {
#include "assets/stg53D/cosmic_2p_meteor_scenery_models_mesh_sets_02.inc"
    { cosmic_2p_meteor_scenery_models_mesh_sets_02_fields_0(cosmic_2p_meteor_scenery_models_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_2p_meteor_scenery_models_points_05[8] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_points_05
};

NJS_VECTOR cosmic_wall_2p_meteor_scenery_models_vectors_02[8] = {
ASSET_cosmic_wall_2p_meteor_scenery_models_vectors_02
};

NJS_MODEL cosmic_wall_2p_meteor_scenery_models_05_model = {
#include "assets/stg53D/cosmic_wall_2p_meteor_scenery_models_05_model.inc"
    cosmic_wall_2p_meteor_scenery_models_05_model_fields_0(cosmic_wall_2p_meteor_scenery_models_points_05, cosmic_wall_2p_meteor_scenery_models_vectors_02, (NJS_MESHSET*)&cosmic_wall_2p_meteor_scenery_models_mesh_sets_02, cosmic_wall_2p_meteor_scenery_models_ninja_materials_02)
};

NJS_OBJECT cosmic_wall_2p_meteor_scenery_models_object_05 = {
#include "assets/stg53D/wall_2p_meteor_scenery_models_object_05.inc"
    wall_2p_meteor_scenery_models_object_05_fields_0(&cosmic_wall_2p_meteor_scenery_models_05_model, &cosmic_wall_2p_meteor_scenery_models_object_04, NULL)
};

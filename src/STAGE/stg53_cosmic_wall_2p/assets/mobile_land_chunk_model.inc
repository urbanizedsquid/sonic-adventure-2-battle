#include "assets/stg53D/mobile_land_chunk_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkDiffuseStream8 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8, 140);

extern char cosmic_wall_2p_mobile_land_chunk_model_sikake_07_64_texture_name[13];

NJS_TEXNAME cosmic_wall_2p_mobile_land_chunk_model_texture_names[1] = {
#include "assets/stg53D/cosmic_wall_2p_mobile_land_chunk_model_texture_names.inc"
    { cosmic_wall_2p_mobile_land_chunk_model_texture_names_fields_0(cosmic_wall_2p_mobile_land_chunk_model_sikake_07_64_texture_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg53D/sikake_mobile_land_texture_lists_copy.inc"
    sikake_mobile_land_texture_lists_copy_fields_0(cosmic_wall_2p_mobile_land_chunk_model_texture_names)
};

Sint16 cosmic_wall_2p_mobile_land_animated_chunk_model_polygons[52] = {
ASSET_lbl_53_data_258F4
};

CnkDiffuseStream8 cosmic_wall_2p_mobile_land_chunk_model_vertex_commands = {
ASSET_cosmic_wall_2p_mobile_land_chunk_model_vertex_commands
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg53D/sikake_mobile_land_chunk_models_copy_1.inc"
    sikake_mobile_land_chunk_models_copy_1_fields_0((Sint32*)&cosmic_wall_2p_mobile_land_chunk_model_vertex_commands, cosmic_wall_2p_mobile_land_animated_chunk_model_polygons)
};

#define shared_mobile_land_model_model_animation_uv_program_records stg53_mobile_land_model_resource_storage
#define green_forest_mobile_land_model_chunk_material_animation shared_mobile_land_animation_and_texture_chunk_material_animation_copy
#define shared_mobile_land_model_sikake_06_64_text stg53_sikake_06_64_name
#define shared_mobile_land_model_sikake_08_64_text stg53_sikake_08_64_name
#define shared_mobile_land_model_texture_names stg53_mobile_land_model_pointer_table
#define green_forest_mobile_land_model_texture_list aquatic_mine_model_animation_static_textures
#define cannons_core_eggman_mobile_land_static_chunk_model_polygon_stream cosmic_wall_2p_mobile_land_static_chunk_model_polygon_stream
/* Keep the Stage03 bindings for the shared provider. */
#define shared_mobile_land_model_chunk_material_animation green_forest_mobile_land_model_chunk_material_animation
#define shared_mobile_land_model_texture_lists green_forest_mobile_land_model_texture_list
#define cannons_core_knuckles_scene_polygons cannons_core_eggman_mobile_land_static_chunk_model_polygon_stream
#include "src/OBJECT/shared/assets/platform/land/mobile_land_model.inc"

#include "assets/stg53D/mobile_land_meshes.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream28 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28, 684);



CnkNormalStream28 cosmic_wall_2p_mobile_land_meshes_vertex_commands = {
ASSET_cosmic_wall_2p_mobile_land_meshes_vertex_commands
};

NJS_CNK_MODEL mobile_land_static_chunk_model = {
#include "assets/stg53D/sikake_mobile_land_chunk_models_copy_2.inc"
    sikake_mobile_land_chunk_models_copy_2_fields_0((Sint32*)&cosmic_wall_2p_mobile_land_meshes_vertex_commands, (Sint16 *)&cosmic_wall_2p_mobile_land_static_chunk_model_polygon_stream)
};

NJS_MATERIAL cosmic_wall_2p_mobile_land_meshes_ninja_materials_01[4] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_ninja_materials_01
};

Sint16 cosmicwall_2p_model_box_helpers_halfwords[58] = {
ASSET_lbl_53_data_25F94
};

Sint16 cosmicwall_2p_model_box_helpers_halfwords_2[6] = {
ASSET_lbl_53_data_26008
};

Sint16 cosmicwall_2p_model_box_helpers_halfwords_3[14] = {
ASSET_lbl_53_data_26014
};

Sint16 cosmicwall_2p_model_box_helpers_halfwords_4[6] = {
ASSET_lbl_53_data_26030
};

NJS_TEX cosmic_wall_2p_mobile_land_meshes_texcoords_01[46] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_texcoords_01
};

NJS_TEX cosmic_wall_2p_mobile_land_meshes_texcoords_02[4] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_texcoords_02
};

NJS_TEX cosmic_wall_2p_mobile_land_meshes_texcoords_03[10] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_texcoords_03
};

NJS_TEX cosmic_wall_2p_mobile_land_meshes_texcoords_04[4] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_texcoords_04
};

NJS_MESHSET_GC24 cosmic_wall_2p_mobile_land_meshes_mesh_sets_01[4] = {
#include "assets/stg53D/cosmic_wall_2p_mobile_land_meshes_mesh_sets_01.inc"
    { cosmic_wall_2p_mobile_land_meshes_mesh_sets_01_fields_0(cosmicwall_2p_model_box_helpers_halfwords, NULL, NULL, NULL, cosmic_wall_2p_mobile_land_meshes_texcoords_01) },
    { cosmic_wall_2p_mobile_land_meshes_mesh_sets_01_fields_1(cosmicwall_2p_model_box_helpers_halfwords_2, NULL, NULL, NULL, cosmic_wall_2p_mobile_land_meshes_texcoords_02) },
    { cosmic_wall_2p_mobile_land_meshes_mesh_sets_01_fields_2(cosmicwall_2p_model_box_helpers_halfwords_3, NULL, NULL, NULL, cosmic_wall_2p_mobile_land_meshes_texcoords_03) },
    { cosmic_wall_2p_mobile_land_meshes_mesh_sets_01_fields_3(cosmicwall_2p_model_box_helpers_halfwords_4, NULL, NULL, NULL, cosmic_wall_2p_mobile_land_meshes_texcoords_04) },
};

NJS_POINT3 cosmic_wall_2p_mobile_land_meshes_points_01[26] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_points_01
};

NJS_VECTOR cosmic_wall_2p_mobile_land_meshes_vectors_01[26] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_vectors_01
};

NJS_MODEL cosmic_wall_2p_mobile_land_meshes_model_01 = {
#include "assets/stg53D/cosmic_wall_2p_mobile_land_meshes_model_01.inc"
    cosmic_wall_2p_mobile_land_meshes_model_01_fields_0(cosmic_wall_2p_mobile_land_meshes_points_01, cosmic_wall_2p_mobile_land_meshes_vectors_01, (NJS_MESHSET*)&cosmic_wall_2p_mobile_land_meshes_mesh_sets_01, cosmic_wall_2p_mobile_land_meshes_ninja_materials_01)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg53D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&cosmic_wall_2p_mobile_land_meshes_model_01, NULL, NULL)
};

NJS_MATERIAL cosmic_wall_2p_mobile_land_meshes_ninja_materials_02[1] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_ninja_materials_02
};

Sint16 cosmic_wall_2p_mobile_land_meshes_mesh_sets_02_polygon_indices[16] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_mesh_sets_02_polygon_indices
};

NJS_TEX cosmic_wall_2p_mobile_land_meshes_texcoords_05[12] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_texcoords_05
};

NJS_MESHSET_GC24 cosmic_wall_2p_mobile_land_meshes_mesh_sets_02[1] = {
#include "assets/stg53D/cosmic_wall_2p_mobile_land_meshes_mesh_sets_02.inc"
    { cosmic_wall_2p_mobile_land_meshes_mesh_sets_02_fields_0(cosmic_wall_2p_mobile_land_meshes_mesh_sets_02_polygon_indices, NULL, NULL, NULL, cosmic_wall_2p_mobile_land_meshes_texcoords_05) },
};

NJS_POINT3 cosmic_wall_2p_mobile_land_meshes_points_02[8] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_points_02
};

NJS_VECTOR cosmic_wall_2p_mobile_land_meshes_vectors_02[8] = {
ASSET_cosmic_wall_2p_mobile_land_meshes_vectors_02
};

NJS_MODEL cosmic_wall_2p_mobile_land_meshes_model_02 = {
#include "assets/stg53D/cosmic_wall_2p_mobile_land_meshes_model_02.inc"
    cosmic_wall_2p_mobile_land_meshes_model_02_fields_0(cosmic_wall_2p_mobile_land_meshes_points_02, cosmic_wall_2p_mobile_land_meshes_vectors_02, (NJS_MESHSET*)&cosmic_wall_2p_mobile_land_meshes_mesh_sets_02, cosmic_wall_2p_mobile_land_meshes_ninja_materials_02)
};

NJS_OBJECT MobileLandChild = {
#include "assets/stg53D/MobileLan/dChild.inc"
    dChild_fields_0(&cosmic_wall_2p_mobile_land_meshes_model_02)
};

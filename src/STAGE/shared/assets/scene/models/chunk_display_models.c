#if defined(STG17_MISSION_STREET_CHUNK_DISPLAY_MODELS_SCOPED_BINDINGS)
#define cannons_core_sonic_chunk_display_models_texture_list_table_01 mission_street_chunk_display_models_texture_list_table_1
#define cannons_core_sonic_chunk_display_models_sikake_46_128_name mission_street_sikake_46_128_label
#define cannons_core_sonic_chunk_display_models_sikake_47_128_name mission_street_sikake_47_128_label
#define cannons_core_sonic_chunk_display_models_texture_names mission_street_cannons_core_sonic_chunk_display_models_texture_names
#define cannons_core_sonic_chunk_display_model_polygons mission_street_chunk_display_model_polygon_list
#define cannons_core_sonic_chunk_display_models_vertices mission_street_cannons_core_sonic_chunk_display_models_vertices
#define cannons_core_sonic_chunk_display_models_texture_list_table_02 mission_street_chunk_display_models_texture_list_table_2
#define cannons_core_sonic_chunk_display_models_collision_shapes mission_street_cannons_core_sonic_chunk_display_models_collision_shapes
#endif

#include "assets/stg10D/chunk_display_models.inc"
#include "assets/stg34D/chunk_display_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *cannons_core_sonic_chunk_display_models_texture_list_table_01[2] = { &white_jungle_skull_textures, NULL };

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};

CCL_INFO SmallSkullCollisionShape = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char cannons_core_sonic_chunk_display_models_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";
char cannons_core_sonic_chunk_display_models_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME cannons_core_sonic_chunk_display_models_texture_names[2] = {
#include "assets/stg34D/cannons_core_sonic_chunk_display_models_texture_names.inc"
    { cannons_core_sonic_chunk_display_models_texture_names_fields_0(cannons_core_sonic_chunk_display_models_sikake_46_128_name) },
    { cannons_core_sonic_chunk_display_models_texture_names_fields_1(cannons_core_sonic_chunk_display_models_sikake_47_128_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg34D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(cannons_core_sonic_chunk_display_models_texture_names)
};

Sint16 cannons_core_sonic_chunk_display_model_polygons[84] = {
ASSET_lbl_10_data_19E150
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

CnkNormalStream8 cannons_core_sonic_chunk_display_models_vertices = {
ASSET_metal_harbor_2p_stage_chunk_display_models_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg34D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32 *)&cannons_core_sonic_chunk_display_models_vertices, cannons_core_sonic_chunk_display_model_polygons)
};

NJS_TEXLIST *cannons_core_sonic_chunk_display_models_texture_list_table_02[2] = { &ChunkDisplayTextures, NULL };

CCL_INFO cannons_core_sonic_chunk_display_models_collision_shapes[1] = {
ASSET_cannons_core_sonic_chunk_display_models_collision_shapes
};

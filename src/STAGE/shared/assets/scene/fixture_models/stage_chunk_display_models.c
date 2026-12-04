#include "assets/stg57D/stage_chunk_display_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *metal_harbor_2p_stage_chunk_display_models_texture_list_table_01[2] = { &white_jungle_skull_textures, NULL };

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};

CCL_INFO SmallSkullCollisionShape = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char TextureNameSikake46128[14] __attribute__((aligned(4))) = "sikake_46_128";
char TextureNameSikake47128[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME metal_harbor_2p_stage_chunk_display_models_texture_names[2] = {
#include "assets/stg57D/metal_harbor_2p_stage_chunk_display_models_texture_names.inc"
    { metal_harbor_2p_stage_chunk_display_models_texture_names_fields_0(TextureNameSikake46128) },
    { metal_harbor_2p_stage_chunk_display_models_texture_names_fields_1(TextureNameSikake47128) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg57D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(metal_harbor_2p_stage_chunk_display_models_texture_names)
};

Sint16 metal_harbor_2p_chunk_display_model_polygons[84] = {
ASSET_lbl_10_data_19E150
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

CnkNormalStream8 metal_harbor_2p_stage_chunk_display_models_vertex_commands = {
ASSET_metal_harbor_2p_stage_chunk_display_models_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg57D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32 *)&metal_harbor_2p_stage_chunk_display_models_vertex_commands, metal_harbor_2p_chunk_display_model_polygons)
};

NJS_TEXLIST *metal_harbor_2p_stage_chunk_display_models_texture_list_table_02[2] = { &ChunkDisplayTextures, NULL };

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO metal_harbor_2p_stage_chunk_display_models_collision_shapes[1] = {
ASSET_metal_harbor_2p_stage_chunk_display_models_collision_shapes
};

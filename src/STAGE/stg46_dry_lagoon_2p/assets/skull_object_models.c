#define SKULL_TEXTURE_ALIGNMENT 32
#include "src/STAGE/shared/assets/scene/prop_geometry/skull_object_models.inc"

#include "assets/stg10D/chunk_display_models.inc"
#include "assets/stg46D/skull_object_models_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"


CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char TextureNameSikake46128[14] __attribute__((aligned(4))) = "sikake_46_128";
char TextureNameSikake47128[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME dry_lagoon_2p_chunk_display_models_texture_names[2] = {
#include "assets/stg46D/dry_lagoon_2p_chunk_display_models_texture_names.inc"
    { dry_lagoon_2p_chunk_display_models_texture_names_fields_0(TextureNameSikake46128) },
    { dry_lagoon_2p_chunk_display_models_texture_names_fields_1(TextureNameSikake47128) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg46D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(dry_lagoon_2p_chunk_display_models_texture_names)
};

Sint16 dry_lagoon_2p_chunk_display_model_polygons[84] = {
ASSET_lbl_10_data_19E150
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

CnkNormalStream8 dry_lagoon_2p_chunk_display_models_vertices = {
ASSET_metal_harbor_2p_stage_chunk_display_models_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg46D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32 *)&dry_lagoon_2p_chunk_display_models_vertices, dry_lagoon_2p_chunk_display_model_polygons)
};

NJS_TEXLIST *dry_lagoon_2p_chunk_display_models_texture_list_table[2] = {
#include "assets/stg46D/dry_lagoon_2p_chunk_display_models_texture_list_table.inc"
    dry_lagoon_2p_chunk_display_models_texture_list_table_fields_0(&ChunkDisplayTextures),
};

CCL_INFO dry_lagoon_2p_chunk_display_models_collision_shapes[1] = {
ASSET_dry_lagoon_2p_chunk_display_models_collision_shapes
};

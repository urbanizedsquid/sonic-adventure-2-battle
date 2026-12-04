#include "assets/stg53D/chunk_display_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern char cosmic_wall_2p_sikake_display_texture_name_sikake_46_128_name[14];

char cosmic_wall_2p_chunk_display_model_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME cosmic_wall_2p_chunk_display_model_texture_names[2] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_display_model_texture_names.inc"
    { cosmic_wall_2p_chunk_display_model_texture_names_fields_0(cosmic_wall_2p_sikake_display_texture_name_sikake_46_128_name) },
    { cosmic_wall_2p_chunk_display_model_texture_names_fields_1(cosmic_wall_2p_chunk_display_model_sikake_47_128_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg53D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(cosmic_wall_2p_chunk_display_model_texture_names)
};

Sint16 cosmic_wall_2p_chunk_display_model_polygons[84] = {
ASSET_lbl_53_data_65A10
};

CnkNormalStream8 cosmic_wall_2p_chunk_display_model_vertex_commands = {
ASSET_cosmic_wall_2p_chunk_display_model_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg53D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&cosmic_wall_2p_chunk_display_model_vertex_commands, cosmic_wall_2p_chunk_display_model_polygons)
};

NJS_TEXLIST *cosmic_wall_2p_chunk_display_model_texture_list_table[2] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_display_model_texture_list_table.inc"
    cosmic_wall_2p_chunk_display_model_texture_list_table_fields_0(&ChunkDisplayTextures),
};

size_assert(CCL_INFO, 48);

CCL_INFO cosmic_wall_2p_chunk_display_model_collision_shapes[1] = {
ASSET_cosmic_wall_2p_chunk_display_model_collision_shapes
};

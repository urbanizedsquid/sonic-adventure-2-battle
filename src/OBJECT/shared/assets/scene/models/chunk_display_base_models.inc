#include "assets/stg53D/chunk_display_base_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream51 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

char cosmic_wall_2p_chunk_display_base_models_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME cosmic_wall_2p_chunk_display_base_models_texture_names[1] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_display_base_models_texture_names.inc"
    { cosmic_wall_2p_chunk_display_base_models_texture_names_fields_0(cosmic_wall_2p_chunk_display_base_models_sikake_25_64_texture_name) },
};

NJS_TEXLIST white_jungle_skull_textures = {
#include "assets/stg53D/shared_sikake_25_chunk_model_texture_lists_copy.inc"
    shared_sikake_25_chunk_model_texture_lists_copy_fields_0(cosmic_wall_2p_chunk_display_base_models_texture_names)
};

Sint16 cosmicwall_2p_chunk_display_base_models_halfwords[540] = {
ASSET_lbl_53_data_64FE4
};

CnkNormalStream51 cosmic_wall_2p_chunk_display_base_models_vertex_commands = {
ASSET_cosmic_wall_2p_chunk_display_base_models_vertex_commands
};

NJS_CNK_MODEL white_jungle_skull_model = {
#include "assets/stg53D/shared_sikake_25_chunk_model_chunk_models_copy.inc"
    shared_sikake_25_chunk_model_chunk_models_copy_fields_0((Sint32*)&cosmic_wall_2p_chunk_display_base_models_vertex_commands, cosmicwall_2p_chunk_display_base_models_halfwords)
};

NJS_TEXLIST *cosmic_wall_2p_chunk_display_base_models_texture_list_table[2] = {
#include "assets/stg53D/cosmic_wall_2p_chunk_display_base_models_texture_list_table.inc"
    cosmic_wall_2p_chunk_display_base_models_texture_list_table_fields_0(&white_jungle_skull_textures),
};

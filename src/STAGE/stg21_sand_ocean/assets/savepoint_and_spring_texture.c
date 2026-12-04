#include "assets/stg21D/savepoint_and_spring_texture_part_02.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

char sand_ocean_sikake_25_64_label_2[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME sand_ocean_stage_texture_names_16[1] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_16.inc"
    { sand_ocean_stage_texture_names_16_fields_0(sand_ocean_sikake_25_64_label_2) },
};

NJS_TEXLIST sand_ocean_opacity_chunk_textures = {
#include "assets/stg21D/shared_savepoint_and_spring_model_data_texture_lists_copy.inc"
    shared_savepoint_and_spring_model_data_texture_lists_copy_fields_0(sand_ocean_stage_texture_names_16)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_35[540] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_35
};

CnkNormalStream51 sand_ocean_stage_vertex_commands_35 = {
ASSET_sand_ocean_stage_vertex_commands_35
};

NJS_CNK_MODEL sandocean_savepoint_and_spring_texture_chunk_model = {
#include "assets/stg21D/shared_savepoint_and_spring_model_data_chunk_models_copy.inc"
    shared_savepoint_and_spring_model_data_chunk_models_copy_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_35, sand_ocean_stage_resource_signed_halfwords_bank_35)
};

NJS_TEXLIST *sand_ocean_stage_texture_list_table_11[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_11.inc"
    sand_ocean_stage_texture_list_table_11_fields_0(&sand_ocean_opacity_chunk_textures),
};

#include "assets/stg21D/savepoint_and_spring_texture.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO throwable_object_initial_collision_shapes[3] = {
ASSET_shared_savepoint_and_spring_model_data_collision_shapes_copy_1
};

CCL_INFO opacity_chunk_small_scale_collision_shape[1] = {
ASSET_shared_savepoint_and_spring_model_data_collision_shapes_copy_2
};

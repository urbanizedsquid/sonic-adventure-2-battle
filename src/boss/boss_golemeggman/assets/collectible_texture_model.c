
#include "assets/stg04D/collectible_models_part_02.inc"

#include "OBJECT/chunk_geometry.h"
extern char cannons_core_rouge_sikake_09_32_texture_name[13];

#include "OBJECT/chunk_normal_stream44.h"
size_assert(CnkNormalStream44, 1068);

NJS_TEXNAME egg_golem_eggman_shared_collectible_texture_model_texture_names[1] = {
#include "assets/stg30D/shared_collectible_texture_model_texture_names.inc"
    { shared_collectible_texture_model_texture_names_fields_0(cannons_core_rouge_sikake_09_32_texture_name) },
};

NJS_TEXLIST egg_golem_eggman_sikake_09_chunk_models_texture_list_3 = {
#include "assets/stg30D/final_rush_collectible_texture_model_texture_list.inc"
    final_rush_collectible_texture_model_texture_list_fields_0(egg_golem_eggman_shared_collectible_texture_model_texture_names)
};

Sint16 egg_golem_eggman_shared_collectible_texture_model_polygon_list_copy[168] = {
ASSET_lbl_4_data_7F374
};

CnkNormalStream44 egg_golem_eggman_shared_collectible_texture_model_vertex_commands = {
ASSET_cosmic_wall_collectible_models_vertex_commands_01
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg30D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&egg_golem_eggman_shared_collectible_texture_model_vertex_commands, egg_golem_eggman_shared_collectible_texture_model_polygon_list_copy)
};

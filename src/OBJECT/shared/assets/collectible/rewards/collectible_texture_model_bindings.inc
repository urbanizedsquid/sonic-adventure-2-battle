#if defined(COLLECTIBLE_TEXTURE_AND_MODEL_SCOPED_BINDINGS)
#define final_rush_collectible_texture_model_texture_list sky_rail_collectible_texture_model_texture_list
#define emerald_chunk_model sky_rail_collectible_texture_model_chunk_models
#define collectibleSikake0932TextureName sky_rail_sikake_09_32_label_2
#endif

#include "assets/stg04D/collectible_models_part_02.inc"

#include "OBJECT/chunk_geometry.h"
extern char collectibleSikake0932TextureName[13];

#include "OBJECT/chunk_normal_stream44.h"
size_assert(CnkNormalStream44, 1068);

NJS_TEXNAME shared_collectible_texture_model_texture_names[1] = {
#include "assets/stg30D/shared_collectible_texture_model_texture_names.inc"
    { shared_collectible_texture_model_texture_names_fields_0(collectibleSikake0932TextureName) },
};

NJS_TEXLIST final_rush_collectible_texture_model_texture_list = {
#include "assets/stg30D/final_rush_collectible_texture_model_texture_list.inc"
    final_rush_collectible_texture_model_texture_list_fields_0(shared_collectible_texture_model_texture_names)
};

Sint16 final_rush_emerald_chunk_model_polygon_stream[168] = {
ASSET_lbl_4_data_7F374
};

CnkNormalStream44 shared_collectible_texture_model_vertex_commands = {
ASSET_cosmic_wall_collectible_models_vertex_commands_01
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg30D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&shared_collectible_texture_model_vertex_commands, final_rush_emerald_chunk_model_polygon_stream)
};

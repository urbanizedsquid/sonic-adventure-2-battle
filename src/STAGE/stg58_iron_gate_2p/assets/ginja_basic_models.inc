#include "src/STAGE/shared/assets/scene/models/ginja/ginja_basic_models.inc"


NJS_TEXLIST *iron_gate_2p_ginja_basic_models_texture_list_table[3] = {
#include "assets/stg58D/iron_gate_2p_ginja_basic_models_texture_list_table.inc"
    iron_gate_2p_ginja_basic_models_texture_list_table_fields_0(&iron_gate_2p_ginja_basic_models_texture_list),
};

#include "assets/stg58D/ginja_basic_models_collision.inc"

#include "src/STAGE/shared/assets/scene/texture_banks/textured_chunk_props.inc"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *iron_gate_2p_textured_chunk_props_texture_list_table[2] = {
#include "assets/stg58D/iron_gate_2p_textured_chunk_props_texture_list_table.inc"
    iron_gate_2p_textured_chunk_props_texture_list_table_fields_0(&iron_gate_2p_textured_chunk_props_texture_list),
};

int iron_gate_2p_siren_execute_wtimer_increment[1] = {
ASSET_lbl_58_data_13DD4
};

CCL_INFO iron_gate_2p_textured_chunk_props_collision_shapes = {
ASSET_iron_gate_2p_textured_chunk_props_collision_shapes
};

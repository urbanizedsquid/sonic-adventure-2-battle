#include "assets/stg11D/textured_chunk_props.inc"

/* Keep the Stage11 bindings for the shared provider. */
#define iron_gate_2p_textured_chunk_props_texture_list iron_gate_textured_chunk_props_texture_list
#define iron_gate_2p_textured_chunk_props_object iron_gate_textured_chunk_props_chunk_objects
#include "src/STAGE/shared/assets/scene/texture_banks/textured_chunk_props.inc"

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

NJS_TEXLIST *iron_gate_textured_chunk_props_texture_lists[2] = {
#include "assets/stg11D/iron_gate_textured_chunk_props_texture_lists.inc"
    iron_gate_textured_chunk_props_texture_lists_fields_0(&iron_gate_textured_chunk_props_texture_list),
};
s32 iron_gate_textured_chunk_props_signed_words =
ASSET_iron_gate_textured_chunk_props_signed_words
;

CCL_INFO iron_gate_textured_chunk_props_collision_shapes[1] = {
ASSET_iron_gate_textured_chunk_props_collision_shapes
};

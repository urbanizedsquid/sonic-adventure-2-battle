#include "assets/stg23D/golem_scene_uv_stream.inc"

/* Ninja material, texture and UV strips shared with the Stage23 model. */
#define CNK_MATERIAL(type, blend, words) ((type) | (blend)), (words)
#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_TEXTURE(flags, filter, index) (NJD_CT_TID | (flags)), ((filter) | (index))
#define CNK_UV_STRIPS(flags, words, count) (NJD_CS_UVN | (flags)), (words), (count)
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 hidden_base_golem_scene_polygons_signed_halfwords[132] = {
ASSET_hidden_base_golem_scene_polygons_signed_halfwords
};

#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_UV_STRIPS
#undef CNK_TEXTURE
#undef CNK_COLOR
#undef CNK_MATERIAL

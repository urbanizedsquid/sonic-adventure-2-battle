#include "assets/boss_bigfootD/ground_enemy_variant_polygons.inc"

/* Ninja material and UV strip commands for the shared ground enemy model. */
#define CNK_MATERIAL(type, blend, words) ((type) | (blend)), (words)
#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_TEXTURE(flags, filter, index) (NJD_CT_TID | (flags)), ((filter) | (index))
#define CNK_UV_STRIPS(flags, words, strips) (NJD_CS_UVN | (flags)), (words), (strips)
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 shared_ground_enemy_variant_polygons_polygon_list[154] = {
ASSET_shared_ground_enemy_variant_polygons_polygon_list
};

#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_UV_STRIPS
#undef CNK_TEXTURE
#undef CNK_COLOR
#undef CNK_MATERIAL

#include "assets/boss_bigbogyD/opacity_texture_and_collision_settings.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST OpacityChunkTextures;

NJS_TEXLIST *king_boom_boo_opacity_texture_and_collision_settings_texture_lists[2] = { &OpacityChunkTextures, NULL };

CCL_INFO OpacityChunkCollision = {
ASSET_OpacityChunkCollision
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

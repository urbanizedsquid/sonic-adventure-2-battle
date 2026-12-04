#include "assets/stg29D/opacity_chunk_settings.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST OpacityChunkTextures;
NJS_TEXLIST *eggman_tails_2_opacity_chunk_settings_texture_lists[2] = {
#include "assets/stg29D/eggman_tails_2_opacity_chunk_settings_texture_lists.inc"
    eggman_tails_2_opacity_chunk_settings_texture_lists_fields_0(&OpacityChunkTextures),
};
CCL_INFO OpacityChunkCollision[1] = {
ASSET_OpacityChunkCollision
};


char eggman_tails_2_sikake_46_128_label_2[14] __attribute__((aligned(4))) = "sikake_46_128";
char eggman_tails_2_sikake_47_128_label_2[14] __attribute__((aligned(4))) = "sikake_47_128";

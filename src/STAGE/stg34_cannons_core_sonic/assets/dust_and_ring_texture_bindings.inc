#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *cannons_core_sonic_dust_textures_texture_list_table[4] = {
#include "assets/stg34D/cannons_core_sonic_dust_textures_texture_list_table.inc"
    cannons_core_sonic_dust_textures_texture_list_table_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

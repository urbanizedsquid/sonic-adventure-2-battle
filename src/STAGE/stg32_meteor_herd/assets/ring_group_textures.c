#include "OBJECT/chunk_geometry.h"

extern char meteor_herd_ring_group_textures_ring01_texture_name[7];
extern char meteor_herd_ring_group_textures_ring02_texture_name[7];

char meteor_herd_ring_group_textures_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char meteor_herd_ring_group_textures_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char meteor_herd_ring_group_textures_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char meteor_herd_ring_group_textures_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char meteor_herd_ring_group_textures_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char meteor_herd_ring_group_textures_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME MeteorHerdRingGroupTexturesTextureNames[8] = {
#include "assets/stg32D/MeteorHerdRingGroupTexturesTextureNames.inc"
    { MeteorHerdRingGroupTexturesTextureNames_fields_0(meteor_herd_ring_group_textures_ring01_texture_name) },
    { MeteorHerdRingGroupTexturesTextureNames_fields_1(meteor_herd_ring_group_textures_ring02_texture_name) },
    { MeteorHerdRingGroupTexturesTextureNames_fields_2(meteor_herd_ring_group_textures_ring03_texture_name) },
    { MeteorHerdRingGroupTexturesTextureNames_fields_3(meteor_herd_ring_group_textures_ring04_texture_name) },
    { MeteorHerdRingGroupTexturesTextureNames_fields_4(meteor_herd_ring_group_textures_ring05_texture_name) },
    { MeteorHerdRingGroupTexturesTextureNames_fields_5(meteor_herd_ring_group_textures_ring06_texture_name) },
    { MeteorHerdRingGroupTexturesTextureNames_fields_6(meteor_herd_ring_group_textures_ring07_texture_name) },
    { MeteorHerdRingGroupTexturesTextureNames_fields_7(meteor_herd_ring_group_textures_ring08_texture_name) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/stg32D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(MeteorHerdRingGroupTexturesTextureNames)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char wild_canyon_sikake_46_128_label[14] __attribute__((aligned(4))) = "sikake_46_128";
char wild_canyon_sikake_47_128_label[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME wild_canyon_chunk_display_textures_texture_names[2] = {
#include "assets/stg16D/wild_canyon_chunk_display_textures_texture_names.inc"
    { wild_canyon_chunk_display_textures_texture_names_fields_0(wild_canyon_sikake_46_128_label) },
    { wild_canyon_chunk_display_textures_texture_names_fields_1(wild_canyon_sikake_47_128_label) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg16D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(wild_canyon_chunk_display_textures_texture_names)
};

#include "assets/stg16D/chunk_display_textures.inc"

#include "samt/core.h"

s16 wild_canyon_chunk_display_polygons_signed_halfwords[84] = {
ASSET_wild_canyon_chunk_display_polygons_signed_halfwords
};

#include "samt/ninja/njchunk.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;

CnkNormalStream8 wild_canyon_chunk_display_polygons_vertex_list = {
ASSET_wild_canyon_chunk_display_polygons_vertex_list
};

#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST ChunkDisplayTextures;

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg16D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&wild_canyon_chunk_display_polygons_vertex_list, wild_canyon_chunk_display_polygons_signed_halfwords)
};

NJS_TEXLIST *wild_canyon_chunk_display_polygons_texture_lists[2] = {
#include "assets/stg16D/wild_canyon_chunk_display_polygons_texture_lists.inc"
    wild_canyon_chunk_display_polygons_texture_lists_fields_0(&ChunkDisplayTextures),
};

CCL_INFO wild_canyon_chunk_display_polygons_collision_shapes[1] = {
ASSET_wild_canyon_chunk_display_polygons_collision_shapes
};

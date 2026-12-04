#include "assets/boss_bigfootD/opacity_chunk_model.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

char Sikake2564TextureName[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME big_foot_opacity_chunk_model_texture_names[1] = {
#include "assets/boss_bigfootD/big_foot_opacity_chunk_model_texture_names.inc"
    { big_foot_opacity_chunk_model_texture_names_fields_0(Sikake2564TextureName) },
};

NJS_TEXLIST OpacityChunkTextures = {
#include "assets/boss_bigfootD/OpacityChunkTextures.inc"
    OpacityChunkTextures_fields_0(big_foot_opacity_chunk_model_texture_names)
};

Sint16 big_foot_opacity_chunk_model_signed_halfwords[540] = {
ASSET_big_foot_opacity_chunk_model_signed_halfwords
};

CnkNormalStream51 big_foot_opacity_chunk_model_vertex_list = {
ASSET_big_foot_opacity_chunk_model_vertex_list
};

NJS_CNK_MODEL OpacityChunkModel = {
#include "assets/boss_bigfootD/OpacityChunkModel.inc"
    OpacityChunkModel_fields_0((Sint32*)&big_foot_opacity_chunk_model_vertex_list, big_foot_opacity_chunk_model_signed_halfwords)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST OpacityChunkTextures;

NJS_TEXLIST *big_foot_opacity_texture_registry_texture_lists[2] = {
#include "assets/boss_bigfootD/big_foot_opacity_texture_registry_texture_lists.inc"
    big_foot_opacity_texture_registry_texture_lists_fields_0(&OpacityChunkTextures),
};

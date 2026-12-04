#include "assets/stg16D/sikake_01_texture_names.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char wild_canyon_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";
NJS_TEXNAME wild_canyon_sikake_01_texture_names_texture_list_names[1] = { { wild_canyon_sikake_01_128_label_5, NJD_TEXATTR_TYPE_FILE, 0 } };
NJS_TEXLIST wild_canyon_sikake_01_texture_names_texture_list = { wild_canyon_sikake_01_texture_names_texture_list_names, 1 };

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

Sint16 wild_canyon_sikake_01_texture_names_chunk_model_polygon_list[96] = {
ASSET_wild_canyon_sikake_01_texture_names_chunk_model_polygon_list
};

CnkNormalStream9 wild_canyon_sikake_01_texture_names_vertex_list = {
ASSET_wild_canyon_sikake_01_texture_names_vertex_list
};

NJS_CNK_MODEL wild_canyon_sikake_01_texture_names_chunk_model = {
#include "assets/stg16D/wild_canyon_sikake_01_texture_names_chunk_model.inc"
    wild_canyon_sikake_01_texture_names_chunk_model_fields_0((Sint32*)&wild_canyon_sikake_01_texture_names_vertex_list, wild_canyon_sikake_01_texture_names_chunk_model_polygon_list)
};

#include "assets/stg14D/sikake_01_models.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
extern char radical_highway_sikake_01_128_label_6[14];
extern NJS_TEXNAME radical_highway_sikake_01_models_texture_list_names[1];
extern NJS_TEXLIST radical_highway_sikake_01_models_texture_list;
extern Sint16 radical_highway_sikake_01_models_chunk_model_1_polygon_list[96];
extern CnkNormalStream9 radical_highway_sikake_01_models_vertex_list_1;
extern NJS_CNK_MODEL radical_highway_sikake_01_models_chunk_model_1;
extern Sint16 radical_highway_sikake_01_models_chunk_model_2_polygon_list[616];
extern CnkNormalStream50 radical_highway_sikake_01_models_vertex_list_2;
extern NJS_CNK_MODEL radical_highway_sikake_01_models_chunk_model_2;
extern Sint16 radical_highway_sikake_01_models_chunk_model_3_polygon_list[224];
extern CnkNormalStream24 radical_highway_sikake_01_models_vertex_list_3;
extern NJS_CNK_MODEL radical_highway_sikake_01_models_chunk_model_3;

char radical_highway_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME radical_highway_sikake_01_models_texture_list_names[1] = {
#include "assets/stg14D/radical_highway_sikake_01_models_texture_list_names.inc"
    { radical_highway_sikake_01_models_texture_list_names_fields_0(radical_highway_sikake_01_128_label_6) },
};

NJS_TEXLIST radical_highway_sikake_01_models_texture_list = {
#include "assets/stg14D/radical_highway_sikake_01_models_texture_list.inc"
    radical_highway_sikake_01_models_texture_list_fields_0(radical_highway_sikake_01_models_texture_list_names)
};

Sint16 radical_highway_sikake_01_models_chunk_model_1_polygon_list[96] = {
ASSET_radical_highway_sikake_01_models_chunk_model_1_polygon_list
};

CnkNormalStream9 radical_highway_sikake_01_models_vertex_list_1 = {
ASSET_radical_highway_sikake_01_models_vertex_list_1
};

NJS_CNK_MODEL radical_highway_sikake_01_models_chunk_model_1 = {
#include "assets/stg14D/radical_highway_sikake_01_models_chunk_model_1.inc"
    radical_highway_sikake_01_models_chunk_model_1_fields_0((Sint32*)&radical_highway_sikake_01_models_vertex_list_1, radical_highway_sikake_01_models_chunk_model_1_polygon_list)
};

Sint16 radical_highway_sikake_01_models_chunk_model_2_polygon_list[616] = {
ASSET_radical_highway_sikake_01_models_chunk_model_2_polygon_list
};

CnkNormalStream50 radical_highway_sikake_01_models_vertex_list_2 = {
ASSET_radical_highway_sikake_01_models_vertex_list_2
};

NJS_CNK_MODEL radical_highway_sikake_01_models_chunk_model_2 = {
#include "assets/stg14D/radical_highway_sikake_01_models_chunk_model_2.inc"
    radical_highway_sikake_01_models_chunk_model_2_fields_0((Sint32*)&radical_highway_sikake_01_models_vertex_list_2, radical_highway_sikake_01_models_chunk_model_2_polygon_list)
};

Sint16 radical_highway_sikake_01_models_chunk_model_3_polygon_list[224] = {
ASSET_radical_highway_sikake_01_models_chunk_model_3_polygon_list
};

CnkNormalStream24 radical_highway_sikake_01_models_vertex_list_3 = {
ASSET_radical_highway_sikake_01_models_vertex_list_3
};

NJS_CNK_MODEL radical_highway_sikake_01_models_chunk_model_3 = {
#include "assets/stg14D/radical_highway_sikake_01_models_chunk_model_3.inc"
    radical_highway_sikake_01_models_chunk_model_3_fields_0((Sint32*)&radical_highway_sikake_01_models_vertex_list_3, radical_highway_sikake_01_models_chunk_model_3_polygon_list)
};

#include <samt/sonic/c_colli/ccl_info.h>
NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 radical_highway_sikake_01_models_unsigned_words_1 =
ASSET_radical_highway_sikake_01_models_unsigned_words_1
;
Uint32 radical_highway_sikake_01_models_unsigned_words_2 =
ASSET_radical_highway_sikake_01_models_unsigned_words_2
;
Uint32 radical_highway_sikake_01_models_unsigned_words_3 =
ASSET_radical_highway_sikake_01_models_unsigned_words_3
;

CCL_INFO radical_highway_sikake_01_models_collision_shapes[2] = {
ASSET_radical_highway_sikake_01_models_collision_shapes
};

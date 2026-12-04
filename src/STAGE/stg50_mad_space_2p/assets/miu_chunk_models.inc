#include "assets/stg50D/miu_chunk_models.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/path.h"

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;

size_assert(CnkDiffuseVertex, 16);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;

size_assert(CnkDiffuseStream25, 412);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;

size_assert(CnkDiffuseStream38, 620);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;

size_assert(CnkDiffuseStream15, 252);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;

size_assert(CnkDiffuseStream9, 156);

extern char mad_space_2p_space_miu128_meh001_name[14];
extern NJS_TEXNAME mad_space_2p_miu_chunk_models_01_texture_names[1];
extern NJS_TEXLIST mad_space_2p_miu_chunk_models_texture_list_01;
extern Sint16 mad_space_2p_miu_chunk_models_01_model_polygons[170];
extern CnkDiffuseStream25 mad_space_2p_miu_chunk_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_miu_chunk_models_01_model;
extern NJS_CNK_OBJECT mad_space_2p_miu_chunk_models_object_01;
extern NJS_TEXNAME mad_space_2p_miu_chunk_models_02_texture_names[1];
extern NJS_TEXLIST mad_space_2p_miu_chunk_models_texture_list_02;
extern Sint16 mad_space_2p_miu_chunk_models_02_model_polygons[320];
extern CnkDiffuseStream38 mad_space_2p_miu_chunk_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_miu_chunk_models_02_model;
extern NJS_CNK_OBJECT mad_space_2p_miu_chunk_models_object_02;
extern char mad_space_2p_miu_chunk_models_miu64_meh001_name[13];
extern NJS_TEXNAME mad_space_2p_miu_chunk_models_03_texture_names[2];
extern NJS_TEXLIST mad_space_2p_miu_chunk_models_texture_list_03;
extern Sint16 mad_space_2p_miu_chunk_models_03_model_polygons[116];
extern CnkDiffuseStream15 mad_space_2p_miu_chunk_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_miu_chunk_models_03_model;
extern NJS_CNK_OBJECT mad_space_2p_miu_chunk_models_object_03;
extern NJS_TEXNAME mad_space_2p_miu_chunk_models_04_texture_names[2];
extern NJS_TEXLIST mad_space_2p_miu_chunk_models_texture_list_04;
extern Sint16 mad_space_2p_miu_chunk_models_04_model_polygons[92];
extern CnkDiffuseStream9 mad_space_2p_miu_chunk_models_04_vertices;
extern NJS_CNK_MODEL mad_space_2p_miu_chunk_models_04_model;
extern NJS_CNK_OBJECT mad_space_2p_miu_chunk_models_object_04;

NJS_TEXNAME mad_space_2p_miu_chunk_models_01_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_01_texture_names.inc"
    { mad_space_2p_miu_chunk_models_01_texture_names_fields_0(mad_space_2p_space_miu128_meh001_name) },
};

NJS_TEXLIST mad_space_2p_miu_chunk_models_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_texture_list_01.inc"
    mad_space_2p_miu_chunk_models_texture_list_01_fields_0(mad_space_2p_miu_chunk_models_01_texture_names)
};

Sint16 mad_space_2p_miu_chunk_models_01_model_polygons[170] = {
ASSET_mad_space_2p_miu_chunk_models_01_model_polygons
};

CnkDiffuseStream25 mad_space_2p_miu_chunk_models_01_vertices = {
ASSET_mad_space_2p_miu_chunk_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_miu_chunk_models_01_model = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_01_model.inc"
    mad_space_2p_miu_chunk_models_01_model_fields_0((Sint32*)&mad_space_2p_miu_chunk_models_01_vertices, mad_space_2p_miu_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_miu_chunk_models_object_01 = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_object_01.inc"
    mad_space_2p_miu_chunk_models_object_01_fields_0(&mad_space_2p_miu_chunk_models_01_model, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_miu_chunk_models_02_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_02_texture_names.inc"
    { mad_space_2p_miu_chunk_models_02_texture_names_fields_0(mad_space_2p_space_miu128_meh001_name) },
};

NJS_TEXLIST mad_space_2p_miu_chunk_models_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_texture_list_02.inc"
    mad_space_2p_miu_chunk_models_texture_list_02_fields_0(mad_space_2p_miu_chunk_models_02_texture_names)
};

Sint16 mad_space_2p_miu_chunk_models_02_model_polygons[320] = {
ASSET_mad_space_2p_miu_chunk_models_02_model_polygons
};

CnkDiffuseStream38 mad_space_2p_miu_chunk_models_02_vertices = {
ASSET_mad_space_2p_miu_chunk_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_miu_chunk_models_02_model = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_02_model.inc"
    mad_space_2p_miu_chunk_models_02_model_fields_0((Sint32*)&mad_space_2p_miu_chunk_models_02_vertices, mad_space_2p_miu_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_miu_chunk_models_object_02 = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_object_02.inc"
    mad_space_2p_miu_chunk_models_object_02_fields_0(&mad_space_2p_miu_chunk_models_02_model, NULL, NULL)
};

char mad_space_2p_miu_chunk_models_miu64_meh001_name[13] __attribute__((aligned(4))) = "miu64_meh001";

NJS_TEXNAME mad_space_2p_miu_chunk_models_03_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_03_texture_names.inc"
    { mad_space_2p_miu_chunk_models_03_texture_names_fields_0(mad_space_2p_space_miu128_meh001_name) },
    { mad_space_2p_miu_chunk_models_03_texture_names_fields_1(mad_space_2p_miu_chunk_models_miu64_meh001_name) },
};

NJS_TEXLIST mad_space_2p_miu_chunk_models_texture_list_03 = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_texture_list_03.inc"
    mad_space_2p_miu_chunk_models_texture_list_03_fields_0(mad_space_2p_miu_chunk_models_03_texture_names)
};

Sint16 mad_space_2p_miu_chunk_models_03_model_polygons[116] = {
ASSET_mad_space_2p_miu_chunk_models_03_model_polygons
};

CnkDiffuseStream15 mad_space_2p_miu_chunk_models_03_vertices = {
ASSET_mad_space_2p_miu_chunk_models_03_vertices
};

NJS_CNK_MODEL mad_space_2p_miu_chunk_models_03_model = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_03_model.inc"
    mad_space_2p_miu_chunk_models_03_model_fields_0((Sint32*)&mad_space_2p_miu_chunk_models_03_vertices, mad_space_2p_miu_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_miu_chunk_models_object_03 = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_object_03.inc"
    mad_space_2p_miu_chunk_models_object_03_fields_0(&mad_space_2p_miu_chunk_models_03_model, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_miu_chunk_models_04_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_04_texture_names.inc"
    { mad_space_2p_miu_chunk_models_04_texture_names_fields_0(mad_space_2p_space_miu128_meh001_name) },
    { mad_space_2p_miu_chunk_models_04_texture_names_fields_1(mad_space_2p_miu_chunk_models_miu64_meh001_name) },
};

NJS_TEXLIST mad_space_2p_miu_chunk_models_texture_list_04 = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_texture_list_04.inc"
    mad_space_2p_miu_chunk_models_texture_list_04_fields_0(mad_space_2p_miu_chunk_models_04_texture_names)
};

Sint16 mad_space_2p_miu_chunk_models_04_model_polygons[92] = {
ASSET_mad_space_2p_miu_chunk_models_04_model_polygons
};

CnkDiffuseStream9 mad_space_2p_miu_chunk_models_04_vertices = {
ASSET_mad_space_2p_miu_chunk_models_04_vertices
};

NJS_CNK_MODEL mad_space_2p_miu_chunk_models_04_model = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_04_model.inc"
    mad_space_2p_miu_chunk_models_04_model_fields_0((Sint32*)&mad_space_2p_miu_chunk_models_04_vertices, mad_space_2p_miu_chunk_models_04_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_miu_chunk_models_object_04 = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_object_04.inc"
    mad_space_2p_miu_chunk_models_object_04_fields_0(&mad_space_2p_miu_chunk_models_04_model, NULL, NULL)
};

NJS_TEXLIST *mad_space_2p_miu_chunk_models_texture_list_table[5] = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_texture_list_table.inc"
    mad_space_2p_miu_chunk_models_texture_list_table_fields_0(&mad_space_2p_miu_chunk_models_texture_list_03, &mad_space_2p_miu_chunk_models_texture_list_04, &mad_space_2p_miu_chunk_models_texture_list_01, &mad_space_2p_miu_chunk_models_texture_list_02),
};

CCL_INFO mad_space_2p_miu_chunk_models_collision_shapes_01[1] = {
ASSET_mad_space_2p_miu_chunk_models_collision_shapes_01
};

u32 mad_space_2p_miu_chunk_models_unsigned_word =
ASSET_mad_space_2p_miu_chunk_models_unsigned_word
;
f32 mad_space_2p_smoke_base_size =
ASSET_lbl_50_data_9D14
;
f32 mad_space_2p_smoke_size_range =
ASSET_lbl_50_data_9D18
;

CCL_INFO mad_space_2p_miu_chunk_models_collision_shapes_02[1] = {
ASSET_mad_space_2p_miu_chunk_models_collision_shapes_02
};
CCL_INFO mad_space_2p_miu_chunk_models_collision_shapes_03[1] = {
ASSET_mad_space_2p_miu_chunk_models_collision_shapes_03
};

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);
size_assert(CCL_INFO, 48);

PATH_TABLE mad_space_2p_miu_chunk_models_path_table[51] = {
ASSET_mad_space_2p_miu_chunk_models_path_table
};

PATH_TAG mad_space_2p_miu_chunk_models_path = {
#include "assets/stg50D/mad_space_2p_miu_chunk_models_path.inc"
    mad_space_2p_miu_chunk_models_path_fields_0(mad_space_2p_miu_chunk_models_path_table, NULL)
};

#include "assets/stg33D/arena_chunk_models.inc"

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include <samt/ninja/njtexture.h>
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_D8)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[415];
    Uint32 end;
} CnkDiffuseStream415;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[944];
    Uint32 end;
} CnkDiffuseStream944;
extern char knuckles_vs_rouge_arena_chunk_models_et64_3_name[7];
extern char knuckles_vs_rouge_arena_chunk_models_meteo128_3_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space128_17_name[12];
extern char knuckles_vs_rouge_arena_chunk_models_space128_2_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space128_3_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space128_4_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space128_7_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space128_9_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space256_1_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space256_7_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space32_4_name[10];
extern char knuckles_vs_rouge_arena_chunk_models_space32_7_name[10];
extern char knuckles_vs_rouge_arena_chunk_models_space512_1_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space512_2_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space64_18_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space64_19_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space64_20_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_space64_9_name[10];
extern char knuckles_vs_rouge_arena_chunk_models_spacenbg128_name[12];
extern char knuckles_vs_rouge_arena_chunk_models_spacenbg64_name[11];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger001_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger002_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger003_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger004_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger005_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger006_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger007_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger008_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger009_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger010_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger011_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger012_name[13];
extern char knuckles_vs_rouge_arena_chunk_models_tx_danger013_name[13];
extern NJS_TEXNAME Bgtex33TextureNames[33];
extern NJS_TEXLIST Bgtex33Textures;
extern NJS_TEXNAME knuckles_vs_rouge_arena_chunk_models_01_texture_names[1];
extern NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_01;
extern Sint16 knuckles_vs_rouge_arena_chunk_models_01_model_polygons[834];
extern CnkDiffuseStream114 knuckles_vs_rouge_arena_chunk_models_01_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_01_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_01;
extern NJS_TEXNAME knuckles_vs_rouge_arena_chunk_models_02_texture_names[2];
extern NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_02;
extern Sint16 knuckles_vs_rouge_arena_chunk_models_02_model_polygons[836];
extern CnkDiffuseStream114 knuckles_vs_rouge_arena_chunk_models_02_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_02_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_02;
extern NJS_TEXNAME knuckles_vs_rouge_arena_chunk_models_03_texture_names[17];
extern NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_03;
extern Sint16 knuckles_vs_rouge_arena_chunk_models_03_model_polygons[4052];
extern CnkDiffuseStream944 knuckles_vs_rouge_arena_chunk_models_03_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_03_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_03;
extern NJS_TEXNAME knuckles_vs_rouge_arena_chunk_models_04_texture_names[1];
extern NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_04;
extern Sint16 knuckles_vs_rouge_arena_chunk_models_04_model_polygons[2768];
extern CnkDiffuseStream415 knuckles_vs_rouge_arena_chunk_models_04_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_04_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_04;
extern NJS_TEXNAME knuckles_vs_rouge_arena_chunk_models_05_texture_names[13];
extern NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_05;
extern Sint16 knuckles_vs_rouge_arena_chunk_models_05_model_polygons[24];
extern CnkDiffuseStream4 knuckles_vs_rouge_arena_chunk_models_05_vertices;
extern NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_05_model;
extern NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_05;

char knuckles_vs_rouge_arena_chunk_models_et64_3_name[7] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_et64_3_name
};

char knuckles_vs_rouge_arena_chunk_models_meteo128_3_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_meteo128_3_name
};

char knuckles_vs_rouge_arena_chunk_models_space128_17_name[12] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space128_17_name
};

char knuckles_vs_rouge_arena_chunk_models_space128_2_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space128_2_name
};

char knuckles_vs_rouge_arena_chunk_models_space128_3_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space128_3_name
};

char knuckles_vs_rouge_arena_chunk_models_space128_4_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space128_4_name
};

char knuckles_vs_rouge_arena_chunk_models_space128_7_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space128_7_name
};

char knuckles_vs_rouge_arena_chunk_models_space128_9_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space128_9_name
};

char knuckles_vs_rouge_arena_chunk_models_space256_1_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space256_1_name
};

char knuckles_vs_rouge_arena_chunk_models_space256_7_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space256_7_name
};

char knuckles_vs_rouge_arena_chunk_models_space32_4_name[10] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space32_4_name
};

char knuckles_vs_rouge_arena_chunk_models_space32_7_name[10] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space32_7_name
};

char knuckles_vs_rouge_arena_chunk_models_space512_1_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space512_1_name
};

char knuckles_vs_rouge_arena_chunk_models_space512_2_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space512_2_name
};

char knuckles_vs_rouge_arena_chunk_models_space64_18_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space64_18_name
};

char knuckles_vs_rouge_arena_chunk_models_space64_19_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space64_19_name
};

char knuckles_vs_rouge_arena_chunk_models_space64_20_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space64_20_name
};

char knuckles_vs_rouge_arena_chunk_models_space64_9_name[10] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_space64_9_name
};

char knuckles_vs_rouge_arena_chunk_models_spacenbg128_name[12] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_spacenbg128_name
};

char knuckles_vs_rouge_arena_chunk_models_spacenbg64_name[11] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_spacenbg64_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger001_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger001_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger002_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger002_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger003_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger003_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger004_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger004_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger005_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger005_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger006_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger006_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger007_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger007_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger008_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger008_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger009_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger009_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger010_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger010_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger011_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger011_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger012_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger012_name
};

char knuckles_vs_rouge_arena_chunk_models_tx_danger013_name[13] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_tx_danger013_name
};

NJS_TEXNAME Bgtex33TextureNames[33] = {
#include "assets/stg33D/Bgtex33TextureNames.inc"
    { Bgtex33TextureNames_fields_0(knuckles_vs_rouge_arena_chunk_models_et64_3_name) },
    { Bgtex33TextureNames_fields_1(knuckles_vs_rouge_arena_chunk_models_meteo128_3_name) },
    { Bgtex33TextureNames_fields_2(knuckles_vs_rouge_arena_chunk_models_space128_17_name) },
    { Bgtex33TextureNames_fields_3(knuckles_vs_rouge_arena_chunk_models_space128_2_name) },
    { Bgtex33TextureNames_fields_4(knuckles_vs_rouge_arena_chunk_models_space128_3_name) },
    { Bgtex33TextureNames_fields_5(knuckles_vs_rouge_arena_chunk_models_space128_4_name) },
    { Bgtex33TextureNames_fields_6(knuckles_vs_rouge_arena_chunk_models_space128_7_name) },
    { Bgtex33TextureNames_fields_7(knuckles_vs_rouge_arena_chunk_models_space128_9_name) },
    { Bgtex33TextureNames_fields_8(knuckles_vs_rouge_arena_chunk_models_space256_1_name) },
    { Bgtex33TextureNames_fields_9(knuckles_vs_rouge_arena_chunk_models_space256_7_name) },
    { Bgtex33TextureNames_fields_10(knuckles_vs_rouge_arena_chunk_models_space32_4_name) },
    { Bgtex33TextureNames_fields_11(knuckles_vs_rouge_arena_chunk_models_space32_7_name) },
    { Bgtex33TextureNames_fields_12(knuckles_vs_rouge_arena_chunk_models_space512_1_name) },
    { Bgtex33TextureNames_fields_13(knuckles_vs_rouge_arena_chunk_models_space512_2_name) },
    { Bgtex33TextureNames_fields_14(knuckles_vs_rouge_arena_chunk_models_space64_18_name) },
    { Bgtex33TextureNames_fields_15(knuckles_vs_rouge_arena_chunk_models_space64_19_name) },
    { Bgtex33TextureNames_fields_16(knuckles_vs_rouge_arena_chunk_models_space64_20_name) },
    { Bgtex33TextureNames_fields_17(knuckles_vs_rouge_arena_chunk_models_space64_9_name) },
    { Bgtex33TextureNames_fields_18(knuckles_vs_rouge_arena_chunk_models_spacenbg128_name) },
    { Bgtex33TextureNames_fields_19(knuckles_vs_rouge_arena_chunk_models_spacenbg64_name) },
    { Bgtex33TextureNames_fields_20(knuckles_vs_rouge_arena_chunk_models_tx_danger001_name) },
    { Bgtex33TextureNames_fields_21(knuckles_vs_rouge_arena_chunk_models_tx_danger002_name) },
    { Bgtex33TextureNames_fields_22(knuckles_vs_rouge_arena_chunk_models_tx_danger003_name) },
    { Bgtex33TextureNames_fields_23(knuckles_vs_rouge_arena_chunk_models_tx_danger004_name) },
    { Bgtex33TextureNames_fields_24(knuckles_vs_rouge_arena_chunk_models_tx_danger005_name) },
    { Bgtex33TextureNames_fields_25(knuckles_vs_rouge_arena_chunk_models_tx_danger006_name) },
    { Bgtex33TextureNames_fields_26(knuckles_vs_rouge_arena_chunk_models_tx_danger007_name) },
    { Bgtex33TextureNames_fields_27(knuckles_vs_rouge_arena_chunk_models_tx_danger008_name) },
    { Bgtex33TextureNames_fields_28(knuckles_vs_rouge_arena_chunk_models_tx_danger009_name) },
    { Bgtex33TextureNames_fields_29(knuckles_vs_rouge_arena_chunk_models_tx_danger010_name) },
    { Bgtex33TextureNames_fields_30(knuckles_vs_rouge_arena_chunk_models_tx_danger011_name) },
    { Bgtex33TextureNames_fields_31(knuckles_vs_rouge_arena_chunk_models_tx_danger012_name) },
    { Bgtex33TextureNames_fields_32(knuckles_vs_rouge_arena_chunk_models_tx_danger013_name) },
};

NJS_TEXLIST Bgtex33Textures = {
#include "assets/stg33D/Bgtex33Textures.inc"
    Bgtex33Textures_fields_0(Bgtex33TextureNames)
};

NJS_TEXNAME knuckles_vs_rouge_arena_chunk_models_01_texture_names[1] = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_01_texture_names.inc"
    { knuckles_vs_rouge_arena_chunk_models_01_texture_names_fields_0(knuckles_vs_rouge_arena_chunk_models_spacenbg64_name) },
};

NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_01 = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_texture_list_01.inc"
    knuckles_vs_rouge_arena_chunk_models_texture_list_01_fields_0(knuckles_vs_rouge_arena_chunk_models_01_texture_names)
};

Sint16 knuckles_vs_rouge_arena_chunk_models_01_model_polygons[834] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_01_model_polygons
};

CnkDiffuseStream114 knuckles_vs_rouge_arena_chunk_models_01_vertices = {
ASSET_knuckles_vs_rouge_arena_chunk_models_01_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_01_model = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_01_model.inc"
    knuckles_vs_rouge_arena_chunk_models_01_model_fields_0((Sint32*)&knuckles_vs_rouge_arena_chunk_models_01_vertices, knuckles_vs_rouge_arena_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_01 = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_object_01.inc"
    knuckles_vs_rouge_arena_chunk_models_object_01_fields_0(&knuckles_vs_rouge_arena_chunk_models_01_model, NULL, NULL)
};

NJS_TEXNAME knuckles_vs_rouge_arena_chunk_models_02_texture_names[2] = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_02_texture_names.inc"
    { knuckles_vs_rouge_arena_chunk_models_02_texture_names_fields_0(knuckles_vs_rouge_arena_chunk_models_spacenbg128_name) },
    { knuckles_vs_rouge_arena_chunk_models_02_texture_names_fields_1(knuckles_vs_rouge_arena_chunk_models_spacenbg64_name) },
};

NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_02 = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_texture_list_02.inc"
    knuckles_vs_rouge_arena_chunk_models_texture_list_02_fields_0(knuckles_vs_rouge_arena_chunk_models_02_texture_names)
};

Sint16 knuckles_vs_rouge_arena_chunk_models_02_model_polygons[836] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_02_model_polygons
};

CnkDiffuseStream114 knuckles_vs_rouge_arena_chunk_models_02_vertices = {
ASSET_knuckles_vs_rouge_arena_chunk_models_02_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_02_model = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_02_model.inc"
    knuckles_vs_rouge_arena_chunk_models_02_model_fields_0((Sint32*)&knuckles_vs_rouge_arena_chunk_models_02_vertices, knuckles_vs_rouge_arena_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_02 = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_object_02.inc"
    knuckles_vs_rouge_arena_chunk_models_object_02_fields_0(&knuckles_vs_rouge_arena_chunk_models_02_model, NULL, NULL)
};

NJS_TEXNAME knuckles_vs_rouge_arena_chunk_models_03_texture_names[17] = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_03_texture_names.inc"
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_0(knuckles_vs_rouge_arena_chunk_models_et64_3_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_1(knuckles_vs_rouge_arena_chunk_models_space128_17_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_2(knuckles_vs_rouge_arena_chunk_models_space128_2_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_3(knuckles_vs_rouge_arena_chunk_models_space128_3_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_4(knuckles_vs_rouge_arena_chunk_models_space128_4_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_5(knuckles_vs_rouge_arena_chunk_models_space128_7_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_6(knuckles_vs_rouge_arena_chunk_models_space128_9_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_7(knuckles_vs_rouge_arena_chunk_models_space256_1_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_8(knuckles_vs_rouge_arena_chunk_models_space256_7_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_9(knuckles_vs_rouge_arena_chunk_models_space32_4_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_10(knuckles_vs_rouge_arena_chunk_models_space32_7_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_11(knuckles_vs_rouge_arena_chunk_models_space512_1_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_12(knuckles_vs_rouge_arena_chunk_models_space512_2_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_13(knuckles_vs_rouge_arena_chunk_models_space64_18_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_14(knuckles_vs_rouge_arena_chunk_models_space64_19_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_15(knuckles_vs_rouge_arena_chunk_models_space64_20_name) },
    { knuckles_vs_rouge_arena_chunk_models_03_texture_names_fields_16(knuckles_vs_rouge_arena_chunk_models_space64_9_name) },
};

NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_03 = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_texture_list_03.inc"
    knuckles_vs_rouge_arena_chunk_models_texture_list_03_fields_0(knuckles_vs_rouge_arena_chunk_models_03_texture_names)
};

Sint16 knuckles_vs_rouge_arena_chunk_models_03_model_polygons[4052] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_03_model_polygons
};

CnkDiffuseStream944 knuckles_vs_rouge_arena_chunk_models_03_vertices = {
ASSET_knuckles_vs_rouge_arena_chunk_models_03_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_03_model = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_03_model.inc"
    knuckles_vs_rouge_arena_chunk_models_03_model_fields_0((Sint32*)&knuckles_vs_rouge_arena_chunk_models_03_vertices, knuckles_vs_rouge_arena_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_03 = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_object_03.inc"
    knuckles_vs_rouge_arena_chunk_models_object_03_fields_0(&knuckles_vs_rouge_arena_chunk_models_03_model, NULL, NULL)
};

NJS_TEXNAME knuckles_vs_rouge_arena_chunk_models_04_texture_names[1] = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_04_texture_names.inc"
    { knuckles_vs_rouge_arena_chunk_models_04_texture_names_fields_0(knuckles_vs_rouge_arena_chunk_models_meteo128_3_name) },
};

NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_04 = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_texture_list_04.inc"
    knuckles_vs_rouge_arena_chunk_models_texture_list_04_fields_0(knuckles_vs_rouge_arena_chunk_models_04_texture_names)
};

Sint16 knuckles_vs_rouge_arena_chunk_models_04_model_polygons[2768] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_04_model_polygons
};

CnkDiffuseStream415 knuckles_vs_rouge_arena_chunk_models_04_vertices = {
ASSET_knuckles_vs_rouge_arena_chunk_models_04_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_04_model = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_04_model.inc"
    knuckles_vs_rouge_arena_chunk_models_04_model_fields_0((Sint32*)&knuckles_vs_rouge_arena_chunk_models_04_vertices, knuckles_vs_rouge_arena_chunk_models_04_model_polygons)
};

NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_04 = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_object_04.inc"
    knuckles_vs_rouge_arena_chunk_models_object_04_fields_0(&knuckles_vs_rouge_arena_chunk_models_04_model, NULL, NULL)
};

NJS_TEXNAME knuckles_vs_rouge_arena_chunk_models_05_texture_names[13] = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_05_texture_names.inc"
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_0(knuckles_vs_rouge_arena_chunk_models_tx_danger001_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_1(knuckles_vs_rouge_arena_chunk_models_tx_danger002_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_2(knuckles_vs_rouge_arena_chunk_models_tx_danger003_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_3(knuckles_vs_rouge_arena_chunk_models_tx_danger004_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_4(knuckles_vs_rouge_arena_chunk_models_tx_danger005_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_5(knuckles_vs_rouge_arena_chunk_models_tx_danger006_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_6(knuckles_vs_rouge_arena_chunk_models_tx_danger007_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_7(knuckles_vs_rouge_arena_chunk_models_tx_danger008_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_8(knuckles_vs_rouge_arena_chunk_models_tx_danger009_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_9(knuckles_vs_rouge_arena_chunk_models_tx_danger010_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_10(knuckles_vs_rouge_arena_chunk_models_tx_danger011_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_11(knuckles_vs_rouge_arena_chunk_models_tx_danger012_name) },
    { knuckles_vs_rouge_arena_chunk_models_05_texture_names_fields_12(knuckles_vs_rouge_arena_chunk_models_tx_danger013_name) },
};

NJS_TEXLIST knuckles_vs_rouge_arena_chunk_models_texture_list_05 = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_texture_list_05.inc"
    knuckles_vs_rouge_arena_chunk_models_texture_list_05_fields_0(knuckles_vs_rouge_arena_chunk_models_05_texture_names)
};

Sint16 knuckles_vs_rouge_arena_chunk_models_05_model_polygons[24] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_05_model_polygons
};

CnkDiffuseStream4 knuckles_vs_rouge_arena_chunk_models_05_vertices = {
ASSET_knuckles_vs_rouge_arena_chunk_models_05_vertices
};

NJS_CNK_MODEL knuckles_vs_rouge_arena_chunk_models_05_model = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_05_model.inc"
    knuckles_vs_rouge_arena_chunk_models_05_model_fields_0((Sint32*)&knuckles_vs_rouge_arena_chunk_models_05_vertices, knuckles_vs_rouge_arena_chunk_models_05_model_polygons)
};

NJS_CNK_OBJECT knuckles_vs_rouge_arena_chunk_models_object_05 = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_object_05.inc"
    knuckles_vs_rouge_arena_chunk_models_object_05_fields_0(&knuckles_vs_rouge_arena_chunk_models_05_model, NULL, NULL)
};

#include <samt/sonic/file_ctl.h>
#include <samt/sonic/light.h>
#include <samt/sonic/texture.h>

NJS_TEXLIST *knuckles_vs_rouge_arena_chunk_models_texture_list_table[6] = {
#include "assets/stg33D/knuckles_vs_rouge_arena_chunk_models_texture_list_table.inc"
    knuckles_vs_rouge_arena_chunk_models_texture_list_table_fields_0(&knuckles_vs_rouge_arena_chunk_models_texture_list_02, &knuckles_vs_rouge_arena_chunk_models_texture_list_01, &knuckles_vs_rouge_arena_chunk_models_texture_list_03, &knuckles_vs_rouge_arena_chunk_models_texture_list_04, &knuckles_vs_rouge_arena_chunk_models_texture_list_05),
};

NJS_TEXLIST **BackgroundTextureGroups[2] = { knuckles_vs_rouge_arena_chunk_models_texture_list_table, NULL };
char Bgtex33ArchiveName[] = {
ASSET_Bgtex33ArchiveName
};
TEX_PVMTABLE BackgroundTextureArchives[2] = {
    { Bgtex33ArchiveName, &Bgtex33Textures },
    { NULL, NULL },
};

LIGHT knuckles_vs_rouge_arena_chunk_models_lighting_values[2] = {
ASSET_knuckles_vs_rouge_arena_chunk_models_lighting_values
};

extern void InitHunterRivalStage(void);
extern void CloseHunterBattleEnvironment(void);
extern void StageMainUpdate(task *);

SUBPRG_HEADER knuckles_vs_rouge_arena_chunk_models_subprg_header = {
    "STG33   ", 0, { InitHunterRivalStage, CloseHunterBattleEnvironment, StageMainUpdate },
};

#include "assets/stg33D/arena_effect_models.inc"

/* Effect model records before the bombfire object. */

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "include/chao/shared/al_particle_gc_local.h"

typedef struct {
    Uint32 flags;
    Uint32 opaqueWordAfterFlags;
    Uint32 opaqueWordBeforeSourceUV;
    Uint32 opaqueWordBeforeSourceUV2;
    const Sint16 *sourceUV;
    Uint32 opaqueWordAfterSourceUV;
    Uint32 opaqueWordBeforeCachedModel;
    NJS_CNK_MODEL *cachedModel;
    Sint16 cachedU;
    Sint16 cachedV;
} ChunkUVControl;
typedef struct {
    Sint32 type;
    NJS_CNK_OBJECT *object;
    ChunkUVControl *parameters;
    Sint32 u;
    Sint32 v;
} ChunkUVMotion;
typedef struct {
    NJS_TEXLIST *textures;
    void *opaquePointerAfterTextures;
    Uint32 opaqueWordAfterTextures;
} ChunkEffectResource;
extern char knuckles_vs_rouge_arena_effect_models_set0033_s_bin_name[14];
extern char knuckles_vs_rouge_arena_effect_models_set0033_u_bin_name[14];
extern char BgExecTaskName[7];
extern char knuckles_vs_rouge_arena_effect_models_stg33_fog_bin_name[14];
extern char knuckles_vs_rouge_arena_effect_models_mh0033_name[7];
extern char knuckles_vs_rouge_arena_effect_models_boss_03_adx_name[12];
extern Sint16 knucklesvsrouge_arena_chunk_models_halfwords[70];
extern ChunkUVControl knuckles_vs_rouge_arena_effect_models_chunk_uvcontrol_01;
extern Sint16 knucklesvsrouge_arena_chunk_models_halfwords_2[64];
extern ChunkUVControl knuckles_vs_rouge_arena_effect_models_chunk_uvcontrol_02;
extern ChunkUVMotion knuckles_vs_rouge_arena_effect_models_chunk_uvmotion_values[2];
extern Uint32 knuckles_vs_rouge_bg_exec_blend_start_color;
extern Uint32 knuckles_vs_rouge_bg_exec_blend_end_color;
extern Uint32 knucklesvsrouge_arena_chunk_models_word_values;
extern Uint32 knucklesvsrouge_arena_chunk_models_word_values_2;
extern Uint32 knucklesvsrouge_arena_chunk_models_word_values_3;
extern Uint32 knucklesvsrouge_arena_chunk_models_word_values_4;
extern Uint32 knucklesvsrouge_arena_chunk_models_word_values_5;
extern Uint32 knucklesvsrouge_arena_chunk_models_word_values_6;
extern Uint32 knucklesvsrouge_arena_chunk_models_word_values_7;
extern Float knuckles_vs_rouge_arena_backdrop_horizontal_scale;
extern Float knuckles_vs_rouge_arena_backdrop_height_offset;
extern Float knuckles_vs_rouge_arena_fourth_backdrop_pivot_y_offset;
extern Float knuckles_vs_rouge_arena_rotating_backdrop_uniform_scale;
extern Float knucklesvsrouge_arena_chunk_models_float_value;
extern char knuckles_vs_rouge_arena_effect_models_miu64_meh011_name[13];
extern char knuckles_vs_rouge_arena_effect_models_miu64_meh012_name[13];
extern char knuckles_vs_rouge_arena_effect_models_miu64_meh013_name[13];
extern NJS_TEXNAME knuckles_vs_rouge_arena_effect_models_texture_names[3];
extern NJS_TEXLIST knuckles_vs_rouge_arena_effect_models_texture_list;
extern ChunkEffectResource knuckles_vs_rouge_arena_effect_models_chunk_effect_resource;
extern NJS_VECTOR knuckles_vs_rouge_arena_effect_models_vectors;
extern NJS_CNK_OBJECT knuckles_vs_rouge_model_object_58;
extern NJS_CNK_OBJECT knuckles_vs_rouge_model_object_59;

char knuckles_vs_rouge_arena_effect_models_set0033_s_bin_name[14] __attribute__((aligned(8))) = "set0033_s.bin";

char knuckles_vs_rouge_arena_effect_models_set0033_u_bin_name[14] __attribute__((aligned(8))) = "set0033_u.bin";

char BgExecTaskName[7] __attribute__((aligned(8))) = "BgExec";

char knuckles_vs_rouge_arena_effect_models_stg33_fog_bin_name[14] __attribute__((aligned(8))) = "stg33_fog.bin";

char knuckles_vs_rouge_arena_effect_models_mh0033_name[7] __attribute__((aligned(8))) = "mh0033";

char knuckles_vs_rouge_arena_effect_models_boss_03_adx_name[12] __attribute__((aligned(8))) = "BOSS_03.ADX";

Sint16 knucklesvsrouge_arena_chunk_models_halfwords[70] __attribute__((aligned(4))) = {
ASSET_lbl_33_data_153D4
};

ChunkUVControl knuckles_vs_rouge_arena_effect_models_chunk_uvcontrol_01 __attribute__((aligned(8))) = {
#include "assets/stg33D/knuckles_vs_rouge_arena_effect_models_chunk_uvcontrol_01.inc"
    knuckles_vs_rouge_arena_effect_models_chunk_uvcontrol_01_fields_0(knucklesvsrouge_arena_chunk_models_halfwords, NULL)
};

Sint16 knucklesvsrouge_arena_chunk_models_halfwords_2[64] __attribute__((aligned(4))) = {
ASSET_lbl_33_data_15484
};

ChunkUVControl knuckles_vs_rouge_arena_effect_models_chunk_uvcontrol_02 __attribute__((aligned(4))) = {
#include "assets/stg33D/knuckles_vs_rouge_arena_effect_models_chunk_uvcontrol_02.inc"
    knuckles_vs_rouge_arena_effect_models_chunk_uvcontrol_02_fields_0(knucklesvsrouge_arena_chunk_models_halfwords_2, NULL)
};

ChunkUVMotion knuckles_vs_rouge_arena_effect_models_chunk_uvmotion_values[2] __attribute__((aligned(8))) = {
#include "assets/stg33D/knuckles_vs_rouge_arena_effect_models_chunk_uvmotion_values.inc"
    { knuckles_vs_rouge_arena_effect_models_chunk_uvmotion_values_fields_0(&knuckles_vs_rouge_model_object_58, &knuckles_vs_rouge_arena_effect_models_chunk_uvcontrol_01) },
    { knuckles_vs_rouge_arena_effect_models_chunk_uvmotion_values_fields_1(&knuckles_vs_rouge_model_object_59, &knuckles_vs_rouge_arena_effect_models_chunk_uvcontrol_02) },
};

Uint32 knuckles_vs_rouge_bg_exec_blend_start_color __attribute__((aligned(8))) = 0xFF101010u;

Uint32 knuckles_vs_rouge_bg_exec_blend_end_color __attribute__((aligned(4))) = 0xFFFFFFFFu;

Uint32 knucklesvsrouge_arena_chunk_models_word_values __attribute__((aligned(8))) = 0x00000200u;

Uint32 knucklesvsrouge_arena_chunk_models_word_values_2 __attribute__((aligned(4))) = 0x00000023u;

Uint32 knucklesvsrouge_arena_chunk_models_word_values_3 __attribute__((aligned(8))) = 0x00000001u;

Uint32 knucklesvsrouge_arena_chunk_models_word_values_4 __attribute__((aligned(4))) = 0x00000002u;

Uint32 knucklesvsrouge_arena_chunk_models_word_values_5 __attribute__((aligned(8))) = 0x00000002u;

Uint32 knucklesvsrouge_arena_chunk_models_word_values_6 __attribute__((aligned(4))) = 0x00000004u;

Uint32 knucklesvsrouge_arena_chunk_models_word_values_7 __attribute__((aligned(8))) = 0x00000002u;

Float knuckles_vs_rouge_arena_backdrop_horizontal_scale __attribute__((aligned(4))) = 1.0f;

Float knuckles_vs_rouge_arena_backdrop_height_offset __attribute__((aligned(8))) = 3000.0f;

Float knuckles_vs_rouge_arena_fourth_backdrop_pivot_y_offset __attribute__((aligned(4))) = -3700.0f;

Float knuckles_vs_rouge_arena_rotating_backdrop_uniform_scale __attribute__((aligned(8))) = 1.0f;

Float knucklesvsrouge_arena_chunk_models_float_value __attribute__((aligned(4))) = 1.0f;

char knuckles_vs_rouge_arena_effect_models_miu64_meh011_name[13] __attribute__((aligned(8))) = "miu64_meh011";

char knuckles_vs_rouge_arena_effect_models_miu64_meh012_name[13] __attribute__((aligned(8))) = "miu64_meh012";

char knuckles_vs_rouge_arena_effect_models_miu64_meh013_name[13] __attribute__((aligned(8))) = "miu64_meh013";

NJS_TEXNAME knuckles_vs_rouge_arena_effect_models_texture_names[3] __attribute__((aligned(8))) = {
#include "assets/stg33D/knuckles_vs_rouge_arena_effect_models_texture_names.inc"
    { knuckles_vs_rouge_arena_effect_models_texture_names_fields_0(knuckles_vs_rouge_arena_effect_models_miu64_meh011_name) },
    { knuckles_vs_rouge_arena_effect_models_texture_names_fields_1(knuckles_vs_rouge_arena_effect_models_miu64_meh012_name) },
    { knuckles_vs_rouge_arena_effect_models_texture_names_fields_2(knuckles_vs_rouge_arena_effect_models_miu64_meh013_name) },
};

NJS_TEXLIST knuckles_vs_rouge_arena_effect_models_texture_list __attribute__((aligned(4))) = {
#include "assets/stg33D/knuckles_vs_rouge_arena_effect_models_texture_list.inc"
    knuckles_vs_rouge_arena_effect_models_texture_list_fields_0(knuckles_vs_rouge_arena_effect_models_texture_names)
};

ChunkEffectResource knuckles_vs_rouge_arena_effect_models_chunk_effect_resource __attribute__((aligned(4))) = {
#include "assets/stg33D/knuckles_vs_rouge_arena_effect_models_chunk_effect_resource.inc"
    knuckles_vs_rouge_arena_effect_models_chunk_effect_resource_fields_0(&knuckles_vs_rouge_arena_effect_models_texture_list, NULL)
};

NJS_VECTOR knuckles_vs_rouge_arena_effect_models_vectors __attribute__((aligned(8))) = {
ASSET_knuckles_vs_rouge_arena_effect_models_vectors
};

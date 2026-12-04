#include "assets/stg22D/ninja_vertex_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[417];
    Uint32 end;
} CnkDiffuseStream417;
size_assert(CnkDiffuseStream417,6684);
extern char crazy_gadget_miu128_cg002_label_2[13];
extern char crazy_gadget_miu128_cg003_label_2[13];
extern NJS_TEXNAME crazy_gadget_ninja_vertex_assets_texture_list_names[2];
extern NJS_TEXLIST crazy_gadget_ninja_vertex_assets_texture_list;
extern Sint16 crazy_gadget_ninja_vertex_assets_chunk_model_1_polygon_list[3310];
extern CnkDiffuseStream417 crazy_gadget_ninja_vertex_assets_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_ninja_vertex_assets_chunk_model_1;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_1;

char crazy_gadget_miu128_cg002_label_2[13] __attribute__((aligned(4))) = "miu128_cg002";

char crazy_gadget_miu128_cg003_label_2[13] __attribute__((aligned(4))) = "miu128_cg003";

NJS_TEXNAME crazy_gadget_ninja_vertex_assets_texture_list_names[2] = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_texture_list_names.inc"
    { crazy_gadget_ninja_vertex_assets_texture_list_names_fields_0(crazy_gadget_miu128_cg002_label_2) },
    { crazy_gadget_ninja_vertex_assets_texture_list_names_fields_1(crazy_gadget_miu128_cg003_label_2) },
};

NJS_TEXLIST crazy_gadget_ninja_vertex_assets_texture_list = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_texture_list.inc"
    crazy_gadget_ninja_vertex_assets_texture_list_fields_0(crazy_gadget_ninja_vertex_assets_texture_list_names)
};

Sint16 crazy_gadget_ninja_vertex_assets_chunk_model_1_polygon_list[3310] = {
ASSET_crazy_gadget_ninja_vertex_assets_chunk_model_1_polygon_list
};

CnkDiffuseStream417 crazy_gadget_ninja_vertex_assets_vertex_list_1 = {
ASSET_crazy_gadget_ninja_vertex_assets_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_ninja_vertex_assets_chunk_model_1 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_model_1.inc"
    crazy_gadget_ninja_vertex_assets_chunk_model_1_fields_0((Sint32*)&crazy_gadget_ninja_vertex_assets_vertex_list_1, crazy_gadget_ninja_vertex_assets_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_1.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_1_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_1, NULL, NULL)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef char CnkDiffuseStream417Layout[(
    sizeof(CnkDiffuseStream417) == 6684 &&
    offsetof(CnkDiffuseStream417, header) == 0 &&
    offsetof(CnkDiffuseStream417, range) == 4 &&
    offsetof(CnkDiffuseStream417, vertices) == 8 &&
    offsetof(CnkDiffuseStream417, end) == 6680
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[421];
    Uint32 end;
} CnkDiffuseStream421;
typedef char CnkDiffuseStream421Layout[(
    sizeof(CnkDiffuseStream421) == 6748 &&
    offsetof(CnkDiffuseStream421, header) == 0 &&
    offsetof(CnkDiffuseStream421, range) == 4 &&
    offsetof(CnkDiffuseStream421, vertices) == 8 &&
    offsetof(CnkDiffuseStream421, end) == 6744
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[684];
    Uint32 end;
} CnkDiffuseStream684;
typedef char CnkDiffuseStream684Layout[(
    sizeof(CnkDiffuseStream684) == 10956 &&
    offsetof(CnkDiffuseStream684, header) == 0 &&
    offsetof(CnkDiffuseStream684, range) == 4 &&
    offsetof(CnkDiffuseStream684, vertices) == 8 &&
    offsetof(CnkDiffuseStream684, end) == 10952
) ? 1 : -1];
extern Sint16 crazy_gadget_ninja_vertex_assets_chunk_model_2_polygon_list[3310];
extern CnkDiffuseStream417 crazy_gadget_ninja_vertex_assets_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_ninja_vertex_assets_chunk_model_2;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_2;
extern Sint16 crazy_gadget_ninja_vertex_assets_chunk_model_3_polygon_list[1886];
extern CnkDiffuseStream421 crazy_gadget_ninja_vertex_assets_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_ninja_vertex_assets_chunk_model_3;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_3;
extern Sint16 crazy_gadget_ninja_vertex_assets_chunk_model_4_polygon_list[3108];
extern CnkDiffuseStream684 crazy_gadget_ninja_vertex_assets_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_ninja_vertex_assets_chunk_model_4;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_4;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_5;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_6;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_7;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_8;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_9;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_10;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_11;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_12;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_13;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_14;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_15;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_16;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_17;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_18;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_19;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_20;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_21;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_22;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_23;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_24;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_25;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_26;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_27;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_28;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_29;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_30;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_31;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_32;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_33;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_34;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_35;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_36;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_37;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_38;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_39;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_40;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_41;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_42;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_43;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_44;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_45;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_46;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_47;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_48;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_49;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_50;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_51;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_52;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_53;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_54;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_55;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_56;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_57;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_58;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_59;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_60;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_61;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_62;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_63;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_64;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_65;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_66;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_67;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_68;
extern NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_69;

Sint16 crazy_gadget_ninja_vertex_assets_chunk_model_2_polygon_list[3310] = {
ASSET_crazy_gadget_ninja_vertex_assets_chunk_model_2_polygon_list
};

CnkDiffuseStream417 crazy_gadget_ninja_vertex_assets_vertex_list_2 = {
ASSET_crazy_gadget_ninja_vertex_assets_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_ninja_vertex_assets_chunk_model_2 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_model_2.inc"
    crazy_gadget_ninja_vertex_assets_chunk_model_2_fields_0((Sint32*)&crazy_gadget_ninja_vertex_assets_vertex_list_2, crazy_gadget_ninja_vertex_assets_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_2.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_2_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_2, NULL, NULL)
};

Sint16 crazy_gadget_ninja_vertex_assets_chunk_model_3_polygon_list[1886] = {
ASSET_crazy_gadget_ninja_vertex_assets_chunk_model_3_polygon_list
};

CnkDiffuseStream421 crazy_gadget_ninja_vertex_assets_vertex_list_3 = {
ASSET_crazy_gadget_ninja_vertex_assets_vertex_list_3
};

NJS_CNK_MODEL crazy_gadget_ninja_vertex_assets_chunk_model_3 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_model_3.inc"
    crazy_gadget_ninja_vertex_assets_chunk_model_3_fields_0((Sint32*)&crazy_gadget_ninja_vertex_assets_vertex_list_3, crazy_gadget_ninja_vertex_assets_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_3 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_3.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_3_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

Sint16 crazy_gadget_ninja_vertex_assets_chunk_model_4_polygon_list[3108] = {
ASSET_crazy_gadget_ninja_vertex_assets_chunk_model_4_polygon_list
};

CnkDiffuseStream684 crazy_gadget_ninja_vertex_assets_vertex_list_4 = {
ASSET_crazy_gadget_ninja_vertex_assets_vertex_list_4
};

NJS_CNK_MODEL crazy_gadget_ninja_vertex_assets_chunk_model_4 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_model_4.inc"
    crazy_gadget_ninja_vertex_assets_chunk_model_4_fields_0((Sint32*)&crazy_gadget_ninja_vertex_assets_vertex_list_4, crazy_gadget_ninja_vertex_assets_chunk_model_4_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_4 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_4.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_4_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_4, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_5 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_5.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_5_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_6 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_6.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_6_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_7 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_7.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_7_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_8 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_8.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_8_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_9 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_9.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_9_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_10 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_10.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_10_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_11 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_11.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_11_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_12 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_12.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_12_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_13 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_13.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_13_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_14 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_14.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_14_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_15 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_15.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_15_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_16 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_16.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_16_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_17 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_17.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_17_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_18 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_18.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_18_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_19 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_19.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_19_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_20 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_20.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_20_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_21 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_21.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_21_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_22 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_22.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_22_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_23 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_23.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_23_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_24 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_24.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_24_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_25 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_25.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_25_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_26 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_26.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_26_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_27 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_27.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_27_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_28 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_28.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_28_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_29 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_29.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_29_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_30 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_30.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_30_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_4, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_31 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_31.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_31_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_32 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_32.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_32_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_33 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_33.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_33_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_34 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_34.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_34_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_35 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_35.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_35_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_36 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_36.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_36_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_37 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_37.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_37_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_38 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_38.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_38_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_39 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_39.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_39_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_40 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_40.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_40_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_41 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_41.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_41_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_42 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_42.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_42_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_43 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_43.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_43_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_44 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_44.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_44_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_45 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_45.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_45_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_46 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_46.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_46_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_47 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_47.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_47_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_48 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_48.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_48_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_49 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_49.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_49_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_50 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_50.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_50_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_51 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_51.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_51_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_52 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_52.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_52_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_53 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_53.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_53_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_54 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_54.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_54_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_55 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_55.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_55_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_56 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_56.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_56_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_4, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_57 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_57.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_57_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_58 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_58.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_58_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_59 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_59.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_59_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_60 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_60.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_60_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_61 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_61.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_61_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_62 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_62.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_62_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_63 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_63.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_63_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_64 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_64.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_64_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_65 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_65.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_65_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_66 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_66.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_66_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_67 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_67.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_67_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_68 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_68.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_68_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_ninja_vertex_assets_chunk_object_69 = {
#include "assets/stg22D/crazy_gadget_ninja_vertex_assets_chunk_object_69.inc"
    crazy_gadget_ninja_vertex_assets_chunk_object_69_fields_0(&crazy_gadget_ninja_vertex_assets_chunk_model_3, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

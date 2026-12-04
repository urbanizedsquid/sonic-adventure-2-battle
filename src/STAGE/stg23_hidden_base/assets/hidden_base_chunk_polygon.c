#include "assets/stg23D/egg_box_chunk_geometr.inc"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[19];
    Uint32 end;
} CnkDiffuseStream19;
typedef char CheckSize_CnkDiffuseStream19[(sizeof(CnkDiffuseStream19) == 316) ? 1 : -1];

char hidden_base_dz_hb_eggbox256_label_1[16] __attribute__((aligned(4))) = "dz_hb_eggbox256";

char hidden_base_dz_hb_eggbox_up256_label_1[19] __attribute__((aligned(4))) = "dz_hb_eggbox_up256";

NJS_TEXNAME hidden_base_egg_box_chunk_geometry_texture_list_names[2] = { { hidden_base_dz_hb_eggbox256_label_1, 0x0u, 0x0u }, { hidden_base_dz_hb_eggbox_up256_label_1, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_egg_box_chunk_geometry_texture_list = {
#include "assets/stg23D/hidden_base_egg_box_chunk_geometry_079c58_texture_list.inc"
    hidden_base_egg_box_chunk_geometry_079c58_texture_list_fields_0(hidden_base_egg_box_chunk_geometry_texture_list_names)
};

Sint16 hidden_base_model_resources_chunk_model_1_polygon_list[84] = {
ASSET_hidden_base_model_resources_chunk_model_1_polygon_list
};

CnkDiffuseStream19 hidden_base_egg_box_chunk_geometry_vertex_list = {
ASSET_hidden_base_egg_box_chunk_geometry_vertex_list
};

#include "assets/stg23D/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10,172);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12,204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16,268);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
size_assert(CnkDiffuseStream17,284);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
size_assert(CnkDiffuseStream18,300);
size_assert(CnkDiffuseStream19,316);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
size_assert(CnkDiffuseStream26,428);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
size_assert(CnkDiffuseStream28,460);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[34];
    Uint32 end;
} CnkDiffuseStream34;
size_assert(CnkDiffuseStream34,556);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[43];
    Uint32 end;
} CnkDiffuseStream43;
size_assert(CnkDiffuseStream43,700);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
size_assert(CnkDiffuseStream72,1164);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8,140);
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_1;
extern char hidden_base_dz_hb_eggbox_aa256_label_1[19];
extern char hidden_base_dz_hb_eggbox_upaa256_label_1[21];
extern NJS_TEXNAME hidden_base_model_resources_texture_list_1_names[2];
extern NJS_TEXLIST hidden_base_model_resources_texture_list_1;
extern Sint16 hidden_base_model_resources_chunk_model_2_polygon_list[84];
extern CnkDiffuseStream19 hidden_base_model_resources_vertex_list_1;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_2;
extern char hidden_base_dz_hb_eggbox_aaa256_label_1[20];
extern char hidden_base_dz_hb_eggbox_danmen128_label_1[23];
extern char hidden_base_dz_hb_eggbox_upaaa256_label_1[22];
extern NJS_TEXNAME hidden_base_model_resources_texture_list_2_names[3];
extern NJS_TEXLIST hidden_base_model_resources_texture_list_2;
extern Sint16 hidden_base_model_resources_chunk_model_3_polygon_list[296];
extern CnkDiffuseStream72 hidden_base_model_resources_vertex_list_2;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_3;
extern NJS_TEXNAME hidden_base_model_resources_texture_list_3_names[3];
extern NJS_TEXLIST hidden_base_model_resources_texture_list_3;
extern Sint16 hidden_base_model_resources_chunk_model_4_polygon_list[52];
extern CnkDiffuseStream8 hidden_base_model_resources_vertex_list_3;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_4;
extern Sint16 hidden_base_model_resources_chunk_model_5_polygon_list[52];
extern CnkDiffuseStream10 hidden_base_model_resources_vertex_list_4;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_5;
extern Sint16 hidden_base_model_resources_chunk_model_6_polygon_list[52];
extern CnkDiffuseStream10 hidden_base_model_resources_vertex_list_5;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_6;
extern Sint16 hidden_base_model_resources_chunk_model_7_polygon_list[66];
extern CnkDiffuseStream12 hidden_base_model_resources_vertex_list_6;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_7;
extern Sint16 hidden_base_model_resources_chunk_model_8_polygon_list[66];
extern CnkDiffuseStream12 hidden_base_model_resources_vertex_list_7;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_8;
extern Sint16 hidden_base_model_resources_chunk_model_9_polygon_list[66];
extern CnkDiffuseStream12 hidden_base_model_resources_vertex_list_8;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_9;
extern Sint16 hidden_base_model_resources_chunk_model_10_polygon_list[66];
extern CnkDiffuseStream12 hidden_base_model_resources_vertex_list_9;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_10;
extern Sint16 hidden_base_model_resources_chunk_model_11_polygon_list[60];
extern CnkDiffuseStream12 hidden_base_model_resources_vertex_list_10;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_11;
extern NJS_TEXNAME hidden_base_model_resources_texture_list_4_names[3];
extern NJS_TEXLIST hidden_base_model_resources_texture_list_4;
extern Sint16 hidden_base_model_resources_chunk_model_12_polygon_list[102];
extern CnkDiffuseStream19 hidden_base_model_resources_vertex_list_11;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_12;
extern Sint16 hidden_base_model_resources_chunk_model_13_polygon_list[108];
extern CnkDiffuseStream24 hidden_base_model_resources_vertex_list_12;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_13;
extern Sint16 hidden_base_model_resources_chunk_model_14_polygon_list[122];
extern CnkDiffuseStream24 hidden_base_model_resources_vertex_list_13;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_14;
extern Sint16 hidden_base_model_resources_chunk_model_15_polygon_list[170];
extern CnkDiffuseStream34 hidden_base_model_resources_vertex_list_14;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_15;
extern Sint16 hidden_base_model_resources_chunk_model_16_polygon_list[120];
extern CnkDiffuseStream26 hidden_base_model_resources_vertex_list_15;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_16;
extern Sint16 hidden_base_model_resources_chunk_model_17_polygon_list[78];
extern CnkDiffuseStream17 hidden_base_model_resources_vertex_list_16;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_17;
extern Sint16 hidden_base_model_resources_chunk_model_18_polygon_list[140];
extern CnkDiffuseStream28 hidden_base_model_resources_vertex_list_17;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_18;
extern Sint16 hidden_base_model_resources_chunk_model_19_polygon_list[76];
extern CnkDiffuseStream16 hidden_base_model_resources_vertex_list_18;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_19;
extern Sint16 hidden_base_model_resources_chunk_model_20_polygon_list[210];
extern CnkDiffuseStream43 hidden_base_model_resources_vertex_list_19;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_20;
extern Sint16 hidden_base_model_resources_chunk_model_21_polygon_list[78];
extern CnkDiffuseStream18 hidden_base_model_resources_vertex_list_20;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_21;
extern Sint16 hidden_base_model_resources_chunk_model_22_polygon_list[46];
extern CnkDiffuseStream8 hidden_base_model_resources_vertex_list_21;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_22;
extern Sint16 hidden_base_model_resources_chunk_model_1_polygon_list[84];
extern CnkDiffuseStream19 hidden_base_egg_box_chunk_geometry_vertex_list;

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_1 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_1.inc"
    hidden_base_model_resources_chunk_model_1_fields_0((Sint32*)&hidden_base_egg_box_chunk_geometry_vertex_list, hidden_base_model_resources_chunk_model_1_polygon_list)
};

char hidden_base_dz_hb_eggbox_aa256_label_1[19] __attribute__((aligned(4))) = "dz_hb_eggbox_aa256";

char hidden_base_dz_hb_eggbox_upaa256_label_1[21] __attribute__((aligned(4))) = "dz_hb_eggbox_upaa256";

NJS_TEXNAME hidden_base_model_resources_texture_list_1_names[2] = {
#include "assets/stg23D/hidden_base_model_resources_texture_list_1_names.inc"
    { hidden_base_model_resources_texture_list_1_names_fields_0(hidden_base_dz_hb_eggbox_aa256_label_1) },
    { hidden_base_model_resources_texture_list_1_names_fields_1(hidden_base_dz_hb_eggbox_upaa256_label_1) },
};

NJS_TEXLIST hidden_base_model_resources_texture_list_1 = {
#include "assets/stg23D/hidden_base_model_resources_texture_list_1.inc"
    hidden_base_model_resources_texture_list_1_fields_0(hidden_base_model_resources_texture_list_1_names)
};

Sint16 hidden_base_model_resources_chunk_model_2_polygon_list[84] = {
ASSET_hidden_base_model_resources_chunk_model_2_polygon_list
};

CnkDiffuseStream19 hidden_base_model_resources_vertex_list_1 = {
ASSET_hidden_base_model_resources_vertex_list_1
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_2 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_2.inc"
    hidden_base_model_resources_chunk_model_2_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_1, hidden_base_model_resources_chunk_model_2_polygon_list)
};

char hidden_base_dz_hb_eggbox_aaa256_label_1[20] __attribute__((aligned(4))) = "dz_hb_eggbox_aaa256";

char hidden_base_dz_hb_eggbox_danmen128_label_1[23] __attribute__((aligned(4))) = "dz_hb_eggbox_danmen128";

char hidden_base_dz_hb_eggbox_upaaa256_label_1[22] __attribute__((aligned(4))) = "dz_hb_eggbox_upaaa256";

NJS_TEXNAME hidden_base_model_resources_texture_list_2_names[3] = {
#include "assets/stg23D/hidden_base_model_resources_texture_list_2_names.inc"
    { hidden_base_model_resources_texture_list_2_names_fields_0(hidden_base_dz_hb_eggbox_aaa256_label_1) },
    { hidden_base_model_resources_texture_list_2_names_fields_1(hidden_base_dz_hb_eggbox_danmen128_label_1) },
    { hidden_base_model_resources_texture_list_2_names_fields_2(hidden_base_dz_hb_eggbox_upaaa256_label_1) },
};

NJS_TEXLIST hidden_base_model_resources_texture_list_2 = {
#include "assets/stg23D/hidden_base_model_resources_texture_list_2.inc"
    hidden_base_model_resources_texture_list_2_fields_0(hidden_base_model_resources_texture_list_2_names)
};

Sint16 hidden_base_model_resources_chunk_model_3_polygon_list[296] = {
ASSET_hidden_base_model_resources_chunk_model_3_polygon_list
};

CnkDiffuseStream72 hidden_base_model_resources_vertex_list_2 = {
ASSET_hidden_base_model_resources_vertex_list_2
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_3 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_3.inc"
    hidden_base_model_resources_chunk_model_3_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_2, hidden_base_model_resources_chunk_model_3_polygon_list)
};

NJS_TEXNAME hidden_base_model_resources_texture_list_3_names[3] = {
#include "assets/stg23D/hidden_base_model_resources_texture_list_3_names.inc"
    { hidden_base_model_resources_texture_list_3_names_fields_0(hidden_base_dz_hb_eggbox_aa256_label_1) },
    { hidden_base_model_resources_texture_list_3_names_fields_1(hidden_base_dz_hb_eggbox_danmen128_label_1) },
    { hidden_base_model_resources_texture_list_3_names_fields_2(hidden_base_dz_hb_eggbox_upaa256_label_1) },
};

NJS_TEXLIST hidden_base_model_resources_texture_list_3 = {
#include "assets/stg23D/hidden_base_model_resources_texture_list_3.inc"
    hidden_base_model_resources_texture_list_3_fields_0(hidden_base_model_resources_texture_list_3_names)
};

Sint16 hidden_base_model_resources_chunk_model_4_polygon_list[52] = {
ASSET_hidden_base_model_resources_chunk_model_4_polygon_list
};

CnkDiffuseStream8 hidden_base_model_resources_vertex_list_3 = {
ASSET_hidden_base_model_resources_vertex_list_3
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_4 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_4.inc"
    hidden_base_model_resources_chunk_model_4_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_3, hidden_base_model_resources_chunk_model_4_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_5_polygon_list[52] = {
ASSET_hidden_base_model_resources_chunk_model_5_polygon_list
};

CnkDiffuseStream10 hidden_base_model_resources_vertex_list_4 = {
ASSET_hidden_base_model_resources_vertex_list_4
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_5 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_5.inc"
    hidden_base_model_resources_chunk_model_5_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_4, hidden_base_model_resources_chunk_model_5_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_6_polygon_list[52] = {
ASSET_hidden_base_model_resources_chunk_model_6_polygon_list
};

CnkDiffuseStream10 hidden_base_model_resources_vertex_list_5 = {
ASSET_hidden_base_model_resources_vertex_list_5
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_6 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_6.inc"
    hidden_base_model_resources_chunk_model_6_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_5, hidden_base_model_resources_chunk_model_6_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_7_polygon_list[66] = {
ASSET_hidden_base_model_resources_chunk_model_7_polygon_list
};

CnkDiffuseStream12 hidden_base_model_resources_vertex_list_6 = {
ASSET_hidden_base_model_resources_vertex_list_6
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_7 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_7.inc"
    hidden_base_model_resources_chunk_model_7_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_6, hidden_base_model_resources_chunk_model_7_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_8_polygon_list[66] = {
ASSET_hidden_base_model_resources_chunk_model_8_polygon_list
};

CnkDiffuseStream12 hidden_base_model_resources_vertex_list_7 = {
ASSET_hidden_base_model_resources_vertex_list_7
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_8 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_8.inc"
    hidden_base_model_resources_chunk_model_8_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_7, hidden_base_model_resources_chunk_model_8_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_9_polygon_list[66] = {
ASSET_hidden_base_model_resources_chunk_model_9_polygon_list
};

CnkDiffuseStream12 hidden_base_model_resources_vertex_list_8 = {
ASSET_hidden_base_model_resources_vertex_list_8
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_9 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_9.inc"
    hidden_base_model_resources_chunk_model_9_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_8, hidden_base_model_resources_chunk_model_9_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_10_polygon_list[66] = {
ASSET_hidden_base_model_resources_chunk_model_10_polygon_list
};

CnkDiffuseStream12 hidden_base_model_resources_vertex_list_9 = {
ASSET_hidden_base_model_resources_vertex_list_9
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_10 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_10.inc"
    hidden_base_model_resources_chunk_model_10_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_9, hidden_base_model_resources_chunk_model_10_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_11_polygon_list[60] = {
ASSET_hidden_base_model_resources_chunk_model_11_polygon_list
};

CnkDiffuseStream12 hidden_base_model_resources_vertex_list_10 = {
ASSET_hidden_base_model_resources_vertex_list_10
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_11 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_11.inc"
    hidden_base_model_resources_chunk_model_11_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_10, hidden_base_model_resources_chunk_model_11_polygon_list)
};

NJS_TEXNAME hidden_base_model_resources_texture_list_4_names[3] = {
#include "assets/stg23D/hidden_base_model_resources_texture_list_4_names.inc"
    { hidden_base_model_resources_texture_list_4_names_fields_0(hidden_base_dz_hb_eggbox_aaa256_label_1) },
    { hidden_base_model_resources_texture_list_4_names_fields_1(hidden_base_dz_hb_eggbox_danmen128_label_1) },
    { hidden_base_model_resources_texture_list_4_names_fields_2(hidden_base_dz_hb_eggbox_upaaa256_label_1) },
};

NJS_TEXLIST hidden_base_model_resources_texture_list_4 = {
#include "assets/stg23D/hidden_base_model_resources_texture_list_4.inc"
    hidden_base_model_resources_texture_list_4_fields_0(hidden_base_model_resources_texture_list_4_names)
};

Sint16 hidden_base_model_resources_chunk_model_12_polygon_list[102] = {
ASSET_hidden_base_model_resources_chunk_model_12_polygon_list
};

CnkDiffuseStream19 hidden_base_model_resources_vertex_list_11 = {
ASSET_hidden_base_model_resources_vertex_list_11
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_12 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_12.inc"
    hidden_base_model_resources_chunk_model_12_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_11, hidden_base_model_resources_chunk_model_12_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_13_polygon_list[108] = {
ASSET_hidden_base_model_resources_chunk_model_13_polygon_list
};

CnkDiffuseStream24 hidden_base_model_resources_vertex_list_12 = {
ASSET_hidden_base_model_resources_vertex_list_12
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_13 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_13.inc"
    hidden_base_model_resources_chunk_model_13_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_12, hidden_base_model_resources_chunk_model_13_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_14_polygon_list[122] = {
ASSET_hidden_base_model_resources_chunk_model_14_polygon_list
};

CnkDiffuseStream24 hidden_base_model_resources_vertex_list_13 = {
ASSET_hidden_base_model_resources_vertex_list_13
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_14 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_14.inc"
    hidden_base_model_resources_chunk_model_14_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_13, hidden_base_model_resources_chunk_model_14_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_15_polygon_list[170] = {
ASSET_hidden_base_model_resources_chunk_model_15_polygon_list
};

CnkDiffuseStream34 hidden_base_model_resources_vertex_list_14 = {
ASSET_hidden_base_model_resources_vertex_list_14
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_15 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_15.inc"
    hidden_base_model_resources_chunk_model_15_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_14, hidden_base_model_resources_chunk_model_15_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_16_polygon_list[120] = {
ASSET_hidden_base_model_resources_chunk_model_16_polygon_list
};

CnkDiffuseStream26 hidden_base_model_resources_vertex_list_15 = {
ASSET_hidden_base_model_resources_vertex_list_15
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_16 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_16.inc"
    hidden_base_model_resources_chunk_model_16_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_15, hidden_base_model_resources_chunk_model_16_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_17_polygon_list[78] = {
ASSET_hidden_base_model_resources_chunk_model_17_polygon_list
};

CnkDiffuseStream17 hidden_base_model_resources_vertex_list_16 = {
ASSET_hidden_base_model_resources_vertex_list_16
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_17 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_17.inc"
    hidden_base_model_resources_chunk_model_17_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_16, hidden_base_model_resources_chunk_model_17_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_18_polygon_list[140] = {
ASSET_hidden_base_model_resources_chunk_model_18_polygon_list
};

CnkDiffuseStream28 hidden_base_model_resources_vertex_list_17 = {
ASSET_hidden_base_model_resources_vertex_list_17
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_18 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_18.inc"
    hidden_base_model_resources_chunk_model_18_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_17, hidden_base_model_resources_chunk_model_18_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_19_polygon_list[76] = {
ASSET_hidden_base_model_resources_chunk_model_19_polygon_list
};

CnkDiffuseStream16 hidden_base_model_resources_vertex_list_18 = {
ASSET_hidden_base_model_resources_vertex_list_18
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_19 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_19.inc"
    hidden_base_model_resources_chunk_model_19_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_18, hidden_base_model_resources_chunk_model_19_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_20_polygon_list[210] = {
ASSET_hidden_base_model_resources_chunk_model_20_polygon_list
};

CnkDiffuseStream43 hidden_base_model_resources_vertex_list_19 = {
ASSET_hidden_base_model_resources_vertex_list_19
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_20 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_20.inc"
    hidden_base_model_resources_chunk_model_20_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_19, hidden_base_model_resources_chunk_model_20_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_21_polygon_list[78] = {
ASSET_hidden_base_model_resources_chunk_model_21_polygon_list
};

CnkDiffuseStream18 hidden_base_model_resources_vertex_list_20 = {
ASSET_hidden_base_model_resources_vertex_list_20
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_21 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_21.inc"
    hidden_base_model_resources_chunk_model_21_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_20, hidden_base_model_resources_chunk_model_21_polygon_list)
};

Sint16 hidden_base_model_resources_chunk_model_22_polygon_list[46] = {
ASSET_hidden_base_model_resources_chunk_model_22_polygon_list
};

CnkDiffuseStream8 hidden_base_model_resources_vertex_list_21 = {
ASSET_hidden_base_model_resources_vertex_list_21
};

NJS_CNK_MODEL hidden_base_model_resources_chunk_model_22 = {
#include "assets/stg23D/hidden_base_model_resources_chunk_model_22.inc"
    hidden_base_model_resources_chunk_model_22_fields_0((Sint32*)&hidden_base_model_resources_vertex_list_21, hidden_base_model_resources_chunk_model_22_polygon_list)
};

extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_1;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_2;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_3;
extern NJS_TEXLIST hidden_base_egg_box_chunk_geometry_texture_list;
extern NJS_TEXLIST hidden_base_model_resources_texture_list_1;

NJS_CNK_MODEL *IntactModels[1] = { &hidden_base_model_resources_chunk_model_1 };
NJS_TEXLIST *IntactTextures[1] = { &hidden_base_egg_box_chunk_geometry_texture_list };
NJS_CNK_MODEL *CrackedModels[1] = { &hidden_base_model_resources_chunk_model_2 };
NJS_TEXLIST *CrackedTextures[1] = { &hidden_base_model_resources_texture_list_1 };
NJS_CNK_MODEL *BrokenModels[1] = { &hidden_base_model_resources_chunk_model_3 };

#include "assets/stg23D/explosion_piece_recor.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/ef_crash3D.h"

extern void CheckFirstHit(task *);
extern void CheckSecondHit(task *);
extern void CheckFinalHit(task *);
extern void CompletedCollisionMode(task *);

extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_4;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_5;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_6;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_7;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_8;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_9;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_10;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_11;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_12;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_13;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_14;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_15;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_16;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_17;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_18;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_19;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_20;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_21;
extern NJS_CNK_MODEL hidden_base_model_resources_chunk_model_22;
extern NJS_TEXLIST hidden_base_egg_box_chunk_geometry_texture_list;
extern NJS_TEXLIST hidden_base_model_resources_texture_list_1;
extern NJS_TEXLIST hidden_base_model_resources_texture_list_2;
extern NJS_TEXLIST hidden_base_model_resources_texture_list_3;
extern NJS_TEXLIST hidden_base_model_resources_texture_list_4;

NJS_TEXLIST *BrokenTextures[1] = { &hidden_base_model_resources_texture_list_2 };

ExplosionPiece_t FirstBreakPieces[8] = {
#include "assets/stg23D/FirstBreakPieces.inc"
FirstBreakPieces_fields_0(&hidden_base_model_resources_texture_list_3, &hidden_base_model_resources_chunk_model_10, &hidden_base_model_resources_texture_list_3, &hidden_base_model_resources_chunk_model_9, &hidden_base_model_resources_texture_list_3, &hidden_base_model_resources_chunk_model_8, &hidden_base_model_resources_texture_list_3, &hidden_base_model_resources_chunk_model_7, &hidden_base_model_resources_texture_list_3, &hidden_base_model_resources_chunk_model_6, &hidden_base_model_resources_texture_list_3, &hidden_base_model_resources_chunk_model_5, &hidden_base_model_resources_texture_list_3, &hidden_base_model_resources_chunk_model_4, &hidden_base_model_resources_texture_list_3, &hidden_base_model_resources_chunk_model_11)
};

ExplosionPiece_t LastBreakPieces[11] = {
#include "assets/stg23D/LastBreakPieces.inc"
LastBreakPieces_fields_0(&hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_13, &hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_14, &hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_15, &hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_16, &hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_17, &hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_19, &hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_22, &hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_18, &hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_12, &hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_20, &hidden_base_model_resources_texture_list_4, &hidden_base_model_resources_chunk_model_21)
};

NJS_TEXLIST* hiddenbase_hidden_base_chunk_polygon_texture_list_pointers[6] = { &hidden_base_egg_box_chunk_geometry_texture_list, &hidden_base_model_resources_texture_list_1, &hidden_base_model_resources_texture_list_2, &hidden_base_model_resources_texture_list_3, &hidden_base_model_resources_texture_list_4, NULL };

CCL_INFO CollisionInfo[1] = {
ASSET_CollisionInfo
};

Sint32 HitSound =
ASSET_HitSound
;

Sint32 BreakSound =
ASSET_BreakSound
;

task_exec ModeHandlers[4] = { CheckFirstHit, CheckSecondHit, CheckFinalHit, CompletedCollisionMode };

Float DebrisSpeed =
ASSET_DebrisSpeed
;

Float DebrisDispersion =
ASSET_DebrisDispersion
;

Float DebrisRise =
ASSET_DebrisRise
;

#include "assets/stg23D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkDiffuseStream12,204);
size_assert(CnkDiffuseStream16,268);
size_assert(CnkDiffuseStream18,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20,332);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
size_assert(CnkDiffuseStream23,380);
size_assert(CnkDiffuseStream24,396);
size_assert(CnkDiffuseStream26,428);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[29];
    Uint32 end;
} CnkDiffuseStream29;
size_assert(CnkDiffuseStream29,476);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
size_assert(CnkDiffuseStream30,492);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
size_assert(CnkDiffuseStream36,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[37];
    Uint32 end;
} CnkDiffuseStream37;
size_assert(CnkDiffuseStream37,604);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
size_assert(CnkDiffuseStream44,716);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkDiffuseStream50;
size_assert(CnkDiffuseStream50,812);
extern char hidden_base_dz_hb_eggwall256_label_1[17];
extern NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_1_names[1];
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_1;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_1_polygon_list[52];
extern CnkDiffuseStream12 hidden_base_chunk_scene_assets_vertex_list_1;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_1;
extern char hidden_base_dz_hb_eggwall_danmen128_label_1[24];
extern char hidden_base_dz_hb_eggwall_koware_aaa256_label_1[28];
extern NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_2_names[2];
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_2;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_2_polygon_list[154];
extern CnkDiffuseStream36 hidden_base_chunk_scene_assets_vertex_list_2;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_2;
extern char hidden_base_dz_hb_eggwall_koware_bbb256_label_1[28];
extern NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_3_names[2];
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_3;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_3_polygon_list[168];
extern CnkDiffuseStream37 hidden_base_chunk_scene_assets_vertex_list_3;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_3;
extern NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_4_names[2];
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_4;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_4_polygon_list[258];
extern CnkDiffuseStream50 hidden_base_chunk_scene_assets_vertex_list_4;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_4;
extern NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_5_names[2];
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_5;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_5_polygon_list[96];
extern CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_5;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_5;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_6_polygon_list[90];
extern CnkDiffuseStream20 hidden_base_chunk_scene_assets_vertex_list_6;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_6;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_7_polygon_list[98];
extern CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_7;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_7;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_8_polygon_list[98];
extern CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_8;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_8;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_9_polygon_list[72];
extern CnkDiffuseStream16 hidden_base_chunk_scene_assets_vertex_list_9;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_9;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_10_polygon_list[116];
extern CnkDiffuseStream29 hidden_base_chunk_scene_assets_vertex_list_10;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_10;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_11_polygon_list[98];
extern CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_11;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_11;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_12_polygon_list[98];
extern CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_12;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_12;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_13_polygon_list[78];
extern CnkDiffuseStream18 hidden_base_chunk_scene_assets_vertex_list_13;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_13;
extern NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_6_names[1];
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_6;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_14_polygon_list[52];
extern CnkDiffuseStream12 hidden_base_chunk_scene_assets_vertex_list_14;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_14;
extern NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_7_names[2];
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_7;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_15_polygon_list[154];
extern CnkDiffuseStream30 hidden_base_chunk_scene_assets_vertex_list_15;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_15;
extern NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_8_names[2];
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_8;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_16_polygon_list[168];
extern CnkDiffuseStream30 hidden_base_chunk_scene_assets_vertex_list_16;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_16;
extern NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_9_names[2];
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_9;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_17_polygon_list[258];
extern CnkDiffuseStream44 hidden_base_chunk_scene_assets_vertex_list_17;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_17;
extern NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_10_names[2];
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_10;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_18_polygon_list[96];
extern CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_18;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_18;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_19_polygon_list[90];
extern CnkDiffuseStream16 hidden_base_chunk_scene_assets_vertex_list_19;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_19;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_20_polygon_list[98];
extern CnkDiffuseStream23 hidden_base_chunk_scene_assets_vertex_list_20;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_20;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_21_polygon_list[98];
extern CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_21;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_21;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_22_polygon_list[72];
extern CnkDiffuseStream16 hidden_base_chunk_scene_assets_vertex_list_22;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_22;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_23_polygon_list[116];
extern CnkDiffuseStream26 hidden_base_chunk_scene_assets_vertex_list_23;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_23;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_24_polygon_list[98];
extern CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_24;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_24;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_25_polygon_list[98];
extern CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_25;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_25;
extern Sint16 hidden_base_chunk_scene_assets_chunk_model_26_polygon_list[78];
extern CnkDiffuseStream16 hidden_base_chunk_scene_assets_vertex_list_26;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_26;
extern NJS_MATERIAL hidden_base_chunk_scene_assets_materials[1];
extern Sint16 hidden_base_chunk_scene_assets_object_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 hidden_base_chunk_scene_assets_object_model_meshes[1];
extern NJS_POINT3 hidden_base_chunk_scene_assets_points[8];
extern NJS_VECTOR hidden_base_chunk_scene_assets_vectors[8];
extern NJS_MODEL hidden_base_chunk_scene_assets_object_model;
extern NJS_OBJECT hidden_base_chunk_scene_assets_object;

char hidden_base_dz_hb_eggwall256_label_1[17] __attribute__((aligned(4))) = "dz_hb_eggwall256";

NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_1_names[1] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_1_names.inc"
    { hidden_base_chunk_scene_assets_texture_list_1_names_fields_0(hidden_base_dz_hb_eggwall256_label_1) },
};

NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_1 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_1.inc"
    hidden_base_chunk_scene_assets_texture_list_1_fields_0(hidden_base_chunk_scene_assets_texture_list_1_names)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_1_polygon_list[52] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_1_polygon_list
};

CnkDiffuseStream12 hidden_base_chunk_scene_assets_vertex_list_1 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_1
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_1 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_1.inc"
    hidden_base_chunk_scene_assets_chunk_model_1_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_1, hidden_base_chunk_scene_assets_chunk_model_1_polygon_list)
};

char hidden_base_dz_hb_eggwall_danmen128_label_1[24] __attribute__((aligned(4))) = "dz_hb_eggwall_danmen128";

char hidden_base_dz_hb_eggwall_koware_aaa256_label_1[28] __attribute__((aligned(4))) = "dz_hb_eggwall_koware_aaa256";

NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_2_names[2] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_2_names.inc"
    { hidden_base_chunk_scene_assets_texture_list_2_names_fields_0(hidden_base_dz_hb_eggwall_danmen128_label_1) },
    { hidden_base_chunk_scene_assets_texture_list_2_names_fields_1(hidden_base_dz_hb_eggwall_koware_aaa256_label_1) },
};

NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_2 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_2.inc"
    hidden_base_chunk_scene_assets_texture_list_2_fields_0(hidden_base_chunk_scene_assets_texture_list_2_names)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_2_polygon_list[154] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_2_polygon_list
};

CnkDiffuseStream36 hidden_base_chunk_scene_assets_vertex_list_2 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_2
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_2 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_2.inc"
    hidden_base_chunk_scene_assets_chunk_model_2_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_2, hidden_base_chunk_scene_assets_chunk_model_2_polygon_list)
};

char hidden_base_dz_hb_eggwall_koware_bbb256_label_1[28] __attribute__((aligned(4))) = "dz_hb_eggwall_koware_bbb256";

NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_3_names[2] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_3_names.inc"
    { hidden_base_chunk_scene_assets_texture_list_3_names_fields_0(hidden_base_dz_hb_eggwall_danmen128_label_1) },
    { hidden_base_chunk_scene_assets_texture_list_3_names_fields_1(hidden_base_dz_hb_eggwall_koware_bbb256_label_1) },
};

NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_3 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_3.inc"
    hidden_base_chunk_scene_assets_texture_list_3_fields_0(hidden_base_chunk_scene_assets_texture_list_3_names)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_3_polygon_list[168] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_3_polygon_list
};

CnkDiffuseStream37 hidden_base_chunk_scene_assets_vertex_list_3 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_3
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_3 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_3.inc"
    hidden_base_chunk_scene_assets_chunk_model_3_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_3, hidden_base_chunk_scene_assets_chunk_model_3_polygon_list)
};

NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_4_names[2] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_4_names.inc"
    { hidden_base_chunk_scene_assets_texture_list_4_names_fields_0(hidden_base_dz_hb_eggwall256_label_1) },
    { hidden_base_chunk_scene_assets_texture_list_4_names_fields_1(hidden_base_dz_hb_eggwall_danmen128_label_1) },
};

NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_4 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_4.inc"
    hidden_base_chunk_scene_assets_texture_list_4_fields_0(hidden_base_chunk_scene_assets_texture_list_4_names)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_4_polygon_list[258] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_4_polygon_list
};

CnkDiffuseStream50 hidden_base_chunk_scene_assets_vertex_list_4 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_4
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_4 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_4.inc"
    hidden_base_chunk_scene_assets_chunk_model_4_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_4, hidden_base_chunk_scene_assets_chunk_model_4_polygon_list)
};

NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_5_names[2] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_5_names.inc"
    { hidden_base_chunk_scene_assets_texture_list_5_names_fields_0(hidden_base_dz_hb_eggwall_danmen128_label_1) },
    { hidden_base_chunk_scene_assets_texture_list_5_names_fields_1(hidden_base_dz_hb_eggwall_koware_bbb256_label_1) },
};

NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_5 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_5.inc"
    hidden_base_chunk_scene_assets_texture_list_5_fields_0(hidden_base_chunk_scene_assets_texture_list_5_names)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_5_polygon_list[96] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_5_polygon_list
};

CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_5 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_5
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_5 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_5.inc"
    hidden_base_chunk_scene_assets_chunk_model_5_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_5, hidden_base_chunk_scene_assets_chunk_model_5_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_6_polygon_list[90] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_6_polygon_list
};

CnkDiffuseStream20 hidden_base_chunk_scene_assets_vertex_list_6 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_6
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_6 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_6.inc"
    hidden_base_chunk_scene_assets_chunk_model_6_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_6, hidden_base_chunk_scene_assets_chunk_model_6_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_7_polygon_list[98] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_7_polygon_list
};

CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_7 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_7
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_7 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_7.inc"
    hidden_base_chunk_scene_assets_chunk_model_7_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_7, hidden_base_chunk_scene_assets_chunk_model_7_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_8_polygon_list[98] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_8_polygon_list
};

CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_8 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_8
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_8 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_8.inc"
    hidden_base_chunk_scene_assets_chunk_model_8_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_8, hidden_base_chunk_scene_assets_chunk_model_8_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_9_polygon_list[72] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_9_polygon_list
};

CnkDiffuseStream16 hidden_base_chunk_scene_assets_vertex_list_9 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_9
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_9 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_9.inc"
    hidden_base_chunk_scene_assets_chunk_model_9_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_9, hidden_base_chunk_scene_assets_chunk_model_9_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_10_polygon_list[116] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_10_polygon_list
};

CnkDiffuseStream29 hidden_base_chunk_scene_assets_vertex_list_10 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_10
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_10 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_10.inc"
    hidden_base_chunk_scene_assets_chunk_model_10_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_10, hidden_base_chunk_scene_assets_chunk_model_10_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_11_polygon_list[98] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_11_polygon_list
};

CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_11 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_11
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_11 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_11.inc"
    hidden_base_chunk_scene_assets_chunk_model_11_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_11, hidden_base_chunk_scene_assets_chunk_model_11_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_12_polygon_list[98] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_12_polygon_list
};

CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_12 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_12
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_12 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_12.inc"
    hidden_base_chunk_scene_assets_chunk_model_12_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_12, hidden_base_chunk_scene_assets_chunk_model_12_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_13_polygon_list[78] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_13_polygon_list
};

CnkDiffuseStream18 hidden_base_chunk_scene_assets_vertex_list_13 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_13
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_13 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_13.inc"
    hidden_base_chunk_scene_assets_chunk_model_13_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_13, hidden_base_chunk_scene_assets_chunk_model_13_polygon_list)
};

NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_6_names[1] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_6_names.inc"
    { hidden_base_chunk_scene_assets_texture_list_6_names_fields_0(hidden_base_dz_hb_eggwall256_label_1) },
};

NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_6 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_6.inc"
    hidden_base_chunk_scene_assets_texture_list_6_fields_0(hidden_base_chunk_scene_assets_texture_list_6_names)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_14_polygon_list[52] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_14_polygon_list
};

CnkDiffuseStream12 hidden_base_chunk_scene_assets_vertex_list_14 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_14
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_14 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_14.inc"
    hidden_base_chunk_scene_assets_chunk_model_14_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_14, hidden_base_chunk_scene_assets_chunk_model_14_polygon_list)
};

NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_7_names[2] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_7_names.inc"
    { hidden_base_chunk_scene_assets_texture_list_7_names_fields_0(hidden_base_dz_hb_eggwall_danmen128_label_1) },
    { hidden_base_chunk_scene_assets_texture_list_7_names_fields_1(hidden_base_dz_hb_eggwall_koware_aaa256_label_1) },
};

NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_7 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_7.inc"
    hidden_base_chunk_scene_assets_texture_list_7_fields_0(hidden_base_chunk_scene_assets_texture_list_7_names)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_15_polygon_list[154] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_15_polygon_list
};

CnkDiffuseStream30 hidden_base_chunk_scene_assets_vertex_list_15 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_15
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_15 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_15.inc"
    hidden_base_chunk_scene_assets_chunk_model_15_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_15, hidden_base_chunk_scene_assets_chunk_model_15_polygon_list)
};

NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_8_names[2] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_8_names.inc"
    { hidden_base_chunk_scene_assets_texture_list_8_names_fields_0(hidden_base_dz_hb_eggwall_danmen128_label_1) },
    { hidden_base_chunk_scene_assets_texture_list_8_names_fields_1(hidden_base_dz_hb_eggwall_koware_bbb256_label_1) },
};

NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_8 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_8.inc"
    hidden_base_chunk_scene_assets_texture_list_8_fields_0(hidden_base_chunk_scene_assets_texture_list_8_names)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_16_polygon_list[168] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_16_polygon_list
};

CnkDiffuseStream30 hidden_base_chunk_scene_assets_vertex_list_16 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_16
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_16 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_16.inc"
    hidden_base_chunk_scene_assets_chunk_model_16_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_16, hidden_base_chunk_scene_assets_chunk_model_16_polygon_list)
};

NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_9_names[2] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_9_names.inc"
    { hidden_base_chunk_scene_assets_texture_list_9_names_fields_0(hidden_base_dz_hb_eggwall256_label_1) },
    { hidden_base_chunk_scene_assets_texture_list_9_names_fields_1(hidden_base_dz_hb_eggwall_danmen128_label_1) },
};

NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_9 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_9.inc"
    hidden_base_chunk_scene_assets_texture_list_9_fields_0(hidden_base_chunk_scene_assets_texture_list_9_names)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_17_polygon_list[258] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_17_polygon_list
};

CnkDiffuseStream44 hidden_base_chunk_scene_assets_vertex_list_17 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_17
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_17 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_17.inc"
    hidden_base_chunk_scene_assets_chunk_model_17_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_17, hidden_base_chunk_scene_assets_chunk_model_17_polygon_list)
};

NJS_TEXNAME hidden_base_chunk_scene_assets_texture_list_10_names[2] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_10_names.inc"
    { hidden_base_chunk_scene_assets_texture_list_10_names_fields_0(hidden_base_dz_hb_eggwall_danmen128_label_1) },
    { hidden_base_chunk_scene_assets_texture_list_10_names_fields_1(hidden_base_dz_hb_eggwall_koware_bbb256_label_1) },
};

NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_10 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_texture_list_10.inc"
    hidden_base_chunk_scene_assets_texture_list_10_fields_0(hidden_base_chunk_scene_assets_texture_list_10_names)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_18_polygon_list[96] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_18_polygon_list
};

CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_18 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_18
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_18 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_18.inc"
    hidden_base_chunk_scene_assets_chunk_model_18_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_18, hidden_base_chunk_scene_assets_chunk_model_18_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_19_polygon_list[90] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_19_polygon_list
};

CnkDiffuseStream16 hidden_base_chunk_scene_assets_vertex_list_19 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_19
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_19 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_19.inc"
    hidden_base_chunk_scene_assets_chunk_model_19_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_19, hidden_base_chunk_scene_assets_chunk_model_19_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_20_polygon_list[98] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_20_polygon_list
};

CnkDiffuseStream23 hidden_base_chunk_scene_assets_vertex_list_20 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_20
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_20 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_20.inc"
    hidden_base_chunk_scene_assets_chunk_model_20_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_20, hidden_base_chunk_scene_assets_chunk_model_20_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_21_polygon_list[98] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_21_polygon_list
};

CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_21 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_21
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_21 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_21.inc"
    hidden_base_chunk_scene_assets_chunk_model_21_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_21, hidden_base_chunk_scene_assets_chunk_model_21_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_22_polygon_list[72] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_22_polygon_list
};

CnkDiffuseStream16 hidden_base_chunk_scene_assets_vertex_list_22 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_22
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_22 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_22.inc"
    hidden_base_chunk_scene_assets_chunk_model_22_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_22, hidden_base_chunk_scene_assets_chunk_model_22_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_23_polygon_list[116] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_23_polygon_list
};

CnkDiffuseStream26 hidden_base_chunk_scene_assets_vertex_list_23 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_23
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_23 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_23.inc"
    hidden_base_chunk_scene_assets_chunk_model_23_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_23, hidden_base_chunk_scene_assets_chunk_model_23_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_24_polygon_list[98] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_24_polygon_list
};

CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_24 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_24
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_24 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_24.inc"
    hidden_base_chunk_scene_assets_chunk_model_24_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_24, hidden_base_chunk_scene_assets_chunk_model_24_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_25_polygon_list[98] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_25_polygon_list
};

CnkDiffuseStream24 hidden_base_chunk_scene_assets_vertex_list_25 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_25
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_25 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_25.inc"
    hidden_base_chunk_scene_assets_chunk_model_25_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_25, hidden_base_chunk_scene_assets_chunk_model_25_polygon_list)
};

Sint16 hidden_base_chunk_scene_assets_chunk_model_26_polygon_list[78] = {
ASSET_hidden_base_chunk_scene_assets_chunk_model_26_polygon_list
};

CnkDiffuseStream16 hidden_base_chunk_scene_assets_vertex_list_26 = {
ASSET_hidden_base_chunk_scene_assets_vertex_list_26
};

NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_26 = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_chunk_model_26.inc"
    hidden_base_chunk_scene_assets_chunk_model_26_fields_0((Sint32*)&hidden_base_chunk_scene_assets_vertex_list_26, hidden_base_chunk_scene_assets_chunk_model_26_polygon_list)
};

NJS_MATERIAL hidden_base_chunk_scene_assets_materials[1] = {
ASSET_hidden_base_chunk_scene_assets_materials
};

Sint16 hidden_base_chunk_scene_assets_object_model_meshes_1_indices[20] = {
ASSET_hidden_base_chunk_scene_assets_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 hidden_base_chunk_scene_assets_object_model_meshes[1] = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_object_model_meshes.inc"
    { hidden_base_chunk_scene_assets_object_model_meshes_fields_0(hidden_base_chunk_scene_assets_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_chunk_scene_assets_points[8] = {
ASSET_hidden_base_chunk_scene_assets_points
};

NJS_VECTOR hidden_base_chunk_scene_assets_vectors[8] = {
ASSET_hidden_base_chunk_scene_assets_vectors
};

NJS_MODEL hidden_base_chunk_scene_assets_object_model = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_object_model.inc"
    hidden_base_chunk_scene_assets_object_model_fields_0(hidden_base_chunk_scene_assets_points, hidden_base_chunk_scene_assets_vectors, (NJS_MESHSET*)&hidden_base_chunk_scene_assets_object_model_meshes, hidden_base_chunk_scene_assets_materials)
};

NJS_OBJECT hidden_base_chunk_scene_assets_object = {
#include "assets/stg23D/hidden_base_chunk_scene_assets_object.inc"
    hidden_base_chunk_scene_assets_object_fields_0(&hidden_base_chunk_scene_assets_object_model, NULL, NULL)
};

extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_1;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_14;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_2;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_15;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_3;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_16;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_4;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_17;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_1;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_6;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_2;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_7;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_3;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_8;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_4;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_9;

NJS_CNK_MODEL *hidden_base_chunk_scene_assets_chunk_model_table_1[2] = { &hidden_base_chunk_scene_assets_chunk_model_1, &hidden_base_chunk_scene_assets_chunk_model_14 };
NJS_TEXLIST *hidden_base_chunk_scene_assets_texture_lists_1[2] = { &hidden_base_chunk_scene_assets_texture_list_1, &hidden_base_chunk_scene_assets_texture_list_6 };
NJS_CNK_MODEL *hidden_base_chunk_scene_assets_chunk_model_table_2[2] = { &hidden_base_chunk_scene_assets_chunk_model_2, &hidden_base_chunk_scene_assets_chunk_model_15 };
NJS_TEXLIST *hidden_base_chunk_scene_assets_texture_lists_2[2] = { &hidden_base_chunk_scene_assets_texture_list_2, &hidden_base_chunk_scene_assets_texture_list_7 };
NJS_CNK_MODEL *hidden_base_chunk_scene_assets_chunk_model_table_3[2] = { &hidden_base_chunk_scene_assets_chunk_model_3, &hidden_base_chunk_scene_assets_chunk_model_16 };
NJS_TEXLIST *hidden_base_chunk_scene_assets_texture_lists_3[2] = { &hidden_base_chunk_scene_assets_texture_list_3, &hidden_base_chunk_scene_assets_texture_list_8 };
NJS_CNK_MODEL *hidden_base_chunk_scene_assets_chunk_model_table_4[2] = { &hidden_base_chunk_scene_assets_chunk_model_4, &hidden_base_chunk_scene_assets_chunk_model_17 };
NJS_TEXLIST *hidden_base_chunk_scene_assets_texture_lists_4[2] = { &hidden_base_chunk_scene_assets_texture_list_4, &hidden_base_chunk_scene_assets_texture_list_9 };

#include "assets/stg23D/explosion_piece_recor_collision_shapes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/ef_crash3D.h"

extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_5;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_6;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_7;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_8;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_9;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_10;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_11;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_12;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_13;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_18;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_19;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_20;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_21;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_22;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_23;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_24;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_25;
extern NJS_CNK_MODEL hidden_base_chunk_scene_assets_chunk_model_26;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_1;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_2;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_3;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_4;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_5;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_6;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_7;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_8;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_9;
extern NJS_TEXLIST hidden_base_chunk_scene_assets_texture_list_10;
extern void CheckFirstWallHit(task *);
extern void CheckSecondWallHit(task *);
extern void CheckFinalWallHit(task *);
extern void WallBreakFinished(task *);

ExplosionPiece_t hidden_base_first_debris[9] = {
#include "assets/stg23D/hidden_base_first_debris.inc"
hidden_base_first_debris_fields_0(&hidden_base_chunk_scene_assets_texture_list_5, &hidden_base_chunk_scene_assets_chunk_model_5, &hidden_base_chunk_scene_assets_texture_list_5, &hidden_base_chunk_scene_assets_chunk_model_6, &hidden_base_chunk_scene_assets_texture_list_5, &hidden_base_chunk_scene_assets_chunk_model_7, &hidden_base_chunk_scene_assets_texture_list_5, &hidden_base_chunk_scene_assets_chunk_model_8, &hidden_base_chunk_scene_assets_texture_list_5, &hidden_base_chunk_scene_assets_chunk_model_9, &hidden_base_chunk_scene_assets_texture_list_5, &hidden_base_chunk_scene_assets_chunk_model_10, &hidden_base_chunk_scene_assets_texture_list_5, &hidden_base_chunk_scene_assets_chunk_model_11, &hidden_base_chunk_scene_assets_texture_list_5, &hidden_base_chunk_scene_assets_chunk_model_12, &hidden_base_chunk_scene_assets_texture_list_5, &hidden_base_chunk_scene_assets_chunk_model_13)
};

ExplosionPiece_t hidden_base_second_debris[9] = {
#include "assets/stg23D/hidden_base_second_debris.inc"
hidden_base_second_debris_fields_0(&hidden_base_chunk_scene_assets_texture_list_10, &hidden_base_chunk_scene_assets_chunk_model_18, &hidden_base_chunk_scene_assets_texture_list_10, &hidden_base_chunk_scene_assets_chunk_model_19, &hidden_base_chunk_scene_assets_texture_list_10, &hidden_base_chunk_scene_assets_chunk_model_20, &hidden_base_chunk_scene_assets_texture_list_10, &hidden_base_chunk_scene_assets_chunk_model_21, &hidden_base_chunk_scene_assets_texture_list_10, &hidden_base_chunk_scene_assets_chunk_model_22, &hidden_base_chunk_scene_assets_texture_list_10, &hidden_base_chunk_scene_assets_chunk_model_23, &hidden_base_chunk_scene_assets_texture_list_10, &hidden_base_chunk_scene_assets_chunk_model_24, &hidden_base_chunk_scene_assets_texture_list_10, &hidden_base_chunk_scene_assets_chunk_model_25, &hidden_base_chunk_scene_assets_texture_list_10, &hidden_base_chunk_scene_assets_chunk_model_26)
};

NJS_TEXLIST* hiddenbase_hidden_base_chunk_polygon_texture_list_pointers_2[11] = { &hidden_base_chunk_scene_assets_texture_list_1, &hidden_base_chunk_scene_assets_texture_list_2, &hidden_base_chunk_scene_assets_texture_list_3, &hidden_base_chunk_scene_assets_texture_list_4, &hidden_base_chunk_scene_assets_texture_list_6, &hidden_base_chunk_scene_assets_texture_list_7, &hidden_base_chunk_scene_assets_texture_list_8, &hidden_base_chunk_scene_assets_texture_list_9, &hidden_base_chunk_scene_assets_texture_list_5, &hidden_base_chunk_scene_assets_texture_list_10, NULL };

CCL_INFO hidden_base_explosion_piece_records_collision_shapes[1] = {
ASSET_hidden_base_explosion_piece_records_collision_shapes
};

Sint32 hidden_base_wall_hit_sound =
ASSET_hidden_base_wall_hit_sound
;

Sint32 hidden_base_wall_break_sound =
ASSET_hidden_base_wall_break_sound
;

task_exec hidden_base_wall_modes[4] = { CheckFirstWallHit, CheckSecondWallHit, CheckFinalWallHit, WallBreakFinished };

Float hidden_base_debris_speed =
ASSET_lbl_23_data_81A5C
;

f32 hidden_base_debris_spread =
ASSET_lbl_23_data_81A60
;
f32 hidden_base_spawn_wall_debris_float_quarter =
ASSET_hidden_base_spawn_wall_debris_float_quarter
;

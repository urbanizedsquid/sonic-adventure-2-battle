#include "assets/boss_bigfootD/shockwave_material_and_polygon_commands.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#include <samt/sonic/uvcng.h>

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX uv[32];
} UvStrip32;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    UvStrip32 strip;
} ShockwaveUvProgram;
size_assert(ShockwaveUvProgram, 136);

extern ShockwaveUvProgram shared_uv_polygon_stream_signed_halfwords;

UVCHANGEINFO upgrade_item_bytes = {
#include "assets/boss_bigfootD/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (s16*)&shared_uv_polygon_stream_signed_halfwords, NULL, NULL, NULL)
};

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_COMMAND_ALIGN 0

Sint16 big_foot_chunk_models_chunk_object_1_model_polygon_list[354] = {
ASSET_big_foot_chunk_models_chunk_object_1_model_polygon_list
};

#include "assets/boss_bigfootD/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_COMMAND_ALIGN 0
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19,468);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
size_assert(CnkNormalStream232,5580);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39,948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44,1068);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
size_assert(CnkNormalStream7,180);
extern CnkNormalStream44 big_foot_chunk_models_vertex_list_1;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_1;
extern Sint16 big_foot_chunk_models_chunk_object_2_model_polygon_list[1993];
extern CnkNormalStream232 big_foot_chunk_models_vertex_list_2;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_2;
extern Sint16 big_foot_chunk_models_chunk_object_3_model_polygon_list[45];
extern CnkNormalStream7 big_foot_chunk_models_vertex_list_3;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_3_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_3;
extern Sint16 big_foot_chunk_models_chunk_object_4_model_polygon_list[183];
extern CnkNormalStream19 big_foot_chunk_models_vertex_list_4;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_4_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_4;
extern Sint16 big_foot_chunk_models_chunk_object_5_model_polygon_list[425];
extern CnkNormalStream39 big_foot_chunk_models_vertex_list_5;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_5_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_5;
extern Sint16 big_foot_chunk_models_chunk_object_1_model_polygon_list[354];

CnkNormalStream44 big_foot_chunk_models_vertex_list_1 = {
ASSET_big_foot_chunk_models_vertex_list_1
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_1_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_1_model.inc"
    big_foot_chunk_models_chunk_object_1_model_fields_0((Sint32 *)&big_foot_chunk_models_vertex_list_1, big_foot_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_1 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_1.inc"
    big_foot_chunk_models_chunk_object_1_fields_0(&big_foot_chunk_models_chunk_object_1_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_2_model_polygon_list[1993] = {
ASSET_big_foot_chunk_models_chunk_object_2_model_polygon_list
};

CnkNormalStream232 big_foot_chunk_models_vertex_list_2 = {
ASSET_big_foot_chunk_models_vertex_list_2
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_2_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_2_model.inc"
    big_foot_chunk_models_chunk_object_2_model_fields_0((Sint32 *)&big_foot_chunk_models_vertex_list_2, big_foot_chunk_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_2 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_2.inc"
    big_foot_chunk_models_chunk_object_2_fields_0(&big_foot_chunk_models_chunk_object_2_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_3_model_polygon_list[45] = {
ASSET_big_foot_chunk_models_chunk_object_3_model_polygon_list
};

CnkNormalStream7 big_foot_chunk_models_vertex_list_3 = {
ASSET_big_foot_chunk_models_vertex_list_3
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_3_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_3_model.inc"
    big_foot_chunk_models_chunk_object_3_model_fields_0((Sint32 *)&big_foot_chunk_models_vertex_list_3, big_foot_chunk_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_3 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_3.inc"
    big_foot_chunk_models_chunk_object_3_fields_0(&big_foot_chunk_models_chunk_object_3_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_4_model_polygon_list[183] = {
ASSET_big_foot_chunk_models_chunk_object_4_model_polygon_list
};

CnkNormalStream19 big_foot_chunk_models_vertex_list_4 = {
ASSET_big_foot_chunk_models_vertex_list_4
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_4_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_4_model.inc"
    big_foot_chunk_models_chunk_object_4_model_fields_0((Sint32 *)&big_foot_chunk_models_vertex_list_4, big_foot_chunk_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_4 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_4.inc"
    big_foot_chunk_models_chunk_object_4_fields_0(&big_foot_chunk_models_chunk_object_4_model, &big_foot_chunk_models_chunk_object_3, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_5_model_polygon_list[425] = {
ASSET_big_foot_chunk_models_chunk_object_5_model_polygon_list
};

CnkNormalStream39 big_foot_chunk_models_vertex_list_5 = {
ASSET_big_foot_chunk_models_vertex_list_5
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_5_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_5_model.inc"
    big_foot_chunk_models_chunk_object_5_model_fields_0((Sint32 *)&big_foot_chunk_models_vertex_list_5, big_foot_chunk_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_5 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_5.inc"
    big_foot_chunk_models_chunk_object_5_fields_0(&big_foot_chunk_models_chunk_object_5_model, NULL, NULL)
};

#undef CNK_COLOR32
#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream104 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
size_assert(CnkNormalStream104, 2508);

typedef struct CnkNormalStream111 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
size_assert(CnkNormalStream111, 2676);

typedef struct CnkNormalStream130 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
size_assert(CnkNormalStream130, 3132);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream190 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
size_assert(CnkNormalStream190, 4572);

typedef struct CnkNormalStream224 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
size_assert(CnkNormalStream224, 5388);

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream260 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
size_assert(CnkNormalStream260, 6252);

typedef struct CnkNormalStream40 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 972);

typedef struct CnkNormalStream58 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58, 1404);

typedef struct CnkNormalStream77 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

typedef struct CnkNormalStream79 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
size_assert(CnkNormalStream79, 1908);

typedef struct CnkNormalStream84 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
size_assert(CnkNormalStream84, 2028);

typedef struct CnkNormalStream98 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
size_assert(CnkNormalStream98, 2364);

extern Sint16 big_foot_chunk_models_chunk_object_6_model_polygons[46];
extern CnkNormalStream7 big_foot_chunk_models_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_6_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_6;
extern Sint16 big_foot_chunk_models_chunk_object_7_model_polygons[184];
extern CnkNormalStream19 big_foot_chunk_models_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_7_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_7;
extern Sint16 big_foot_chunk_models_chunk_object_8_model_polygons[1658];
extern CnkNormalStream190 big_foot_chunk_models_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_8_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_8;
extern Sint16 big_foot_chunk_models_chunk_object_9_model_polygons[764];
extern CnkNormalStream104 big_foot_chunk_models_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_9_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_9;
extern Sint16 big_foot_chunk_models_chunk_object_10_model_polygons[876];
extern CnkNormalStream111 big_foot_chunk_models_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_10_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_10;
extern Sint16 big_foot_chunk_models_chunk_object_11_model_polygons[128];
extern CnkNormalStream24 big_foot_chunk_models_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_11_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_11;
extern Sint16 big_foot_chunk_models_chunk_object_12_model_polygons[764];
extern CnkNormalStream98 big_foot_chunk_models_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_12_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_12;
extern Sint16 big_foot_chunk_models_chunk_object_13_model_polygons[888];
extern CnkNormalStream104 big_foot_chunk_models_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_13_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_13;
extern Sint16 big_foot_chunk_models_chunk_object_14_model_polygons[524];
extern CnkNormalStream77 big_foot_chunk_models_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_14_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_14;
extern Sint16 big_foot_chunk_models_chunk_object_15_model_polygons[618];
extern CnkNormalStream79 big_foot_chunk_models_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_15_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_15;
extern Sint16 big_foot_chunk_models_chunk_object_16_model_polygons[170];
extern CnkNormalStream24 big_foot_chunk_models_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_16_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_16;
extern Sint16 big_foot_chunk_models_chunk_object_17_model_polygons[1046];
extern CnkNormalStream130 big_foot_chunk_models_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_17_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_17;
extern Sint16 big_foot_chunk_models_chunk_object_18_model_polygons[990];
extern CnkNormalStream84 big_foot_chunk_models_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_18_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_18;
extern Sint16 big_foot_chunk_models_chunk_object_19_model_polygons[258];
extern CnkNormalStream58 big_foot_chunk_models_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_19_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_19;
extern Sint16 big_foot_chunk_models_chunk_object_20_model_polygons[216];
extern CnkNormalStream16 big_foot_chunk_models_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_20_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_20;
extern Sint16 big_foot_chunk_models_chunk_object_21_model_polygons[188];
extern CnkNormalStream40 big_foot_chunk_models_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_21_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_21;
extern Sint16 big_foot_chunk_models_chunk_object_22_model_polygons[262];
extern CnkNormalStream26 big_foot_chunk_models_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_22_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_22;
extern Sint16 big_foot_chunk_models_chunk_object_23_model_polygons[1432];
extern CnkNormalStream224 big_foot_chunk_models_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_23_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_23;
extern Sint16 big_foot_chunk_models_chunk_object_24_model_polygons[1592];
extern CnkNormalStream260 big_foot_chunk_models_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL big_foot_chunk_models_chunk_object_24_model;
extern NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_24;
extern char big_foot_eff_melody00_label[13];
extern char big_foot_eff_melody01_label[13];
extern char big_foot_eff_melody02_label[13];
extern char big_foot_eff_melody03_label[13];
extern char big_foot_eff_melody04_label[13];
extern char big_foot_eff_melody05_label[13];
extern char big_foot_eff_onpu0_label[10];
extern char big_foot_eff_onpu1_label[10];
extern NJS_TEXNAME big_foot_chunk_models_texture_names[8];

Sint16 big_foot_chunk_models_chunk_object_6_model_polygons[46] = {
ASSET_big_foot_chunk_models_chunk_object_6_model_polygons
};

CnkNormalStream7 big_foot_chunk_models_chunk_object_6_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_6_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_6_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_6_model.inc"
    big_foot_chunk_models_chunk_object_6_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_6_model_vertices, big_foot_chunk_models_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_6 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_6.inc"
    big_foot_chunk_models_chunk_object_6_fields_0(&big_foot_chunk_models_chunk_object_6_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_7_model_polygons[184] = {
ASSET_big_foot_chunk_models_chunk_object_7_model_polygons
};

CnkNormalStream19 big_foot_chunk_models_chunk_object_7_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_7_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_7_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_7_model.inc"
    big_foot_chunk_models_chunk_object_7_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_7_model_vertices, big_foot_chunk_models_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_7 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_7.inc"
    big_foot_chunk_models_chunk_object_7_fields_0(&big_foot_chunk_models_chunk_object_7_model, &big_foot_chunk_models_chunk_object_6, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_8_model_polygons[1658] = {
ASSET_big_foot_chunk_models_chunk_object_8_model_polygons
};

CnkNormalStream190 big_foot_chunk_models_chunk_object_8_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_8_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_8_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_8_model.inc"
    big_foot_chunk_models_chunk_object_8_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_8_model_vertices, big_foot_chunk_models_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_8 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_8.inc"
    big_foot_chunk_models_chunk_object_8_fields_0(&big_foot_chunk_models_chunk_object_8_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_9_model_polygons[764] = {
ASSET_big_foot_chunk_models_chunk_object_9_model_polygons
};

CnkNormalStream104 big_foot_chunk_models_chunk_object_9_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_9_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_9_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_9_model.inc"
    big_foot_chunk_models_chunk_object_9_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_9_model_vertices, big_foot_chunk_models_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_9 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_9.inc"
    big_foot_chunk_models_chunk_object_9_fields_0(&big_foot_chunk_models_chunk_object_9_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_10_model_polygons[876] = {
ASSET_big_foot_chunk_models_chunk_object_10_model_polygons
};

CnkNormalStream111 big_foot_chunk_models_chunk_object_10_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_10_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_10_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_10_model.inc"
    big_foot_chunk_models_chunk_object_10_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_10_model_vertices, big_foot_chunk_models_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_10 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_10.inc"
    big_foot_chunk_models_chunk_object_10_fields_0(&big_foot_chunk_models_chunk_object_10_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_11_model_polygons[128] = {
ASSET_big_foot_chunk_models_chunk_object_11_model_polygons
};

CnkNormalStream24 big_foot_chunk_models_chunk_object_11_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_11_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_11_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_11_model.inc"
    big_foot_chunk_models_chunk_object_11_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_11_model_vertices, big_foot_chunk_models_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_11 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_11.inc"
    big_foot_chunk_models_chunk_object_11_fields_0(&big_foot_chunk_models_chunk_object_11_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_12_model_polygons[764] = {
ASSET_big_foot_chunk_models_chunk_object_12_model_polygons
};

CnkNormalStream98 big_foot_chunk_models_chunk_object_12_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_12_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_12_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_12_model.inc"
    big_foot_chunk_models_chunk_object_12_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_12_model_vertices, big_foot_chunk_models_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_12 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_12.inc"
    big_foot_chunk_models_chunk_object_12_fields_0(&big_foot_chunk_models_chunk_object_12_model, &big_foot_chunk_models_chunk_object_11, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_13_model_polygons[888] = {
ASSET_big_foot_chunk_models_chunk_object_13_model_polygons
};

CnkNormalStream104 big_foot_chunk_models_chunk_object_13_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_13_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_13_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_13_model.inc"
    big_foot_chunk_models_chunk_object_13_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_13_model_vertices, big_foot_chunk_models_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_13 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_13.inc"
    big_foot_chunk_models_chunk_object_13_fields_0(&big_foot_chunk_models_chunk_object_13_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_14_model_polygons[524] = {
ASSET_big_foot_chunk_models_chunk_object_14_model_polygons
};

CnkNormalStream77 big_foot_chunk_models_chunk_object_14_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_14_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_14_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_14_model.inc"
    big_foot_chunk_models_chunk_object_14_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_14_model_vertices, big_foot_chunk_models_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_14 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_14.inc"
    big_foot_chunk_models_chunk_object_14_fields_0(&big_foot_chunk_models_chunk_object_14_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_15_model_polygons[618] = {
ASSET_big_foot_chunk_models_chunk_object_15_model_polygons
};

CnkNormalStream79 big_foot_chunk_models_chunk_object_15_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_15_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_15_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_15_model.inc"
    big_foot_chunk_models_chunk_object_15_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_15_model_vertices, big_foot_chunk_models_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_15 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_15.inc"
    big_foot_chunk_models_chunk_object_15_fields_0(&big_foot_chunk_models_chunk_object_15_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_16_model_polygons[170] = {
ASSET_big_foot_chunk_models_chunk_object_16_model_polygons
};

CnkNormalStream24 big_foot_chunk_models_chunk_object_16_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_16_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_16_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_16_model.inc"
    big_foot_chunk_models_chunk_object_16_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_16_model_vertices, big_foot_chunk_models_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_16 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_16.inc"
    big_foot_chunk_models_chunk_object_16_fields_0(&big_foot_chunk_models_chunk_object_16_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_17_model_polygons[1046] = {
ASSET_big_foot_chunk_models_chunk_object_17_model_polygons
};

CnkNormalStream130 big_foot_chunk_models_chunk_object_17_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_17_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_17_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_17_model.inc"
    big_foot_chunk_models_chunk_object_17_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_17_model_vertices, big_foot_chunk_models_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_17 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_17.inc"
    big_foot_chunk_models_chunk_object_17_fields_0(&big_foot_chunk_models_chunk_object_17_model, &big_foot_chunk_models_chunk_object_16, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_18_model_polygons[990] = {
ASSET_big_foot_chunk_models_chunk_object_18_model_polygons
};

CnkNormalStream84 big_foot_chunk_models_chunk_object_18_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_18_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_18_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_18_model.inc"
    big_foot_chunk_models_chunk_object_18_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_18_model_vertices, big_foot_chunk_models_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_18 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_18.inc"
    big_foot_chunk_models_chunk_object_18_fields_0(&big_foot_chunk_models_chunk_object_18_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_19_model_polygons[258] = {
ASSET_big_foot_chunk_models_chunk_object_19_model_polygons
};

CnkNormalStream58 big_foot_chunk_models_chunk_object_19_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_19_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_19_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_19_model.inc"
    big_foot_chunk_models_chunk_object_19_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_19_model_vertices, big_foot_chunk_models_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_19 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_19.inc"
    big_foot_chunk_models_chunk_object_19_fields_0(&big_foot_chunk_models_chunk_object_19_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_20_model_polygons[216] = {
ASSET_big_foot_chunk_models_chunk_object_20_model_polygons
};

CnkNormalStream16 big_foot_chunk_models_chunk_object_20_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_20_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_20_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_20_model.inc"
    big_foot_chunk_models_chunk_object_20_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_20_model_vertices, big_foot_chunk_models_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_20 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_20.inc"
    big_foot_chunk_models_chunk_object_20_fields_0(&big_foot_chunk_models_chunk_object_20_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_21_model_polygons[188] = {
ASSET_big_foot_chunk_models_chunk_object_21_model_polygons
};

CnkNormalStream40 big_foot_chunk_models_chunk_object_21_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_21_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_21_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_21_model.inc"
    big_foot_chunk_models_chunk_object_21_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_21_model_vertices, big_foot_chunk_models_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_21 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_21.inc"
    big_foot_chunk_models_chunk_object_21_fields_0(&big_foot_chunk_models_chunk_object_21_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_22_model_polygons[262] = {
ASSET_big_foot_chunk_models_chunk_object_22_model_polygons
};

CnkNormalStream26 big_foot_chunk_models_chunk_object_22_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_22_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_22_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_22_model.inc"
    big_foot_chunk_models_chunk_object_22_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_22_model_vertices, big_foot_chunk_models_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_22 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_22.inc"
    big_foot_chunk_models_chunk_object_22_fields_0(&big_foot_chunk_models_chunk_object_22_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_23_model_polygons[1432] = {
ASSET_big_foot_chunk_models_chunk_object_23_model_polygons
};

CnkNormalStream224 big_foot_chunk_models_chunk_object_23_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_23_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_23_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_23_model.inc"
    big_foot_chunk_models_chunk_object_23_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_23_model_vertices, big_foot_chunk_models_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_23 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_23.inc"
    big_foot_chunk_models_chunk_object_23_fields_0(&big_foot_chunk_models_chunk_object_23_model, NULL, NULL)
};

Sint16 big_foot_chunk_models_chunk_object_24_model_polygons[1592] = {
ASSET_big_foot_chunk_models_chunk_object_24_model_polygons
};

CnkNormalStream260 big_foot_chunk_models_chunk_object_24_model_vertices = {
ASSET_big_foot_chunk_models_chunk_object_24_model_vertices
};

NJS_CNK_MODEL big_foot_chunk_models_chunk_object_24_model = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_24_model.inc"
    big_foot_chunk_models_chunk_object_24_model_fields_0((Sint32*)&big_foot_chunk_models_chunk_object_24_model_vertices, big_foot_chunk_models_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT big_foot_chunk_models_chunk_object_24 = {
#include "assets/boss_bigfootD/big_foot_chunk_models_chunk_object_24.inc"
    big_foot_chunk_models_chunk_object_24_fields_0(&big_foot_chunk_models_chunk_object_24_model, NULL, NULL)
};

char big_foot_eff_melody00_label[13] __attribute__((aligned(4))) = "eff_melody00";

char big_foot_eff_melody01_label[13] __attribute__((aligned(4))) = "eff_melody01";

char big_foot_eff_melody02_label[13] __attribute__((aligned(4))) = "eff_melody02";

char big_foot_eff_melody03_label[13] __attribute__((aligned(4))) = "eff_melody03";

char big_foot_eff_melody04_label[13] __attribute__((aligned(4))) = "eff_melody04";

char big_foot_eff_melody05_label[13] __attribute__((aligned(4))) = "eff_melody05";

char big_foot_eff_onpu0_label[10] __attribute__((aligned(4))) = "eff_onpu0";

char big_foot_eff_onpu1_label[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME big_foot_chunk_models_texture_names[8] = {
#include "assets/boss_bigfootD/big_foot_chunk_models_texture_names.inc"
    { big_foot_chunk_models_texture_names_fields_0(big_foot_eff_melody00_label) },
    { big_foot_chunk_models_texture_names_fields_1(big_foot_eff_melody01_label) },
    { big_foot_chunk_models_texture_names_fields_2(big_foot_eff_melody02_label) },
    { big_foot_chunk_models_texture_names_fields_3(big_foot_eff_melody03_label) },
    { big_foot_chunk_models_texture_names_fields_4(big_foot_eff_melody04_label) },
    { big_foot_chunk_models_texture_names_fields_5(big_foot_eff_melody05_label) },
    { big_foot_chunk_models_texture_names_fields_6(big_foot_eff_onpu0_label) },
    { big_foot_chunk_models_texture_names_fields_7(big_foot_eff_onpu1_label) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/boss_bigfootD/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(big_foot_chunk_models_texture_names)
};
char big_foot_thhikari01_label_2[] __attribute__((aligned(4))) = "thhikari01";

#include "assets/boss_bigfootD/chao_effect_te.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <include/chao/shared/al_particle_gc_local.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern char big_foot_thhikari01_label_2[];

char shared_chao_effect_textures_thhikari02_text[] __attribute__((aligned(4))) = "thhikari02";
char shared_chao_effect_textures_thhikari03_text[] __attribute__((aligned(4))) = "thhikari03";
char shared_chao_effect_textures_thhikari04_text[] __attribute__((aligned(4))) = "thhikari04";
char shared_chao_effect_textures_thhikari05_text[] __attribute__((aligned(4))) = "thhikari05";
char shared_chao_effect_textures_thhikari06_text[] __attribute__((aligned(4))) = "thhikari06";
char shared_chao_effect_textures_thhikari07_text[] __attribute__((aligned(4))) = "thhikari07";
char shared_chao_effect_textures_thhikari08_text[] __attribute__((aligned(4))) = "thhikari08";
char shared_chao_effect_textures_thtsubu01_text[] __attribute__((aligned(4))) = "thtsubu01";
char shared_chao_effect_textures_thtsubu02_text[] __attribute__((aligned(4))) = "thtsubu02";
char shared_chao_effect_textures_thtsubu03_text[] __attribute__((aligned(4))) = "thtsubu03";
char shared_chao_effect_textures_thtsubu04_text[] __attribute__((aligned(4))) = "thtsubu04";
char shared_chao_effect_textures_thtsubu05_text[] __attribute__((aligned(4))) = "thtsubu05";
char shared_chao_effect_textures_thtsubu06_text[] __attribute__((aligned(4))) = "thtsubu06";
char shared_chao_effect_textures_thtsubu07_text[] __attribute__((aligned(4))) = "thtsubu07";
char shared_chao_effect_textures_thtsubu08_text[] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME shared_chao_effect_textures_texture_names[16] = {
#include "assets/boss_bigfootD/shared_chao_effect_textures_texture_names.inc"
    { shared_chao_effect_textures_texture_names_fields_0(big_foot_thhikari01_label_2) },
    { shared_chao_effect_textures_texture_names_fields_1(shared_chao_effect_textures_thhikari02_text) },
    { shared_chao_effect_textures_texture_names_fields_2(shared_chao_effect_textures_thhikari03_text) },
    { shared_chao_effect_textures_texture_names_fields_3(shared_chao_effect_textures_thhikari04_text) },
    { shared_chao_effect_textures_texture_names_fields_4(shared_chao_effect_textures_thhikari05_text) },
    { shared_chao_effect_textures_texture_names_fields_5(shared_chao_effect_textures_thhikari06_text) },
    { shared_chao_effect_textures_texture_names_fields_6(shared_chao_effect_textures_thhikari07_text) },
    { shared_chao_effect_textures_texture_names_fields_7(shared_chao_effect_textures_thhikari08_text) },
    { shared_chao_effect_textures_texture_names_fields_8(shared_chao_effect_textures_thtsubu01_text) },
    { shared_chao_effect_textures_texture_names_fields_9(shared_chao_effect_textures_thtsubu02_text) },
    { shared_chao_effect_textures_texture_names_fields_10(shared_chao_effect_textures_thtsubu03_text) },
    { shared_chao_effect_textures_texture_names_fields_11(shared_chao_effect_textures_thtsubu04_text) },
    { shared_chao_effect_textures_texture_names_fields_12(shared_chao_effect_textures_thtsubu05_text) },
    { shared_chao_effect_textures_texture_names_fields_13(shared_chao_effect_textures_thtsubu06_text) },
    { shared_chao_effect_textures_texture_names_fields_14(shared_chao_effect_textures_thtsubu07_text) },
    { shared_chao_effect_textures_texture_names_fields_15(shared_chao_effect_textures_thtsubu08_text) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/boss_bigfootD/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(shared_chao_effect_textures_texture_names)
};

extern NJS_TEXLIST upgrade_item_texture_list_04;

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;

NJS_TEXLIST *big_foot_chao_effect_textures_texture_lists[4] = {
#include "assets/boss_bigfootD/big_foot_chao_effect_textures_texture_lists.inc"
    big_foot_chao_effect_textures_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    1, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.973f, -0.005f, 0.01f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    1, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.973f, -0.003f, 0.03f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    {
        1, &upgrade_item_texture_list_04, 6, 7,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
    {
        1, &upgrade_item_texture_list_04, 7, 8,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
};

f32 upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;
s32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;
f32 upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;
f32 upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;
f32 upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;
f32 upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;
f32 upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;
f32 upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;
u32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;
u32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;
u32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;
f32 upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;
f32 upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;
s32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;
f32 upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;
s32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;
s32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;
s32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;
s32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;
s32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;

char big_foot_sonic_rubberunit_text[] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

char big_foot_sonic_shoes_text[13] __attribute__((aligned(4))) = "[SONIC]SHOES";
char big_foot_sonic_flamering_text[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";
char big_foot_shadow_shoes_text[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";
char big_foot_shadow_flamering_text[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";
char big_foot_twalker_booster_text[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";
char big_foot_twalker_hypercannon_text[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";
char big_foot_twalker_lazerbalster_text[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";
char big_foot_ewalker_jetengine_text[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";
char big_foot_ewalker_extrashield_text[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";
char big_foot_ewalker_bazooka_text[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";
char big_foot_ewalker_powergun_text[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";
char big_foot_knuckles_claws_text[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";
char big_foot_knuckles_groves_text[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";
char big_foot_knuckles_air_text[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";
char big_foot_rouge_scope_text[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";
char big_foot_rouge_nails_text[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";
char big_foot_rouge_boots_text[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";
char big_foot_sonic_melody_text[14] __attribute__((aligned(4))) = "[SONIC]MELODY";
char big_foot_shadow_melody_text[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";
char big_foot_twalker_melody_text[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";
char big_foot_ewalker_melody_text[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";
char big_foot_knuckles_melody_text[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";
char big_foot_rouge_melody_text[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";
char big_foot_sonic_sparkle_text[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";
char big_foot_sonic_magicwrist_text[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";
char big_foot_knuckles_sunglass_text[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";
char big_foot_shadow_sparkle_text[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";


#include "assets/stg21D/sand_ocean_stage_uv.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
size_assert(UVStrip32, 132);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramStrips32x1;
size_assert(UVProgramStrips32x1, 136);

UVProgramStrips32x1 hot_shot_upgrade_texture_animation_resource_payload = {
ASSET_sand_ocean_stage_resources_uv_program_1
};

UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg21D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (s16*)&hot_shot_upgrade_texture_animation_resource_payload, NULL, NULL, NULL)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 hot_shot_chunk_models_chunk_object_1_model_polygon_list[354] = {
ASSET_sand_ocean_upgrade_item_models_chunk_object_1_model_polygon_list
};

#include "assets/boss_hotshotD/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/chao/shared/al_particle_gc_local.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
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
extern CnkNormalStream44 hot_shot_chunk_models_vertex_list_1;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_1;
extern Sint16 hot_shot_chunk_models_chunk_object_2_model_polygon_list[1993];
extern CnkNormalStream232 hot_shot_chunk_models_vertex_list_2;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_2;
extern Sint16 hot_shot_chunk_models_chunk_object_3_model_polygon_list[45];
extern CnkNormalStream7 hot_shot_chunk_models_vertex_list_3;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_3_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_3;
extern Sint16 hot_shot_chunk_models_chunk_object_4_model_polygon_list[183];
extern CnkNormalStream19 hot_shot_chunk_models_vertex_list_4;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_4_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_4;
extern Sint16 hot_shot_chunk_models_chunk_object_5_model_polygon_list[425];
extern CnkNormalStream39 hot_shot_chunk_models_vertex_list_5;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_5_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_5;
extern Sint16 hot_shot_chunk_models_chunk_object_1_model_polygon_list[354];

CnkNormalStream44 hot_shot_chunk_models_vertex_list_1 = {
ASSET_hot_shot_chunk_models_vertex_list_1
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_1_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_1_model.inc"
    hot_shot_chunk_models_chunk_object_1_model_fields_0((Sint32 *)&hot_shot_chunk_models_vertex_list_1, hot_shot_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_1 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_1.inc"
    hot_shot_chunk_models_chunk_object_1_fields_0(&hot_shot_chunk_models_chunk_object_1_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_2_model_polygon_list[1993] = {
ASSET_hot_shot_chunk_models_chunk_object_2_model_polygon_list
};

CnkNormalStream232 hot_shot_chunk_models_vertex_list_2 = {
ASSET_hot_shot_chunk_models_vertex_list_2
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_2_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_2_model.inc"
    hot_shot_chunk_models_chunk_object_2_model_fields_0((Sint32 *)&hot_shot_chunk_models_vertex_list_2, hot_shot_chunk_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_2 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_2.inc"
    hot_shot_chunk_models_chunk_object_2_fields_0(&hot_shot_chunk_models_chunk_object_2_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_3_model_polygon_list[45] = {
ASSET_hot_shot_chunk_models_chunk_object_3_model_polygon_list
};

CnkNormalStream7 hot_shot_chunk_models_vertex_list_3 = {
ASSET_hot_shot_chunk_models_vertex_list_3
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_3_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_3_model.inc"
    hot_shot_chunk_models_chunk_object_3_model_fields_0((Sint32 *)&hot_shot_chunk_models_vertex_list_3, hot_shot_chunk_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_3 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_3.inc"
    hot_shot_chunk_models_chunk_object_3_fields_0(&hot_shot_chunk_models_chunk_object_3_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_4_model_polygon_list[183] = {
ASSET_hot_shot_chunk_models_chunk_object_4_model_polygon_list
};

CnkNormalStream19 hot_shot_chunk_models_vertex_list_4 = {
ASSET_hot_shot_chunk_models_vertex_list_4
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_4_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_4_model.inc"
    hot_shot_chunk_models_chunk_object_4_model_fields_0((Sint32 *)&hot_shot_chunk_models_vertex_list_4, hot_shot_chunk_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_4 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_4.inc"
    hot_shot_chunk_models_chunk_object_4_fields_0(&hot_shot_chunk_models_chunk_object_4_model, &hot_shot_chunk_models_chunk_object_3, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_5_model_polygon_list[425] = {
ASSET_hot_shot_chunk_models_chunk_object_5_model_polygon_list
};

CnkNormalStream39 hot_shot_chunk_models_vertex_list_5 = {
ASSET_hot_shot_chunk_models_vertex_list_5
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_5_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_5_model.inc"
    hot_shot_chunk_models_chunk_object_5_model_fields_0((Sint32 *)&hot_shot_chunk_models_vertex_list_5, hot_shot_chunk_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_5 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_5.inc"
    hot_shot_chunk_models_chunk_object_5_fields_0(&hot_shot_chunk_models_chunk_object_5_model, NULL, NULL)
};

#undef CNK_COLOR32
#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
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

extern Sint16 hot_shot_chunk_models_chunk_object_6_model_polygons[46];
extern CnkNormalStream7 hot_shot_chunk_models_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_6_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_6;
extern Sint16 hot_shot_chunk_models_chunk_object_7_model_polygons[184];
extern CnkNormalStream19 hot_shot_chunk_models_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_7_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_7;
extern Sint16 hot_shot_chunk_models_chunk_object_8_model_polygons[1658];
extern CnkNormalStream190 hot_shot_chunk_models_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_8_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_8;
extern Sint16 hot_shot_chunk_models_chunk_object_9_model_polygons[764];
extern CnkNormalStream104 hot_shot_chunk_models_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_9_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_9;
extern Sint16 hot_shot_chunk_models_chunk_object_10_model_polygons[876];
extern CnkNormalStream111 hot_shot_chunk_models_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_10_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_10;
extern Sint16 hot_shot_chunk_models_chunk_object_11_model_polygons[128];
extern CnkNormalStream24 hot_shot_chunk_models_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_11_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_11;
extern Sint16 hot_shot_chunk_models_chunk_object_12_model_polygons[764];
extern CnkNormalStream98 hot_shot_chunk_models_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_12_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_12;
extern Sint16 hot_shot_chunk_models_chunk_object_13_model_polygons[888];
extern CnkNormalStream104 hot_shot_chunk_models_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_13_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_13;
extern Sint16 hot_shot_chunk_models_chunk_object_14_model_polygons[524];
extern CnkNormalStream77 hot_shot_chunk_models_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_14_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_14;
extern Sint16 hot_shot_chunk_models_chunk_object_15_model_polygons[618];
extern CnkNormalStream79 hot_shot_chunk_models_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_15_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_15;
extern Sint16 hot_shot_chunk_models_chunk_object_16_model_polygons[170];
extern CnkNormalStream24 hot_shot_chunk_models_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_16_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_16;
extern Sint16 hot_shot_chunk_models_chunk_object_17_model_polygons[1046];
extern CnkNormalStream130 hot_shot_chunk_models_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_17_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_17;
extern Sint16 hot_shot_chunk_models_chunk_object_18_model_polygons[990];
extern CnkNormalStream84 hot_shot_chunk_models_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_18_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_18;
extern Sint16 hot_shot_chunk_models_chunk_object_19_model_polygons[258];
extern CnkNormalStream58 hot_shot_chunk_models_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_19_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_19;
extern Sint16 hot_shot_chunk_models_chunk_object_20_model_polygons[216];
extern CnkNormalStream16 hot_shot_chunk_models_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_20_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_20;
extern Sint16 hot_shot_chunk_models_chunk_object_21_model_polygons[188];
extern CnkNormalStream40 hot_shot_chunk_models_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_21_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_21;
extern Sint16 hot_shot_chunk_models_chunk_object_22_model_polygons[262];
extern CnkNormalStream26 hot_shot_chunk_models_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_22_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_22;
extern Sint16 hot_shot_chunk_models_chunk_object_23_model_polygons[1432];
extern CnkNormalStream224 hot_shot_chunk_models_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_23_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_23;
extern Sint16 hot_shot_chunk_models_chunk_object_24_model_polygons[1592];
extern CnkNormalStream260 hot_shot_chunk_models_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_24_model;
extern NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_24;
extern char EffMelody00TextureName[13];
extern char EffMelody01TextureName[13];
extern char EffMelody02TextureName[13];
extern char EffMelody03TextureName[13];
extern char EffMelody04TextureName[13];
extern char EffMelody05TextureName[13];
extern char EffOnpu0TextureName[10];
extern char EffOnpu1TextureName[10];
extern NJS_TEXNAME hot_shot_chunk_models_texture_names_1[8];

Sint16 hot_shot_chunk_models_chunk_object_6_model_polygons[46] = {
ASSET_hot_shot_chunk_models_chunk_object_6_model_polygons
};

CnkNormalStream7 hot_shot_chunk_models_chunk_object_6_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_6_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_6_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_6_model.inc"
    hot_shot_chunk_models_chunk_object_6_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_6_model_vertices, hot_shot_chunk_models_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_6 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_6.inc"
    hot_shot_chunk_models_chunk_object_6_fields_0(&hot_shot_chunk_models_chunk_object_6_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_7_model_polygons[184] = {
ASSET_hot_shot_chunk_models_chunk_object_7_model_polygons
};

CnkNormalStream19 hot_shot_chunk_models_chunk_object_7_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_7_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_7_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_7_model.inc"
    hot_shot_chunk_models_chunk_object_7_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_7_model_vertices, hot_shot_chunk_models_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_7 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_7.inc"
    hot_shot_chunk_models_chunk_object_7_fields_0(&hot_shot_chunk_models_chunk_object_7_model, &hot_shot_chunk_models_chunk_object_6, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_8_model_polygons[1658] = {
ASSET_hot_shot_chunk_models_chunk_object_8_model_polygons
};

CnkNormalStream190 hot_shot_chunk_models_chunk_object_8_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_8_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_8_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_8_model.inc"
    hot_shot_chunk_models_chunk_object_8_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_8_model_vertices, hot_shot_chunk_models_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_8 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_8.inc"
    hot_shot_chunk_models_chunk_object_8_fields_0(&hot_shot_chunk_models_chunk_object_8_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_9_model_polygons[764] = {
ASSET_hot_shot_chunk_models_chunk_object_9_model_polygons
};

CnkNormalStream104 hot_shot_chunk_models_chunk_object_9_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_9_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_9_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_9_model.inc"
    hot_shot_chunk_models_chunk_object_9_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_9_model_vertices, hot_shot_chunk_models_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_9 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_9.inc"
    hot_shot_chunk_models_chunk_object_9_fields_0(&hot_shot_chunk_models_chunk_object_9_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_10_model_polygons[876] = {
ASSET_hot_shot_chunk_models_chunk_object_10_model_polygons
};

CnkNormalStream111 hot_shot_chunk_models_chunk_object_10_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_10_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_10_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_10_model.inc"
    hot_shot_chunk_models_chunk_object_10_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_10_model_vertices, hot_shot_chunk_models_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_10 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_10.inc"
    hot_shot_chunk_models_chunk_object_10_fields_0(&hot_shot_chunk_models_chunk_object_10_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_11_model_polygons[128] = {
ASSET_hot_shot_chunk_models_chunk_object_11_model_polygons
};

CnkNormalStream24 hot_shot_chunk_models_chunk_object_11_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_11_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_11_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_11_model.inc"
    hot_shot_chunk_models_chunk_object_11_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_11_model_vertices, hot_shot_chunk_models_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_11 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_11.inc"
    hot_shot_chunk_models_chunk_object_11_fields_0(&hot_shot_chunk_models_chunk_object_11_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_12_model_polygons[764] = {
ASSET_hot_shot_chunk_models_chunk_object_12_model_polygons
};

CnkNormalStream98 hot_shot_chunk_models_chunk_object_12_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_12_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_12_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_12_model.inc"
    hot_shot_chunk_models_chunk_object_12_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_12_model_vertices, hot_shot_chunk_models_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_12 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_12.inc"
    hot_shot_chunk_models_chunk_object_12_fields_0(&hot_shot_chunk_models_chunk_object_12_model, &hot_shot_chunk_models_chunk_object_11, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_13_model_polygons[888] = {
ASSET_hot_shot_chunk_models_chunk_object_13_model_polygons
};

CnkNormalStream104 hot_shot_chunk_models_chunk_object_13_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_13_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_13_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_13_model.inc"
    hot_shot_chunk_models_chunk_object_13_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_13_model_vertices, hot_shot_chunk_models_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_13 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_13.inc"
    hot_shot_chunk_models_chunk_object_13_fields_0(&hot_shot_chunk_models_chunk_object_13_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_14_model_polygons[524] = {
ASSET_hot_shot_chunk_models_chunk_object_14_model_polygons
};

CnkNormalStream77 hot_shot_chunk_models_chunk_object_14_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_14_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_14_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_14_model.inc"
    hot_shot_chunk_models_chunk_object_14_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_14_model_vertices, hot_shot_chunk_models_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_14 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_14.inc"
    hot_shot_chunk_models_chunk_object_14_fields_0(&hot_shot_chunk_models_chunk_object_14_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_15_model_polygons[618] = {
ASSET_hot_shot_chunk_models_chunk_object_15_model_polygons
};

CnkNormalStream79 hot_shot_chunk_models_chunk_object_15_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_15_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_15_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_15_model.inc"
    hot_shot_chunk_models_chunk_object_15_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_15_model_vertices, hot_shot_chunk_models_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_15 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_15.inc"
    hot_shot_chunk_models_chunk_object_15_fields_0(&hot_shot_chunk_models_chunk_object_15_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_16_model_polygons[170] = {
ASSET_hot_shot_chunk_models_chunk_object_16_model_polygons
};

CnkNormalStream24 hot_shot_chunk_models_chunk_object_16_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_16_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_16_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_16_model.inc"
    hot_shot_chunk_models_chunk_object_16_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_16_model_vertices, hot_shot_chunk_models_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_16 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_16.inc"
    hot_shot_chunk_models_chunk_object_16_fields_0(&hot_shot_chunk_models_chunk_object_16_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_17_model_polygons[1046] = {
ASSET_hot_shot_chunk_models_chunk_object_17_model_polygons
};

CnkNormalStream130 hot_shot_chunk_models_chunk_object_17_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_17_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_17_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_17_model.inc"
    hot_shot_chunk_models_chunk_object_17_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_17_model_vertices, hot_shot_chunk_models_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_17 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_17.inc"
    hot_shot_chunk_models_chunk_object_17_fields_0(&hot_shot_chunk_models_chunk_object_17_model, &hot_shot_chunk_models_chunk_object_16, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_18_model_polygons[990] = {
ASSET_hot_shot_chunk_models_chunk_object_18_model_polygons
};

CnkNormalStream84 hot_shot_chunk_models_chunk_object_18_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_18_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_18_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_18_model.inc"
    hot_shot_chunk_models_chunk_object_18_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_18_model_vertices, hot_shot_chunk_models_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_18 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_18.inc"
    hot_shot_chunk_models_chunk_object_18_fields_0(&hot_shot_chunk_models_chunk_object_18_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_19_model_polygons[258] = {
ASSET_hot_shot_chunk_models_chunk_object_19_model_polygons
};

CnkNormalStream58 hot_shot_chunk_models_chunk_object_19_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_19_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_19_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_19_model.inc"
    hot_shot_chunk_models_chunk_object_19_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_19_model_vertices, hot_shot_chunk_models_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_19 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_19.inc"
    hot_shot_chunk_models_chunk_object_19_fields_0(&hot_shot_chunk_models_chunk_object_19_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_20_model_polygons[216] = {
ASSET_hot_shot_chunk_models_chunk_object_20_model_polygons
};

CnkNormalStream16 hot_shot_chunk_models_chunk_object_20_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_20_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_20_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_20_model.inc"
    hot_shot_chunk_models_chunk_object_20_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_20_model_vertices, hot_shot_chunk_models_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_20 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_20.inc"
    hot_shot_chunk_models_chunk_object_20_fields_0(&hot_shot_chunk_models_chunk_object_20_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_21_model_polygons[188] = {
ASSET_hot_shot_chunk_models_chunk_object_21_model_polygons
};

CnkNormalStream40 hot_shot_chunk_models_chunk_object_21_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_21_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_21_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_21_model.inc"
    hot_shot_chunk_models_chunk_object_21_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_21_model_vertices, hot_shot_chunk_models_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_21 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_21.inc"
    hot_shot_chunk_models_chunk_object_21_fields_0(&hot_shot_chunk_models_chunk_object_21_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_22_model_polygons[262] = {
ASSET_hot_shot_chunk_models_chunk_object_22_model_polygons
};

CnkNormalStream26 hot_shot_chunk_models_chunk_object_22_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_22_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_22_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_22_model.inc"
    hot_shot_chunk_models_chunk_object_22_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_22_model_vertices, hot_shot_chunk_models_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_22 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_22.inc"
    hot_shot_chunk_models_chunk_object_22_fields_0(&hot_shot_chunk_models_chunk_object_22_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_23_model_polygons[1432] = {
ASSET_hot_shot_chunk_models_chunk_object_23_model_polygons
};

CnkNormalStream224 hot_shot_chunk_models_chunk_object_23_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_23_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_23_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_23_model.inc"
    hot_shot_chunk_models_chunk_object_23_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_23_model_vertices, hot_shot_chunk_models_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_23 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_23.inc"
    hot_shot_chunk_models_chunk_object_23_fields_0(&hot_shot_chunk_models_chunk_object_23_model, NULL, NULL)
};

Sint16 hot_shot_chunk_models_chunk_object_24_model_polygons[1592] = {
ASSET_hot_shot_chunk_models_chunk_object_24_model_polygons
};

CnkNormalStream260 hot_shot_chunk_models_chunk_object_24_model_vertices = {
ASSET_hot_shot_chunk_models_chunk_object_24_model_vertices
};

NJS_CNK_MODEL hot_shot_chunk_models_chunk_object_24_model = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_24_model.inc"
    hot_shot_chunk_models_chunk_object_24_model_fields_0((Sint32*)&hot_shot_chunk_models_chunk_object_24_model_vertices, hot_shot_chunk_models_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT hot_shot_chunk_models_chunk_object_24 = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_chunk_object_24.inc"
    hot_shot_chunk_models_chunk_object_24_fields_0(&hot_shot_chunk_models_chunk_object_24_model, NULL, NULL)
};

char EffMelody00TextureName[13] __attribute__((aligned(4))) = "eff_melody00";

char EffMelody01TextureName[13] __attribute__((aligned(4))) = "eff_melody01";

char EffMelody02TextureName[13] __attribute__((aligned(4))) = "eff_melody02";

char EffMelody03TextureName[13] __attribute__((aligned(4))) = "eff_melody03";

char EffMelody04TextureName[13] __attribute__((aligned(4))) = "eff_melody04";

char EffMelody05TextureName[13] __attribute__((aligned(4))) = "eff_melody05";

char EffOnpu0TextureName[10] __attribute__((aligned(4))) = "eff_onpu0";

char EffOnpu1TextureName[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME hot_shot_chunk_models_texture_names_1[8] = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_texture_names_1.inc"
    { hot_shot_chunk_models_texture_names_1_fields_0(EffMelody00TextureName) },
    { hot_shot_chunk_models_texture_names_1_fields_1(EffMelody01TextureName) },
    { hot_shot_chunk_models_texture_names_1_fields_2(EffMelody02TextureName) },
    { hot_shot_chunk_models_texture_names_1_fields_3(EffMelody03TextureName) },
    { hot_shot_chunk_models_texture_names_1_fields_4(EffMelody04TextureName) },
    { hot_shot_chunk_models_texture_names_1_fields_5(EffMelody05TextureName) },
    { hot_shot_chunk_models_texture_names_1_fields_6(EffOnpu0TextureName) },
    { hot_shot_chunk_models_texture_names_1_fields_7(EffOnpu1TextureName) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/boss_hotshotD/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(hot_shot_chunk_models_texture_names_1)
};
char Thhikari01TextureName[] __attribute__((aligned(4))) = "thhikari01";

char Thhikari02TextureName[] __attribute__((aligned(4))) = "thhikari02";
char Thhikari03TextureName[] __attribute__((aligned(4))) = "thhikari03";
char Thhikari04TextureName[] __attribute__((aligned(4))) = "thhikari04";
char Thhikari05TextureName[] __attribute__((aligned(4))) = "thhikari05";
char Thhikari06TextureName[] __attribute__((aligned(4))) = "thhikari06";
char Thhikari07TextureName[] __attribute__((aligned(4))) = "thhikari07";
char Thhikari08TextureName[] __attribute__((aligned(4))) = "thhikari08";
char Thtsubu01TextureName[] __attribute__((aligned(4))) = "thtsubu01";
char Thtsubu02TextureName[] __attribute__((aligned(4))) = "thtsubu02";
char Thtsubu03TextureName[] __attribute__((aligned(4))) = "thtsubu03";
char Thtsubu04TextureName[] __attribute__((aligned(4))) = "thtsubu04";
char Thtsubu05TextureName[] __attribute__((aligned(4))) = "thtsubu05";
char Thtsubu06TextureName[] __attribute__((aligned(4))) = "thtsubu06";
char Thtsubu07TextureName[] __attribute__((aligned(4))) = "thtsubu07";
char Thtsubu08TextureName[] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME hot_shot_chunk_models_texture_names_2[16] = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_texture_names_2.inc"
    { hot_shot_chunk_models_texture_names_2_fields_0(Thhikari01TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_1(Thhikari02TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_2(Thhikari03TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_3(Thhikari04TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_4(Thhikari05TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_5(Thhikari06TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_6(Thhikari07TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_7(Thhikari08TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_8(Thtsubu01TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_9(Thtsubu02TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_10(Thtsubu03TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_11(Thtsubu04TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_12(Thtsubu05TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_13(Thtsubu06TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_14(Thtsubu07TextureName) },
    { hot_shot_chunk_models_texture_names_2_fields_15(Thtsubu08TextureName) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/boss_hotshotD/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(hot_shot_chunk_models_texture_names_2)
};

extern NJS_TEXLIST upgrade_item_texture_list_04;

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;

NJS_TEXLIST *hot_shot_chunk_models_texture_lists[4] = {
#include "assets/boss_hotshotD/hot_shot_chunk_models_texture_lists.inc"
    hot_shot_chunk_models_texture_lists_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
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

char hot_shot_sonic_rubberunit_text[] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

char hot_shot_sonic_shoes_text[13] __attribute__((aligned(4))) = "[SONIC]SHOES";
char hot_shot_sonic_flamering_text[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";
char hot_shot_shadow_shoes_text[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";
char hot_shot_shadow_flamering_text[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";
char hot_shot_twalker_booster_text[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";
char hot_shot_twalker_hypercannon_text[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";
char hot_shot_twalker_lazerbalster_text[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";
char hot_shot_ewalker_jetengine_text[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";
char hot_shot_ewalker_extrashield_text[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";
char hot_shot_ewalker_bazooka_text[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";
char hot_shot_ewalker_powergun_text[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";
char hot_shot_knuckles_claws_text[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";
char hot_shot_knuckles_groves_text[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";
char hot_shot_knuckles_air_text[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";
char hot_shot_rouge_scope_text[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";
char hot_shot_rouge_nails_text[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";
char hot_shot_rouge_boots_text[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";
char hot_shot_sonic_melody_text[14] __attribute__((aligned(4))) = "[SONIC]MELODY";
char hot_shot_shadow_melody_text[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";
char hot_shot_twalker_melody_text[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";
char hot_shot_ewalker_melody_text[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";
char hot_shot_knuckles_melody_text[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";
char hot_shot_rouge_melody_text[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";
char hot_shot_sonic_sparkle_text[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";
char hot_shot_sonic_magicwrist_text[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";
char hot_shot_knuckles_sunglass_text[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";
char hot_shot_shadow_sparkle_text[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

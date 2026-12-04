/** Mission Street linked road platforms, including activation lookup, rider collision, and motion. */
#include "assets/stg17D/city_texture_and_mode.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"
#include <stddef.h>

char mission_street_miu64_ms001_label_1[12] __attribute__((aligned(4))) = "miu64_ms001";
char mission_street_miu64_ms002_label_1[12] __attribute__((aligned(4))) = "miu64_ms002";
char mission_street_pr128_37_label_1[9] __attribute__((aligned(4))) = "pr128_37";
char mission_street_shcity128_14_label_2[13] __attribute__((aligned(4))) = "shcity128_14";
char mission_street_shcity128_19_label_2[13] __attribute__((aligned(4))) = "shcity128_19";
char mission_street_shcity256_5_label_2[12] __attribute__((aligned(4))) = "shcity256_5";
char mission_street_shcity32_2_label_2[11] __attribute__((aligned(4))) = "shcity32_2";

NJS_TEXNAME mission_street_city_texture_and_model_bank_texture_list_1_names[7] = {
    { mission_street_miu64_ms001_label_1, 0, 0 },
    { mission_street_miu64_ms002_label_1, 0, 0 },
    { mission_street_pr128_37_label_1, 0, 0 },
    { mission_street_shcity128_14_label_2, 0, 0 },
    { mission_street_shcity128_19_label_2, 0, 0 },
    { mission_street_shcity256_5_label_2, 0, 0 },
    { mission_street_shcity32_2_label_2, 0, 0 },
};
NJS_TEXLIST mission_street_city_texture_and_model_bank_texture_list_1 = {
#include "assets/stg17D/mission_street_city_texture_and_model_bank_texture_list_1.inc"
    mission_street_city_texture_and_model_bank_texture_list_1_fields_0(mission_street_city_texture_and_model_bank_texture_list_1_names)
};

typedef struct {
    NJS_POINT3 position;
    Uint32 argb;
} CnkColorVertex;

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkColorVertex vertices[63];
    Uint32 end;
} CnkColorVertexList63;

size_assert(CnkColorVertex, 16);
size_assert(CnkColorVertexList63, 1020);

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
size_assert(CnkNormalVertex, 24);
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
size_assert(NJS_CNK_MODEL, 24);
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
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
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 mission_street_city_texture_and_model_bank_chunk_object_1_model_polygon_list[300];

/* Original stg17D .data0x78C18: polygons */
Sint16 mission_street_city_texture_and_model_bank_chunk_object_1_model_polygon_list[300] = {
ASSET_mission_street_city_texture_and_model_bank_chunk_object_1_model_polygon_list
};

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkColorVertexList63 mission_street_city_texture_and_model_bank_chunk_object_1_model_vertex_list = {
ASSET_mission_street_city_texture_and_model_bank_chunk_object_1_model_vertex_list
};

NJS_CNK_MODEL mission_street_city_texture_and_model_bank_chunk_object_1_model = {
#include "assets/stg17D/mission/street_city_texture_and_model_bank_chunk_object_1_model.inc"
    street_city_texture_and_model_bank_chunk_object_1_model_fields_0((Sint32*)&mission_street_city_texture_and_model_bank_chunk_object_1_model_vertex_list, mission_street_city_texture_and_model_bank_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT mission_street_city_texture_and_model_bank_chunk_object_1 = {
#include "assets/stg17D/mission_street_city_texture_and_model_bank_chunk_object_1.inc"
    mission_street_city_texture_and_model_bank_chunk_object_1_fields_0(&mission_street_city_texture_and_model_bank_chunk_object_1_model, 0, 0)
};

typedef struct {
    Uint8 red;
    Uint8 green;
    Uint8 blue;
    Uint8 alpha;
} GinjaRGBA8;
typedef struct {
    Uint8 position_index;
    Uint8 color_index;
    Uint8 uv_index;
} GinjaColorVertexIndex;
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[48];
    Uint8 fifo_nops_147[13];
} GinjaDisplayList_798C0;
size_assert(GinjaDisplayList_798C0, 160);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_79960;
size_assert(GinjaDisplayList_79960, 64);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[10];
    Uint8 fifo_nops_33[31];
} GinjaDisplayList_799A0;
size_assert(GinjaDisplayList_799A0, 64);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_799E0;
size_assert(GinjaDisplayList_799E0, 64);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_79A20;
size_assert(GinjaDisplayList_79A20, 64);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_79A60;
size_assert(GinjaDisplayList_79A60, 64);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[6];
    Uint8 fifo_nops_21[11];
} GinjaDisplayList_79AA0;
size_assert(GinjaDisplayList_79AA0, 32);
extern NJS_POINT3 mission_street_city_texture_and_model_bank_points[63];
extern GinjaRGBA8 mission_street_city_texture_and_model_bank_geometry_object_model_vertex_arrays_2_components[63];
extern NJS_TEX mission_street_city_texture_and_model_bank_textures[78];
extern GJS_ARRAY mission_street_city_texture_and_model_bank_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_1[10];
extern GinjaDisplayList_798C0 mission_street_city_texture_and_model_bank_geometry_meshes_1_display_list;
extern GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_2[1];
extern GinjaDisplayList_79960 mission_street_city_texture_and_model_bank_geometry_meshes_2_display_list;
extern GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_3[1];
extern GinjaDisplayList_799A0 mission_street_city_texture_and_model_bank_geometry_meshes_3_display_list;
extern GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_4[1];
extern GinjaDisplayList_799E0 mission_street_city_texture_and_model_bank_geometry_meshes_4_display_list;
extern GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_5[1];
extern GinjaDisplayList_79A20 mission_street_city_texture_and_model_bank_geometry_meshes_5_display_list;
extern GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_6[1];
extern GinjaDisplayList_79A60 mission_street_city_texture_and_model_bank_geometry_meshes_6_display_list;
extern GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_7[1];
extern GinjaDisplayList_79AA0 mission_street_city_texture_and_model_bank_geometry_meshes_7_display_list;
extern GJS_MESHSET mission_street_city_texture_and_model_bank_geometry_meshes[7];
extern GJS_MODEL mission_street_city_texture_and_model_bank_geometry_object_model;
#include <STAGE/stg17_mission_street/platforms_private.h>

/* Editable Ginja geometry, materials, GX index commands and object graph. */

NJS_POINT3 mission_street_city_texture_and_model_bank_points[63] = {
ASSET_mission_street_city_texture_and_model_bank_points
};

GinjaRGBA8 mission_street_city_texture_and_model_bank_geometry_object_model_vertex_arrays_2_components[63] = {
ASSET_mission_street_city_texture_and_model_bank_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX mission_street_city_texture_and_model_bank_textures[78] = {
ASSET_mission_street_city_texture_and_model_bank_textures
};

GJS_ARRAY mission_street_city_texture_and_model_bank_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg17D/mission_street_city/texture_and_model_bank_geometry_object_model_vertex_arrays.inc"
    texture_and_model_bank_geometry_object_model_vertex_arrays_fields_0((mission_street_city_texture_and_model_bank_points), (mission_street_city_texture_and_model_bank_geometry_object_model_vertex_arrays_2_components), (mission_street_city_texture_and_model_bank_textures)),
};

GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_1[10] = {
ASSET_mission_street_city_texture_and_model_bank_geometry_materials_1
};

GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_2[1] = {
ASSET_mission_street_city_texture_and_model_bank_geometry_materials_2
};

GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_3[1] = {
ASSET_mission_street_city_texture_and_model_bank_geometry_materials_3
};

GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_4[1] = {
ASSET_mission_street_city_texture_and_model_bank_geometry_materials_4
};

GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_5[1] = {
ASSET_mission_street_city_texture_and_model_bank_geometry_materials_5
};

GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_6[1] = {
ASSET_mission_street_city_texture_and_model_bank_geometry_materials_6
};

GJS_MATERIAL mission_street_city_texture_and_model_bank_geometry_materials_7[1] = {
ASSET_mission_street_city_texture_and_model_bank_geometry_materials_7
};

GinjaDisplayList_798C0 mission_street_city_texture_and_model_bank_geometry_meshes_1_display_list __attribute__((aligned(32))) = {
ASSET_mission_street_city_texture_and_model_bank_geometry_meshes_1_display_list
};

GinjaDisplayList_79960 mission_street_city_texture_and_model_bank_geometry_meshes_2_display_list __attribute__((aligned(32))) = {
ASSET_mission_street_city_texture_and_model_bank_geometry_meshes_2_display_list
};

GinjaDisplayList_799A0 mission_street_city_texture_and_model_bank_geometry_meshes_3_display_list __attribute__((aligned(32))) = {
ASSET_mission_street_city_texture_and_model_bank_geometry_meshes_3_display_list
};

GinjaDisplayList_799E0 mission_street_city_texture_and_model_bank_geometry_meshes_4_display_list __attribute__((aligned(32))) = {
ASSET_mission_street_city_texture_and_model_bank_geometry_meshes_4_display_list
};

GinjaDisplayList_79A20 mission_street_city_texture_and_model_bank_geometry_meshes_5_display_list __attribute__((aligned(32))) = {
ASSET_mission_street_city_texture_and_model_bank_geometry_meshes_5_display_list
};

GinjaDisplayList_79A60 mission_street_city_texture_and_model_bank_geometry_meshes_6_display_list __attribute__((aligned(32))) = {
ASSET_mission_street_city_texture_and_model_bank_geometry_meshes_6_display_list
};

GinjaDisplayList_79AA0 mission_street_city_texture_and_model_bank_geometry_meshes_7_display_list __attribute__((aligned(32))) = {
ASSET_mission_street_city_texture_and_model_bank_geometry_meshes_7_display_list
};

GJS_MESHSET mission_street_city_texture_and_model_bank_geometry_meshes[7] = {
#include "assets/stg17D/mission_street_city_texture_and_model_bank_geometry_meshes.inc"
    { mission_street_city_texture_and_model_bank_geometry_meshes_fields_0(mission_street_city_texture_and_model_bank_geometry_materials_1, &mission_street_city_texture_and_model_bank_geometry_meshes_1_display_list) },
    { mission_street_city_texture_and_model_bank_geometry_meshes_fields_1(mission_street_city_texture_and_model_bank_geometry_materials_2, &mission_street_city_texture_and_model_bank_geometry_meshes_2_display_list) },
    { mission_street_city_texture_and_model_bank_geometry_meshes_fields_2(mission_street_city_texture_and_model_bank_geometry_materials_3, &mission_street_city_texture_and_model_bank_geometry_meshes_3_display_list) },
    { mission_street_city_texture_and_model_bank_geometry_meshes_fields_3(mission_street_city_texture_and_model_bank_geometry_materials_4, &mission_street_city_texture_and_model_bank_geometry_meshes_4_display_list) },
    { mission_street_city_texture_and_model_bank_geometry_meshes_fields_4(mission_street_city_texture_and_model_bank_geometry_materials_5, &mission_street_city_texture_and_model_bank_geometry_meshes_5_display_list) },
    { mission_street_city_texture_and_model_bank_geometry_meshes_fields_5(mission_street_city_texture_and_model_bank_geometry_materials_6, &mission_street_city_texture_and_model_bank_geometry_meshes_6_display_list) },
    { mission_street_city_texture_and_model_bank_geometry_meshes_fields_6(mission_street_city_texture_and_model_bank_geometry_materials_7, &mission_street_city_texture_and_model_bank_geometry_meshes_7_display_list) },
};

GJS_MODEL mission_street_city_texture_and_model_bank_geometry_object_model = {
#include "assets/stg17D/mission/street_city_texture_and_model_bank_geometry_object_model.inc"
    street_city_texture_and_model_bank_geometry_object_model_fields_0(mission_street_city_texture_and_model_bank_geometry_object_model_vertex_arrays, mission_street_city_texture_and_model_bank_geometry_meshes)
};

GJS_OBJECT mission_street_city_texture_and_model_bank_geometry_object = {
#include "assets/stg17D/mission_street_city_texture_and_model_bank_geometry_object.inc"
    mission_street_city_texture_and_model_bank_geometry_object_fields_0(&mission_street_city_texture_and_model_bank_geometry_object_model, 0, 0)
};

char mission_street_miu128_ms001_label_1[13] __attribute__((aligned(4))) = "miu128_ms001";

NJS_TEXNAME mission_street_city_texture_and_model_bank_texture_list_2_names[7] = {
    { mission_street_miu128_ms001_label_1, 0, 0 },
    { mission_street_miu64_ms001_label_1, 0, 0 },
    { mission_street_miu64_ms002_label_1, 0, 0 },
    { mission_street_pr128_37_label_1, 0, 0 },
    { mission_street_shcity128_14_label_2, 0, 0 },
    { mission_street_shcity256_5_label_2, 0, 0 },
    { mission_street_shcity32_2_label_2, 0, 0 },
};

NJS_TEXLIST mission_street_city_texture_and_model_bank_texture_list_2 = {
#include "assets/stg17D/mission_street_city_texture_and_model_bank_texture_list_2.inc"
    mission_street_city_texture_and_model_bank_texture_list_2_fields_0(mission_street_city_texture_and_model_bank_texture_list_2_names)
};

NJS_CNK_OBJECT mission_street_city_texture_and_model_bank_chunk_object_2 = {
ASSET_mission_street_city_texture_and_model_bank_chunk_object_2
};

NJS_CNK_OBJECT mission_street_city_texture_and_model_bank_chunk_object_3 = {
#include "assets/stg17D/mission_street_city_texture_and_model_bank_chunk_object_3.inc"
    mission_street_city_texture_and_model_bank_chunk_object_3_fields_0(&mission_street_city_texture_and_model_bank_chunk_object_2)
};

NJS_CNK_OBJECT mission_street_city_texture_and_model_bank_chunk_object_4 = {
#include "assets/stg17D/mission_street_city_texture_and_model_bank_chunk_object_4.inc"
    mission_street_city_texture_and_model_bank_chunk_object_4_fields_0(&mission_street_city_texture_and_model_bank_chunk_object_3)
};

NJS_CNK_OBJECT mission_street_city_texture_and_model_bank_chunk_object_5 = {
#include "assets/stg17D/mission_street_city_texture_and_model_bank_chunk_object_5.inc"
    mission_street_city_texture_and_model_bank_chunk_object_5_fields_0(&mission_street_city_texture_and_model_bank_chunk_object_4)
};

NJS_CNK_OBJECT mission_street_city_texture_and_model_bank_chunk_object_6 = {
#include "assets/stg17D/mission_street_city_texture_and_model_bank_chunk_object_6.inc"
    mission_street_city_texture_and_model_bank_chunk_object_6_fields_0(&mission_street_city_texture_and_model_bank_chunk_object_5)
};

NJS_CNK_OBJECT mission_street_city_texture_and_model_bank_chunk_object_7 = {
#include "assets/stg17D/mission_street_city_texture_and_model_bank_chunk_object_7.inc"
    mission_street_city_texture_and_model_bank_chunk_object_7_fields_0(&mission_street_city_texture_and_model_bank_chunk_object_6)
};

#include "assets/stg17D/city_chunk_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include <stddef.h>


typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkColorVertex vertices[185];
    Uint32 end;
} CnkColorVertexList185;

size_assert(CnkColorVertex, 16);
size_assert(CnkColorVertexList185, 2972);

extern NJS_CNK_OBJECT mission_street_city_texture_and_model_bank_chunk_object_7;

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
size_assert(CnkNormalVertex, 24);
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
size_assert(NJS_CNK_MODEL, 24);
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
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
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 mission_street_city_chunk_models_chunk_object_model_polygon_list[742];

/* Original stg17D .data0x79D48: polygons */
Sint16 mission_street_city_chunk_models_chunk_object_model_polygon_list[742] = {
ASSET_mission_street_city_chunk_models_chunk_object_model_polygon_list
};

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkColorVertexList185 mission_street_city_chunk_models_chunk_object_model_vertex_list = {
ASSET_mission_street_city_chunk_models_chunk_object_model_vertex_list
};

NJS_CNK_MODEL mission_street_city_chunk_models_chunk_object_model = {
#include "assets/stg17D/mission_street_city_chunk_models_chunk_object_model.inc"
    mission_street_city_chunk_models_chunk_object_model_fields_0((Sint32*)&mission_street_city_chunk_models_chunk_object_model_vertex_list, mission_street_city_chunk_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT mission_street_city_chunk_models_chunk_object = {
#include "assets/stg17D/mission_street_city_chunk_models_chunk_object.inc"
    mission_street_city_chunk_models_chunk_object_fields_0(&mission_street_city_chunk_models_chunk_object_model, &mission_street_city_texture_and_model_bank_chunk_object_7, 0)
};

#include "assets/stg17D/ginja_scenery_mesh.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[6];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[5];
    Uint8 primitive_2;
    Uint8 vertex_count_2_high;
    Uint8 vertex_count_2_low;
    GinjaColorVertexIndex vertices_2[5];
    Uint8 primitive_3;
    Uint8 vertex_count_3_high;
    Uint8 vertex_count_3_low;
    GinjaColorVertexIndex vertices_3[5];
    Uint8 primitive_4;
    Uint8 vertex_count_4_high;
    Uint8 vertex_count_4_low;
    GinjaColorVertexIndex vertices_4[39];
    Uint8 fifo_nops_195[29];
} GinjaDisplayList_7C000;
size_assert(GinjaDisplayList_7C000, 224);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[5];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaColorVertexIndex vertices_1[5];
    Uint8 primitive_2;
    Uint8 vertex_count_2_high;
    Uint8 vertex_count_2_low;
    GinjaColorVertexIndex vertices_2[6];
    Uint8 primitive_3;
    Uint8 vertex_count_3_high;
    Uint8 vertex_count_3_low;
    GinjaColorVertexIndex vertices_3[7];
    Uint8 primitive_4;
    Uint8 vertex_count_4_high;
    Uint8 vertex_count_4_low;
    GinjaColorVertexIndex vertices_4[21];
    Uint8 fifo_nops_147[13];
} GinjaDisplayList_7C0E0;
size_assert(GinjaDisplayList_7C0E0, 160);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[36];
    Uint8 fifo_nops_111[17];
} GinjaDisplayList_7C180;
size_assert(GinjaDisplayList_7C180, 128);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[36];
    Uint8 fifo_nops_111[17];
} GinjaDisplayList_7C200;
size_assert(GinjaDisplayList_7C200, 128);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[36];
    Uint8 fifo_nops_111[17];
} GinjaDisplayList_7C280;
size_assert(GinjaDisplayList_7C280, 128);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_7C300;
size_assert(GinjaDisplayList_7C300, 64);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaColorVertexIndex vertices_0[72];
    Uint8 fifo_nops_219[5];
} GinjaDisplayList_7C340;
size_assert(GinjaDisplayList_7C340, 224);
extern NJS_POINT3 mission_street_ginja_scenery_mesh_points_1[185];
extern GinjaRGBA8 mission_street_ginja_scenery_mesh_geometry_object_7_model_vertex_arrays_2_components[185];
extern NJS_TEX mission_street_ginja_scenery_mesh_textures[214];
extern GJS_ARRAY mission_street_ginja_scenery_mesh_geometry_object_7_model_vertex_arrays[4];
extern GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_1[10];
extern GinjaDisplayList_7C000 mission_street_ginja_scenery_mesh_geometry_meshes_1_display_list;
extern GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_2[1];
extern GinjaDisplayList_7C0E0 mission_street_ginja_scenery_mesh_geometry_meshes_2_display_list;
extern GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_3[1];
extern GinjaDisplayList_7C180 mission_street_ginja_scenery_mesh_geometry_meshes_3_display_list;
extern GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_4[1];
extern GinjaDisplayList_7C200 mission_street_ginja_scenery_mesh_geometry_meshes_4_display_list;
extern GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_5[1];
extern GinjaDisplayList_7C280 mission_street_ginja_scenery_mesh_geometry_meshes_5_display_list;
extern GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_6[1];
extern GinjaDisplayList_7C300 mission_street_ginja_scenery_mesh_geometry_meshes_6_display_list;
extern GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_7[1];
extern GinjaDisplayList_7C340 mission_street_ginja_scenery_mesh_geometry_meshes_7_display_list;
extern GJS_MESHSET mission_street_ginja_scenery_mesh_geometry_meshes[7];
extern GJS_MODEL mission_street_ginja_scenery_mesh_geometry_object_7_model;

extern GJS_OBJECT mission_street_ginja_scenery_mesh_geometry_object_6;

GJS_OBJECT mission_street_ginja_scenery_mesh_geometry_object_1 = {
ASSET_mission_street_ginja_scenery_mesh_geometry_object_1
};

GJS_OBJECT mission_street_ginja_scenery_mesh_geometry_object_2 = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_geometry_object_2.inc"
    mission_street_ginja_scenery_mesh_geometry_object_2_fields_0(&mission_street_ginja_scenery_mesh_geometry_object_1)
};

GJS_OBJECT mission_street_ginja_scenery_mesh_geometry_object_3 = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_geometry_object_3.inc"
    mission_street_ginja_scenery_mesh_geometry_object_3_fields_0(&mission_street_ginja_scenery_mesh_geometry_object_2)
};

GJS_OBJECT mission_street_ginja_scenery_mesh_geometry_object_4 = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_geometry_object_4.inc"
    mission_street_ginja_scenery_mesh_geometry_object_4_fields_0(&mission_street_ginja_scenery_mesh_geometry_object_3)
};

GJS_OBJECT mission_street_ginja_scenery_mesh_geometry_object_5 = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_geometry_object_5.inc"
    mission_street_ginja_scenery_mesh_geometry_object_5_fields_0(&mission_street_ginja_scenery_mesh_geometry_object_4)
};

GJS_OBJECT mission_street_ginja_scenery_mesh_geometry_object_6 = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_geometry_object_6.inc"
    mission_street_ginja_scenery_mesh_geometry_object_6_fields_0(&mission_street_ginja_scenery_mesh_geometry_object_5)
};

NJS_POINT3 mission_street_ginja_scenery_mesh_points_1[185] = {
ASSET_mission_street_ginja_scenery_mesh_points_1
};

GinjaRGBA8 mission_street_ginja_scenery_mesh_geometry_object_7_model_vertex_arrays_2_components[185] = {
ASSET_mission_street_ginja_scenery_mesh_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX mission_street_ginja_scenery_mesh_textures[214] = {
ASSET_mission_street_ginja_scenery_mesh_textures
};

GJS_ARRAY mission_street_ginja_scenery_mesh_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg17D/mission_street/ginja_scenery_mesh_geometry_object_7_model_vertex_arrays.inc"
    ginja_scenery_mesh_geometry_object_7_model_vertex_arrays_fields_0((mission_street_ginja_scenery_mesh_points_1), (mission_street_ginja_scenery_mesh_geometry_object_7_model_vertex_arrays_2_components), (mission_street_ginja_scenery_mesh_textures)),
};

GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_1[10] = {
ASSET_mission_street_ginja_scenery_mesh_geometry_materials_1
};

GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_2[1] = {
ASSET_mission_street_ginja_scenery_mesh_geometry_materials_2
};

GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_3[1] = {
ASSET_mission_street_ginja_scenery_mesh_geometry_materials_3
};

GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_4[1] = {
ASSET_mission_street_ginja_scenery_mesh_geometry_materials_4
};

GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_5[1] = {
ASSET_mission_street_ginja_scenery_mesh_geometry_materials_5
};

GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_6[1] = {
ASSET_mission_street_ginja_scenery_mesh_geometry_materials_6
};

GJS_MATERIAL mission_street_ginja_scenery_mesh_geometry_materials_7[1] = {
ASSET_mission_street_ginja_scenery_mesh_geometry_materials_7
};

GinjaDisplayList_7C000 mission_street_ginja_scenery_mesh_geometry_meshes_1_display_list __attribute__((aligned(16))) = {
ASSET_mission_street_ginja_scenery_mesh_geometry_meshes_1_display_list
};

GinjaDisplayList_7C0E0 mission_street_ginja_scenery_mesh_geometry_meshes_2_display_list = {
ASSET_mission_street_ginja_scenery_mesh_geometry_meshes_2_display_list
};

GinjaDisplayList_7C180 mission_street_ginja_scenery_mesh_geometry_meshes_3_display_list = {
ASSET_mission_street_ginja_scenery_mesh_geometry_meshes_3_display_list
};

GinjaDisplayList_7C200 mission_street_ginja_scenery_mesh_geometry_meshes_4_display_list = {
ASSET_mission_street_ginja_scenery_mesh_geometry_meshes_4_display_list
};

GinjaDisplayList_7C280 mission_street_ginja_scenery_mesh_geometry_meshes_5_display_list = {
ASSET_mission_street_ginja_scenery_mesh_geometry_meshes_5_display_list
};

GinjaDisplayList_7C300 mission_street_ginja_scenery_mesh_geometry_meshes_6_display_list = {
ASSET_mission_street_ginja_scenery_mesh_geometry_meshes_6_display_list
};

GinjaDisplayList_7C340 mission_street_ginja_scenery_mesh_geometry_meshes_7_display_list = {
ASSET_mission_street_ginja_scenery_mesh_geometry_meshes_7_display_list
};

GJS_MESHSET mission_street_ginja_scenery_mesh_geometry_meshes[7] = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_geometry_meshes.inc"
    { mission_street_ginja_scenery_mesh_geometry_meshes_fields_0(mission_street_ginja_scenery_mesh_geometry_materials_1, &mission_street_ginja_scenery_mesh_geometry_meshes_1_display_list) },
    { mission_street_ginja_scenery_mesh_geometry_meshes_fields_1(mission_street_ginja_scenery_mesh_geometry_materials_2, &mission_street_ginja_scenery_mesh_geometry_meshes_2_display_list) },
    { mission_street_ginja_scenery_mesh_geometry_meshes_fields_2(mission_street_ginja_scenery_mesh_geometry_materials_3, &mission_street_ginja_scenery_mesh_geometry_meshes_3_display_list) },
    { mission_street_ginja_scenery_mesh_geometry_meshes_fields_3(mission_street_ginja_scenery_mesh_geometry_materials_4, &mission_street_ginja_scenery_mesh_geometry_meshes_4_display_list) },
    { mission_street_ginja_scenery_mesh_geometry_meshes_fields_4(mission_street_ginja_scenery_mesh_geometry_materials_5, &mission_street_ginja_scenery_mesh_geometry_meshes_5_display_list) },
    { mission_street_ginja_scenery_mesh_geometry_meshes_fields_5(mission_street_ginja_scenery_mesh_geometry_materials_6, &mission_street_ginja_scenery_mesh_geometry_meshes_6_display_list) },
    { mission_street_ginja_scenery_mesh_geometry_meshes_fields_6(mission_street_ginja_scenery_mesh_geometry_materials_7, &mission_street_ginja_scenery_mesh_geometry_meshes_7_display_list) },
};

GJS_MODEL mission_street_ginja_scenery_mesh_geometry_object_7_model = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_geometry_object_7_model.inc"
    mission_street_ginja_scenery_mesh_geometry_object_7_model_fields_0(mission_street_ginja_scenery_mesh_geometry_object_7_model_vertex_arrays, 0, mission_street_ginja_scenery_mesh_geometry_meshes, 0)
};

GJS_OBJECT mission_street_ginja_scenery_mesh_geometry_object_7 = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_geometry_object_7.inc"
    mission_street_ginja_scenery_mesh_geometry_object_7_fields_0(&mission_street_ginja_scenery_mesh_geometry_object_7_model, &mission_street_ginja_scenery_mesh_geometry_object_6, 0)
};

#include "samt/ninja/njbasic.h"


size_assert(NJS_MESHSET_GC24, 24);
size_assert(NJS_MATERIAL, 20);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);

NJS_MATERIAL mission_street_ginja_scenery_mesh_materials_1 = {
ASSET_mission_street_ginja_scenery_mesh_materials_1
};

Sint16 mission_street_ginja_scenery_mesh_object_1_model_meshes_indices[41] = {
ASSET_mission_street_ginja_scenery_mesh_object_1_model_meshes_indices
};

NJS_MESHSET_GC24 mission_street_ginja_scenery_mesh_object_1_model_meshes = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_object_1_model_meshes.inc"
    mission_street_ginja_scenery_mesh_object_1_model_meshes_fields_0(mission_street_ginja_scenery_mesh_object_1_model_meshes_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 mission_street_ginja_scenery_mesh_points_2[16] = {
ASSET_mission_street_ginja_scenery_mesh_points_2
};

NJS_VECTOR mission_street_ginja_scenery_mesh_vectors_1[16] = {
ASSET_mission_street_ginja_scenery_mesh_vectors_1
};

NJS_MODEL mission_street_ginja_scenery_mesh_object_1_model = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_object_1_model.inc"
    mission_street_ginja_scenery_mesh_object_1_model_fields_0(mission_street_ginja_scenery_mesh_points_2, mission_street_ginja_scenery_mesh_vectors_1, (NJS_MESHSET *)&mission_street_ginja_scenery_mesh_object_1_model_meshes, &mission_street_ginja_scenery_mesh_materials_1)
};

NJS_OBJECT mission_street_ginja_scenery_mesh_object_1 = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_object_1.inc"
    mission_street_ginja_scenery_mesh_object_1_fields_0(&mission_street_ginja_scenery_mesh_object_1_model)
};

NJS_MATERIAL mission_street_ginja_scenery_mesh_materials_2 = {
ASSET_mission_street_ginja_scenery_mesh_materials_2
};

Sint16 mission_street_ginja_scenery_mesh_object_2_model_meshes_indices[44] = {
ASSET_mission_street_ginja_scenery_mesh_object_2_model_meshes_indices
};

NJS_MESHSET_GC24 mission_street_ginja_scenery_mesh_object_2_model_meshes = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_object_2_model_meshes.inc"
    mission_street_ginja_scenery_mesh_object_2_model_meshes_fields_0(mission_street_ginja_scenery_mesh_object_2_model_meshes_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 mission_street_ginja_scenery_mesh_points_3[16] = {
ASSET_mission_street_ginja_scenery_mesh_points_3
};

NJS_VECTOR mission_street_ginja_scenery_mesh_vectors_2[16] = {
ASSET_mission_street_ginja_scenery_mesh_vectors_2
};

NJS_MODEL mission_street_ginja_scenery_mesh_object_2_model = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_object_2_model.inc"
    mission_street_ginja_scenery_mesh_object_2_model_fields_0(mission_street_ginja_scenery_mesh_points_3, mission_street_ginja_scenery_mesh_vectors_2, (NJS_MESHSET *)&mission_street_ginja_scenery_mesh_object_2_model_meshes, &mission_street_ginja_scenery_mesh_materials_2)
};

NJS_OBJECT mission_street_ginja_scenery_mesh_object_2 = {
#include "assets/stg17D/mission_street_ginja_scenery_mesh_object_2.inc"
    mission_street_ginja_scenery_mesh_object_2_fields_0(&mission_street_ginja_scenery_mesh_object_2_model)
};

#include "assets/stg17D/platform_motion_setti.inc"

#include <include/STAGE/stg17_mission_street/platforms_private.h>

NJS_TEXLIST *mission_street_platform_motion_settings_texture_lists[3] = {
#include "assets/stg17D/mission_street_platform_motion_settings_texture_lists.inc"
    mission_street_platform_motion_settings_texture_lists_fields_0(&mission_street_city_texture_and_model_bank_texture_list_1, &mission_street_city_texture_and_model_bank_texture_list_2),
};

f32 mission_street_platform_tilt_settle_angle =
ASSET_mission_street_platform_tilt_settle_angle
;
f32 mission_street_platform_spin_acceleration =
ASSET_lbl_17_data_7C9C0
;
f32 mission_street_platform_tilt_return_factor =
ASSET_mission_street_platform_tilt_return_factor
;
f32 mission_street_platform_spin_rebound_factor =
ASSET_lbl_17_data_7C9C8
;

PlatformHarmonic mission_street_platform_motion_settings_platform_harmonic_records_1[4] = {
    { 0x2BFD, 0.3f }, { 0x0E90, 0.19f }, { 0x01E5, 0.3f }, { 0x0089, 0.2f },
};

PlatformHarmonic mission_street_platform_motion_settings_platform_harmonic_records_2[4] = {
    { 0x2BFD, 0.4f }, { 0x0800, 0.19f }, { 0x0198, 0.3f }, { 0x0069, 0.2f },
};

PlatformHarmonic mission_street_platform_motion_settings_platform_harmonic_records_3[4] = {
    { 0x1242, 0.31f }, { 0x0E90, 0.3f }, { 0x0132, 0.3f }, { 0x0079, 0.1f },
};

PlatformHarmonic mission_street_platform_motion_settings_platform_harmonic_records_4[4] = {
    { 0x2BFD, 0.2f }, { 0x0E80, 0.19f }, { 0x020E, 0.3f }, { 0x0089, 0.2f },
};

CCL_INFO mission_street_platform_motion_settings_collision_shapes[2] = {
ASSET_mission_street_platform_motion_settings_collision_shapes
};

f32 mission_street_object_slane2_exec_float_two_1 =
ASSET_mission_street_object_slane2_exec_float_two_1
;

#include <include/STAGE/stg17_mission_street/platforms_private.h>

f32 mission_street_object_slane2_exec_float_two_2 = 2.0f;

f32 GetPlatformWaveOffset(const PlatformHarmonic *terms, s32 count, u16 phase)
{
    f32 sum = 0.0f;
    while (count--)
    {
        sum += terms->amplitude * njSin(terms->frequency * phase);
        ++terms;
    }

    return sum;
}

void RegisterPlatformTask(task *tp, s32 index)
{
    if (mission_street_platform_registry_state_task)
    {
        task **slot = &mission_street_platform_registry_state_task[index];
        if (!(*slot))
        {
            *slot = tp;
        }
    }
    else
    {
        mission_street_platform_registry_state_task = syCalloc(PLATFORM_REGISTRY_CAPACITY, sizeof(*mission_street_platform_registry_state_task));
        if (mission_street_platform_registry_state_task)
        {
            mission_street_platform_registry_state_task[index] = tp;
        }
    }
}

void UnregisterPlatformTask(task *tp)
{
    s32 index;
    s32 empty;
    if (mission_street_platform_registry_state_task)
    {
        empty = 0;
        for (index = 0; index < PLATFORM_REGISTRY_CAPACITY; index++)
        {
            if (mission_street_platform_registry_state_task[index] == tp)
            {
                mission_street_platform_registry_state_task[index] = 0;
            }
            if (!mission_street_platform_registry_state_task[index])
            {
                empty++;
            }
        }

        if (empty == PLATFORM_REGISTRY_CAPACITY)
        {
            syFree(mission_street_platform_registry_state_task);
            mission_street_platform_registry_state_task = 0;
        }
    }
}

task *GetRegisteredPlatformTask(s32 index)
{
    if (mission_street_platform_registry_state_task)
    {
        return mission_street_platform_registry_state_task[index];
    }
    return NULL;
}

void ObjectScol(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
    {
        return;
    }
    tp->disp = ObjectScolDisp;
    tp->exec = ObjectScolExec;
    tp->dest = ObjectScolDest;
    RegisterPlatformTask(tp, ((s32)(work->ang.x & 255)) % 17);
}

void ObjectScolDest(task *tp)
{
    UnregisterPlatformTask(tp);
}

void ObjectScolExec(task *tp) {
    taskwk *twp = tp->twp;
    s32 player;
    u16 phase;
    f32 strength;
    NJS_VECTOR shake;
    NJS_VECTOR soundDirection;
    if (CheckRangeOut(tp)) return;
    if (sa2GameState.timeStopMask) return;
    player = EitherPlayerWithinSphere(&twp->pos, 10.0f + twp->scl.x);
    if (player) {
        twp->mode = 1;
        twp->smode = 1;
        if (((s32)(twp->ang.z & 15) % 6) == 6) {
            if (!twp->btimer) SetPlayerRumble(player - 1, 3, 15, 30);
            twp->btimer = 30;
        }
    }
    else twp->mode = 0;
    if (tp->work.l) {
        if (!twp->btimer && twp->smode) SetPlayerRumble(twp->smode - 1, 3, 15, 60);
        twp->btimer = 60;
    }
    else if (((s32)(twp->ang.z & 15) % 6) != 6 && !twp->btimer) twp->wtimer = 0;
    if (twp->btimer) {
        phase = twp->wtimer++;
        strength = (f32)twp->btimer / 60.0f;
        shake.x = strength * GetPlatformWaveOffset(mission_street_platform_motion_settings_platform_harmonic_records_2, 4, phase);
        shake.y = strength * GetPlatformWaveOffset(mission_street_platform_motion_settings_platform_harmonic_records_1, 4, phase);
        shake.z = strength * GetPlatformWaveOffset(mission_street_platform_motion_settings_platform_harmonic_records_3, 4, phase);
        SetCameraShakeVector(0, &shake);
        --twp->btimer;
        if (0.000030517578125f * (f32)rand() < 0.08f) {
            soundDirection.x = 0.0f;
            soundDirection.y = (10.0f + twp->scl.x) * (0.000030517578125f * (f32)rand());
            soundDirection.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njRotateX(NULL, (s32)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand()))));
            njRotateZ(NULL, (s32)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand()))));
            njCalcVector(NULL, &soundDirection, &soundDirection);
            njPopMatrixEx();
            /* The original uses five byte-distinct addresses as independent
               sound identities. The transformed vector is not passed onward. */
            SE_Call(3, PLATFORM_VOICE_KEY(((s32)((*(u32 *)&mission_street_platform_registry_state_signed_words)++) % 5)), 0, 0);
        }
    }
    tp->work.l = 0;
}



void ObjectScolDisp(task *tp)
{
}

void ObjectSlane(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;
    if (CheckRangeOut(tp))
    {
        return;
    }
    tp->mwp = syCalloc(1, sizeof(PlatformWork));
    if (!tp->mwp)
    {
        return;
    }
    tp->disp = ObjectSlaneDisp;
    tp->disp_sort = ObjectSlaneDispSort;
    tp->exec = ObjectSlaneExec;
    tp->dest = ObjectSlaneDest;
    object = &PLATFORM_WORK(tp)->object;
    if ((((s32)(twp->ang.z & 15)) % 6) == 3)
    {
        *object = mission_street_ginja_scenery_mesh_object_2;
        object->ang.y = twp->ang.y - 0x4000;
    }
    else
    {
        *object = mission_street_ginja_scenery_mesh_object_1;
        object->ang.y = twp->ang.y;
    }
    object->evalflags &= ~3;
    object->ang.z = 0;
    object->ang.x = 0;
    object->pos.x = twp->pos.x;
    object->pos.y = twp->pos.y;
    object->pos.z = twp->pos.z;
    flags = 0x08000001;
    radius = 15.0f + object->model->r;
    if (radius > 200.0f)
    {
    }
    else
    {
        if (radius > 100.0f)
        {
            flags |= 0x20000000;
        }
        else
            if (radius > 30.0f)
        {
            flags |= 0x40000000;
        }
        else
        {
            flags |= 0x60000000;
        }
    }
    LandAddMobileEntry(flags, tp, object);
    CCL_Init(tp, mission_street_platform_motion_settings_collision_shapes, 1, 4);
    twp->cwp->info[0].attr |= 0x10;
    twp->cwp->info[1].attr |= 0x10;
    if (tp->ocp && (s8)GetSetObjectUserFlag(tp))
    {
        if (twp->scl.y > 0.0f)
        {
            twp->mode = 5;
        }
        else
        {
            twp->mode = 4;
        }
        twp->pos.y -= fabsf(twp->scl.y);
    }
    PLATFORM_WORK(tp)->opacity = 1.0f;
}

void ObjectSlaneDest(task *tp)
{
    if (PLATFORM_WORK(tp)->object.model)
    {
        LandRemoveMobileEntry(tp, tp->mwp);
    }
    syFree(tp->mwp);
    tp->mwp = 0;
}

typedef union PlatformVector {
    NJS_VECTOR point;
    f32 components[3];
} PlatformVector;
size_assert(PlatformVector, 12);

/** Uses the registered trigger platform to drive this road segment's motion and collision. */
void ObjectSlaneExec(task *tp)
{
    s32 playerIndex;
    f32 *out;
    const f32 *transformed;
    const f32 *player;
    f32 *spin;
    f32 *fade;

    NJS_CNK_OBJECT *dustRoot;
    f32 bobOffset;
    f32 tiltDirection;
    f32 travelStep;
    f32 verticalSpeed;
    forcewk *bobRider;
    forcewk *verticalRider;
    s32 tiltFlags;
    s32 directionFlags;
    s32 oscillatingAngle;
    s32 fallingAngle;
    s32 direction;
    CCL_INFO *collision;
    PlatformWork *platform;
    taskwk *triggerWork;
    u16 triggerTicks;
    u16 dustTicks;
    u8 upperPlayerNumber;
    u8 lowerPlayerNumber;
    u8 shakeTicks;
    task *trigger;
    NJS_CNK_OBJECT *dustChild;
    taskwk *work;
    s32 previousTilt;
    s32 dustIndex;
    s32 childIndex;
    NJS_VECTOR previousPosition;
    NJS_VECTOR dustPosition;
    NJS_VECTOR dustVelocity;
    NJS_ANGLE3 dustAngle;
    PlatformVector firstPlayerPosition;
    PlatformVector firstDisplacement;
    PlatformVector secondPlayerPosition;
    PlatformVector secondDisplacement;

    work = tp->twp;
    if ((CheckRangeOut(tp) == 0) && ((trigger = GetRegisteredPlatformTask((work->ang.x & 255) % 17), (trigger == NULL) == 0)))
    {
        previousTilt = PLATFORM_WORK(tp)->tilt;
        previousPosition = work->pos;
        for (playerIndex = 0; playerIndex < 2; ++playerIndex)
        {
            if (playertwp[playerIndex] != NULL)
            {
                tp->fwp[playerIndex].pos_spd.x = 0.0f;
                tp->fwp[playerIndex].pos_spd.y = 0.0f;
                tp->fwp[playerIndex].pos_spd.z = 0.0f;
                tp->fwp[playerIndex].ang_spd.x = 0;
                tp->fwp[playerIndex].ang_spd.y = 0;
                tp->fwp[playerIndex].ang_spd.z = 0;
            }
        }

        switch ((s8)work->mode)
        {
        case 0:
            triggerWork = trigger->twp;
            if (((s8)((u8)triggerWork->mode)) != 0)
                {
                work->wtimer = (s16)(njDistanceP2P(&work->pos, &triggerWork->pos) / 10.0f);
                switch ((work->ang.z & 0xF) % 6)
                    {
                case 5:
                    break;

                case 0:
                case 1:
                case 4:
                    work->mode = 1;
                    break;

                case 2:
                    work->mode = 6;
                    break;

                case 3:
                    work->mode = 7;
                    break;

                    }

                }
            break;

        case 1:
            trigger->work.l = 1;
            triggerTicks = trigger->twp->wtimer;
            if (triggerTicks < 0x78U)
                {
                if (triggerTicks == 0x46)
                    {
                    tp->work.l = 1;
                }
                dustTicks = trigger->twp->wtimer;
                if (((dustTicks > 0x37U) && (dustTicks < 0x4EU)) && (((s32)(dustTicks & 1)) != 0))
                    {
                    dustIndex = ((s32)(dustTicks - 0x37)) >> 1;
                    childIndex = 0;
                    dustRoot = &mission_street_city_chunk_models_chunk_object;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateEx(&work->pos);
                    njRotateY(NULL, work->ang.y);
                    if (((s32)((work->ang.z & 0xF) % 6)) != 3)
                        {
                        njRotateX(NULL, PLATFORM_WORK(tp)->tilt);
                    }
                        else
                        {
                        njRotateZ(NULL, PLATFORM_WORK(tp)->tilt);
                    }
                    dustChild = dustRoot->child;
                    dustVelocity.x = 0.0f;
                    dustVelocity.y = 0.1f;
                    dustVelocity.z = 0.0f;
                    for (; dustChild != NULL; dustChild = dustChild->sibling, ++childIndex)
                        {
                        if (childIndex == dustIndex)
                            {
                            njCalcPoint(NULL, &dustChild->pos, &dustPosition);
                            AL_CreateSlowAnimatedParticle(&dustPosition, &dustVelocity, mission_street_object_slane2_exec_float_two_1 + (mission_street_object_slane2_exec_float_two_2 * (0.000030517578f * ((f32)rand()))), 8.5f);
                        }
                    }

                    njPopMatrixEx();
                }
            }
                else
                {
                work->mode = 2;
            }
            break;

        case 2:
            trigger->work.l = 1;
            verticalSpeed = PLATFORM_WORK(tp)->verticalVelocity;
            if ((-fabsf(work->scl.y)) > verticalSpeed)
                {
                verticalSpeed = fabsf(work->scl.y);
                if (work->scl.y > 0.0f)
                    {
                    work->mode = 5;
                    SE_Call(5, NULL, 0, 0);
                    upperPlayerNumber = (u8)trigger->twp->smode;
                    if (((s8)upperPlayerNumber) != 0)
                        {
                        SetPlayerRumble(((s8)upperPlayerNumber) - 1, 5, 0xF, 0);
                    }
                }
                    else
                    {
                    work->mode = 4;
                    SE_Call(4, NULL, 0, 0);
                    lowerPlayerNumber = (u8)trigger->twp->smode;
                    if (((s8)lowerPlayerNumber) != 0)
                        {
                        SetPlayerRumble(((s8)lowerPlayerNumber) - 1, 5, 0xF, 0);
                    }
                }
                if (((OBJ_CONDITION *)tp->ocp) != NULL)
                    {
                    SetConditionFlag(tp, 1);
                }
                dustAngle.y = work->ang.y;
                dustAngle.x = 0;
                dustAngle.z = 0;
                EmitRectangularFadingDust(&work->pos, 55.0f, 50.0f, &dustAngle, 5.0f, 0.11f, 0.3f);
            }
            if (work->scl.y > 0.0f)
                {
                travelStep = verticalSpeed;
            }
                else
                {
                travelStep = -verticalSpeed;
            }
            work->scl.y += travelStep;
            verticalRider = tp->fwp;
            if (verticalRider != NULL)
                {
                if (((taskwk *)playertwp[0]) != NULL)
                    {
                    verticalRider->pos_spd.y = verticalSpeed;
                }
                if (((taskwk *)playertwp[1]) != NULL)
                    {
                    tp->fwp[1].pos_spd.y = verticalSpeed;
                }
            }
            work->pos.y += verticalSpeed;
            platform = PLATFORM_WORK(tp);
            platform->verticalVelocity -= 0.07f;
            platform = PLATFORM_WORK(tp);
            platform->verticalVelocity *= 0.99f;
            break;

        case 7:
            direction = 1;
            trigger->work.l = direction;
            tiltFlags = tp->work.l;
            if (((s32)(tiltFlags & 1)) != 0)
                {
                platform = PLATFORM_WORK(tp);
                platform->angleDegrees *= mission_street_platform_tilt_return_factor;
                if (fabsf(PLATFORM_WORK(tp)->angleDegrees) < mission_street_platform_tilt_settle_angle)
                    {
                    if (((s8)((u8)trigger->twp->mode)) == 0)
                        {
                        work->mode = 0;
                    }
                        else
                        {
                        directionFlags = tp->work.l;
                        if (((s32)(directionFlags & 2)) != 0)
                            {
                            tp->work.l = directionFlags & 0xFFFFFFFD;
                        }
                            else
                            {
                            tp->work.l = directionFlags | 2;
                        }
                        tp->work.l &= 0xFFFFFFFE;
                        PLATFORM_WORK(tp)->angularVelocity = 0.0f;
                    }
                }
            }
                else
                {
                direction = (tiltFlags & 2) ? -1 : direction;
                tiltDirection = (f32)direction;
                platform = PLATFORM_WORK(tp);
                platform->angleDegrees += platform->angularVelocity * tiltDirection;
                platform = PLATFORM_WORK(tp);
                spin = &platform->angularVelocity;
                *spin = (0.998f * (*spin)) + mission_street_platform_spin_acceleration;
                platform = PLATFORM_WORK(tp);
                if ((platform->angleDegrees * tiltDirection) > 30.0f)
                    {
                    spin = &platform->angularVelocity;
                    *spin = (-(*spin)) * mission_street_platform_spin_rebound_factor;
                    PLATFORM_WORK(tp)->angleDegrees = 30.0f * tiltDirection;
                    if (fabsf(PLATFORM_WORK(tp)->angularVelocity) < 0.3f)
                        {
                        tp->work.l |= 1;
                    }
                }
            }
            if (((s32)(work->ang.x & 0x100)) != 0)
                {
                oscillatingAngle = (s32)(182.04445f * (-PLATFORM_WORK(tp)->angleDegrees));
            }
                else
                {
                oscillatingAngle = (s32)(182.04445f * PLATFORM_WORK(tp)->angleDegrees);
            }
            PLATFORM_WORK(tp)->tilt = oscillatingAngle;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, PLATFORM_WORK(tp)->tilt - previousTilt);
            njRotateY(NULL, -work->ang.y);
            njTranslate(NULL, -previousPosition.x, -previousPosition.y, -previousPosition.z);
            {
                s32 riderIndex;
                for (riderIndex = 0; riderIndex < 2; ++riderIndex)
                    {
                    taskwk *rider;
                    if ((rider = playertwp[riderIndex]) != NULL)
                        {
                        njCalcPoint(NULL, &rider->pos, &firstPlayerPosition.point);
                        out = &firstDisplacement.components[0];
                        transformed = firstPlayerPosition.components;
                        player = playertwp[riderIndex]->posComponent;
                        firstDisplacement.point.x = *transformed++ - *player++;
                        ++out;
                        *out++ = *transformed++ - *player++;
                        *out = *transformed - *player;

                        if (tp->fwp != NULL)
                            {
                            tp->fwp[riderIndex].pos_spd = firstDisplacement.point;
                        }
                    }
                }

                }
            njPopMatrixEx();
            break;

        case 6:
            SE_CallTimed(6, work, 1, 0, 0x1E);
            if (((s32)(tp->work.l & 1)) == 0)
                {
                trigger->work.l = 1;
            }
            if (((u16)trigger->twp->wtimer) > 0x96U)
                {
                work->mode = 3;
            }
            platform = PLATFORM_WORK(tp);
            platform->angleDegrees += platform->angularVelocity;
            platform = PLATFORM_WORK(tp);
            spin = &platform->angularVelocity;
            *spin = 0.035f + (0.998f * (*spin));
            platform = PLATFORM_WORK(tp);
            if (platform->angleDegrees > 15.0f)
                {
                spin = &platform->angularVelocity;
                *spin = 0.6f * (-(*spin));
                PLATFORM_WORK(tp)->angleDegrees = 15.0f;
                tp->work.l |= 1;
            }
            if (((s32)(work->ang.x & 0x100)) != 0)
                {
                fallingAngle = (s32)(182.04445f * (-PLATFORM_WORK(tp)->angleDegrees));
            }
                else
                {
                fallingAngle = (s32)(182.04445f * PLATFORM_WORK(tp)->angleDegrees);
            }
            PLATFORM_WORK(tp)->tilt = fallingAngle;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, PLATFORM_WORK(tp)->tilt - previousTilt);
            njRotateY(NULL, -work->ang.y);
            njTranslate(NULL, -previousPosition.x, -previousPosition.y, -previousPosition.z);
            {
                s32 riderIndex;
                for (riderIndex = 0; riderIndex < 2; ++riderIndex)
                    {
                    taskwk *rider;
                    if ((rider = playertwp[riderIndex]) != NULL)
                        {
                        njCalcPoint(NULL, &rider->pos, &secondPlayerPosition.point);
                        out = &secondDisplacement.components[0];
                        transformed = secondPlayerPosition.components;
                        player = playertwp[riderIndex]->posComponent;
                        secondDisplacement.point.x = *transformed++ - *player++;
                        ++out;
                        *out++ = *transformed++ - *player++;
                        *out = *transformed - *player;

                        if (tp->fwp != NULL)
                            {
                            tp->fwp[riderIndex].pos_spd = secondDisplacement.point;
                        }
                    }
                }

                }
            njPopMatrixEx();
            break;

        case 4:
            PLATFORM_WORK(tp)->tilt = previousTilt;
            platform = PLATFORM_WORK(tp);
            fade = &platform->opacity;
            *fade -= 0.014285714f;
            fade = &PLATFORM_WORK(tp)->opacity;
            if (*fade < 0.0f)
                {
                *fade = 0.0f;
                if (((OBJ_CONDITION *)tp->ocp) != NULL)
                    {
                    DeadOut(tp);
                }
                    else
                    {
                    FreeTask(tp);
                }
            }
            break;

        case 5:
            PLATFORM_WORK(tp)->tilt = previousTilt;
            break;

        case 3:
            PLATFORM_WORK(tp)->tilt = previousTilt;
            break;

        }

        platform = PLATFORM_WORK(tp);
        platform->object.pos.y = work->pos.y + platform->verticalOffset;
        if (((s32)((work->ang.z & 0xF) % 6)) == 3)
        {
            platform = PLATFORM_WORK(tp);
            platform->object.ang.x = platform->tilt;
            PLATFORM_WORK(tp)->object.ang.y = work->ang.y - 0x4000;
        }
        else
        {
            platform = PLATFORM_WORK(tp);
            platform->object.ang.x = platform->tilt;
            PLATFORM_WORK(tp)->object.ang.y = work->ang.y;
        }
        if (((u8)trigger->twp->btimer) > 0x32U)
        {
            work->btimer = 0x1E;
        }
        shakeTicks = work->btimer;
        if (shakeTicks != 0)
        {
            bobOffset = (((f32)shakeTicks) / 30.0f) * (3.0f * GetPlatformWaveOffset(mission_street_platform_motion_settings_platform_harmonic_records_4, 4, trigger->twp->wtimer + ((u16)work->wtimer)));
            bobRider = tp->fwp;
            if (bobRider != NULL)
            {
                if (((taskwk *)playertwp[0]) != NULL)
                {
                    bobRider->pos_spd.y = bobOffset - PLATFORM_WORK(tp)->verticalOffset;
                }
                if (((taskwk *)playertwp[1]) != NULL)
                {
                    tp->fwp[1].pos_spd.y = (f32)(bobOffset - PLATFORM_WORK(tp)->verticalOffset);
                }
            }
            PLATFORM_WORK(tp)->verticalOffset = bobOffset;
            work->btimer -= 1;
        }
        else
        {
            platform = PLATFORM_WORK(tp);
            platform->verticalOffset *= 0.99f;
        }
        if (((s8)work->mode) == 2)
        {
            collision = work->cwp->info;
            collision->attr &= 0xFFFFFFEF;
            collision = work->cwp->info;
            collision[1].attr = (s32)(collision[1].attr & 0xFFFFFFEF);
            work->cwp->info[1].center.y = (f32)(mission_street_platform_motion_settings_collision_shapes[1].center.y - fabsf(work->scl.y));
            CCL_CalcRange(tp);
        }
        else
        {
            collision = work->cwp->info;
            collision->attr |= 0x10;
            collision = work->cwp->info;
            collision[1].attr = (s32)(collision[1].attr | 0x10);
        }
        CCL_Entry(tp);
    }
}

void ObjectSlaneDispSort(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXLIST *texture;
    NJS_CNK_MODEL *model;
    s32 alpha;
    u32 color;
    if (1.0f == PLATFORM_WORK(tp)->opacity)
    {
        return;
    }
    texture = &mission_street_city_texture_and_model_bank_texture_list_1;
    model = mission_street_city_texture_and_model_bank_chunk_object_1.model;
    switch (work->mode)
    {
    case 1:
        if (tp->work.l)
        {
            texture = &mission_street_city_texture_and_model_bank_texture_list_2;
            model = mission_street_city_chunk_models_chunk_object.model;
        }
        break;

    case 6:
        if (tp->work.l & 1)
        {
            texture = &mission_street_city_texture_and_model_bank_texture_list_2;
            model = mission_street_city_chunk_models_chunk_object.model;
        }
        break;

    case 2:

    case 3:

    case 4:

    case 5:
        texture = &mission_street_city_texture_and_model_bank_texture_list_2;
        model = mission_street_city_chunk_models_chunk_object.model;
        break;

    }

    njPushMatrixEx();
    njTranslate(0, work->pos.x, work->pos.y + PLATFORM_WORK(tp)->verticalOffset, work->pos.z);
    njRotateY(0, work->ang.y);
    if ((((s32)(work->ang.z & 15)) % 6) != 3)
    {
        njRotateX(0, PLATFORM_WORK(tp)->tilt);
    }
    else
    {
        njRotateZ(0, PLATFORM_WORK(tp)->tilt);
    }
    OnControl3D(0x2400);
    njSetTexture(texture);
    SaveControl3D();
    SaveConstantAttr();
    OnControl3D(0x800);
    gjSetRenderControlMask(255, 0xa00);
    alpha = (s32)(255.0f * PLATFORM_WORK(tp)->opacity);
    if (alpha > 255)
    {
        alpha = 255;
    }
    if (alpha < 0)
    {
        alpha = 0;
    }
    color = (((u32)alpha) << 24) + 0xffffff;
    DrawChunkModelColorMultiply(model, color);
    LoadConstantAttr();
    LoadControl3D();
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ObjectSlaneDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXLIST *texture;
    GJS_MODEL *model;
    if (1.0f == PLATFORM_WORK(tp)->opacity)
    {
        texture = &mission_street_city_texture_and_model_bank_texture_list_1;
        model = mission_street_city_texture_and_model_bank_geometry_object.model;
        switch (work->mode)
        {
        case 1:
            if (tp->work.l)
            {
                texture = &mission_street_city_texture_and_model_bank_texture_list_2;
                model = mission_street_ginja_scenery_mesh_geometry_object_7.model;
            }
            break;

        case 6:
            if (tp->work.l & 1)
            {
                texture = &mission_street_city_texture_and_model_bank_texture_list_2;
                model = mission_street_ginja_scenery_mesh_geometry_object_7.model;
            }
            break;

        case 2:

        case 3:

        case 4:

        case 5:
            texture = &mission_street_city_texture_and_model_bank_texture_list_2;
            model = mission_street_ginja_scenery_mesh_geometry_object_7.model;
            break;

        }

        njPushMatrixEx();
        njTranslate(0, work->pos.x, work->pos.y + PLATFORM_WORK(tp)->verticalOffset, work->pos.z);
        njRotateY(0, work->ang.y);
        if (((work->ang.z & 15) % 6) != 3)
        {
            njRotateX(0, PLATFORM_WORK(tp)->tilt);
        }
        else
        {
            njRotateZ(0, PLATFORM_WORK(tp)->tilt);
        }
        OnControl3D(9216);
        njSetTexture(texture);
        late_DrawModel(model);
        OffControl3D(9216);
        njPopMatrixEx();
    }
}

void ObjectSlane2(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    if (CheckRangeOut(tp))
    {
        return;
    }
    tp->mwp = syCalloc(1, sizeof(PlatformWork));
    if (tp->mwp)
    {
        tp->disp = ObjectSlane2Disp;
        tp->disp_sort = ObjectSlane2DispSort;
        tp->exec = ObjectSlane2Exec;
        tp->dest = ObjectSlane2Dest;
        object = &PLATFORM_WORK(tp)->object;
        if ((((work->ang.x & 0xF000) >> 12) % 6) == 3)
        {
            *object = mission_street_ginja_scenery_mesh_object_2;
            object->ang.y = work->ang.y - 16384;
        }
        else
        {
            *object = mission_street_ginja_scenery_mesh_object_1;
            object->ang.y = work->ang.y;
        }
        object->evalflags &= ~3;
        object->ang.z = 0;
        object->ang.x = work->ang.z;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        flags = 0x08000001;
        {
            f32 radius = 15.0f + object->model->r;
            if (radius > 200.0f)
            {
            }
            else
                if (radius > 100.0f)
            {
                flags |= 0x20000000;
            }
            else
                if (radius > 30.0f)
            {
                flags |= 0x40000000;
            }
            else
            {
                flags |= 0x60000000;
            }
        }
        LandAddMobileEntry(flags, tp, object);
        CCL_Init(tp, mission_street_platform_motion_settings_collision_shapes, 2, 4);
        work->cwp->info[0].attr |= 16;
        work->cwp->info[1].attr |= 16;
        if (tp->ocp && (s8)GetSetObjectUserFlag(tp))
        {
            if (work->scl.y > 0.0f)
            {
                work->mode = 5;
            }
            else
            {
                work->mode = 4;
            }
            work->pos.y -= fabsf(work->scl.y);
        }
        PLATFORM_WORK(tp)->opacity = 1.0f;
    }
}

void ObjectSlane2Dest(task *tp)
{
    if (PLATFORM_WORK(tp)->object.model)
    {
        LandRemoveMobileEntry(tp, tp->mwp);
    }
    syFree(tp->mwp);
    tp->mwp = 0;
}

void ObjectSlane2Exec(task *tp)
{
    s32 playerIndex;
    f32 *out;
    const f32 *transformed;
    const f32 *player;
    f32 *spin;
    f32 *fade;

    NJS_CNK_OBJECT *dustRoot;
    f32 bobOffset;
    f32 tiltDirection;
    f32 travelStep;
    f32 verticalSpeed;
    forcewk *bobRider;
    forcewk *verticalRider;
    s32 tiltFlags;
    s32 directionFlags;
    s32 oscillatingAngle;
    s32 fallingAngle;
    s32 direction;
    CCL_INFO *collision;
    PlatformWork *platform;
    taskwk *triggerWork;
    u16 triggerTicks;
    u16 dustTicks;
    u8 shakeTicks;
    task *trigger;
    NJS_CNK_OBJECT *dustChild;
    taskwk *work;
    s32 previousTilt;
    s32 dustIndex;
    s32 childIndex;
    NJS_VECTOR previousPosition;
    NJS_VECTOR dustPosition;
    NJS_VECTOR dustVelocity;
    NJS_ANGLE3 dustAngle;
    PlatformVector firstPlayerPosition;
    PlatformVector firstDisplacement;
    PlatformVector secondPlayerPosition;
    PlatformVector secondDisplacement;

    work = tp->twp;
    if ((CheckRangeOut(tp) == 0) && ((trigger = GetRegisteredPlatformTask((work->ang.x & 255) % 17), (trigger == NULL) == 0)))
    {
        previousTilt = PLATFORM_WORK(tp)->tilt;
        previousPosition = work->pos;
        for (playerIndex = 0; playerIndex < 2; ++playerIndex)
        {
            if (playertwp[playerIndex] != NULL)
            {
                tp->fwp[playerIndex].pos_spd.x = 0.0f;
                tp->fwp[playerIndex].pos_spd.y = 0.0f;
                tp->fwp[playerIndex].pos_spd.z = 0.0f;
                tp->fwp[playerIndex].ang_spd.x = 0;
                tp->fwp[playerIndex].ang_spd.y = 0;
                tp->fwp[playerIndex].ang_spd.z = 0;
            }
        }

        switch ((s8)work->mode)
        {
        case 0:
            triggerWork = trigger->twp;
            if (((s8)((u8)triggerWork->mode)) != 0)
                {
                work->wtimer = (s16)(njDistanceP2P(&work->pos, &triggerWork->pos) / 10.0f);
                switch (((work->ang.x & 0xF000) >> 12) % 6)
                    {
                case 5:
                    break;

                case 0:
                case 1:
                case 4:
                    work->mode = 1;
                    break;

                case 2:
                    work->mode = 6;
                    break;

                case 3:
                    work->mode = 7;
                    break;

                    }

                }
            break;

        case 1:
            trigger->work.l = 1;
            triggerTicks = trigger->twp->wtimer;
            if (triggerTicks < 0x78U)
                {
                if (triggerTicks == 0x46)
                    {
                    tp->work.l = 1;
                }
                dustTicks = trigger->twp->wtimer;
                if (((dustTicks > 0x37U) && (dustTicks < 0x4EU)) && (((s32)(dustTicks & 1)) != 0))
                    {
                    dustIndex = ((s32)(dustTicks - 0x37)) >> 1;
                    childIndex = 0;
                    dustRoot = &mission_street_city_chunk_models_chunk_object;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateEx(&work->pos);
                    njRotateY(NULL, work->ang.y);
                    if (((s32)(((work->ang.x & 0xF000) >> 12) % 6)) != 3)
                        {
                        njRotateX(NULL, PLATFORM_WORK(tp)->tilt);
                    }
                        else
                        {
                        njRotateZ(NULL, PLATFORM_WORK(tp)->tilt);
                    }
                    dustChild = dustRoot->child;
                    dustVelocity.x = 0.0f;
                    dustVelocity.y = 0.1f;
                    dustVelocity.z = 0.0f;
                    for (; dustChild != NULL; dustChild = dustChild->sibling, ++childIndex)
                        {
                        if (childIndex == dustIndex)
                            {
                            njCalcPoint(NULL, &dustChild->pos, &dustPosition);
                            AL_CreateSlowAnimatedParticle(&dustPosition, &dustVelocity, mission_street_object_slane2_exec_float_two_1 + (mission_street_object_slane2_exec_float_two_2 * (0.000030517578f * ((f32)rand()))), 8.5f);
                        }
                    }

                    njPopMatrixEx();
                }
            }
                else
                {
                work->mode = 2;
            }
            break;

        case 2:
            trigger->work.l = 1;
            verticalSpeed = PLATFORM_WORK(tp)->verticalVelocity;
            if ((-fabsf(work->scl.y)) > verticalSpeed)
                {
                verticalSpeed = fabsf(work->scl.y);
                if (work->scl.y > 0.0f)
                    {
                    work->mode = 5;
                }
                    else
                    {
                    work->mode = 4;
                }
                if (((OBJ_CONDITION *)tp->ocp) != NULL)
                    {
                    SetConditionFlag(tp, 1);
                }
                dustAngle.y = work->ang.y;
                dustAngle.x = 0;
                dustAngle.z = 0;
                EmitRectangularFadingDust(&work->pos, 55.0f, 50.0f, &dustAngle, 5.0f, 0.11f, 0.3f);
            }
            if (work->scl.y > 0.0f)
                {
                travelStep = verticalSpeed;
            }
                else
                {
                travelStep = -verticalSpeed;
            }
            work->scl.y += travelStep;
            verticalRider = tp->fwp;
            if (verticalRider != NULL)
                {
                if (((taskwk *)playertwp[0]) != NULL)
                    {
                    verticalRider->pos_spd.y = verticalSpeed;
                }
                if (((taskwk *)playertwp[1]) != NULL)
                    {
                    tp->fwp[1].pos_spd.y = verticalSpeed;
                }
            }
            work->pos.y += verticalSpeed;
            platform = PLATFORM_WORK(tp);
            platform->verticalVelocity -= 0.07f;
            platform = PLATFORM_WORK(tp);
            platform->verticalVelocity *= 0.99f;
            break;

        case 7:
            direction = 1;
            trigger->work.l = direction;
            tiltFlags = tp->work.l;
            if (((s32)(tiltFlags & 1)) != 0)
                {
                platform = PLATFORM_WORK(tp);
                platform->angleDegrees *= mission_street_platform_tilt_return_factor;
                if (fabsf(PLATFORM_WORK(tp)->angleDegrees) < mission_street_platform_tilt_settle_angle)
                    {
                    if (((s8)((u8)trigger->twp->mode)) == 0)
                        {
                        work->mode = 0;
                    }
                        else
                        {
                        directionFlags = tp->work.l;
                        if (((s32)(directionFlags & 2)) != 0)
                            {
                            tp->work.l = directionFlags & 0xFFFFFFFD;
                        }
                            else
                            {
                            tp->work.l = directionFlags | 2;
                        }
                        tp->work.l &= 0xFFFFFFFE;
                        PLATFORM_WORK(tp)->angularVelocity = 0.0f;
                    }
                }
            }
                else
                {
                direction = (tiltFlags & 2) ? -1 : direction;
                tiltDirection = (f32)direction;
                platform = PLATFORM_WORK(tp);
                platform->angleDegrees += platform->angularVelocity * tiltDirection;
                platform = PLATFORM_WORK(tp);
                spin = &platform->angularVelocity;
                *spin = (0.998f * (*spin)) + mission_street_platform_spin_acceleration;
                platform = PLATFORM_WORK(tp);
                if ((platform->angleDegrees * tiltDirection) > 30.0f)
                    {
                    spin = &platform->angularVelocity;
                    *spin = (-(*spin)) * mission_street_platform_spin_rebound_factor;
                    PLATFORM_WORK(tp)->angleDegrees = 30.0f * tiltDirection;
                    if (fabsf(PLATFORM_WORK(tp)->angularVelocity) < 0.3f)
                        {
                        tp->work.l |= 1;
                    }
                }
            }
            if (((s32)(work->ang.x & 0x100)) != 0)
                {
                oscillatingAngle = (s32)(182.04445f * (-PLATFORM_WORK(tp)->angleDegrees));
            }
                else
                {
                oscillatingAngle = (s32)(182.04445f * PLATFORM_WORK(tp)->angleDegrees);
            }
            PLATFORM_WORK(tp)->tilt = oscillatingAngle;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, PLATFORM_WORK(tp)->tilt - previousTilt);
            njRotateY(NULL, -work->ang.y);
            njTranslate(NULL, -previousPosition.x, -previousPosition.y, -previousPosition.z);
            {
                s32 riderIndex;
                for (riderIndex = 0; riderIndex < 2; ++riderIndex)
                    {
                    taskwk *rider;
                    if ((rider = playertwp[riderIndex]) != NULL)
                        {
                        njCalcPoint(NULL, &rider->pos, &firstPlayerPosition.point);
                        out = &firstDisplacement.components[0];
                        transformed = firstPlayerPosition.components;
                        player = playertwp[riderIndex]->posComponent;
                        firstDisplacement.point.x = *transformed++ - *player++;
                        ++out;
                        *out++ = *transformed++ - *player++;
                        *out = *transformed - *player;

                        if (tp->fwp != NULL)
                            {
                            tp->fwp[riderIndex].pos_spd = firstDisplacement.point;
                        }
                    }
                }

                }
            njPopMatrixEx();
            break;

        case 6:
            if (((s32)(tp->work.l & 1)) == 0)
                {
                trigger->work.l = 1;
            }
            if (((u16)trigger->twp->wtimer) > 0x96U)
                {
                work->mode = 3;
            }
            platform = PLATFORM_WORK(tp);
            platform->angleDegrees += platform->angularVelocity;
            platform = PLATFORM_WORK(tp);
            spin = &platform->angularVelocity;
            *spin = 0.035f + (0.998f * (*spin));
            platform = PLATFORM_WORK(tp);
            if (platform->angleDegrees > 15.0f)
                {
                spin = &platform->angularVelocity;
                *spin = 0.6f * (-(*spin));
                PLATFORM_WORK(tp)->angleDegrees = 15.0f;
                tp->work.l |= 1;
            }
            if (((s32)(work->ang.x & 0x100)) != 0)
                {
                fallingAngle = (s32)(182.04445f * (-PLATFORM_WORK(tp)->angleDegrees));
            }
                else
                {
                fallingAngle = (s32)(182.04445f * PLATFORM_WORK(tp)->angleDegrees);
            }
            PLATFORM_WORK(tp)->tilt = fallingAngle;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njRotateX(NULL, PLATFORM_WORK(tp)->tilt - previousTilt);
            njRotateY(NULL, -work->ang.y);
            njTranslate(NULL, -previousPosition.x, -previousPosition.y, -previousPosition.z);
            {
                s32 riderIndex;
                for (riderIndex = 0; riderIndex < 2; ++riderIndex)
                    {
                    taskwk *rider;
                    if ((rider = playertwp[riderIndex]) != NULL)
                        {
                        njCalcPoint(NULL, &rider->pos, &secondPlayerPosition.point);
                        out = &secondDisplacement.components[0];
                        transformed = secondPlayerPosition.components;
                        player = playertwp[riderIndex]->posComponent;
                        secondDisplacement.point.x = *transformed++ - *player++;
                        ++out;
                        *out++ = *transformed++ - *player++;
                        *out = *transformed - *player;

                        if (tp->fwp != NULL)
                            {
                            tp->fwp[riderIndex].pos_spd = secondDisplacement.point;
                        }
                    }
                }

                }
            njPopMatrixEx();
            break;

        case 4:
            PLATFORM_WORK(tp)->tilt = previousTilt;
            platform = PLATFORM_WORK(tp);
            fade = &platform->opacity;
            *fade -= 0.014285714f;
            fade = &PLATFORM_WORK(tp)->opacity;
            if (*fade < 0.0f)
                {
                *fade = 0.0f;
                if (((OBJ_CONDITION *)tp->ocp) != NULL)
                    {
                    DeadOut(tp);
                }
                    else
                    {
                    FreeTask(tp);
                }
            }
            break;

        case 5:
            PLATFORM_WORK(tp)->tilt = previousTilt;
            break;

        case 3:
            PLATFORM_WORK(tp)->tilt = previousTilt;
            break;

        }

        platform = PLATFORM_WORK(tp);
        platform->object.pos.y = work->pos.y + platform->verticalOffset;
        if (((s32)(((work->ang.x & 0xF000) >> 12) % 6)) == 3)
        {
            platform = PLATFORM_WORK(tp);
            platform->object.ang.x = platform->tilt + work->ang.z;
            PLATFORM_WORK(tp)->object.ang.y = work->ang.y - 0x4000;
        }
        else
        {
            platform = PLATFORM_WORK(tp);
            platform->object.ang.x = platform->tilt + work->ang.z;
            PLATFORM_WORK(tp)->object.ang.y = work->ang.y;
        }
        if (((u8)trigger->twp->btimer) > 0x32U)
        {
            work->btimer = 0x1E;
        }
        shakeTicks = work->btimer;
        if (shakeTicks != 0)
        {
            bobOffset = (((f32)shakeTicks) / 30.0f) * (3.0f * GetPlatformWaveOffset(mission_street_platform_motion_settings_platform_harmonic_records_4, 4, trigger->twp->wtimer + ((u16)work->wtimer)));
            bobRider = tp->fwp;
            if (bobRider != NULL)
            {
                if (((taskwk *)playertwp[0]) != NULL)
                {
                    bobRider->pos_spd.y = bobOffset - PLATFORM_WORK(tp)->verticalOffset;
                }
                if (((taskwk *)playertwp[1]) != NULL)
                {
                    tp->fwp[1].pos_spd.y = (f32)(bobOffset - PLATFORM_WORK(tp)->verticalOffset);
                }
            }
            PLATFORM_WORK(tp)->verticalOffset = bobOffset;
            work->btimer -= 1;
        }
        else
        {
            platform = PLATFORM_WORK(tp);
            platform->verticalOffset *= 0.99f;
        }
        if (((s8)work->mode) == 2)
        {
            collision = work->cwp->info;
            collision->attr &= 0xFFFFFFEF;
            collision = work->cwp->info;
            collision[1].attr = (s32)(collision[1].attr & 0xFFFFFFEF);
            work->cwp->info[1].center.y = (f32)(mission_street_platform_motion_settings_collision_shapes[1].center.y - fabsf(work->scl.y));
            CCL_CalcRange(tp);
        }
        else
        {
            collision = work->cwp->info;
            collision->attr |= 0x10;
            collision = work->cwp->info;
            collision[1].attr = (s32)(collision[1].attr | 0x10);
        }
        CCL_Entry(tp);
    }
}

void ObjectSlane2Disp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXLIST *texture;
    GJS_MODEL *model;
    if (1.0f == PLATFORM_WORK(tp)->opacity)
    {
        texture = &mission_street_city_texture_and_model_bank_texture_list_1;
        model = mission_street_city_texture_and_model_bank_geometry_object.model;
        switch (work->mode)
        {
        case 1:
            if (tp->work.l)
            {
                texture = &mission_street_city_texture_and_model_bank_texture_list_2;
                model = mission_street_ginja_scenery_mesh_geometry_object_7.model;
            }
            break;

        case 6:
            if (tp->work.l & 1)
            {
                texture = &mission_street_city_texture_and_model_bank_texture_list_2;
                model = mission_street_ginja_scenery_mesh_geometry_object_7.model;
            }
            break;

        case 2:

        case 3:

        case 4:

        case 5:
            texture = &mission_street_city_texture_and_model_bank_texture_list_2;
            model = mission_street_ginja_scenery_mesh_geometry_object_7.model;
            break;

        }

        njPushMatrixEx();
        njTranslate(0, work->pos.x, work->pos.y + PLATFORM_WORK(tp)->verticalOffset, work->pos.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.z);
        if ((((work->ang.x & 0xf000) >> 12) % 6) != 3)
        {
            njRotateX(0, PLATFORM_WORK(tp)->tilt);
        }
        else
        {
            njRotateZ(0, PLATFORM_WORK(tp)->tilt);
        }
        OnControl3D(9216);
        njSetTexture(texture);
        late_DrawModel(model);
        OffControl3D(9216);
        njPopMatrixEx();
    }
}

void ObjectSlane2DispSort(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 alpha;
    if (1.0f != PLATFORM_WORK(tp)->opacity)
    {
        textures = &mission_street_city_texture_and_model_bank_texture_list_1;
        model = mission_street_city_texture_and_model_bank_chunk_object_1.model;
        switch ((s8)work->mode)
        {
        case 1:
            if (tp->work.l)
            {
                textures = &mission_street_city_texture_and_model_bank_texture_list_2;
                model = mission_street_city_chunk_models_chunk_object.model;
            }
            break;

        case 6:
            if (tp->work.l & 1)
            {
                textures = &mission_street_city_texture_and_model_bank_texture_list_2;
                model = mission_street_city_chunk_models_chunk_object.model;
            }
            break;

        case 2:

        case 3:

        case 4:

        case 5:
            textures = &mission_street_city_texture_and_model_bank_texture_list_2;
            model = mission_street_city_chunk_models_chunk_object.model;
            break;

        }

        njPushMatrixEx();
        njTranslate(0, work->pos.x, work->pos.y + PLATFORM_WORK(tp)->verticalOffset, work->pos.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.z);
        if ((((work->ang.x & 0xF000) >> 12) % 6) != 3)
        {
            njRotateX(0, PLATFORM_WORK(tp)->tilt);
        }
        else
        {
            njRotateZ(0, PLATFORM_WORK(tp)->tilt);
        }
        OnControl3D(0x2400);
        njSetTexture(textures);
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800);
        gjSetRenderControlMask(0xFF, 0xA00);
        alpha = (s32)(255.0f * PLATFORM_WORK(tp)->opacity);
        if (alpha > 255)
        {
            alpha = 255;
        }
        if (alpha < 0)
        {
            alpha = 0;
        }
        {
            u32 color = (((u32)alpha) << 24) + 0xFFFFFF;
            DrawChunkModelColorMultiply(model, color);
        }
        LoadConstantAttr();
        LoadControl3D();
        OffControl3D(0x2400);
        njPopMatrixEx();
    }
}

#include <include/STAGE/stg17_mission_street/platforms_private.h>

s32 mission_street_platform_registry_state_signed_words;
task **mission_street_platform_registry_state_task;

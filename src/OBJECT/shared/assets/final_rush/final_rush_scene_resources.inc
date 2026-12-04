/** Final Rush patrol shooter, with stationary attack, hover patrol and pursuit variants. */
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
#include "assets/stg03D/patrol_shooter_models_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

#include "OBJECT/chunk_normal_stream11.h"
size_assert(CnkNormalStream11, 276);

size_assert(CnkNormalStream22, 540);

char final_rush_patrol_shooter_texture_models_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";

char final_rush_patrol_shooter_texture_models_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char final_rush_patrol_shooter_texture_models_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

char final_rush_patrol_shooter_texture_models_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char final_rush_patrol_shooter_texture_models_gun_num02_texture_name[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME final_rush_patrol_shooter_texture_models_texture_names[5] = {
#include "assets/stg30D/final_rush_patrol_shooter_texture_models_texture_names.inc"
    { final_rush_patrol_shooter_texture_models_texture_names_fields_0(final_rush_patrol_shooter_texture_models_enemy2_texture_name) },
    { final_rush_patrol_shooter_texture_models_texture_names_fields_1(final_rush_patrol_shooter_texture_models_enemy_01_texture_name) },
    { final_rush_patrol_shooter_texture_models_texture_names_fields_2(final_rush_patrol_shooter_texture_models_gun01_texture_name) },
    { final_rush_patrol_shooter_texture_models_texture_names_fields_3(final_rush_patrol_shooter_texture_models_gun_logo001_texture_name) },
    { final_rush_patrol_shooter_texture_models_texture_names_fields_4(final_rush_patrol_shooter_texture_models_gun_num02_texture_name) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg30D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(final_rush_patrol_shooter_texture_models_texture_names)
};

Sint16 final_rush_patrol_shooter_texture_models_polygons_01[124] = {
ASSET_green_forest_patrol_shooter_models_polygons_1
};

CnkNormalStream11 final_rush_patrol_shooter_texture_models_vertices_01 = {
ASSET_green_forest_patrol_shooter_models_vertices_1
};

NJS_CNK_MODEL final_rush_patrol_shooter_texture_models_01_model = {
#include "assets/stg30D/final_rush_patrol_shooter_texture_models_01_model.inc"
    final_rush_patrol_shooter_texture_models_01_model_fields_0((Sint32*)&final_rush_patrol_shooter_texture_models_vertices_01, final_rush_patrol_shooter_texture_models_polygons_01)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_texture_models_object_01 = {
#include "assets/stg30D/final_rush_patrol_shooter_texture_models_object_01.inc"
    final_rush_patrol_shooter_texture_models_object_01_fields_0(&final_rush_patrol_shooter_texture_models_01_model, NULL, NULL)
};

Sint16 final_rush_patrol_shooter_texture_models_polygons_02[240] = {
ASSET_green_forest_patrol_shooter_models_polygons_2
};

CnkNormalStream22 final_rush_patrol_shooter_texture_models_vertices_02 = {
ASSET_green_forest_patrol_shooter_models_vertices_2
};

NJS_CNK_MODEL final_rush_patrol_shooter_texture_models_02_model = {
#include "assets/stg30D/final_rush_patrol_shooter_texture_models_02_model.inc"
    final_rush_patrol_shooter_texture_models_02_model_fields_0((Sint32*)&final_rush_patrol_shooter_texture_models_vertices_02, final_rush_patrol_shooter_texture_models_polygons_02)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_texture_models_object_02 = {
#include "assets/stg30D/final_rush_patrol_shooter_texture_models_object_02.inc"
    final_rush_patrol_shooter_texture_models_object_02_fields_0(&final_rush_patrol_shooter_texture_models_02_model, &final_rush_patrol_shooter_texture_models_object_01, NULL)
};

#include "assets/stg30D/ai_enemy.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_chunk_scene_models_polygons_01[164];

/* Original stg30D .data0x142558: polygons */
Sint16 final_rush_chunk_scene_models_polygons_01[164] = {
ASSET_final_rush_chunk_scene_models_polygons_01
};
#include "assets/stg30D/chunk_scene_models.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"

extern Sint16 final_rush_chunk_scene_models_polygons_01[];
extern NJS_CNK_OBJECT final_rush_patrol_shooter_texture_models_object_02;

size_assert(CnkNormalStream12, 300);

#include "OBJECT/chunk_normal_stream14.h"
size_assert(CnkNormalStream14, 348);

#include "OBJECT/chunk_normal_stream33.h"
size_assert(CnkNormalStream33, 804);

CnkNormalStream12 final_rush_chunk_scene_models_vertices_01 = {
ASSET_final_rush_chunk_scene_models_vertices_01
};

NJS_CNK_MODEL final_rush_chunk_scene_models_01_model = {
#include "assets/stg30D/final_rush_chunk_scene_models_01_model.inc"
    final_rush_chunk_scene_models_01_model_fields_0((Sint32*)&final_rush_chunk_scene_models_vertices_01, final_rush_chunk_scene_models_polygons_01)
};

NJS_CNK_OBJECT final_rush_chunk_scene_models_object_01 = {
#include "assets/stg30D/final_rush_chunk_scene_models_object_01.inc"
    final_rush_chunk_scene_models_object_01_fields_0(&final_rush_chunk_scene_models_01_model, &final_rush_patrol_shooter_texture_models_object_02, NULL)
};

Sint16 final_rush_chunk_scene_models_polygons_02[288] = {
ASSET_final_rush_chunk_scene_models_polygons_02
};

CnkNormalStream33 final_rush_chunk_scene_models_vertices_02 = {
ASSET_final_rush_chunk_scene_models_vertices_02
};

NJS_CNK_MODEL final_rush_chunk_scene_models_02_model = {
#include "assets/stg30D/final_rush_chunk_scene_models_02_model.inc"
    final_rush_chunk_scene_models_02_model_fields_0((Sint32*)&final_rush_chunk_scene_models_vertices_02, final_rush_chunk_scene_models_polygons_02)
};

NJS_CNK_OBJECT final_rush_chunk_scene_models_object_02 = {
#include "assets/stg30D/final_rush_chunk_scene_models_object_02.inc"
    final_rush_chunk_scene_models_object_02_fields_0(&final_rush_chunk_scene_models_02_model, NULL, NULL)
};

Sint16 final_rush_chunk_scene_models_polygons_03[94] = {
ASSET_final_rush_chunk_scene_models_polygons_03
};

CnkNormalStream14 final_rush_chunk_scene_models_vertices_03 = {
ASSET_final_rush_chunk_scene_models_vertices_03
};

NJS_CNK_MODEL final_rush_chunk_scene_models_03_model = {
#include "assets/stg30D/final_rush_chunk_scene_models_03_model.inc"
    final_rush_chunk_scene_models_03_model_fields_0((Sint32*)&final_rush_chunk_scene_models_vertices_03, final_rush_chunk_scene_models_polygons_03)
};

NJS_CNK_OBJECT final_rush_chunk_scene_models_object_03 = {
#include "assets/stg30D/final_rush_chunk_scene_models_object_03.inc"
    final_rush_chunk_scene_models_object_03_fields_0(&final_rush_chunk_scene_models_03_model, &final_rush_chunk_scene_models_object_02, NULL)
};

Sint16 final_rush_chunk_scene_models_polygons_04[142] = {
ASSET_final_rush_chunk_scene_models_polygons_04
};

CnkNormalStream12 final_rush_chunk_scene_models_vertices_04 = {
ASSET_final_rush_chunk_scene_models_vertices_04
};

NJS_CNK_MODEL final_rush_chunk_scene_models_04_model = {
#include "assets/stg30D/final_rush_chunk_scene_models_04_model.inc"
    final_rush_chunk_scene_models_04_model_fields_0((Sint32*)&final_rush_chunk_scene_models_vertices_04, final_rush_chunk_scene_models_polygons_04)
};

NJS_CNK_OBJECT final_rush_chunk_scene_models_object_04 = {
#include "assets/stg30D/final_rush_chunk_scene_models_object_04.inc"
    final_rush_chunk_scene_models_object_04_fields_0(&final_rush_chunk_scene_models_04_model, &final_rush_chunk_scene_models_object_03, &final_rush_chunk_scene_models_object_01)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_patrol_shooter_variant_models_01_child_2_model_polygons[124];

/* Original stg30D .data0x1432D0: polygons */
Sint16 final_rush_patrol_shooter_variant_models_01_child_2_model_polygons[124] = {
ASSET_lbl_30_data_1432D0
};
#include "assets/stg03D/patrol_shooter_models_vertex_streams.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
extern Sint16 final_rush_patrol_shooter_variant_models_01_child_2_model_polygons[124];

size_assert(CnkNormalStream11, 276);

size_assert(CnkNormalStream22, 540);

CnkNormalStream11 final_rush_patrol_shooter_variant_models_01_child_2_model_vertices = {
ASSET_green_forest_patrol_shooter_models_vertices_7
};

NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_01_child_2_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_1433c8_01_model.inc"
    final_rush_patrol_shooter_models_1433c8_01_model_fields_0((Sint32*)&final_rush_patrol_shooter_variant_models_01_child_2_model_vertices, final_rush_patrol_shooter_variant_models_01_child_2_model_polygons)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_variant_models_01_child_2 = {
#include "assets/stg30D/final_rush_patrol_shooter_models_1433c8_object_01.inc"
    final_rush_patrol_shooter_models_1433c8_object_01_fields_0(&final_rush_patrol_shooter_variant_models_01_child_2_model, NULL, NULL)
};

Sint16 final_rush_patrol_shooter_variant_models_01_child_model_polygons[240] = {
ASSET_green_forest_patrol_shooter_models_polygons_8
};

CnkNormalStream22 final_rush_patrol_shooter_variant_models_01_child_model_vertices = {
ASSET_green_forest_patrol_shooter_models_vertices_8
};

NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_01_child_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_1433c8_02_model.inc"
    final_rush_patrol_shooter_models_1433c8_02_model_fields_0((Sint32*)&final_rush_patrol_shooter_variant_models_01_child_model_vertices, final_rush_patrol_shooter_variant_models_01_child_model_polygons)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_variant_models_01_child_chunk_object = {
#include "assets/stg30D/final_rush_patrol_shooter_models_1433c8_object_02.inc"
    final_rush_patrol_shooter_models_1433c8_object_02_fields_0(&final_rush_patrol_shooter_variant_models_01_child_model, &final_rush_patrol_shooter_variant_models_01_child_2, NULL)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_patrol_shooter_variant_models_polygons_01[164];

/* Original stg30D .data0x143978: polygons */
Sint16 final_rush_patrol_shooter_variant_models_polygons_01[164] = {
ASSET_final_rush_patrol_shooter_variant_models_polygons_01
};
#include "assets/stg30D/patrol_shooter_varian.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(CnkNormalStream12,300);
size_assert(CnkNormalStream39,948);

extern Sint16 final_rush_patrol_shooter_variant_models_polygons_02[245];
extern NJS_CNK_OBJECT final_rush_patrol_shooter_variant_models_object_02;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_variant_models_01_child_chunk_object;
extern NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_03_model;
extern NJS_CNK_OBJECT final_rush_chunk_scene_models_object_04;
extern NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_02_model;
extern CnkNormalStream12 final_rush_patrol_shooter_variant_models_vertices_03;
extern CnkNormalStream12 final_rush_patrol_shooter_variant_models_vertices_01;
extern Sint16 final_rush_patrol_shooter_variant_models_polygons_01[164];
extern CnkNormalStream39 final_rush_patrol_shooter_variant_models_vertices_02;
extern Sint16 final_rush_patrol_shooter_variant_models_polygons_03[135];
extern NJS_CNK_OBJECT final_rush_patrol_shooter_variant_models_object_01;
extern NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_01_model;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_variant_models_object_03;

CnkNormalStream12 final_rush_patrol_shooter_variant_models_vertices_01 = {
ASSET_final_rush_patrol_shooter_variant_models_vertices_01
};

NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_01_model = {
#include "assets/stg30D/final_rush_patrol_shooter_variant_models_01_model.inc"
    final_rush_patrol_shooter_variant_models_01_model_fields_0((Sint32*)&final_rush_patrol_shooter_variant_models_vertices_01, final_rush_patrol_shooter_variant_models_polygons_01)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_variant_models_object_01 = {
#include "assets/stg30D/final_rush_patrol_shooter_variant_models_object_01.inc"
    final_rush_patrol_shooter_variant_models_object_01_fields_0(&final_rush_patrol_shooter_variant_models_01_model, &final_rush_patrol_shooter_variant_models_01_child_chunk_object, &final_rush_chunk_scene_models_object_04)
};

Sint16 final_rush_patrol_shooter_variant_models_polygons_02[245] = {
ASSET_final_rush_patrol_shooter_variant_models_polygons_02
};

CnkNormalStream39 final_rush_patrol_shooter_variant_models_vertices_02 = {
ASSET_final_rush_patrol_shooter_variant_models_vertices_02
};

NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_02_model = {
#include "assets/stg30D/final_rush_patrol_shooter_variant_models_02_model.inc"
    final_rush_patrol_shooter_variant_models_02_model_fields_0((Sint32*)&final_rush_patrol_shooter_variant_models_vertices_02, final_rush_patrol_shooter_variant_models_polygons_02)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_variant_models_object_02 = {
#include "assets/stg30D/final_rush_patrol_shooter_variant_models_object_02.inc"
    final_rush_patrol_shooter_variant_models_object_02_fields_0(&final_rush_patrol_shooter_variant_models_02_model, NULL, NULL)
};

Sint16 final_rush_patrol_shooter_variant_models_polygons_03[135] = {
ASSET_final_rush_patrol_shooter_variant_models_polygons_03
};

CnkNormalStream12 final_rush_patrol_shooter_variant_models_vertices_03 = {
ASSET_final_rush_patrol_shooter_variant_models_vertices_03
};

NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_03_model = {
#include "assets/stg30D/final_rush_patrol_shooter_variant_models_03_model.inc"
    final_rush_patrol_shooter_variant_models_03_model_fields_0((Sint32*)&final_rush_patrol_shooter_variant_models_vertices_03, final_rush_patrol_shooter_variant_models_polygons_03)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_variant_models_object_03 = {
#include "assets/stg30D/final_rush_patrol_shooter_variant_models_object_03.inc"
    final_rush_patrol_shooter_variant_models_object_03_fields_0(&final_rush_patrol_shooter_variant_models_03_model, &final_rush_patrol_shooter_variant_models_object_02, &final_rush_patrol_shooter_variant_models_object_01)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_model_12_polygons_01[252];

/* Original stg30D .data0x1444B8: polygons */
Sint16 final_rush_model_12_polygons_01[252] = {
ASSET_final_rush_model_12_polygons_01
};
#include "assets/stg03D/green_forest_patrol_shooter_models_polygons.inc"
#include "assets/stg03D/patrol_shooter_models_part_02.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"

extern Sint16 final_rush_model_12_polygons_01[];
extern NJS_CNK_OBJECT final_rush_patrol_shooter_variant_models_object_03;

size_assert(CnkNormalStream18, 444);

size_assert(CnkNormalStream31, 756);

size_assert(CnkNormalStream46, 1116);

CnkNormalStream31 final_rush_model_12_vertices_01 = {
ASSET_green_forest_patrol_shooter_models_vertices_12
};

NJS_CNK_MODEL final_rush_model_12_model_01 = {
#include "assets/stg30D/final_rush_f010_model_12_model_01.inc"
    final_rush_f010_model_12_model_01_fields_0((Sint32*)&final_rush_model_12_vertices_01, final_rush_model_12_polygons_01)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg30D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&final_rush_model_12_model_01, NULL, NULL)
};

Sint16 final_rush_model_12_polygons_02[442] = {
ASSET_green_forest_patrol_shooter_models_polygons_13
};

CnkNormalStream46 final_rush_model_12_vertices_02 = {
ASSET_green_forest_patrol_shooter_models_vertices_13
};

NJS_CNK_MODEL final_rush_model_12_model = {
#include "assets/stg30D/final_rush_f010_model_12_model.inc"
    final_rush_f010_model_12_model_fields_0((Sint32*)&final_rush_model_12_vertices_02, final_rush_model_12_polygons_02)
};

NJS_CNK_OBJECT final_rush_model_12_object = {
#include "assets/stg30D/final_rush_f010_model_12_object.inc"
    final_rush_f010_model_12_object_fields_0(&final_rush_model_12_model, &golem_chunk_object_01, &final_rush_patrol_shooter_variant_models_object_03)
};

Sint16 final_rush_model_12_polygons_03[164] = {
ASSET_green_forest_patrol_shooter_models_polygons_14
};

CnkNormalStream18 final_rush_model_12_vertices_03 = {
ASSET_green_forest_patrol_shooter_models_vertices_14
};

NJS_CNK_MODEL final_rush_model_12_model_03 = {
#include "assets/stg30D/final_rush_f010_model_12_model_03.inc"
    final_rush_f010_model_12_model_03_fields_0((Sint32*)&final_rush_model_12_vertices_03, final_rush_model_12_polygons_03)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/stg30D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&final_rush_model_12_model_03, &final_rush_model_12_object, NULL)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_patrol_shooter_models_145660_polygons_01[124];

/* Original stg30D .data0x145568: polygons */
Sint16 final_rush_patrol_shooter_models_145660_polygons_01[124] = {
ASSET_final_rush_patrol_shooter_models_145660_polygons_01
};
#include "assets/stg03D/patrol_shooter_models_part_03.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
extern Sint16 final_rush_patrol_shooter_models_145660_polygons_01[124];

size_assert(CnkNormalStream11, 276);

size_assert(CnkNormalStream22, 540);

CnkNormalStream11 final_rush_ai_enemy_data = {
ASSET_green_forest_patrol_shooter_models_chunk_object_13_model_vertices
};

NJS_CNK_MODEL final_rush_patrol_shooter_models_145660_01_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_145660_01_model.inc"
    final_rush_patrol_shooter_models_145660_01_model_fields_0((Sint32*)&final_rush_ai_enemy_data, final_rush_patrol_shooter_models_145660_polygons_01)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_models_145660_object_01 = {
#include "assets/stg30D/final_rush_patrol_shooter_models_145660_object_01.inc"
    final_rush_patrol_shooter_models_145660_object_01_fields_0(&final_rush_patrol_shooter_models_145660_01_model, NULL, NULL)
};

Sint16 final_rush_patrol_shooter_models_145660_polygons_02[240] = {
ASSET_green_forest_patrol_shooter_models_chunk_object_14_model_polygons
};

CnkNormalStream22 final_rush_patrol_shooter_models_145660_vertices_02 = {
ASSET_green_forest_patrol_shooter_models_chunk_object_14_model_vertices
};

NJS_CNK_MODEL final_rush_patrol_shooter_models_145660_02_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_145660_02_model.inc"
    final_rush_patrol_shooter_models_145660_02_model_fields_0((Sint32*)&final_rush_patrol_shooter_models_145660_vertices_02, final_rush_patrol_shooter_models_145660_polygons_02)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_models_145660_object_02 = {
#include "assets/stg30D/final_rush_patrol_shooter_models_145660_object_02.inc"
    final_rush_patrol_shooter_models_145660_object_02_fields_0(&final_rush_patrol_shooter_models_145660_02_model, &final_rush_patrol_shooter_models_145660_object_01, NULL)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_patrol_shooter_linked_models_polygons_01[164];

/* Original stg30D .data0x145C10: polygons */
Sint16 final_rush_patrol_shooter_linked_models_polygons_01[164] = {
ASSET_final_rush_patrol_shooter_linked_models_polygons_01
};
#include "assets/stg30D/patrol_shooter_linked.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(CnkNormalStream12,300);
size_assert(CnkNormalStream21,516);

extern NJS_CNK_OBJECT final_rush_patrol_shooter_models_145660_object_02;
extern Sint16 final_rush_patrol_shooter_linked_models_polygons_01[164];
extern CnkNormalStream12 final_rush_patrol_shooter_linked_models_vertices_01;
extern NJS_CNK_MODEL final_rush_patrol_shooter_linked_models_01_model;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_linked_models_object_01;
extern Sint16 final_rush_patrol_shooter_linked_models_polygons_02[155];
extern CnkNormalStream21 final_rush_patrol_shooter_linked_models_vertices_02;
extern NJS_CNK_MODEL final_rush_patrol_shooter_linked_models_02_model;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_linked_models_object_02;

CnkNormalStream12 final_rush_patrol_shooter_linked_models_vertices_01 = {
ASSET_final_rush_patrol_shooter_linked_models_vertices_01
};

NJS_CNK_MODEL final_rush_patrol_shooter_linked_models_01_model = {
#include "assets/stg30D/final_rush_patrol_shooter_linked_models_01_model.inc"
    final_rush_patrol_shooter_linked_models_01_model_fields_0((Sint32*)&final_rush_patrol_shooter_linked_models_vertices_01, final_rush_patrol_shooter_linked_models_polygons_01)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_linked_models_object_01 = {
#include "assets/stg30D/final_rush_patrol_shooter_linked_models_object_01.inc"
    final_rush_patrol_shooter_linked_models_object_01_fields_0(&final_rush_patrol_shooter_linked_models_01_model, &final_rush_patrol_shooter_models_145660_object_02, NULL)
};

Sint16 final_rush_patrol_shooter_linked_models_polygons_02[155] = {
ASSET_final_rush_patrol_shooter_linked_models_polygons_02
};

CnkNormalStream21 final_rush_patrol_shooter_linked_models_vertices_02 = {
ASSET_final_rush_patrol_shooter_linked_models_vertices_02
};

NJS_CNK_MODEL final_rush_patrol_shooter_linked_models_02_model = {
#include "assets/stg30D/final_rush_patrol_shooter_linked_models_02_model.inc"
    final_rush_patrol_shooter_linked_models_02_model_fields_0((Sint32*)&final_rush_patrol_shooter_linked_models_vertices_02, final_rush_patrol_shooter_linked_models_polygons_02)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_linked_models_object_02 = {
#include "assets/stg30D/final_rush_patrol_shooter_linked_models_object_02.inc"
    final_rush_patrol_shooter_linked_models_object_02_fields_0(&final_rush_patrol_shooter_linked_models_02_model, NULL, NULL)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_patrol_shooter_model_parts_02_sibling_child_model_polygons[164];

/* Original stg30D .data0x146260: polygons */
Sint16 final_rush_patrol_shooter_model_parts_02_sibling_child_model_polygons[164] = {
ASSET_lbl_30_data_146260
};
#include "assets/stg03D/patrol_shooter_models_part_04.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
extern Sint16 final_rush_patrol_shooter_model_parts_02_sibling_child_model_polygons[164];
extern NJS_CNK_OBJECT final_rush_patrol_shooter_linked_models_object_02;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_linked_models_object_01;

size_assert(CnkNormalStream11, 276);

size_assert(CnkNormalStream12, 300);

size_assert(CnkNormalStream23, 564);

CnkNormalStream23 final_rush_patrol_shooter_model_parts_02_sibling_child_model_vertices = {
ASSET_green_forest_patrol_shooter_models_chunk_object_17_model_vertices
};

NJS_CNK_MODEL final_rush_patrol_shooter_model_parts_02_sibling_child_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_1463a8_01_model.inc"
    final_rush_patrol_shooter_models_1463a8_01_model_fields_0((Sint32*)&final_rush_patrol_shooter_model_parts_02_sibling_child_model_vertices, final_rush_patrol_shooter_model_parts_02_sibling_child_model_polygons)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_02_sibling_child = {
#include "assets/stg30D/final_rush_patrol_shooter_models_1463a8_object_01.inc"
    final_rush_patrol_shooter_models_1463a8_object_01_fields_0(&final_rush_patrol_shooter_model_parts_02_sibling_child_model, &final_rush_patrol_shooter_linked_models_object_02, NULL)
};

Sint16 final_rush_patrol_shooter_model_parts_02_sibling_model_polygons[142] = {
ASSET_green_forest_patrol_shooter_models_chunk_object_18_model_polygons
};

CnkNormalStream12 final_rush_patrol_shooter_model_parts_02_sibling_model_vertices = {
ASSET_green_forest_patrol_shooter_models_chunk_object_18_model_vertices
};

NJS_CNK_MODEL final_rush_patrol_shooter_model_parts_02_sibling_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_1463a8_02_model.inc"
    final_rush_patrol_shooter_models_1463a8_02_model_fields_0((Sint32*)&final_rush_patrol_shooter_model_parts_02_sibling_model_vertices, final_rush_patrol_shooter_model_parts_02_sibling_model_polygons)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_02_sibling_chunk_object = {
#include "assets/stg30D/final_rush_patrol_shooter_models_1463a8_object_02.inc"
    final_rush_patrol_shooter_models_1463a8_object_02_fields_0(&final_rush_patrol_shooter_model_parts_02_sibling_model, &final_rush_patrol_shooter_model_parts_02_sibling_child, &final_rush_patrol_shooter_linked_models_object_01)
};

Sint16 final_rush_patrol_shooter_models_polygons_03[124] = {
ASSET_green_forest_patrol_shooter_models_chunk_object_19_model_polygons
};

CnkNormalStream11 final_rush_patrol_shooter_models_vertices_03 = {
ASSET_green_forest_patrol_shooter_models_chunk_object_19_model_vertices
};

NJS_CNK_MODEL final_rush_patrol_shooter_models_03_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_1463a8_03_model.inc"
    final_rush_patrol_shooter_models_1463a8_03_model_fields_0((Sint32*)&final_rush_patrol_shooter_models_vertices_03, final_rush_patrol_shooter_models_polygons_03)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_models_object_03 = {
#include "assets/stg30D/final_rush_patrol_shooter_models_1463a8_object_03.inc"
    final_rush_patrol_shooter_models_1463a8_object_03_fields_0(&final_rush_patrol_shooter_models_03_model, NULL, NULL)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_patrol_shooter_model_parts_polygons_01[240];

/* Original stg30D .data0x146B20: polygons */
Sint16 final_rush_patrol_shooter_model_parts_polygons_01[240] = {
ASSET_final_rush_patrol_shooter_model_parts_polygons_01
};
#include "assets/stg30D/patrol_shooter_model.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(CnkNormalStream12,300);
size_assert(CnkNormalStream22,540);
size_assert(CnkNormalStream39,948);

extern NJS_CNK_MODEL final_rush_patrol_shooter_model_parts_01_model;
extern CnkNormalStream12 final_rush_patrol_shooter_model_parts_vertices_02;
extern Sint16 final_rush_patrol_shooter_model_parts_polygons_03[245];
extern NJS_CNK_MODEL final_rush_patrol_shooter_model_parts_03_model;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_object_03;
extern Sint16 final_rush_patrol_shooter_model_parts_polygons_01[240];
extern CnkNormalStream22 final_rush_patrol_shooter_model_parts_vertices_01;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_object_01;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_models_object_03;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_object_02;
extern Sint16 final_rush_patrol_shooter_model_parts_polygons_02[163];
extern CnkNormalStream39 final_rush_patrol_shooter_model_parts_vertices_03;
extern NJS_CNK_MODEL final_rush_patrol_shooter_model_parts_02_model;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_02_sibling_chunk_object;

CnkNormalStream22 final_rush_patrol_shooter_model_parts_vertices_01 = {
ASSET_final_rush_patrol_shooter_model_parts_vertices_01
};

NJS_CNK_MODEL final_rush_patrol_shooter_model_parts_01_model = {
#include "assets/stg30D/final_rush_patrol_shooter_model_parts_01_model.inc"
    final_rush_patrol_shooter_model_parts_01_model_fields_0((Sint32*)&final_rush_patrol_shooter_model_parts_vertices_01, final_rush_patrol_shooter_model_parts_polygons_01)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_object_01 = {
#include "assets/stg30D/final_rush_patrol_shooter_model_parts_object_01.inc"
    final_rush_patrol_shooter_model_parts_object_01_fields_0(&final_rush_patrol_shooter_model_parts_01_model, &final_rush_patrol_shooter_models_object_03, NULL)
};

Sint16 final_rush_patrol_shooter_model_parts_polygons_02[163] = {
ASSET_final_rush_patrol_shooter_model_parts_polygons_02
};

CnkNormalStream12 final_rush_patrol_shooter_model_parts_vertices_02 = {
ASSET_final_rush_patrol_shooter_model_parts_vertices_02
};

NJS_CNK_MODEL final_rush_patrol_shooter_model_parts_02_model = {
#include "assets/stg30D/final_rush_patrol_shooter_model_parts_02_model.inc"
    final_rush_patrol_shooter_model_parts_02_model_fields_0((Sint32*)&final_rush_patrol_shooter_model_parts_vertices_02, final_rush_patrol_shooter_model_parts_polygons_02)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_object_02 = {
#include "assets/stg30D/final_rush_patrol_shooter_model_parts_object_02.inc"
    final_rush_patrol_shooter_model_parts_object_02_fields_0(&final_rush_patrol_shooter_model_parts_02_model, &final_rush_patrol_shooter_model_parts_object_01, &final_rush_patrol_shooter_model_parts_02_sibling_chunk_object)
};

Sint16 final_rush_patrol_shooter_model_parts_polygons_03[245] = {
ASSET_final_rush_patrol_shooter_model_parts_polygons_03
};

CnkNormalStream39 final_rush_patrol_shooter_model_parts_vertices_03 = {
ASSET_final_rush_patrol_shooter_model_parts_vertices_03
};

NJS_CNK_MODEL final_rush_patrol_shooter_model_parts_03_model = {
#include "assets/stg30D/final_rush_patrol_shooter_model_parts_03_model.inc"
    final_rush_patrol_shooter_model_parts_03_model_fields_0((Sint32*)&final_rush_patrol_shooter_model_parts_vertices_03, final_rush_patrol_shooter_model_parts_polygons_03)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_object_03 = {
#include "assets/stg30D/final_rush_patrol_shooter_model_parts_object_03.inc"
    final_rush_patrol_shooter_model_parts_object_03_fields_0(&final_rush_patrol_shooter_model_parts_03_model, NULL, NULL)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_model_30_polygons_01[136];

/* Original stg30D .data0x147820: polygons */
Sint16 final_rush_model_30_polygons_01[136] = {
ASSET_final_rush_model_30_polygons_01
};
#include "assets/stg30D/f010_model_30.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"

extern Sint16 final_rush_model_30_polygons_01[];
extern NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_object_03;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_model_parts_object_02;

size_assert(CnkNormalStream12, 300);

size_assert(CnkNormalStream31, 756);

size_assert(CnkNormalStream46, 1116);

CnkNormalStream12 final_rush_model_30_vertices_01 = {
ASSET_final_rush_model_30_vertices_01
};

NJS_CNK_MODEL final_rush_model_30_01_model = {
#include "assets/stg30D/final_rush_f010_model_30_01_model.inc"
    final_rush_f010_model_30_01_model_fields_0((Sint32*)&final_rush_model_30_vertices_01, final_rush_model_30_polygons_01)
};

NJS_CNK_OBJECT final_rush_model_30_object_01 = {
#include "assets/stg30D/final_rush_f010_model_30_object_01.inc"
    final_rush_f010_model_30_object_01_fields_0(&final_rush_model_30_01_model, &final_rush_patrol_shooter_model_parts_object_03, &final_rush_patrol_shooter_model_parts_object_02)
};

Sint16 final_rush_model_30_polygons_02[252] = {
ASSET_final_rush_model_30_polygons_02
};

CnkNormalStream31 final_rush_model_30_vertices_02 = {
ASSET_final_rush_model_30_vertices_02
};

NJS_CNK_MODEL final_rush_model_30_model_02 = {
#include "assets/stg30D/final_rush_f010_model_30_model_02.inc"
    final_rush_f010_model_30_model_02_fields_0((Sint32*)&final_rush_model_30_vertices_02, final_rush_model_30_polygons_02)
};

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/stg30D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&final_rush_model_30_model_02, NULL, NULL)
};

Sint16 final_rush_model_30_polygons_03[442] = {
ASSET_final_rush_model_30_polygons_03
};

CnkNormalStream46 final_rush_model_30_vertices_03 = {
ASSET_final_rush_model_30_vertices_03
};

NJS_CNK_MODEL final_rush_model_30_02_model = {
#include "assets/stg30D/final_rush_f010_model_30_02_model.inc"
    final_rush_f010_model_30_02_model_fields_0((Sint32*)&final_rush_model_30_vertices_03, final_rush_model_30_polygons_03)
};

NJS_CNK_OBJECT final_rush_model_30_object_02 = {
#include "assets/stg30D/final_rush_f010_model_30_object_02.inc"
    final_rush_f010_model_30_object_02_fields_0(&final_rush_model_30_02_model, &golem_chunk_object_02, &final_rush_model_30_object_01)
};
#include <src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_attachment_polygons.inc>
#include "assets/stg30D/patrol_shooter_child.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(CnkNormalStream11,276);
size_assert(CnkNormalStream18, 444);

extern NJS_CNK_OBJECT final_rush_model_30_object_02;
extern Sint16 final_rush_patrol_shooter_child_models_polygons[124];
extern CnkNormalStream11 final_rush_patrol_shooter_child_models_vertices_02;
extern NJS_CNK_MODEL final_rush_patrol_shooter_child_models_model;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_child_models_object;
extern Sint16 patrolShooterAttachmentPolygonCommands[164];

CnkNormalStream18 final_rush_patrol_shooter_child_models_vertices_01 = {
ASSET_final_rush_patrol_shooter_child_models_vertices_01
};

NJS_CNK_MODEL final_rush_patrol_shooter_child_models_model_01 = {
#include "assets/stg30D/final_rush_patrol_shooter_child_models_model_01.inc"
    final_rush_patrol_shooter_child_models_model_01_fields_0((Sint32*)&final_rush_patrol_shooter_child_models_vertices_01, patrolShooterAttachmentPolygonCommands)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/stg30D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&final_rush_patrol_shooter_child_models_model_01, &final_rush_model_30_object_02, NULL)
};

Sint16 final_rush_patrol_shooter_child_models_polygons[124] = {
ASSET_final_rush_patrol_shooter_child_models_polygons
};

CnkNormalStream11 final_rush_patrol_shooter_child_models_vertices_02 = {
ASSET_final_rush_patrol_shooter_child_models_vertices_02
};

NJS_CNK_MODEL final_rush_patrol_shooter_child_models_model = {
#include "assets/stg30D/final_rush_patrol_shooter_child_models_model.inc"
    final_rush_patrol_shooter_child_models_model_fields_0((Sint32*)&final_rush_patrol_shooter_child_models_vertices_02, final_rush_patrol_shooter_child_models_polygons)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_child_models_object = {
#include "assets/stg30D/final_rush_patrol_shooter_child_models_object.inc"
    final_rush_patrol_shooter_child_models_object_fields_0(&final_rush_patrol_shooter_child_models_model, NULL, NULL)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_ai_enemy_halfwords[240];

/* Original stg30D .data0x148DB8: polygons */
Sint16 final_rush_ai_enemy_halfwords[240] = {
ASSET_lbl_30_data_148DB8
};
#include "assets/stg03D/patrol_shooter_models_part_05.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
extern Sint16 final_rush_ai_enemy_halfwords[240];
extern NJS_CNK_OBJECT final_rush_patrol_shooter_child_models_object;

size_assert(CnkNormalStream12, 300);

size_assert(CnkNormalStream22, 540);

CnkNormalStream22 final_rush_ai_enemy_data_2 = {
ASSET_green_forest_patrol_shooter_models_chunk_object_26_model_vertices
};

NJS_CNK_MODEL final_rush_ai_enemy_chunk_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_148f98_01_model.inc"
    final_rush_patrol_shooter_models_148f98_01_model_fields_0((Sint32*)&final_rush_ai_enemy_data_2, final_rush_ai_enemy_halfwords)
};

NJS_CNK_OBJECT final_rush_ai_enemy_chunk_object = {
#include "assets/stg30D/final_rush_patrol_shooter_models_148f98_object_01.inc"
    final_rush_patrol_shooter_models_148f98_object_01_fields_0(&final_rush_ai_enemy_chunk_model, &final_rush_patrol_shooter_child_models_object, NULL)
};

Sint16 final_rush_ai_enemy_halfwords_2[164] = {
ASSET_green_forest_patrol_shooter_models_chunk_object_27_model_polygons
};

CnkNormalStream12 final_rush_ai_enemy_data_3 = {
ASSET_green_forest_patrol_shooter_models_chunk_object_27_model_vertices
};

NJS_CNK_MODEL final_rush_ai_enemy_chunk_model_2 = {
#include "assets/stg30D/final_rush_patrol_shooter_models_148f98_02_model.inc"
    final_rush_patrol_shooter_models_148f98_02_model_fields_0((Sint32*)&final_rush_ai_enemy_data_3, final_rush_ai_enemy_halfwords_2)
};

NJS_CNK_OBJECT final_rush_ai_enemy_chunk_object_2 = {
#include "assets/stg30D/final_rush_patrol_shooter_models_148f98_object_02.inc"
    final_rush_patrol_shooter_models_148f98_object_02_fields_0(&final_rush_ai_enemy_chunk_model_2, &final_rush_ai_enemy_chunk_object, NULL)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_patrol_shooter_models_149600_polygons_01[156];

/* Original stg30D .data0x1494C8: polygons */
Sint16 final_rush_patrol_shooter_models_149600_polygons_01[156] = {
ASSET_final_rush_patrol_shooter_models_149600_polygons_01
};
#include "assets/stg03D/patrol_shooter_models_part_06.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
extern Sint16 final_rush_patrol_shooter_models_149600_polygons_01[156];
extern NJS_CNK_OBJECT final_rush_ai_enemy_chunk_object_2;

size_assert(CnkNormalStream12, 300);

size_assert(CnkNormalStream21, 516);

size_assert(CnkNormalStream23, 564);

CnkNormalStream21 final_rush_ai_enemy_data_4 = {
ASSET_green_forest_patrol_shooter_models_chunk_object_28_model_vertices
};

NJS_CNK_MODEL final_rush_patrol_shooter_models_149600_01_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_149600_01_model.inc"
    final_rush_patrol_shooter_models_149600_01_model_fields_0((Sint32*)&final_rush_ai_enemy_data_4, final_rush_patrol_shooter_models_149600_polygons_01)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_models_149600_object_01 = {
#include "assets/stg30D/final_rush_patrol_shooter_models_149600_object_01.inc"
    final_rush_patrol_shooter_models_149600_object_01_fields_0(&final_rush_patrol_shooter_models_149600_01_model, NULL, NULL)
};

Sint16 final_rush_patrol_shooter_models_149600_polygons_02[164] = {
ASSET_green_forest_patrol_shooter_models_chunk_object_29_model_polygons
};

CnkNormalStream23 final_rush_patrol_shooter_models_149600_vertices_02 = {
ASSET_green_forest_patrol_shooter_models_chunk_object_29_model_vertices
};

NJS_CNK_MODEL final_rush_patrol_shooter_models_149600_02_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_149600_02_model.inc"
    final_rush_patrol_shooter_models_149600_02_model_fields_0((Sint32*)&final_rush_patrol_shooter_models_149600_vertices_02, final_rush_patrol_shooter_models_149600_polygons_02)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_models_149600_object_02 = {
#include "assets/stg30D/final_rush_patrol_shooter_models_149600_object_02.inc"
    final_rush_patrol_shooter_models_149600_object_02_fields_0(&final_rush_patrol_shooter_models_149600_02_model, &final_rush_patrol_shooter_models_149600_object_01, NULL)
};

Sint16 final_rush_patrol_shooter_models_149600_polygons_03[142] = {
ASSET_green_forest_patrol_shooter_models_chunk_object_30_model_polygons
};

CnkNormalStream12 final_rush_patrol_shooter_models_149600_vertices_03 = {
ASSET_green_forest_patrol_shooter_models_chunk_object_30_model_vertices
};

NJS_CNK_MODEL final_rush_patrol_shooter_models_149600_03_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_149600_03_model.inc"
    final_rush_patrol_shooter_models_149600_03_model_fields_0((Sint32*)&final_rush_patrol_shooter_models_149600_vertices_03, final_rush_patrol_shooter_models_149600_polygons_03)
};

NJS_CNK_OBJECT final_rush_patrol_shooter_models_149600_object_03 = {
#include "assets/stg30D/final_rush_patrol_shooter_models_149600_object_03.inc"
    final_rush_patrol_shooter_models_149600_object_03_fields_0(&final_rush_patrol_shooter_models_149600_03_model, &final_rush_patrol_shooter_models_149600_object_02, &final_rush_ai_enemy_chunk_object_2)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_model_31_01_sibling_child_2_model_polygons[124];

/* Original stg30D .data0x149EB8: polygons */
Sint16 final_rush_model_31_01_sibling_child_2_model_polygons[124] = {
ASSET_lbl_30_data_149EB8
};
#include "assets/stg03D/patrol_shooter_models_part_07.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
extern Sint16 final_rush_model_31_01_sibling_child_2_model_polygons[124];

size_assert(CnkNormalStream11, 276);

size_assert(CnkNormalStream22, 540);

CnkNormalStream11 final_rush_model_31_01_sibling_child_2_model_vertices = {
ASSET_green_forest_patrol_shooter_models_chunk_object_31_model_vertices
};

NJS_CNK_MODEL final_rush_model_31_01_sibling_child_2_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_149fb0_01_model.inc"
    final_rush_patrol_shooter_models_149fb0_01_model_fields_0((Sint32*)&final_rush_model_31_01_sibling_child_2_model_vertices, final_rush_model_31_01_sibling_child_2_model_polygons)
};

NJS_CNK_OBJECT final_rush_model_31_01_sibling_child_2 = {
#include "assets/stg30D/final_rush_patrol_shooter_models_149fb0_object_01.inc"
    final_rush_patrol_shooter_models_149fb0_object_01_fields_0(&final_rush_model_31_01_sibling_child_2_model, NULL, NULL)
};

Sint16 final_rush_model_31_01_sibling_child_model_polygons[240] = {
ASSET_green_forest_patrol_shooter_models_chunk_object_32_model_polygons
};

CnkNormalStream22 final_rush_model_31_01_sibling_child_model_vertices = {
ASSET_green_forest_patrol_shooter_models_chunk_object_32_model_vertices
};

NJS_CNK_MODEL final_rush_model_31_01_sibling_child_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_149fb0_02_model.inc"
    final_rush_patrol_shooter_models_149fb0_02_model_fields_0((Sint32*)&final_rush_model_31_01_sibling_child_model_vertices, final_rush_model_31_01_sibling_child_model_polygons)
};

NJS_CNK_OBJECT final_rush_model_31_01_sibling_child = {
#include "assets/stg30D/final_rush_patrol_shooter_models_149fb0_object_02.inc"
    final_rush_patrol_shooter_models_149fb0_object_02_fields_0(&final_rush_model_31_01_sibling_child_model, &final_rush_model_31_01_sibling_child_2, NULL)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_model_31_01_sibling_model_polygons[164];

/* Original stg30D .data0x14A560: polygons */
Sint16 final_rush_model_31_01_sibling_model_polygons[164] = {
ASSET_lbl_30_data_14A560
};
#include "assets/stg03D/patrol_shooter_models_part_08.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"
extern Sint16 final_rush_model_31_01_sibling_model_polygons[164];
extern NJS_CNK_OBJECT final_rush_model_31_01_sibling_child;
extern NJS_CNK_OBJECT final_rush_patrol_shooter_models_149600_object_03;

size_assert(CnkNormalStream12, 300);

size_assert(CnkNormalStream23, 564);

CnkNormalStream12 final_rush_model_31_01_sibling_model_vertices = {
ASSET_green_forest_patrol_shooter_models_chunk_object_33_model_vertices
};

NJS_CNK_MODEL final_rush_model_31_01_sibling_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_14a6a8_01_model.inc"
    final_rush_patrol_shooter_models_14a6a8_01_model_fields_0((Sint32*)&final_rush_model_31_01_sibling_model_vertices, final_rush_model_31_01_sibling_model_polygons)
};

NJS_CNK_OBJECT final_rush_model_31_01_sibling_chunk_object = {
#include "assets/stg30D/final_rush_patrol_shooter_models_14a6a8_object_01.inc"
    final_rush_patrol_shooter_models_14a6a8_object_01_fields_0(&final_rush_model_31_01_sibling_model, &final_rush_model_31_01_sibling_child, &final_rush_patrol_shooter_models_149600_object_03)
};

Sint16 final_rush_model_31_01_child_model_polygons[156] = {
ASSET_green_forest_patrol_shooter_models_chunk_object_34_model_polygons
};

CnkNormalStream23 final_rush_model_31_01_child_model_vertices = {
ASSET_green_forest_patrol_shooter_models_chunk_object_34_model_vertices
};

NJS_CNK_MODEL final_rush_model_31_01_child_model = {
#include "assets/stg30D/final_rush_patrol_shooter_models_14a6a8_02_model.inc"
    final_rush_patrol_shooter_models_14a6a8_02_model_fields_0((Sint32*)&final_rush_model_31_01_child_model_vertices, final_rush_model_31_01_child_model_polygons)
};

NJS_CNK_OBJECT final_rush_model_31_01_child_chunk_object = {
#include "assets/stg30D/final_rush_patrol_shooter_models_14a6a8_object_02.inc"
    final_rush_patrol_shooter_models_14a6a8_object_02_fields_0(&final_rush_model_31_01_child_model, NULL, NULL)
};
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_model_31_polygons_01[136];

/* Original stg30D .data0x14ABE0: polygons */
Sint16 final_rush_model_31_polygons_01[136] = {
ASSET_final_rush_model_31_polygons_01
};
#include "assets/stg30D/f010_model_31.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "OBJECT/chunk_geometry.h"

extern Sint16 final_rush_model_31_polygons_01[];
extern NJS_CNK_OBJECT final_rush_model_31_01_child_chunk_object;
extern NJS_CNK_OBJECT final_rush_model_31_01_sibling_chunk_object;

size_assert(CnkNormalStream12, 300);

size_assert(CnkNormalStream31, 756);

size_assert(CnkNormalStream46, 1116);

CnkNormalStream12 final_rush_model_31_vertices_01 = {
ASSET_final_rush_model_31_vertices_01
};

NJS_CNK_MODEL final_rush_model_31_01_model = {
#include "assets/stg30D/final_rush_f010_model_31_01_model.inc"
    final_rush_f010_model_31_01_model_fields_0((Sint32*)&final_rush_model_31_vertices_01, final_rush_model_31_polygons_01)
};

NJS_CNK_OBJECT final_rush_model_31_object_01 = {
#include "assets/stg30D/final_rush_f010_model_31_object_01.inc"
    final_rush_f010_model_31_object_01_fields_0(&final_rush_model_31_01_model, &final_rush_model_31_01_child_chunk_object, &final_rush_model_31_01_sibling_chunk_object)
};

Sint16 final_rush_model_31_polygons_02[251] = {
ASSET_final_rush_model_31_polygons_02
};

CnkNormalStream31 final_rush_model_31_vertices_02 = {
ASSET_final_rush_model_31_vertices_02
};

NJS_CNK_MODEL final_rush_model_31_model_02 = {
#include "assets/stg30D/final_rush_f010_model_31_model_02.inc"
    final_rush_f010_model_31_model_02_fields_0((Sint32*)&final_rush_model_31_vertices_02, final_rush_model_31_polygons_02)
};

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/stg30D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&final_rush_model_31_model_02, NULL, NULL)
};

Sint16 final_rush_model_31_polygons_03[442] = {
ASSET_final_rush_model_31_polygons_03
};

CnkNormalStream46 final_rush_model_31_vertices_03 = {
ASSET_final_rush_model_31_vertices_03
};

NJS_CNK_MODEL final_rush_model_31_02_model = {
#include "assets/stg30D/final_rush_f010_model_31_02_model.inc"
    final_rush_f010_model_31_02_model_fields_0((Sint32*)&final_rush_model_31_vertices_03, final_rush_model_31_polygons_03)
};

NJS_CNK_OBJECT final_rush_model_31_object_02 = {
#include "assets/stg30D/final_rush_f010_model_31_object_02.inc"
    final_rush_f010_model_31_object_02_fields_0(&final_rush_model_31_02_model, &golem_chunk_object_03, &final_rush_model_31_object_01)
};
#include <src/STAGE/shared/assets/patrol_shooter_motion_polygons.inc>
/* Flying-enemy model and motion keys under the Stage30 bindings. */
#define radical_highway_flying_enemy_motion_vertex_list final_rush_flying_enemy_motion_vertex_list
#define radical_highway_flying_enemy_motion_chunk_model final_rush_flying_enemy_motion_chunk_model
#define radical_highway_flying_enemy_motion_node_0_position_keys final_rush_flying_enemy_motion_node_0_position_keys
#define radical_highway_flying_enemy_motion_node_0_rotation_keys final_rush_flying_enemy_motion_node_0_rotation_keys
#define radical_highway_flying_enemy_motion_node_1_position_keys final_rush_flying_enemy_motion_node_1_position_keys
#define radical_highway_flying_enemy_motion_node_3_rotation_keys final_rush_flying_enemy_motion_node_3_rotation_keys
#define radical_highway_flying_enemy_motion_node_4_rotation_keys final_rush_flying_enemy_motion_node_4_rotation_keys
#define radical_highway_flying_enemy_motion_node_5_rotation_keys final_rush_flying_enemy_motion_node_5_rotation_keys
#define radical_highway_flying_enemy_motion_node_6_rotation_keys final_rush_flying_enemy_motion_node_6_rotation_keys
#define radical_highway_flying_enemy_motion_node_7_rotation_keys final_rush_flying_enemy_motion_node_7_rotation_keys
#define radical_highway_flying_enemy_motion_node_8_rotation_keys final_rush_flying_enemy_motion_node_8_rotation_keys
#define radical_highway_flying_enemy_motion_node_9_rotation_keys final_rush_flying_enemy_motion_node_9_rotation_keys
#define radical_highway_flying_enemy_motion_node_11_rotation_keys final_rush_flying_enemy_motion_node_11_rotation_keys
#define radical_highway_flying_enemy_motion_node_12_rotation_keys final_rush_flying_enemy_motion_node_12_rotation_keys
#define radical_highway_flying_enemy_motion_node_13_rotation_keys final_rush_flying_enemy_motion_node_13_rotation_keys
#define radical_highway_flying_enemy_motion_tracks final_rush_flying_enemy_motion_tracks
#define radical_highway_flying_enemy_motion FinalRushPatrolShooterDispatchMotion
#define patrolShooterAttachmentPolygonCommands patrolShooterModeFivePolygonCommands
#define radical_highway_flying_enemy_linked_models_chunk_objects final_rush_model_31_object_02

#include "src/STAGE/shared/assets/enemy/kumi/flying_enemy_motion.inc"
#include "assets/stg30D/ai_enemy_motion_channels.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F final_rush_ai_enemy_motion_01_node_00_vector_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_00_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_03_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_04_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_05_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_06_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_07_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_08_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_09_angle_keys[8];
extern NJS_MKEY_F final_rush_ai_enemy_motion_01_node_10_vector_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_11_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_12_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_01_node_13_angle_keys[8];
extern NJS_MDATA2 final_rush_ai_enemy_motion_01_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_01;
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_00_angle_keys[9];
extern NJS_MKEY_F final_rush_ai_enemy_motion_02_node_01_vector_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_03_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_04_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_05_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_06_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_07_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_08_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_09_angle_keys[9];
extern NJS_MKEY_F final_rush_ai_enemy_motion_02_node_10_vector_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_11_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_12_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_02_node_13_angle_keys[9];
extern NJS_MDATA2 final_rush_ai_enemy_motion_02_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_02;
extern NJS_MKEY_A final_rush_ai_enemy_motion_03_node_00_angle_keys[3];
extern NJS_MKEY_F final_rush_ai_enemy_motion_03_node_01_vector_keys[3];
extern NJS_MKEY_A final_rush_ai_enemy_motion_03_node_05_angle_keys[3];
extern NJS_MKEY_A final_rush_ai_enemy_motion_03_node_06_angle_keys[3];
extern NJS_MKEY_A final_rush_ai_enemy_motion_03_node_07_angle_keys[3];
extern NJS_MKEY_A final_rush_ai_enemy_motion_03_node_11_angle_keys[3];
extern NJS_MKEY_A final_rush_ai_enemy_motion_03_node_12_angle_keys[3];
extern NJS_MKEY_A final_rush_ai_enemy_motion_03_node_13_angle_keys[3];
extern NJS_MDATA2 final_rush_ai_enemy_motion_03_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_03;
extern NJS_MKEY_F final_rush_ai_enemy_motion_04_node_00_vector_keys[11];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_00_angle_keys[11];
extern NJS_MKEY_F final_rush_ai_enemy_motion_04_node_01_vector_keys[10];
extern NJS_MKEY_F final_rush_ai_enemy_motion_04_node_02_vector_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_03_angle_keys[11];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_04_angle_keys[11];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_05_angle_keys[11];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_06_angle_keys[11];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_07_angle_keys[11];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_08_angle_keys[11];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_09_angle_keys[11];
extern NJS_MKEY_F final_rush_ai_enemy_motion_04_node_10_vector_keys[10];
extern NJS_MKEY_F final_rush_ai_enemy_motion_04_node_11_vector_keys[11];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_11_angle_keys[11];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_12_angle_keys[11];
extern NJS_MKEY_A final_rush_ai_enemy_motion_04_node_13_angle_keys[11];
extern NJS_MDATA2 final_rush_ai_enemy_motion_04_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_04;
extern NJS_MKEY_F final_rush_ai_enemy_motion_05_node_00_vector_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_00_angle_keys[2];
extern NJS_MKEY_F final_rush_ai_enemy_motion_05_node_02_vector_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_03_angle_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_04_angle_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_05_angle_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_06_angle_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_07_angle_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_08_angle_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_09_angle_keys[2];
extern NJS_MKEY_F final_rush_ai_enemy_motion_05_node_11_vector_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_11_angle_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_12_angle_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_05_node_13_angle_keys[2];
extern NJS_MDATA2 final_rush_ai_enemy_motion_05_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_05;
extern NJS_MKEY_F final_rush_ai_enemy_motion_06_node_00_vector_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_00_angle_keys[5];
extern NJS_MKEY_F final_rush_ai_enemy_motion_06_node_01_vector_keys[5];
extern NJS_MKEY_F final_rush_ai_enemy_motion_06_node_02_vector_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_03_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_04_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_05_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_06_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_07_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_08_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_09_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_11_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_12_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_06_node_13_angle_keys[5];
extern NJS_MDATA2 final_rush_ai_enemy_motion_06_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_06;
extern NJS_MKEY_F final_rush_ai_enemy_motion_07_node_00_vector_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_00_angle_keys[4];
extern NJS_MKEY_F final_rush_ai_enemy_motion_07_node_01_vector_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_03_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_04_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_05_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_06_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_07_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_08_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_09_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_11_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_12_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_07_node_13_angle_keys[4];
extern NJS_MDATA2 final_rush_ai_enemy_motion_07_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_07;
extern NJS_MKEY_F final_rush_ai_enemy_motion_08_node_00_vector_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_00_angle_keys[8];
extern NJS_MKEY_F final_rush_ai_enemy_motion_08_node_02_vector_keys[2];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_03_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_04_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_05_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_06_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_07_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_08_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_09_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_11_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_12_angle_keys[8];
extern NJS_MKEY_A final_rush_ai_enemy_motion_08_node_13_angle_keys[8];
extern NJS_MDATA2 final_rush_ai_enemy_motion_08_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_08;
extern NJS_MKEY_F final_rush_ai_enemy_motion_09_node_00_vector_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_09_node_00_angle_keys[4];
extern NJS_MKEY_F final_rush_ai_enemy_motion_09_node_01_vector_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_09_node_03_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_09_node_04_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_09_node_05_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_09_node_06_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_09_node_07_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_09_node_11_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_09_node_12_angle_keys[4];
extern NJS_MKEY_A final_rush_ai_enemy_motion_09_node_13_angle_keys[4];
extern NJS_MDATA2 final_rush_ai_enemy_motion_09_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_09;
extern NJS_MKEY_F final_rush_ai_enemy_motion_10_node_00_vector_keys[13];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_00_angle_keys[13];
extern NJS_MKEY_F final_rush_ai_enemy_motion_10_node_01_vector_keys[13];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_03_angle_keys[13];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_04_angle_keys[13];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_05_angle_keys[13];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_06_angle_keys[13];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_07_angle_keys[13];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_08_angle_keys[13];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_09_angle_keys[13];
extern NJS_MKEY_F final_rush_ai_enemy_motion_10_node_10_vector_keys[3];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_11_angle_keys[13];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_12_angle_keys[13];
extern NJS_MKEY_A final_rush_ai_enemy_motion_10_node_13_angle_keys[13];
extern NJS_MDATA2 final_rush_ai_enemy_motion_10_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_10;
extern NJS_MKEY_F final_rush_ai_enemy_motion_11_node_00_vector_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_00_angle_keys[9];
extern NJS_MKEY_F final_rush_ai_enemy_motion_11_node_01_vector_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_03_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_04_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_05_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_06_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_07_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_08_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_09_angle_keys[9];
extern NJS_MKEY_F final_rush_ai_enemy_motion_11_node_10_vector_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_11_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_12_angle_keys[9];
extern NJS_MKEY_A final_rush_ai_enemy_motion_11_node_13_angle_keys[9];
extern NJS_MDATA2 final_rush_ai_enemy_motion_11_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_11;
extern NJS_MKEY_F final_rush_ai_enemy_motion_12_node_00_vector_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_12_node_00_angle_keys[5];
extern NJS_MKEY_F final_rush_ai_enemy_motion_12_node_01_vector_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_12_node_03_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_12_node_04_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_12_node_05_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_12_node_06_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_12_node_07_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_12_node_11_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_12_node_12_angle_keys[5];
extern NJS_MKEY_A final_rush_ai_enemy_motion_12_node_13_angle_keys[5];
extern NJS_MDATA2 final_rush_ai_enemy_motion_12_tracks[14];
extern NJS_MOTION final_rush_ai_enemy_motion_12;

NJS_MKEY_F final_rush_ai_enemy_motion_01_node_00_vector_keys[8] = {
ASSET_lbl_30_data_14CAD8
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_00_angle_keys[8] = {
ASSET_lbl_30_data_14CB58
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_03_angle_keys[8] = {
ASSET_lbl_30_data_14CBD8
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_04_angle_keys[8] = {
ASSET_lbl_30_data_14CC58
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_05_angle_keys[8] = {
ASSET_lbl_30_data_14CCD8
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_06_angle_keys[8] = {
ASSET_lbl_30_data_14CD58
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_07_angle_keys[8] = {
ASSET_lbl_30_data_14CDD8
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_08_angle_keys[8] = {
ASSET_lbl_30_data_14CE58
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_09_angle_keys[8] = {
ASSET_lbl_30_data_14CED8
};

NJS_MKEY_F final_rush_ai_enemy_motion_01_node_10_vector_keys[8] = {
ASSET_lbl_30_data_14CF58
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_11_angle_keys[8] = {
ASSET_lbl_30_data_14CFD8
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_12_angle_keys[8] = {
ASSET_lbl_30_data_14D058
};

NJS_MKEY_A final_rush_ai_enemy_motion_01_node_13_angle_keys[8] = {
ASSET_lbl_30_data_14D0D8
};

NJS_MDATA2 final_rush_ai_enemy_motion_01_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_01_motion_tracks.inc"
    { final_rush_family_f010_models_01_motion_tracks_fields_0(final_rush_ai_enemy_motion_01_node_00_vector_keys, final_rush_ai_enemy_motion_01_node_00_angle_keys) },
    { final_rush_family_f010_models_01_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_family_f010_models_01_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_family_f010_models_01_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_01_node_03_angle_keys) },
    { final_rush_family_f010_models_01_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_01_node_04_angle_keys) },
    { final_rush_family_f010_models_01_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_01_node_05_angle_keys) },
    { final_rush_family_f010_models_01_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_01_node_06_angle_keys) },
    { final_rush_family_f010_models_01_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_01_node_07_angle_keys) },
    { final_rush_family_f010_models_01_motion_tracks_fields_8(NULL, final_rush_ai_enemy_motion_01_node_08_angle_keys) },
    { final_rush_family_f010_models_01_motion_tracks_fields_9(NULL, final_rush_ai_enemy_motion_01_node_09_angle_keys) },
    { final_rush_family_f010_models_01_motion_tracks_fields_10(final_rush_ai_enemy_motion_01_node_10_vector_keys, NULL) },
    { final_rush_family_f010_models_01_motion_tracks_fields_11(NULL, final_rush_ai_enemy_motion_01_node_11_angle_keys) },
    { final_rush_family_f010_models_01_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_01_node_12_angle_keys) },
    { final_rush_family_f010_models_01_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_01_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_01 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_01.inc"
    final_rush_family_f010_models_motion_01_fields_0(final_rush_ai_enemy_motion_01_tracks)
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_00_angle_keys[9] = {
ASSET_lbl_30_data_14D244
};

NJS_MKEY_F final_rush_ai_enemy_motion_02_node_01_vector_keys[9] = {
ASSET_lbl_30_data_14D2D4
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_03_angle_keys[9] = {
ASSET_lbl_30_data_14D364
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_04_angle_keys[9] = {
ASSET_lbl_30_data_14D3F4
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_05_angle_keys[9] = {
ASSET_lbl_30_data_14D484
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_06_angle_keys[9] = {
ASSET_lbl_30_data_14D514
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_07_angle_keys[9] = {
ASSET_lbl_30_data_14D5A4
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_08_angle_keys[9] = {
ASSET_lbl_30_data_14D634
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_09_angle_keys[9] = {
ASSET_lbl_30_data_14D6C4
};

NJS_MKEY_F final_rush_ai_enemy_motion_02_node_10_vector_keys[9] = {
ASSET_lbl_30_data_14D754
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_11_angle_keys[9] = {
ASSET_lbl_30_data_14D7E4
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_12_angle_keys[9] = {
ASSET_lbl_30_data_14D874
};

NJS_MKEY_A final_rush_ai_enemy_motion_02_node_13_angle_keys[9] = {
ASSET_lbl_30_data_14D904
};

NJS_MDATA2 final_rush_ai_enemy_motion_02_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_02_motion_tracks.inc"
    { final_rush_family_f010_models_02_motion_tracks_fields_0(NULL, final_rush_ai_enemy_motion_02_node_00_angle_keys) },
    { final_rush_family_f010_models_02_motion_tracks_fields_1(final_rush_ai_enemy_motion_02_node_01_vector_keys, NULL) },
    { final_rush_family_f010_models_02_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_family_f010_models_02_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_02_node_03_angle_keys) },
    { final_rush_family_f010_models_02_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_02_node_04_angle_keys) },
    { final_rush_family_f010_models_02_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_02_node_05_angle_keys) },
    { final_rush_family_f010_models_02_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_02_node_06_angle_keys) },
    { final_rush_family_f010_models_02_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_02_node_07_angle_keys) },
    { final_rush_family_f010_models_02_motion_tracks_fields_8(NULL, final_rush_ai_enemy_motion_02_node_08_angle_keys) },
    { final_rush_family_f010_models_02_motion_tracks_fields_9(NULL, final_rush_ai_enemy_motion_02_node_09_angle_keys) },
    { final_rush_family_f010_models_02_motion_tracks_fields_10(final_rush_ai_enemy_motion_02_node_10_vector_keys, NULL) },
    { final_rush_family_f010_models_02_motion_tracks_fields_11(NULL, final_rush_ai_enemy_motion_02_node_11_angle_keys) },
    { final_rush_family_f010_models_02_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_02_node_12_angle_keys) },
    { final_rush_family_f010_models_02_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_02_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_02 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_02.inc"
    final_rush_family_f010_models_motion_02_fields_0(final_rush_ai_enemy_motion_02_tracks)
};

NJS_MKEY_A final_rush_ai_enemy_motion_03_node_00_angle_keys[3] = {
ASSET_lbl_30_data_14DA80
};

NJS_MKEY_F final_rush_ai_enemy_motion_03_node_01_vector_keys[3] = {
ASSET_lbl_30_data_14DAB0
};

NJS_MKEY_A final_rush_ai_enemy_motion_03_node_05_angle_keys[3] = {
ASSET_lbl_30_data_14DAE0
};

NJS_MKEY_A final_rush_ai_enemy_motion_03_node_06_angle_keys[3] = {
ASSET_lbl_30_data_14DB10
};

NJS_MKEY_A final_rush_ai_enemy_motion_03_node_07_angle_keys[3] = {
ASSET_lbl_30_data_14DB40
};

NJS_MKEY_A final_rush_ai_enemy_motion_03_node_11_angle_keys[3] = {
ASSET_lbl_30_data_14DB70
};

NJS_MKEY_A final_rush_ai_enemy_motion_03_node_12_angle_keys[3] = {
ASSET_lbl_30_data_14DBA0
};

NJS_MKEY_A final_rush_ai_enemy_motion_03_node_13_angle_keys[3] = {
ASSET_lbl_30_data_14DBD0
};

NJS_MDATA2 final_rush_ai_enemy_motion_03_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_03_motion_tracks.inc"
    { final_rush_family_f010_models_03_motion_tracks_fields_0(NULL, final_rush_ai_enemy_motion_03_node_00_angle_keys) },
    { final_rush_family_f010_models_03_motion_tracks_fields_1(final_rush_ai_enemy_motion_03_node_01_vector_keys, NULL) },
    { final_rush_family_f010_models_03_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_family_f010_models_03_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_family_f010_models_03_motion_tracks_fields_4(NULL, NULL) },
    { final_rush_family_f010_models_03_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_03_node_05_angle_keys) },
    { final_rush_family_f010_models_03_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_03_node_06_angle_keys) },
    { final_rush_family_f010_models_03_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_03_node_07_angle_keys) },
    { final_rush_family_f010_models_03_motion_tracks_fields_8(NULL, NULL) },
    { final_rush_family_f010_models_03_motion_tracks_fields_9(NULL, NULL) },
    { final_rush_family_f010_models_03_motion_tracks_fields_10(NULL, NULL) },
    { final_rush_family_f010_models_03_motion_tracks_fields_11(NULL, final_rush_ai_enemy_motion_03_node_11_angle_keys) },
    { final_rush_family_f010_models_03_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_03_node_12_angle_keys) },
    { final_rush_family_f010_models_03_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_03_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_03 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_03.inc"
    final_rush_family_f010_models_motion_03_fields_0(final_rush_ai_enemy_motion_03_tracks)
};

NJS_MKEY_F final_rush_ai_enemy_motion_04_node_00_vector_keys[11] = {
ASSET_lbl_30_data_14DCEC
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_00_angle_keys[11] = {
ASSET_lbl_30_data_14DD9C
};

NJS_MKEY_F final_rush_ai_enemy_motion_04_node_01_vector_keys[10] = {
ASSET_lbl_30_data_14DE4C
};

NJS_MKEY_F final_rush_ai_enemy_motion_04_node_02_vector_keys[2] = {
ASSET_lbl_30_data_14DEEC
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_03_angle_keys[11] = {
ASSET_lbl_30_data_14DF0C
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_04_angle_keys[11] = {
ASSET_lbl_30_data_14DFBC
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_05_angle_keys[11] = {
ASSET_lbl_30_data_14E06C
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_06_angle_keys[11] = {
ASSET_lbl_30_data_14E11C
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_07_angle_keys[11] = {
ASSET_lbl_30_data_14E1CC
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_08_angle_keys[11] = {
ASSET_lbl_30_data_14E27C
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_09_angle_keys[11] = {
ASSET_lbl_30_data_14E32C
};

NJS_MKEY_F final_rush_ai_enemy_motion_04_node_10_vector_keys[10] = {
ASSET_lbl_30_data_14E3DC
};

NJS_MKEY_F final_rush_ai_enemy_motion_04_node_11_vector_keys[11] = {
ASSET_lbl_30_data_14E47C
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_11_angle_keys[11] = {
ASSET_lbl_30_data_14E52C
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_12_angle_keys[11] = {
ASSET_lbl_30_data_14E5DC
};

NJS_MKEY_A final_rush_ai_enemy_motion_04_node_13_angle_keys[11] = {
ASSET_lbl_30_data_14E68C
};

NJS_MDATA2 final_rush_ai_enemy_motion_04_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_04_motion_tracks.inc"
    { final_rush_family_f010_models_04_motion_tracks_fields_0(final_rush_ai_enemy_motion_04_node_00_vector_keys, final_rush_ai_enemy_motion_04_node_00_angle_keys) },
    { final_rush_family_f010_models_04_motion_tracks_fields_1(final_rush_ai_enemy_motion_04_node_01_vector_keys, NULL) },
    { final_rush_family_f010_models_04_motion_tracks_fields_2(final_rush_ai_enemy_motion_04_node_02_vector_keys, NULL) },
    { final_rush_family_f010_models_04_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_04_node_03_angle_keys) },
    { final_rush_family_f010_models_04_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_04_node_04_angle_keys) },
    { final_rush_family_f010_models_04_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_04_node_05_angle_keys) },
    { final_rush_family_f010_models_04_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_04_node_06_angle_keys) },
    { final_rush_family_f010_models_04_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_04_node_07_angle_keys) },
    { final_rush_family_f010_models_04_motion_tracks_fields_8(NULL, final_rush_ai_enemy_motion_04_node_08_angle_keys) },
    { final_rush_family_f010_models_04_motion_tracks_fields_9(NULL, final_rush_ai_enemy_motion_04_node_09_angle_keys) },
    { final_rush_family_f010_models_04_motion_tracks_fields_10(final_rush_ai_enemy_motion_04_node_10_vector_keys, NULL) },
    { final_rush_family_f010_models_04_motion_tracks_fields_11(final_rush_ai_enemy_motion_04_node_11_vector_keys, final_rush_ai_enemy_motion_04_node_11_angle_keys) },
    { final_rush_family_f010_models_04_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_04_node_12_angle_keys) },
    { final_rush_family_f010_models_04_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_04_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_04 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_04.inc"
    final_rush_family_f010_models_motion_04_fields_0(final_rush_ai_enemy_motion_04_tracks)
};

NJS_MKEY_F final_rush_ai_enemy_motion_05_node_00_vector_keys[2] = {
ASSET_lbl_30_data_14E828
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_00_angle_keys[2] = {
ASSET_lbl_30_data_14E848
};

NJS_MKEY_F final_rush_ai_enemy_motion_05_node_02_vector_keys[2] = {
ASSET_lbl_30_data_14E868
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_03_angle_keys[2] = {
ASSET_lbl_30_data_14E888
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_04_angle_keys[2] = {
ASSET_lbl_30_data_14E8A8
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_05_angle_keys[2] = {
ASSET_lbl_30_data_14E8C8
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_06_angle_keys[2] = {
ASSET_lbl_30_data_14E8E8
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_07_angle_keys[2] = {
ASSET_lbl_30_data_14E908
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_08_angle_keys[2] = {
ASSET_lbl_30_data_14E928
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_09_angle_keys[2] = {
ASSET_lbl_30_data_14E948
};

NJS_MKEY_F final_rush_ai_enemy_motion_05_node_11_vector_keys[2] = {
ASSET_lbl_30_data_14E968
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_11_angle_keys[2] = {
ASSET_lbl_30_data_14E988
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_12_angle_keys[2] = {
ASSET_lbl_30_data_14E9A8
};

NJS_MKEY_A final_rush_ai_enemy_motion_05_node_13_angle_keys[2] = {
ASSET_lbl_30_data_14E9C8
};

NJS_MDATA2 final_rush_ai_enemy_motion_05_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_05_motion_tracks.inc"
    { final_rush_family_f010_models_05_motion_tracks_fields_0(final_rush_ai_enemy_motion_05_node_00_vector_keys, final_rush_ai_enemy_motion_05_node_00_angle_keys) },
    { final_rush_family_f010_models_05_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_family_f010_models_05_motion_tracks_fields_2(final_rush_ai_enemy_motion_05_node_02_vector_keys, NULL) },
    { final_rush_family_f010_models_05_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_05_node_03_angle_keys) },
    { final_rush_family_f010_models_05_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_05_node_04_angle_keys) },
    { final_rush_family_f010_models_05_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_05_node_05_angle_keys) },
    { final_rush_family_f010_models_05_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_05_node_06_angle_keys) },
    { final_rush_family_f010_models_05_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_05_node_07_angle_keys) },
    { final_rush_family_f010_models_05_motion_tracks_fields_8(NULL, final_rush_ai_enemy_motion_05_node_08_angle_keys) },
    { final_rush_family_f010_models_05_motion_tracks_fields_9(NULL, final_rush_ai_enemy_motion_05_node_09_angle_keys) },
    { final_rush_family_f010_models_05_motion_tracks_fields_10(NULL, NULL) },
    { final_rush_family_f010_models_05_motion_tracks_fields_11(final_rush_ai_enemy_motion_05_node_11_vector_keys, final_rush_ai_enemy_motion_05_node_11_angle_keys) },
    { final_rush_family_f010_models_05_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_05_node_12_angle_keys) },
    { final_rush_family_f010_models_05_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_05_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_05 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_05.inc"
    final_rush_family_f010_models_motion_05_fields_0(final_rush_ai_enemy_motion_05_tracks)
};

NJS_MKEY_F final_rush_ai_enemy_motion_06_node_00_vector_keys[5] = {
ASSET_lbl_30_data_14EAD4
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_00_angle_keys[5] = {
ASSET_lbl_30_data_14EB24
};

NJS_MKEY_F final_rush_ai_enemy_motion_06_node_01_vector_keys[5] = {
ASSET_lbl_30_data_14EB74
};

NJS_MKEY_F final_rush_ai_enemy_motion_06_node_02_vector_keys[2] = {
ASSET_lbl_30_data_14EBC4
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_03_angle_keys[5] = {
ASSET_lbl_30_data_14EBE4
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_04_angle_keys[5] = {
ASSET_lbl_30_data_14EC34
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_05_angle_keys[5] = {
ASSET_lbl_30_data_14EC84
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_06_angle_keys[5] = {
ASSET_lbl_30_data_14ECD4
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_07_angle_keys[5] = {
ASSET_lbl_30_data_14ED24
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_08_angle_keys[5] = {
ASSET_lbl_30_data_14ED74
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_09_angle_keys[5] = {
ASSET_lbl_30_data_14EDC4
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_11_angle_keys[5] = {
ASSET_lbl_30_data_14EE14
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_12_angle_keys[5] = {
ASSET_lbl_30_data_14EE64
};

NJS_MKEY_A final_rush_ai_enemy_motion_06_node_13_angle_keys[5] = {
ASSET_lbl_30_data_14EEB4
};

NJS_MDATA2 final_rush_ai_enemy_motion_06_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_06_motion_tracks.inc"
    { final_rush_family_f010_models_06_motion_tracks_fields_0(final_rush_ai_enemy_motion_06_node_00_vector_keys, final_rush_ai_enemy_motion_06_node_00_angle_keys) },
    { final_rush_family_f010_models_06_motion_tracks_fields_1(final_rush_ai_enemy_motion_06_node_01_vector_keys, NULL) },
    { final_rush_family_f010_models_06_motion_tracks_fields_2(final_rush_ai_enemy_motion_06_node_02_vector_keys, NULL) },
    { final_rush_family_f010_models_06_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_06_node_03_angle_keys) },
    { final_rush_family_f010_models_06_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_06_node_04_angle_keys) },
    { final_rush_family_f010_models_06_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_06_node_05_angle_keys) },
    { final_rush_family_f010_models_06_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_06_node_06_angle_keys) },
    { final_rush_family_f010_models_06_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_06_node_07_angle_keys) },
    { final_rush_family_f010_models_06_motion_tracks_fields_8(NULL, final_rush_ai_enemy_motion_06_node_08_angle_keys) },
    { final_rush_family_f010_models_06_motion_tracks_fields_9(NULL, final_rush_ai_enemy_motion_06_node_09_angle_keys) },
    { final_rush_family_f010_models_06_motion_tracks_fields_10(NULL, NULL) },
    { final_rush_family_f010_models_06_motion_tracks_fields_11(NULL, final_rush_ai_enemy_motion_06_node_11_angle_keys) },
    { final_rush_family_f010_models_06_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_06_node_12_angle_keys) },
    { final_rush_family_f010_models_06_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_06_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_06 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_06.inc"
    final_rush_family_f010_models_motion_06_fields_0(final_rush_ai_enemy_motion_06_tracks)
};

NJS_MKEY_F final_rush_ai_enemy_motion_07_node_00_vector_keys[4] = {
ASSET_lbl_30_data_14EFF0
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_00_angle_keys[4] = {
ASSET_lbl_30_data_14F030
};

NJS_MKEY_F final_rush_ai_enemy_motion_07_node_01_vector_keys[4] = {
ASSET_lbl_30_data_14F070
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_03_angle_keys[4] = {
ASSET_lbl_30_data_14F0B0
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_04_angle_keys[4] = {
ASSET_lbl_30_data_14F0F0
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_05_angle_keys[4] = {
ASSET_lbl_30_data_14F130
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_06_angle_keys[4] = {
ASSET_lbl_30_data_14F170
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_07_angle_keys[4] = {
ASSET_lbl_30_data_14F1B0
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_08_angle_keys[4] = {
ASSET_lbl_30_data_14F1F0
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_09_angle_keys[4] = {
ASSET_lbl_30_data_14F230
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_11_angle_keys[4] = {
ASSET_lbl_30_data_14F270
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_12_angle_keys[4] = {
ASSET_lbl_30_data_14F2B0
};

NJS_MKEY_A final_rush_ai_enemy_motion_07_node_13_angle_keys[4] = {
ASSET_lbl_30_data_14F2F0
};

NJS_MDATA2 final_rush_ai_enemy_motion_07_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_07_motion_tracks.inc"
    { final_rush_family_f010_models_07_motion_tracks_fields_0(final_rush_ai_enemy_motion_07_node_00_vector_keys, final_rush_ai_enemy_motion_07_node_00_angle_keys) },
    { final_rush_family_f010_models_07_motion_tracks_fields_1(final_rush_ai_enemy_motion_07_node_01_vector_keys, NULL) },
    { final_rush_family_f010_models_07_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_family_f010_models_07_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_07_node_03_angle_keys) },
    { final_rush_family_f010_models_07_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_07_node_04_angle_keys) },
    { final_rush_family_f010_models_07_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_07_node_05_angle_keys) },
    { final_rush_family_f010_models_07_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_07_node_06_angle_keys) },
    { final_rush_family_f010_models_07_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_07_node_07_angle_keys) },
    { final_rush_family_f010_models_07_motion_tracks_fields_8(NULL, final_rush_ai_enemy_motion_07_node_08_angle_keys) },
    { final_rush_family_f010_models_07_motion_tracks_fields_9(NULL, final_rush_ai_enemy_motion_07_node_09_angle_keys) },
    { final_rush_family_f010_models_07_motion_tracks_fields_10(NULL, NULL) },
    { final_rush_family_f010_models_07_motion_tracks_fields_11(NULL, final_rush_ai_enemy_motion_07_node_11_angle_keys) },
    { final_rush_family_f010_models_07_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_07_node_12_angle_keys) },
    { final_rush_family_f010_models_07_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_07_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_07 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_07.inc"
    final_rush_family_f010_models_motion_07_fields_0(final_rush_ai_enemy_motion_07_tracks)
};

NJS_MKEY_F final_rush_ai_enemy_motion_08_node_00_vector_keys[8] = {
ASSET_lbl_30_data_14F41C
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_00_angle_keys[8] = {
ASSET_lbl_30_data_14F49C
};

NJS_MKEY_F final_rush_ai_enemy_motion_08_node_02_vector_keys[2] = {
ASSET_lbl_30_data_14F51C
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_03_angle_keys[8] = {
ASSET_lbl_30_data_14F53C
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_04_angle_keys[8] = {
ASSET_lbl_30_data_14F5BC
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_05_angle_keys[8] = {
ASSET_lbl_30_data_14F63C
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_06_angle_keys[8] = {
ASSET_lbl_30_data_14F6BC
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_07_angle_keys[8] = {
ASSET_lbl_30_data_14F73C
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_08_angle_keys[8] = {
ASSET_lbl_30_data_14F7BC
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_09_angle_keys[8] = {
ASSET_lbl_30_data_14F83C
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_11_angle_keys[8] = {
ASSET_lbl_30_data_14F8BC
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_12_angle_keys[8] = {
ASSET_lbl_30_data_14F93C
};

NJS_MKEY_A final_rush_ai_enemy_motion_08_node_13_angle_keys[8] = {
ASSET_lbl_30_data_14F9BC
};

NJS_MDATA2 final_rush_ai_enemy_motion_08_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_08_motion_tracks.inc"
    { final_rush_family_f010_models_08_motion_tracks_fields_0(final_rush_ai_enemy_motion_08_node_00_vector_keys, final_rush_ai_enemy_motion_08_node_00_angle_keys) },
    { final_rush_family_f010_models_08_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_family_f010_models_08_motion_tracks_fields_2(final_rush_ai_enemy_motion_08_node_02_vector_keys, NULL) },
    { final_rush_family_f010_models_08_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_08_node_03_angle_keys) },
    { final_rush_family_f010_models_08_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_08_node_04_angle_keys) },
    { final_rush_family_f010_models_08_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_08_node_05_angle_keys) },
    { final_rush_family_f010_models_08_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_08_node_06_angle_keys) },
    { final_rush_family_f010_models_08_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_08_node_07_angle_keys) },
    { final_rush_family_f010_models_08_motion_tracks_fields_8(NULL, final_rush_ai_enemy_motion_08_node_08_angle_keys) },
    { final_rush_family_f010_models_08_motion_tracks_fields_9(NULL, final_rush_ai_enemy_motion_08_node_09_angle_keys) },
    { final_rush_family_f010_models_08_motion_tracks_fields_10(NULL, NULL) },
    { final_rush_family_f010_models_08_motion_tracks_fields_11(NULL, final_rush_ai_enemy_motion_08_node_11_angle_keys) },
    { final_rush_family_f010_models_08_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_08_node_12_angle_keys) },
    { final_rush_family_f010_models_08_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_08_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_08 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_08.inc"
    final_rush_family_f010_models_motion_08_fields_0(final_rush_ai_enemy_motion_08_tracks)
};

NJS_MKEY_F final_rush_ai_enemy_motion_09_node_00_vector_keys[4] = {
ASSET_lbl_30_data_14FB28
};

NJS_MKEY_A final_rush_ai_enemy_motion_09_node_00_angle_keys[4] = {
ASSET_lbl_30_data_14FB68
};

NJS_MKEY_F final_rush_ai_enemy_motion_09_node_01_vector_keys[4] = {
ASSET_lbl_30_data_14FBA8
};

NJS_MKEY_A final_rush_ai_enemy_motion_09_node_03_angle_keys[4] = {
ASSET_lbl_30_data_14FBE8
};

NJS_MKEY_A final_rush_ai_enemy_motion_09_node_04_angle_keys[4] = {
ASSET_lbl_30_data_14FC28
};

NJS_MKEY_A final_rush_ai_enemy_motion_09_node_05_angle_keys[4] = {
ASSET_lbl_30_data_14FC68
};

NJS_MKEY_A final_rush_ai_enemy_motion_09_node_06_angle_keys[4] = {
ASSET_lbl_30_data_14FCA8
};

NJS_MKEY_A final_rush_ai_enemy_motion_09_node_07_angle_keys[4] = {
ASSET_lbl_30_data_14FCE8
};

NJS_MKEY_A final_rush_ai_enemy_motion_09_node_11_angle_keys[4] = {
ASSET_lbl_30_data_14FD28
};

NJS_MKEY_A final_rush_ai_enemy_motion_09_node_12_angle_keys[4] = {
ASSET_lbl_30_data_14FD68
};

NJS_MKEY_A final_rush_ai_enemy_motion_09_node_13_angle_keys[4] = {
ASSET_lbl_30_data_14FDA8
};

NJS_MDATA2 final_rush_ai_enemy_motion_09_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_09_motion_tracks.inc"
    { final_rush_family_f010_models_09_motion_tracks_fields_0(final_rush_ai_enemy_motion_09_node_00_vector_keys, final_rush_ai_enemy_motion_09_node_00_angle_keys) },
    { final_rush_family_f010_models_09_motion_tracks_fields_1(final_rush_ai_enemy_motion_09_node_01_vector_keys, NULL) },
    { final_rush_family_f010_models_09_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_family_f010_models_09_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_09_node_03_angle_keys) },
    { final_rush_family_f010_models_09_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_09_node_04_angle_keys) },
    { final_rush_family_f010_models_09_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_09_node_05_angle_keys) },
    { final_rush_family_f010_models_09_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_09_node_06_angle_keys) },
    { final_rush_family_f010_models_09_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_09_node_07_angle_keys) },
    { final_rush_family_f010_models_09_motion_tracks_fields_8(NULL, NULL) },
    { final_rush_family_f010_models_09_motion_tracks_fields_9(NULL, NULL) },
    { final_rush_family_f010_models_09_motion_tracks_fields_10(NULL, NULL) },
    { final_rush_family_f010_models_09_motion_tracks_fields_11(NULL, final_rush_ai_enemy_motion_09_node_11_angle_keys) },
    { final_rush_family_f010_models_09_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_09_node_12_angle_keys) },
    { final_rush_family_f010_models_09_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_09_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_09 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_09.inc"
    final_rush_family_f010_models_motion_09_fields_0(final_rush_ai_enemy_motion_09_tracks)
};

NJS_MKEY_F final_rush_ai_enemy_motion_10_node_00_vector_keys[13] = {
ASSET_lbl_30_data_14FED4
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_00_angle_keys[13] = {
ASSET_lbl_30_data_14FFA4
};

NJS_MKEY_F final_rush_ai_enemy_motion_10_node_01_vector_keys[13] = {
ASSET_lbl_30_data_150074
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_03_angle_keys[13] = {
ASSET_lbl_30_data_150144
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_04_angle_keys[13] = {
ASSET_lbl_30_data_150214
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_05_angle_keys[13] = {
ASSET_lbl_30_data_1502E4
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_06_angle_keys[13] = {
ASSET_lbl_30_data_1503B4
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_07_angle_keys[13] = {
ASSET_lbl_30_data_150484
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_08_angle_keys[13] = {
ASSET_lbl_30_data_150554
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_09_angle_keys[13] = {
ASSET_lbl_30_data_150624
};

NJS_MKEY_F final_rush_ai_enemy_motion_10_node_10_vector_keys[3] = {
ASSET_lbl_30_data_1506F4
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_11_angle_keys[13] = {
ASSET_lbl_30_data_150724
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_12_angle_keys[13] = {
ASSET_lbl_30_data_1507F4
};

NJS_MKEY_A final_rush_ai_enemy_motion_10_node_13_angle_keys[13] = {
ASSET_lbl_30_data_1508C4
};

NJS_MDATA2 final_rush_ai_enemy_motion_10_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_10_motion_tracks.inc"
    { final_rush_family_f010_models_10_motion_tracks_fields_0(final_rush_ai_enemy_motion_10_node_00_vector_keys, final_rush_ai_enemy_motion_10_node_00_angle_keys) },
    { final_rush_family_f010_models_10_motion_tracks_fields_1(final_rush_ai_enemy_motion_10_node_01_vector_keys, NULL) },
    { final_rush_family_f010_models_10_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_family_f010_models_10_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_10_node_03_angle_keys) },
    { final_rush_family_f010_models_10_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_10_node_04_angle_keys) },
    { final_rush_family_f010_models_10_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_10_node_05_angle_keys) },
    { final_rush_family_f010_models_10_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_10_node_06_angle_keys) },
    { final_rush_family_f010_models_10_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_10_node_07_angle_keys) },
    { final_rush_family_f010_models_10_motion_tracks_fields_8(NULL, final_rush_ai_enemy_motion_10_node_08_angle_keys) },
    { final_rush_family_f010_models_10_motion_tracks_fields_9(NULL, final_rush_ai_enemy_motion_10_node_09_angle_keys) },
    { final_rush_family_f010_models_10_motion_tracks_fields_10(final_rush_ai_enemy_motion_10_node_10_vector_keys, NULL) },
    { final_rush_family_f010_models_10_motion_tracks_fields_11(NULL, final_rush_ai_enemy_motion_10_node_11_angle_keys) },
    { final_rush_family_f010_models_10_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_10_node_12_angle_keys) },
    { final_rush_family_f010_models_10_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_10_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_10 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_10.inc"
    final_rush_family_f010_models_motion_10_fields_0(final_rush_ai_enemy_motion_10_tracks)
};

NJS_MKEY_F final_rush_ai_enemy_motion_11_node_00_vector_keys[9] = {
ASSET_lbl_30_data_150A80
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_00_angle_keys[9] = {
ASSET_lbl_30_data_150B10
};

NJS_MKEY_F final_rush_ai_enemy_motion_11_node_01_vector_keys[9] = {
ASSET_lbl_30_data_150BA0
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_03_angle_keys[9] = {
ASSET_lbl_30_data_150C30
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_04_angle_keys[9] = {
ASSET_lbl_30_data_150CC0
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_05_angle_keys[9] = {
ASSET_lbl_30_data_150D50
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_06_angle_keys[9] = {
ASSET_lbl_30_data_150DE0
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_07_angle_keys[9] = {
ASSET_lbl_30_data_150E70
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_08_angle_keys[9] = {
ASSET_lbl_30_data_150F00
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_09_angle_keys[9] = {
ASSET_lbl_30_data_150F90
};

NJS_MKEY_F final_rush_ai_enemy_motion_11_node_10_vector_keys[9] = {
ASSET_lbl_30_data_151020
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_11_angle_keys[9] = {
ASSET_lbl_30_data_1510B0
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_12_angle_keys[9] = {
ASSET_lbl_30_data_151140
};

NJS_MKEY_A final_rush_ai_enemy_motion_11_node_13_angle_keys[9] = {
ASSET_lbl_30_data_1511D0
};

NJS_MDATA2 final_rush_ai_enemy_motion_11_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_11_motion_tracks.inc"
    { final_rush_family_f010_models_11_motion_tracks_fields_0(final_rush_ai_enemy_motion_11_node_00_vector_keys, final_rush_ai_enemy_motion_11_node_00_angle_keys) },
    { final_rush_family_f010_models_11_motion_tracks_fields_1(final_rush_ai_enemy_motion_11_node_01_vector_keys, NULL) },
    { final_rush_family_f010_models_11_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_family_f010_models_11_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_11_node_03_angle_keys) },
    { final_rush_family_f010_models_11_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_11_node_04_angle_keys) },
    { final_rush_family_f010_models_11_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_11_node_05_angle_keys) },
    { final_rush_family_f010_models_11_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_11_node_06_angle_keys) },
    { final_rush_family_f010_models_11_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_11_node_07_angle_keys) },
    { final_rush_family_f010_models_11_motion_tracks_fields_8(NULL, final_rush_ai_enemy_motion_11_node_08_angle_keys) },
    { final_rush_family_f010_models_11_motion_tracks_fields_9(NULL, final_rush_ai_enemy_motion_11_node_09_angle_keys) },
    { final_rush_family_f010_models_11_motion_tracks_fields_10(final_rush_ai_enemy_motion_11_node_10_vector_keys, NULL) },
    { final_rush_family_f010_models_11_motion_tracks_fields_11(NULL, final_rush_ai_enemy_motion_11_node_11_angle_keys) },
    { final_rush_family_f010_models_11_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_11_node_12_angle_keys) },
    { final_rush_family_f010_models_11_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_11_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_11 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_11.inc"
    final_rush_family_f010_models_motion_11_fields_0(final_rush_ai_enemy_motion_11_tracks)
};

NJS_MKEY_F final_rush_ai_enemy_motion_12_node_00_vector_keys[5] = {
ASSET_lbl_30_data_15134C
};

NJS_MKEY_A final_rush_ai_enemy_motion_12_node_00_angle_keys[5] = {
ASSET_lbl_30_data_15139C
};

NJS_MKEY_F final_rush_ai_enemy_motion_12_node_01_vector_keys[5] = {
ASSET_lbl_30_data_1513EC
};

NJS_MKEY_A final_rush_ai_enemy_motion_12_node_03_angle_keys[5] = {
ASSET_lbl_30_data_15143C
};

NJS_MKEY_A final_rush_ai_enemy_motion_12_node_04_angle_keys[5] = {
ASSET_lbl_30_data_15148C
};

NJS_MKEY_A final_rush_ai_enemy_motion_12_node_05_angle_keys[5] = {
ASSET_lbl_30_data_1514DC
};

NJS_MKEY_A final_rush_ai_enemy_motion_12_node_06_angle_keys[5] = {
ASSET_lbl_30_data_15152C
};

NJS_MKEY_A final_rush_ai_enemy_motion_12_node_07_angle_keys[5] = {
ASSET_lbl_30_data_15157C
};

NJS_MKEY_A final_rush_ai_enemy_motion_12_node_11_angle_keys[5] = {
ASSET_lbl_30_data_1515CC
};

NJS_MKEY_A final_rush_ai_enemy_motion_12_node_12_angle_keys[5] = {
ASSET_lbl_30_data_15161C
};

NJS_MKEY_A final_rush_ai_enemy_motion_12_node_13_angle_keys[5] = {
ASSET_lbl_30_data_15166C
};

NJS_MDATA2 final_rush_ai_enemy_motion_12_tracks[14] = {
#include "assets/stg30D/final_rush_family_f010_models_12_motion_tracks.inc"
    { final_rush_family_f010_models_12_motion_tracks_fields_0(final_rush_ai_enemy_motion_12_node_00_vector_keys, final_rush_ai_enemy_motion_12_node_00_angle_keys) },
    { final_rush_family_f010_models_12_motion_tracks_fields_1(final_rush_ai_enemy_motion_12_node_01_vector_keys, NULL) },
    { final_rush_family_f010_models_12_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_family_f010_models_12_motion_tracks_fields_3(NULL, final_rush_ai_enemy_motion_12_node_03_angle_keys) },
    { final_rush_family_f010_models_12_motion_tracks_fields_4(NULL, final_rush_ai_enemy_motion_12_node_04_angle_keys) },
    { final_rush_family_f010_models_12_motion_tracks_fields_5(NULL, final_rush_ai_enemy_motion_12_node_05_angle_keys) },
    { final_rush_family_f010_models_12_motion_tracks_fields_6(NULL, final_rush_ai_enemy_motion_12_node_06_angle_keys) },
    { final_rush_family_f010_models_12_motion_tracks_fields_7(NULL, final_rush_ai_enemy_motion_12_node_07_angle_keys) },
    { final_rush_family_f010_models_12_motion_tracks_fields_8(NULL, NULL) },
    { final_rush_family_f010_models_12_motion_tracks_fields_9(NULL, NULL) },
    { final_rush_family_f010_models_12_motion_tracks_fields_10(NULL, NULL) },
    { final_rush_family_f010_models_12_motion_tracks_fields_11(NULL, final_rush_ai_enemy_motion_12_node_11_angle_keys) },
    { final_rush_family_f010_models_12_motion_tracks_fields_12(NULL, final_rush_ai_enemy_motion_12_node_12_angle_keys) },
    { final_rush_family_f010_models_12_motion_tracks_fields_13(NULL, final_rush_ai_enemy_motion_12_node_13_angle_keys) },
};

NJS_MOTION final_rush_ai_enemy_motion_12 = {
#include "assets/stg30D/final_rush_family_f010_models_motion_12.inc"
    final_rush_family_f010_models_motion_12_fields_0(final_rush_ai_enemy_motion_12_tracks)
};

#include "assets/stg30D/patrol_shooter_dispat.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_CNK_MODEL final_rush_patrol_shooter_texture_models_01_model;
extern NJS_CNK_MODEL final_rush_patrol_shooter_texture_models_02_model;
extern NJS_CNK_MODEL final_rush_chunk_scene_models_01_model;
extern NJS_CNK_MODEL final_rush_chunk_scene_models_02_model;
extern NJS_CNK_MODEL final_rush_chunk_scene_models_03_model;
extern NJS_CNK_MODEL final_rush_chunk_scene_models_04_model;
extern NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_01_child_2_model;
extern NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_01_child_model;
extern NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_01_model;
extern NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_02_model;
extern NJS_CNK_MODEL final_rush_patrol_shooter_variant_models_03_model;
extern NJS_CNK_MODEL final_rush_model_12_model_01;
extern NJS_CNK_MODEL final_rush_model_12_model;
extern NJS_CNK_MODEL final_rush_model_12_model_03;
extern NJS_MOTION FinalRushPatrolShooterDispatchMotion;
extern NJS_MOTION final_rush_ai_enemy_motion_10;
extern NJS_MOTION final_rush_ai_enemy_motion_09;
extern NJS_MOTION final_rush_ai_enemy_motion_01;
extern NJS_MOTION final_rush_ai_enemy_motion_12;
extern NJS_MOTION final_rush_ai_enemy_motion_11;
extern NJS_MOTION final_rush_ai_enemy_motion_03;
extern NJS_MOTION final_rush_ai_enemy_motion_02;
extern NJS_MOTION final_rush_ai_enemy_motion_05;
extern NJS_MOTION final_rush_ai_enemy_motion_04;
extern NJS_MOTION final_rush_ai_enemy_motion_06;
extern NJS_MOTION final_rush_ai_enemy_motion_07;
extern NJS_MOTION final_rush_ai_enemy_motion_08;

CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};
NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/stg30D/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&final_rush_patrol_shooter_texture_models_01_model, &final_rush_patrol_shooter_texture_models_02_model, &final_rush_chunk_scene_models_01_model, &final_rush_chunk_scene_models_02_model, &final_rush_chunk_scene_models_03_model, &final_rush_chunk_scene_models_04_model, &final_rush_patrol_shooter_variant_models_01_child_2_model, &final_rush_patrol_shooter_variant_models_01_child_model, &final_rush_patrol_shooter_variant_models_01_model, &final_rush_patrol_shooter_texture_models_02_model, &final_rush_patrol_shooter_variant_models_02_model, &final_rush_patrol_shooter_variant_models_03_model, &final_rush_model_12_model_01, &final_rush_model_12_model, &final_rush_model_12_model_03),
};

/* Existing enemy/quad record definitions; unknown animation controls remain explicit and uncredited. */
#include <OBJECT/enemy_motion_entry_gc.h>

extern NJS_MOTION FinalRushPatrolShooterDispatchMotion;
extern NJS_MOTION final_rush_ai_enemy_motion_01;
extern NJS_MOTION final_rush_ai_enemy_motion_02;
extern NJS_MOTION final_rush_ai_enemy_motion_03;
extern NJS_MOTION final_rush_ai_enemy_motion_04;
extern NJS_MOTION final_rush_ai_enemy_motion_05;
extern NJS_MOTION final_rush_ai_enemy_motion_06;
extern NJS_MOTION final_rush_ai_enemy_motion_07;
extern NJS_MOTION final_rush_ai_enemy_motion_08;
extern NJS_MOTION final_rush_ai_enemy_motion_09;
extern NJS_MOTION final_rush_ai_enemy_motion_10;
extern NJS_MOTION final_rush_ai_enemy_motion_11;
extern NJS_MOTION final_rush_ai_enemy_motion_12;

GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/stg30D/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&FinalRushPatrolShooterDispatchMotion) },
    { ai_enemy_resource_descriptor_fields_1(&final_rush_ai_enemy_motion_10) },
    { ai_enemy_resource_descriptor_fields_2(&final_rush_ai_enemy_motion_10) },
    { ai_enemy_resource_descriptor_fields_3(&final_rush_ai_enemy_motion_09) },
    { ai_enemy_resource_descriptor_fields_4(&final_rush_ai_enemy_motion_09) },
    { ai_enemy_resource_descriptor_fields_5(&final_rush_ai_enemy_motion_01) },
    { ai_enemy_resource_descriptor_fields_6(&final_rush_ai_enemy_motion_12) },
    { ai_enemy_resource_descriptor_fields_7(&final_rush_ai_enemy_motion_11) },
    { ai_enemy_resource_descriptor_fields_8(&final_rush_ai_enemy_motion_03) },
    { ai_enemy_resource_descriptor_fields_9(&final_rush_ai_enemy_motion_03) },
    { ai_enemy_resource_descriptor_fields_10(&final_rush_ai_enemy_motion_02) },
    { ai_enemy_resource_descriptor_fields_11(&final_rush_ai_enemy_motion_05) },
    { ai_enemy_resource_descriptor_fields_12(&final_rush_ai_enemy_motion_04) },
    { ai_enemy_resource_descriptor_fields_13(&final_rush_ai_enemy_motion_04) },
    { ai_enemy_resource_descriptor_fields_14(&final_rush_ai_enemy_motion_06) },
    { ai_enemy_resource_descriptor_fields_15(&final_rush_ai_enemy_motion_07) },
    { ai_enemy_resource_descriptor_fields_16(&final_rush_ai_enemy_motion_08) },
};

char ai_enemy_e_aitex_name[8] __attribute__((aligned(4))) = "E_AITEX";
char ai_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
#define PATROL_SHOOTER_COMBAT_ONLY

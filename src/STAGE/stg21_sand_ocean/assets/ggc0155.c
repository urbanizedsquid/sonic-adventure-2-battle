#include <OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h>
#include <OBJECT/chunk_weighted_vertex.h>
#include <OBJECT/chunk_geometry.h>
#include "assets/stg21D/ggc0155.inc"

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
extern Sint16 sand_ocean_ggc0155_chunk_object_model_polygon_list[166];

/* Original stg21D .data0xD1988: polygons */
Sint16 sand_ocean_ggc0155_chunk_object_model_polygon_list[166] = {
ASSET_sand_ocean_ggc0155_chunk_object_model_polygon_list
};

size_assert(CnkNormalVertexList24, 0x24C);

CnkNormalVertexList24 sand_ocean_ggc0155_chunk_object_model_vertex_list = {
ASSET_sand_ocean_ggc0155_chunk_object_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_ggc0155_chunk_object_model = {
#include "assets/stg21D/sand_ocean_ggc0155_chunk_object_model.inc"
    sand_ocean_ggc0155_chunk_object_model_fields_0((Sint32*)&sand_ocean_ggc0155_chunk_object_model_vertex_list, sand_ocean_ggc0155_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_ggc0155_chunk_object = {
#include "assets/stg21D/sand_ocean_ggc0155_chunk_object.inc"
    sand_ocean_ggc0155_chunk_object_fields_0(&sand_ocean_ggc0155_chunk_object_model, 0, 0)
};

#include "assets/stg21D/ecc_polygon_list_copy.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#undef CNK_VERTEX_HEADER
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#undef CNK_VERTEX_RANGE
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_CACHE_POLYGONS
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#undef CNK_DRAW_CACHED_POLYGONS
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0
extern Sint16 sandocean_ggc0155_halfwords[174];

/* Original stg21D .data0xD1D70: polygons */
Sint16 sandocean_ggc0155_halfwords[174] = {
ASSET_ecc_polygon_list_copy_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalVertexList22;
size_assert(CnkNormalVertexList22, 0x21C);

extern NJS_CNK_OBJECT sand_ocean_ggc0155_chunk_object;

CnkNormalVertexList22 sandocean_ggc0155_data = {
ASSET_ecc_polygon_list_copy_vertex_stream
};

NJS_CNK_MODEL sandocean_ggc0155_chunk_model = {
#include "assets/stg21D/sand_ocean_data/semantic_remaining_000_d1_d70_000_d1_ecc_chunk_object_model.inc"
    semantic_remaining_000_d1_d70_000_d1_ecc_chunk_object_model_fields_0((Sint32*)&sandocean_ggc0155_data, sandocean_ggc0155_halfwords)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d22_f8_chunk_object_1_sibling = {
#include "assets/stg21D/sand_ocean/sand_ocean_ggc0155_linked_chunk_object.inc"
    sand_ocean_ggc0155_linked_chunk_object_fields_0(&sandocean_ggc0155_chunk_model, &sand_ocean_ggc0155_chunk_object)
};

#include "assets/stg21D/stg21d_texture_names.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#undef CNK_VERTEX_HEADER
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#undef CNK_VERTEX_RANGE
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_CACHE_POLYGONS
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#undef CNK_DRAW_CACHED_POLYGONS
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0
extern Sint16 sand_ocean_stg21_d_d22_f8_chunk_object_1_model_polygon_list[224];

/* Original stg21D .data0xD2138: polygons */
Sint16 sand_ocean_stg21_d_d22_f8_chunk_object_1_model_polygon_list[224] = {
ASSET_stg21d_texture_names_polygon_stream
};

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern NJS_CNK_OBJECT sand_ocean_stg21_d_d22_f8_chunk_object_1_sibling;
extern Sint16 sand_ocean_stg21_d_d22_f8_chunk_object_1_model_polygon_list[];

CnkNormalVertexList24 sand_ocean_stg21_d_d22_f8_chunk_object_1_model_vertex_list = {
ASSET_sand_ocean_stg21_d_d22_f8_chunk_object_1_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_stg21_d_d22_f8_chunk_object_1_model = {
#include "assets/stg21D/sand_ocean_stg21_d_d22_f8_chunk_object_1_model.inc"
    sand_ocean_stg21_d_d22_f8_chunk_object_1_model_fields_0((Sint32*)&sand_ocean_stg21_d_d22_f8_chunk_object_1_model_vertex_list, sand_ocean_stg21_d_d22_f8_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d22_f8_chunk_object_1 = {
#include "assets/stg21D/sand_ocean_stg21_d_d22_f8_chunk_object_1.inc"
    sand_ocean_stg21_d_d22_f8_chunk_object_1_fields_0(&sand_ocean_stg21_d_d22_f8_chunk_object_1_model, 0, &sand_ocean_stg21_d_d22_f8_chunk_object_1_sibling)
};

#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0

Sint16 sand_ocean_stg21_d_d22_f8_chunk_object_2_model_polygon_list[204] = {
ASSET_sand_ocean_stg21_d_d22_f8_chunk_object_2_model_polygon_list
};

size_assert(CnkNormalVertexList22, 540);

CnkNormalVertexList22 sand_ocean_stg21_d_d22_f8_chunk_object_2_model_vertex_list = {
ASSET_sand_ocean_stg21_d_d22_f8_chunk_object_2_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_stg21_d_d22_f8_chunk_object_2_model = {
#include "assets/stg21D/sand_ocean_stg21_d_d22_f8_chunk_object_2_model.inc"
    sand_ocean_stg21_d_d22_f8_chunk_object_2_model_fields_0((Sint32*)&sand_ocean_stg21_d_d22_f8_chunk_object_2_model_vertex_list, sand_ocean_stg21_d_d22_f8_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d22_f8_chunk_object_2 = {
#include "assets/stg21D/sand_ocean_stg21_d_d22_f8_chunk_object_2.inc"
    sand_ocean_stg21_d_d22_f8_chunk_object_2_fields_0(&sand_ocean_stg21_d_d22_f8_chunk_object_2_model, 0, 0)
};

#include "assets/stg21D/stg21d_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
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
#undef CNK_VERTEX_HEADER
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#undef CNK_VERTEX_RANGE
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_CACHE_POLYGONS
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#undef CNK_DRAW_CACHED_POLYGONS
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0
extern Sint16 sand_ocean_stg21_d_d2_aa0_chunk_object_model_polygon_list[132];

/* Original stg21D .data0xD2998: polygons */
Sint16 sand_ocean_stg21_d_d2_aa0_chunk_object_model_polygon_list[132] = {
ASSET_stg21d_polygon_streams
};

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern NJS_CNK_OBJECT sand_ocean_stg21_d_d22_f8_chunk_object_1;
extern NJS_CNK_OBJECT sand_ocean_stg21_d_d22_f8_chunk_object_2;
extern Sint16 sand_ocean_stg21_d_d2_aa0_chunk_object_model_polygon_list[];

CnkNormalVertexList16 sand_ocean_stg21_d_d2_aa0_chunk_object_model_vertex_list = {
ASSET_sand_ocean_stg21_d_d2_aa0_chunk_object_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_stg21_d_d2_aa0_chunk_object_model = {
#include "assets/stg21D/sand_ocean_stg21_d_d2_aa0_chunk_object_model.inc"
    sand_ocean_stg21_d_d2_aa0_chunk_object_model_fields_0((Sint32*)&sand_ocean_stg21_d_d2_aa0_chunk_object_model_vertex_list, sand_ocean_stg21_d_d2_aa0_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d2_aa0_chunk_object = {
#include "assets/stg21D/sand_ocean_stg21_d_d2_aa0_chunk_object.inc"
    sand_ocean_stg21_d_d2_aa0_chunk_object_fields_0(&sand_ocean_stg21_d_d2_aa0_chunk_object_model, &sand_ocean_stg21_d_d22_f8_chunk_object_2, &sand_ocean_stg21_d_d22_f8_chunk_object_1)
};

#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0

Sint16 sand_ocean_stg21_d_d2_aa0_signed_halfwords[184] = {
ASSET_sand_ocean_stg21_d_d2_aa0_signed_halfwords
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalVertexList28;
size_assert(CnkNormalVertexList28, 684);

CnkNormalVertexList28 sand_ocean_stg21_d_d2_aa0_cnk_normal_vertex_list28_records = {
ASSET_sand_ocean_stg21_d_d2_aa0_cnk_normal_vertex_list28_records
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&sand_ocean_stg21_d_d2_aa0_cnk_normal_vertex_list28_records, sand_ocean_stg21_d_d2_aa0_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/stg21D/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &sand_ocean_stg21_d_d2_aa0_chunk_object, 0)
};

#include "assets/stg21D/skey0031.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

NJS_MKEY_F sand_ocean_skey0031_motion_node_1_position_keys[2] = {
ASSET_sand_ocean_skey0031_motion_node_1_position_keys
};

NJS_MKEY_F sand_ocean_skey0031_motion_node_3_position_keys[2] = {
ASSET_sand_ocean_skey0031_motion_node_3_position_keys
};

NJS_MKEY_F sand_ocean_skey0031_motion_node_4_position_keys[2] = {
ASSET_sand_ocean_skey0031_motion_node_4_position_keys
};

NJS_MDATA2 sand_ocean_skey0031_motion_tracks[6] = {
#include "assets/stg21D/sand_ocean_skey0031_motion_tracks.inc"
    { sand_ocean_skey0031_motion_tracks_fields_0(NULL, NULL) },
    { sand_ocean_skey0031_motion_tracks_fields_1(sand_ocean_skey0031_motion_node_1_position_keys, NULL) },
    { sand_ocean_skey0031_motion_tracks_fields_2(NULL, NULL) },
    { sand_ocean_skey0031_motion_tracks_fields_3(sand_ocean_skey0031_motion_node_3_position_keys, NULL) },
    { sand_ocean_skey0031_motion_tracks_fields_4(sand_ocean_skey0031_motion_node_4_position_keys, NULL) },
    { sand_ocean_skey0031_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION sand_ocean_skey0031_motion = {
#include "assets/stg21D/sand_ocean_skey0031_motion.inc"
    sand_ocean_skey0031_motion_fields_0(sand_ocean_skey0031_motion_tracks)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    GroundEnemyUVStrip12 firstStrip;
    GroundEnemyUVStrip7 secondStrip;
    GroundEnemyUVStrip7 thirdStrip;
} GroundEnemyUVProgram;
size_assert(GroundEnemyUVProgram, 120);

GroundEnemyUVProgram sand_ocean_skey0031_ground_enemy_uvprogram_records = {
ASSET_sand_ocean_skey0031_ground_enemy_uvprogram_records
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/stg21D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (Sint16 *)&sand_ocean_skey0031_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

#include "assets/stg21D/family02_successor509.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/ninja/njchunk.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#undef CNK_VERTEX_HEADER
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#undef CNK_VERTEX_RANGE
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_CACHE_POLYGONS
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#undef CNK_DRAW_CACHED_POLYGONS
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0
extern Sint16 sandocean_ggc0155_halfwords_2[246];

/* Original stg21D .data0xD3250: polygons */
Sint16 sandocean_ggc0155_halfwords_2[246] = {
ASSET_family02_successor509_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 startIndex;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalVertexList25;
size_assert(CnkNormalVertexList25, 0x264);

CnkNormalVertexList25 sandocean_ggc0155_data_2 = {
ASSET_family02_successor509_vertex_stream
};

NJS_CNK_MODEL sandocean_ggc0155_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_family02_successor509328/f04_retained_000_d3250_000_d50_d8_chunk_object_model.inc"
    f04_retained_000_d3250_000_d50_d8_chunk_object_model_fields_0((Sint32*)&sandocean_ggc0155_data_2, sandocean_ggc0155_halfwords_2)
};

NJS_CNK_OBJECT sandocean_ggc0155_chunk_object = {
#include "assets/stg21D/sand_ocean_family02_successor509328/f04_retained_000_d3250_000_d50_d8_chunk_object.inc"
    f04_retained_000_d3250_000_d50_d8_chunk_object_fields_0(&sandocean_ggc0155_chunk_model_2)
};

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

#include "assets/stg21D/sand_ocean_family02_successor509328.inc"

#include "src/STAGE/shared/assets/chunk_polygons_signed_halfwords.inc"

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"
size_assert(CnkNormalVertexList24, 0x24C);

CnkNormalVertexList24 sandocean_ggc0155_data_3 = {
ASSET_sand_ocean_family02_successor509328_vertex_stream
};

NJS_CNK_MODEL sandocean_ggc0155_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_data/semantic_remaining_000_d36_f0_000_d383_c_chunk_object_model.inc"
    semantic_remaining_000_d36_f0_000_d383_c_chunk_object_model_fields_0((Sint32*)&sandocean_ggc0155_data_3, shared_chunk_polygons_13_d7_b0_signed_halfwords)
};

NJS_CNK_OBJECT sandocean_ggc0155_chunk_object_2 = {
#include "assets/stg21D/sand_ocean/sand_ocean_ground_enemy_linked_chunk_object.inc"
    sand_ocean_ground_enemy_linked_chunk_object_fields_0(&sandocean_ggc0155_chunk_model_3)
};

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

#include "assets/stg21D/sand_ocean_family02_successor509328_texture_names.inc"

#include "src/STAGE/shared/assets/chunk_polygons_db98_signed.inc"


size_assert(CnkNormalVertexList22, 540);

extern NJS_CNK_OBJECT sandocean_ggc0155_chunk_object;
extern NJS_CNK_OBJECT sandocean_ggc0155_chunk_object_2;

CnkNormalVertexList22 sandocean_ggc0155_data_4 = {
ASSET_sand_ocean_family02_successor509328_texture_names_vertex
};

NJS_CNK_MODEL sandocean_ggc0155_chunk_model_4 = {
#include "assets/stg21D/sand_ocean_data_semantic_remaining_000/d3_ad8_000_d3_c1_c_chunk_object_model.inc"
    d3_ad8_000_d3_c1_c_chunk_object_model_fields_0((Sint32*)&sandocean_ggc0155_data_4, shared_chunk_polygons_13_db98_signed_halfwords)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d47_d8_chunk_object_sibling_sibling = {
#include "assets/stg21D/sand_ocean_data/semantic_remaining_000_d3_ad8_000_d3_c1_c_chunk_object.inc"
    semantic_remaining_000_d3_ad8_000_d3_c1_c_chunk_object_fields_0(&sandocean_ggc0155_chunk_model_4, &sandocean_ggc0155_chunk_object_2, &sandocean_ggc0155_chunk_object)
};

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

#include "assets/stg21D/sand_ocean_scene_chunk_geometry.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#undef CNK_VERTEX_HEADER
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#undef CNK_VERTEX_RANGE
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_CACHE_POLYGONS
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#undef CNK_DRAW_CACHED_POLYGONS
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0
extern Sint16 sand_ocean_stg21_d_chunk_models_1_polygon_list[224];

/* Original stg21D .data0xD3E88: polygons */
Sint16 sand_ocean_stg21_d_chunk_models_1_polygon_list[224] = {
ASSET_stg21d_part_02_signed_halfwords
};

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern NJS_CNK_OBJECT sand_ocean_stg21_d_d47_d8_chunk_object_sibling_sibling;
extern Sint16 sand_ocean_stg21_d_chunk_models_1_polygon_list[];

CnkNormalVertexList24 sand_ocean_stg21_d_cnk_normal_vertex_list24_records = {
ASSET_sand_ocean_scene_chunk_geometry_cnk_normal_vertex_list24_records
};

NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_1 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_models_1.inc"
    sand_ocean_stg21_d_chunk_models_1_fields_0((Sint32*)&sand_ocean_stg21_d_cnk_normal_vertex_list24_records, sand_ocean_stg21_d_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d47_d8_chunk_object_sibling = {
#include "assets/stg21D/sand_ocean_stg21_d_d47_d8_chunk_object_sibling.inc"
    sand_ocean_stg21_d_d47_d8_chunk_object_sibling_fields_0(&sand_ocean_stg21_d_chunk_models_1, 0, &sand_ocean_stg21_d_d47_d8_chunk_object_sibling_sibling)
};

#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0

Sint16 sand_ocean_stg21_d_chunk_models_2_polygon_commands[204] = {
ASSET_sand_ocean_scene_chunk_geometry_signed_halfwords
};

size_assert(CnkNormalVertexList22, 540);

CnkNormalVertexList22 sand_ocean_stg21_d_cnk_normal_vertex_list22_records = {
ASSET_sand_ocean_scene_chunk_geometry_cnk_normal_vertex_list22_records
};

NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_2 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_models_2.inc"
    sand_ocean_stg21_d_chunk_models_2_fields_0((Sint32*)&sand_ocean_stg21_d_cnk_normal_vertex_list22_records, sand_ocean_stg21_d_chunk_models_2_polygon_commands)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d47_d8_chunk_object_child = {
#include "assets/stg21D/sand_ocean_stg21_d_d47_d8_chunk_object_child.inc"
    sand_ocean_stg21_d_d47_d8_chunk_object_child_fields_0(&sand_ocean_stg21_d_chunk_models_2, 0, 0)
};

#include "assets/stg21D/stg21d_part_03.inc"

#include "OBJECT/chunk_geometry.h"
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
#undef CNK_VERTEX_HEADER
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#undef CNK_VERTEX_RANGE
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_CACHE_POLYGONS
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#undef CNK_DRAW_CACHED_POLYGONS
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0
extern Sint16 sand_ocean_stg21_d_d47_d8_chunk_object_model_polygon_list[120];

/* Original stg21D .data0xD46E8: polygons */
Sint16 sand_ocean_stg21_d_d47_d8_chunk_object_model_polygon_list[120] = {
ASSET_stg21d_part_03_signed_halfwords
};

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern NJS_CNK_OBJECT sand_ocean_stg21_d_d47_d8_chunk_object_sibling;
extern NJS_CNK_OBJECT sand_ocean_stg21_d_d47_d8_chunk_object_child;
extern Sint16 sand_ocean_stg21_d_d47_d8_chunk_object_model_polygon_list[];

CnkNormalVertexList14 sand_ocean_stg21_d_d47_d8_chunk_object_model_vertex_list = {
ASSET_sand_ocean_stg21_d_d47_d8_chunk_object_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_stg21_d_d47_d8_chunk_object_model = {
#include "assets/stg21D/sand_ocean_stg21_d_d47_d8_chunk_object_model.inc"
    sand_ocean_stg21_d_d47_d8_chunk_object_model_fields_0((Sint32*)&sand_ocean_stg21_d_d47_d8_chunk_object_model_vertex_list, sand_ocean_stg21_d_d47_d8_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d47_d8_chunk_object = {
#include "assets/stg21D/sand_ocean_stg21_d_d47_d8_chunk_object.inc"
    sand_ocean_stg21_d_d47_d8_chunk_object_fields_0(&sand_ocean_stg21_d_d47_d8_chunk_object_model, &sand_ocean_stg21_d_d47_d8_chunk_object_child, &sand_ocean_stg21_d_d47_d8_chunk_object_sibling)
};

#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0

Sint16 sand_ocean_stg21_d_d47_d8_signed_halfwords[184] = {
ASSET_sand_ocean_stg21_d_d47_d8_signed_halfwords
};


size_assert(CnkNormalVertexList28, 684);

CnkNormalVertexList28 sand_ocean_stg21_d_d47_d8_cnk_normal_vertex_list28_records = {
ASSET_sand_ocean_stg21_d_d47_d8_cnk_normal_vertex_list28_records
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&sand_ocean_stg21_d_d47_d8_cnk_normal_vertex_list28_records, sand_ocean_stg21_d_d47_d8_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg21D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &sand_ocean_stg21_d_d47_d8_chunk_object, 0)
};

#include "assets/stg21D/skey0032.inc"

#include "samt/core.h"
#include <sa2b_types.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckKeySizes[(sizeof(NJS_MKEY_F)==16 && sizeof(NJS_MKEY_A)==16 && sizeof(NJS_MKEY_P)==8)?1:-1];

NJS_MKEY_F sand_ocean_skey0032_motion_1_node_1_position_keys[5] = {
ASSET_sand_ocean_skey0032_motion_1_node_1_position_keys
};

NJS_MKEY_F sand_ocean_skey0032_motion_1_node_3_position_keys[5] = {
ASSET_sand_ocean_skey0032_motion_1_node_3_position_keys
};

NJS_MKEY_F sand_ocean_skey0032_motion_1_node_4_position_keys[5] = {
ASSET_sand_ocean_skey0032_motion_1_node_4_position_keys
};

NJS_MKEY_F sand_ocean_skey0032_motion_1_node_6_position_keys[5] = {
ASSET_sand_ocean_skey0032_motion_1_node_6_position_keys
};

NJS_MKEY_A sand_ocean_skey0032_motion_1_node_6_rotation_keys[5] = {
ASSET_sand_ocean_skey0032_motion_1_node_6_rotation_keys
};

NJS_MDATA2 sand_ocean_skey0032_motion_1_tracks[7] = {
#include "assets/stg21D/sand_ocean_skey0032_motion_1_tracks.inc"
    { sand_ocean_skey0032_motion_1_tracks_fields_0(NULL, NULL) },
    { sand_ocean_skey0032_motion_1_tracks_fields_1(sand_ocean_skey0032_motion_1_node_1_position_keys, NULL) },
    { sand_ocean_skey0032_motion_1_tracks_fields_2(NULL, NULL) },
    { sand_ocean_skey0032_motion_1_tracks_fields_3(sand_ocean_skey0032_motion_1_node_3_position_keys, NULL) },
    { sand_ocean_skey0032_motion_1_tracks_fields_4(sand_ocean_skey0032_motion_1_node_4_position_keys, NULL) },
    { sand_ocean_skey0032_motion_1_tracks_fields_5(NULL, NULL) },
    { sand_ocean_skey0032_motion_1_tracks_fields_6(sand_ocean_skey0032_motion_1_node_6_position_keys, sand_ocean_skey0032_motion_1_node_6_rotation_keys) },
};
NJS_MOTION sand_ocean_skey0032_motion_1 = {
#include "assets/stg21D/sand_ocean_skey0032_motion_1.inc"
    sand_ocean_skey0032_motion_1_fields_0(sand_ocean_skey0032_motion_1_tracks)
};

NJS_MKEY_F sand_ocean_skey0032_motion_2_node_1_position_keys[2] = {
ASSET_sand_ocean_skey0032_motion_2_node_1_position_keys
};

NJS_MKEY_F sand_ocean_skey0032_motion_2_node_3_position_keys[2] = {
ASSET_sand_ocean_skey0032_motion_2_node_3_position_keys
};

NJS_MKEY_F sand_ocean_skey0032_motion_2_node_4_position_keys[2] = {
ASSET_sand_ocean_skey0032_motion_2_node_4_position_keys
};

NJS_MDATA2 sand_ocean_skey0032_motion_2_tracks[7] = {
#include "assets/stg21D/sand_ocean_skey0032_motion_2_tracks.inc"
    { sand_ocean_skey0032_motion_2_tracks_fields_0(NULL, NULL) },
    { sand_ocean_skey0032_motion_2_tracks_fields_1(sand_ocean_skey0032_motion_2_node_1_position_keys, NULL) },
    { sand_ocean_skey0032_motion_2_tracks_fields_2(NULL, NULL) },
    { sand_ocean_skey0032_motion_2_tracks_fields_3(sand_ocean_skey0032_motion_2_node_3_position_keys, NULL) },
    { sand_ocean_skey0032_motion_2_tracks_fields_4(sand_ocean_skey0032_motion_2_node_4_position_keys, NULL) },
    { sand_ocean_skey0032_motion_2_tracks_fields_5(NULL, NULL) },
    { sand_ocean_skey0032_motion_2_tracks_fields_6(NULL, NULL) },
};
NJS_MOTION sand_ocean_skey0032_motion_2 = {
#include "assets/stg21D/sand_ocean_skey0032_motion_2.inc"
    sand_ocean_skey0032_motion_2_fields_0(sand_ocean_skey0032_motion_2_tracks)
};

#include "assets/stg21D/sand_ocean_stage_uv_program.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
size_assert(UVStrip7, 32);

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
size_assert(UVStrip12, 52);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip7 strip1;
    UVStrip7 strip2;
} UVProgramStrips12x1_7x2;
size_assert(UVProgramStrips12x1_7x2, 120);

UVProgramStrips12x1_7x2 sand_ocean_stage_resources_uv_program_2 = {
ASSET_sand_ocean_stage_resources_uv_program_2
};

UVCHANGEINFO textured_ground_enemy_bytes_02 = {
#include "assets/stg21D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (s16*)&sand_ocean_stage_resources_uv_program_2, NULL, NULL, NULL)
};

#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0

Sint16 sand_ocean_stg21_d_d52_d8_chunk_object_model_polygon_list[178] = {
ASSET_sand_ocean_stg21_d_d52_d8_chunk_object_model_polygon_list
};

#include "assets/stg21D/stg21d_part_04.inc"

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0

extern Sint16 sand_ocean_stg21_d_d52_d8_chunk_object_model_polygon_list[];

CnkNormalVertexList24 sand_ocean_stg21_d_d52_d8_chunk_object_model_vertex_list = {
ASSET_sand_ocean_stg21_d_d52_d8_chunk_object_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_stg21_d_d52_d8_chunk_object_model = {
#include "assets/stg21D/sand_ocean_stg21_d_d52_d8_chunk_object_model.inc"
    sand_ocean_stg21_d_d52_d8_chunk_object_model_fields_0((Sint32*)&sand_ocean_stg21_d_d52_d8_chunk_object_model_vertex_list, sand_ocean_stg21_d_d52_d8_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d52_d8_chunk_object = {
#include "assets/stg21D/sand_ocean_stg21_d_d52_d8_chunk_object.inc"
    sand_ocean_stg21_d_d52_d8_chunk_object_fields_0(&sand_ocean_stg21_d_d52_d8_chunk_object_model, 0, 0)
};

Sint16 sand_ocean_stg21_d_d56_a8_chunk_object_model_polygon_list[154] = {
ASSET_sand_ocean_stg21_d_d56_a8_chunk_object_model_polygon_list
};

#include "assets/stg21D/stg21d_part_05.inc"

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern Sint16 sand_ocean_stg21_d_d56_a8_chunk_object_model_polygon_list[];

CnkNormalVertexList24 sand_ocean_stg21_d_d56_a8_chunk_object_model_vertex_list = {
ASSET_sand_ocean_stg21_d_d56_a8_chunk_object_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_stg21_d_d56_a8_chunk_object_model = {
#include "assets/stg21D/sand_ocean_stg21_d_d56_a8_chunk_object_model.inc"
    sand_ocean_stg21_d_d56_a8_chunk_object_model_fields_0((Sint32*)&sand_ocean_stg21_d_d56_a8_chunk_object_model_vertex_list, sand_ocean_stg21_d_d56_a8_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d56_a8_chunk_object = {
#include "assets/stg21D/sand_ocean_stg21_d_d56_a8_chunk_object.inc"
    sand_ocean_stg21_d_d56_a8_chunk_object_fields_0(&sand_ocean_stg21_d_d56_a8_chunk_object_model, 0, 0)
};

#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0

Sint16 sand_ocean_stg21_d_d5_bb8_chunk_object_model_polygon_list[314] = {
ASSET_sand_ocean_stg21_d_d5_bb8_chunk_object_model_polygon_list
};

#include "assets/stg21D/stg21d_part_06.inc"

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern NJS_CNK_OBJECT sand_ocean_stg21_d_d52_d8_chunk_object;
extern NJS_CNK_OBJECT sand_ocean_stg21_d_d56_a8_chunk_object;
extern Sint16 sand_ocean_stg21_d_d5_bb8_chunk_object_model_polygon_list[];

CnkNormalVertexList36 sand_ocean_stg21_d_d5_bb8_chunk_object_model_vertex_list = {
ASSET_sand_ocean_stg21_d_d5_bb8_chunk_object_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_stg21_d_d5_bb8_chunk_object_model = {
#include "assets/stg21D/sand_ocean_stg21_d_d5_bb8_chunk_object_model.inc"
    sand_ocean_stg21_d_d5_bb8_chunk_object_model_fields_0((Sint32*)&sand_ocean_stg21_d_d5_bb8_chunk_object_model_vertex_list, sand_ocean_stg21_d_d5_bb8_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d5_bb8_chunk_object = {
#include "assets/stg21D/sand_ocean_stg21_d_d5_bb8_chunk_object.inc"
    sand_ocean_stg21_d_d5_bb8_chunk_object_fields_0(&sand_ocean_stg21_d_d5_bb8_chunk_object_model, &sand_ocean_stg21_d_d56_a8_chunk_object, &sand_ocean_stg21_d_d52_d8_chunk_object)
};

/* Ninja polygon commands for the sixteen-vertex Kumi model. */
#define CNK_CORNER(index, u, v) (index), (u), (v)

Sint16 sand_ocean_stg21_d_d5_bb8_signed_halfwords[138] = {
ASSET_sand_ocean_stg21_d_d5_bb8_signed_halfwords
};

#include "assets/stg21D/sand_ocean_uv_scene_chunk_geometry.inc"


extern Sint16 sand_ocean_stg21_d_d5_bb8_signed_halfwords[];

CnkNormalVertexList16 sand_ocean_stg21_d_chunk_models_3_vertex_list = {
ASSET_sand_ocean_uv_scene_chunk_geometry_cnk_normal_vertex_list16_records_1
};

NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_3 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_models_3.inc"
    sand_ocean_stg21_d_chunk_models_3_fields_0((Sint32*)&sand_ocean_stg21_d_chunk_models_3_vertex_list, sand_ocean_stg21_d_d5_bb8_signed_halfwords)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_chunk_objects_1 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_objects_1.inc"
    sand_ocean_stg21_d_chunk_objects_1_fields_0(&sand_ocean_stg21_d_chunk_models_3, 0, 0)
};

extern NJS_CNK_OBJECT sand_ocean_stg21_d_d5_bb8_chunk_object;

#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_COMMAND_ALIGN
#define CNK_COMMAND_ALIGN 0

Sint16 sand_ocean_stg21_d_chunk_models_4_polygon_commands[132] = {
ASSET_sand_ocean_uv_scene_chunk_geometry_signed_halfwords
};

CnkNormalVertexList16 sand_ocean_stg21_d_chunk_models_4_vertex_list = {
ASSET_sand_ocean_uv_scene_chunk_geometry_cnk_normal_vertex_list16_records_2
};

NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_4 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_models_4.inc"
    sand_ocean_stg21_d_chunk_models_4_fields_0((Sint32*)&sand_ocean_stg21_d_chunk_models_4_vertex_list, sand_ocean_stg21_d_chunk_models_4_polygon_commands)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_chunk_objects_2 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_objects_2.inc"
    sand_ocean_stg21_d_chunk_objects_2_fields_0(&sand_ocean_stg21_d_chunk_models_4, &sand_ocean_stg21_d_chunk_objects_1, &sand_ocean_stg21_d_d5_bb8_chunk_object)
};

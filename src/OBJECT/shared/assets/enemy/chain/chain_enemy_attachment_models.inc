#include "assets/stg32D/chain_enemy_attachment_models.inc"
#include "assets/stg38D/chain_enemy_attachment_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include "OBJECT/chunk_geometry.h"
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
#include "OBJECT/chain_enemy_geometry.h"
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_1[308];

/* Original stg22D .data0x1212C8: polygons */
Sint16 crazy_gadget_chain_enemy_signed_halfwords_1[308] = {
ASSET_chain_enemy_attachment_models
};

#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE
#undef CNK_COLOR
#undef CNK_MATERIAL
#undef CNK_TEXTURE
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_INDEX_UV
#undef CNK_CACHE_POLYGONS
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_COMMAND_ALIGN

#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_chunk_object_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_05;
extern Sint16 chain_enemy_signed_halfword_02[1657];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_06;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_07;
extern NJS_MOTION chain_enemy_motion_01;
extern NJS_MOTION chain_enemy_motion_02;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_08;
extern NJS_MOTION chain_enemy_motion_03;
extern NJS_MOTION chain_enemy_motion_04;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_1[308];
extern struct ChainEnemyMesh1NormalVertices36 crazy_gadget_chain_enemy_chunk_models_1_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_1;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_1;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_2[113];
extern struct ChainEnemyMesh2NormalVertices11 crazy_gadget_chain_enemy_chunk_models_2_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_2;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_2;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_3;
extern struct ChainEnemyMesh3FlaggedNormalVertices25 crazy_gadget_chain_enemy_chunk_models_3_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_3;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_4;
extern struct ChainEnemyMesh4FlaggedNormalVertices36 crazy_gadget_chain_enemy_chunk_models_4_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_4;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_5;
extern struct ChainEnemyMesh5FlaggedNormalVertices31 crazy_gadget_chain_enemy_chunk_models_5_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_5;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_6;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_7;
extern struct ChainEnemyMesh6MixedNormalVertices16 crazy_gadget_chain_enemy_chunk_models_6_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_6;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_8;
extern struct ChainEnemyMesh7FlaggedNormalVertices12 crazy_gadget_chain_enemy_chunk_models_7_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_7;
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_1[4];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_2[4];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_3[4];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_1[31];
extern NJS_MOTION crazy_gadget_chain_enemy_motions_1;
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_4[4];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_5[5];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_2[31];
extern NJS_MOTION crazy_gadget_chain_enemy_motions_2;
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_6[11];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_7[11];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_8[11];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_1_storage[31];
extern NJS_MOTION crazy_gadget_chain_enemy_motions_3;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_3[51];
extern struct ChainEnemyMesh8NormalVertices8 crazy_gadget_chain_enemy_chunk_models_8_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_8;
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_2_storage[1];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_1_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_2_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_3_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_4_storage[8];
extern NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_1[10];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_5[1];
extern Sint16 crazy_gadget_chain_enemy_attachment_mesh_chunk_model_polygon_list[51];
extern struct ChainEnemyAttachmentMeshNormalVertices8 crazy_gadget_chain_enemy_attachment_mesh_chunk_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_attachment_mesh_chunk_model;
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_6[1];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_5_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_6_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_7_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_8_storage[8];
extern NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_2[10];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_3_storage[1];

struct ChainEnemyMesh1NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_1_vertex_list = {
ASSET_chain_enemy_attachment_models_12
};
size_assert(struct ChainEnemyMesh1NormalVertices36, 0x36C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_1 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_1.inc"
    crazy_gadget_chain_enemy_chunk_models_1_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_1_vertex_list, crazy_gadget_chain_enemy_signed_halfwords_1)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_1 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_1.inc"
    crazy_gadget_chain_enemy_chunk_objects_1_fields_0(&crazy_gadget_chain_enemy_chunk_models_1, NULL, &chain_enemy_chunk_object_05)
};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_2[113] = {
ASSET_chain_enemy_attachment_models_02
};

struct ChainEnemyMesh2NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_2_vertex_list = {
ASSET_chain_enemy_attachment_models_13
};
size_assert(struct ChainEnemyMesh2NormalVertices11, 0x114);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_2 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_2.inc"
    crazy_gadget_chain_enemy_chunk_models_2_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_2_vertex_list, crazy_gadget_chain_enemy_signed_halfwords_2)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_2 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_2.inc"
    crazy_gadget_chain_enemy_chunk_objects_2_fields_0(&crazy_gadget_chain_enemy_chunk_models_2, &crazy_gadget_chain_enemy_chunk_objects_1, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_3 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_3.inc"
    crazy_gadget_chain_enemy_chunk_objects_3_fields_0(NULL, &crazy_gadget_chain_enemy_chunk_objects_2, NULL)
};

struct ChainEnemyMesh3FlaggedNormalVertices25 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[1];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[24];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_3_vertex_list = {
ASSET_chain_enemy_attachment_models_14
};
size_assert(struct ChainEnemyMesh3FlaggedNormalVertices25, 0x2D0);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_3 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_3.inc"
    crazy_gadget_chain_enemy_chunk_models_3_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_3_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_4 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_4.inc"
    crazy_gadget_chain_enemy_chunk_objects_4_fields_0(&crazy_gadget_chain_enemy_chunk_models_3, &crazy_gadget_chain_enemy_chunk_objects_3, NULL)
};

struct ChainEnemyMesh4FlaggedNormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[24];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_4_vertex_list = {
ASSET_chain_enemy_attachment_models_15
};
size_assert(struct ChainEnemyMesh4FlaggedNormalVertices36, 0x404);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_4 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_4.inc"
    crazy_gadget_chain_enemy_chunk_models_4_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_4_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_5 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_5.inc"
    crazy_gadget_chain_enemy_chunk_objects_5_fields_0(&crazy_gadget_chain_enemy_chunk_models_4, &crazy_gadget_chain_enemy_chunk_objects_4, NULL)
};

struct ChainEnemyMesh5FlaggedNormalVertices31 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[21];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[10];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_5_vertex_list = {
ASSET_chain_enemy_attachment_models_16
};
size_assert(struct ChainEnemyMesh5FlaggedNormalVertices31, 0x378);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_5 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_5.inc"
    crazy_gadget_chain_enemy_chunk_models_5_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_5_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_6 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_6.inc"
    crazy_gadget_chain_enemy_chunk_objects_6_fields_0(&crazy_gadget_chain_enemy_chunk_models_5, &crazy_gadget_chain_enemy_chunk_objects_5, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_7 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_7.inc"
    crazy_gadget_chain_enemy_chunk_objects_7_fields_0(NULL, &crazy_gadget_chain_enemy_chunk_objects_6, &chain_enemy_chunk_object_04)
};

struct ChainEnemyMesh6MixedNormalVertices16 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[6];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[10];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_6_vertex_list = {
ASSET_chain_enemy_attachment_models_17
};
size_assert(struct ChainEnemyMesh6MixedNormalVertices16, 0x1BC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_6 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_6.inc"
    crazy_gadget_chain_enemy_chunk_models_6_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_6_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_8 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_8.inc"
    crazy_gadget_chain_enemy_chunk_objects_8_fields_0(&crazy_gadget_chain_enemy_chunk_models_6, &crazy_gadget_chain_enemy_chunk_objects_7, NULL)
};

Sint16 chain_enemy_signed_halfword_02[1657] = {
ASSET_chain_enemy_signed_halfword_02
};

struct ChainEnemyMesh7FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_7_vertex_list = {
ASSET_chain_enemy_attachment_models_18
};
size_assert(struct ChainEnemyMesh7FlaggedNormalVertices12, 0x15C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_7 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_7.inc"
    crazy_gadget_chain_enemy_chunk_models_7_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_7_vertex_list, chain_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_06 = {
#include "assets/stg32D/chain_enemy_chunk_object_06.inc"
    chain_enemy_chunk_object_06_fields_0(&crazy_gadget_chain_enemy_chunk_models_7, &crazy_gadget_chain_enemy_chunk_objects_8, NULL)
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_1[4] = {
ASSET_chain_enemy_attachment_models_04
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_2[4] = {
ASSET_chain_enemy_attachment_models_05
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_3[4] = {
ASSET_chain_enemy_attachment_models_06
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_1[31] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_1.inc"
    crazy_gadget_chain_enemy_motion_tracks_1_fields_0(crazy_gadget_chain_enemy_angle_keys_1, crazy_gadget_chain_enemy_angle_keys_2, crazy_gadget_chain_enemy_angle_keys_3)
};

NJS_MOTION crazy_gadget_chain_enemy_motions_1 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_1.inc"
    crazy_gadget_chain_enemy_motions_1_fields_0(crazy_gadget_chain_enemy_motion_tracks_1)
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_4[4] = {
ASSET_chain_enemy_attachment_models_07
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_5[5] = {
ASSET_chain_enemy_attachment_models_08
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_2[31] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_2.inc"
    crazy_gadget_chain_enemy_motion_tracks_2_fields_0(crazy_gadget_chain_enemy_angle_keys_4, crazy_gadget_chain_enemy_angle_keys_5)
};

NJS_MOTION crazy_gadget_chain_enemy_motions_2 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_2.inc"
    crazy_gadget_chain_enemy_motions_2_fields_0(crazy_gadget_chain_enemy_motion_tracks_2)
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_6[11] = {
ASSET_chain_enemy_attachment_models_09
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_7[11] = {
ASSET_chain_enemy_attachment_models_10
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_8[11] = {
ASSET_chain_enemy_attachment_models_11
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_1_storage[31] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_1_storage.inc"
    crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_0(crazy_gadget_chain_enemy_angle_keys_6, crazy_gadget_chain_enemy_angle_keys_7, crazy_gadget_chain_enemy_angle_keys_8)
};

NJS_MOTION crazy_gadget_chain_enemy_motions_3 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_3.inc"
    crazy_gadget_chain_enemy_motions_3_fields_0(crazy_gadget_chain_enemy_motion_tracks_1_storage)
};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_3[51] = {
ASSET_chain_enemy_attachment_models_03
};

struct ChainEnemyMesh8NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_8_vertex_list = {
ASSET_chain_enemy_attachment_models_19
};
size_assert(struct ChainEnemyMesh8NormalVertices8, 0xCC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_8 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_8.inc"
    crazy_gadget_chain_enemy_chunk_models_8_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_8_vertex_list, crazy_gadget_chain_enemy_signed_halfwords_3)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_07 = {
#include "assets/stg32D/chain_enemy_chunk_object_07.inc"
    chain_enemy_chunk_object_07_fields_0(&crazy_gadget_chain_enemy_chunk_models_8, NULL, NULL)
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_2_storage[1] = {
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION chain_enemy_motion_01 = {
#include "assets/stg32D/chain_enemy_motion_01.inc"
    chain_enemy_motion_01_fields_0(crazy_gadget_chain_enemy_motion_tracks_2_storage)
};

/* The trailing motion and model records have separate owners in Stage32. */
#ifndef CHAIN_ENEMY_ATTACHMENT_LEADING_BANK_ONLY
NJS_VECTOR crazy_gadget_chain_enemy_vectors_1_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_1_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_2_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_2_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_3_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_3_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_4_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_4_storage
};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_1[10] = {
#include "assets/stg38D/crazy_gadget_chain_enemy_point_keys_1.inc"
    crazy_gadget_chain_enemy_point_keys_1_fields_0(crazy_gadget_chain_enemy_vectors_1_storage, crazy_gadget_chain_enemy_vectors_3_storage, crazy_gadget_chain_enemy_vectors_1_storage, crazy_gadget_chain_enemy_vectors_2_storage, crazy_gadget_chain_enemy_vectors_1_storage, crazy_gadget_chain_enemy_vectors_2_storage, crazy_gadget_chain_enemy_vectors_1_storage, crazy_gadget_chain_enemy_vectors_2_storage, crazy_gadget_chain_enemy_vectors_3_storage, crazy_gadget_chain_enemy_vectors_4_storage)
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_5[1] = {
#include "assets/stg38D/crazy_gadget_chain_enemy_motion_tracks_5.inc"
    crazy_gadget_chain_enemy_motion_tracks_5_fields_0(crazy_gadget_chain_enemy_point_keys_1)
};

NJS_MOTION chain_enemy_motion_02 = {
#include "assets/stg38D/chain_enemy_motion_02.inc"
    chain_enemy_motion_02_fields_0(crazy_gadget_chain_enemy_motion_tracks_5)
};

#include <src/OBJECT/shared/assets/enemy/chain/chain_enemy_attachment_mesh.inc>

NJS_CNK_OBJECT chain_enemy_chunk_object_08 = {
#include "assets/stg38D/chain_enemy_chunk_object_08.inc"
    chain_enemy_chunk_object_08_fields_0(&crazy_gadget_chain_enemy_attachment_mesh_chunk_model, NULL, NULL)
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_6[1] = {
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION chain_enemy_motion_03 = {
#include "assets/stg38D/chain_enemy_motion_03.inc"
    chain_enemy_motion_03_fields_0(crazy_gadget_chain_enemy_motion_tracks_6)
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_5_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_5_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_6_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_6_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_7_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_7_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_8_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_8_storage
};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_2[10] = {
#include "assets/stg38D/crazy_gadget_chain_enemy_point_keys_2.inc"
    crazy_gadget_chain_enemy_point_keys_2_fields_0(crazy_gadget_chain_enemy_vectors_5_storage, crazy_gadget_chain_enemy_vectors_7_storage, crazy_gadget_chain_enemy_vectors_5_storage, crazy_gadget_chain_enemy_vectors_6_storage, crazy_gadget_chain_enemy_vectors_5_storage, crazy_gadget_chain_enemy_vectors_6_storage, crazy_gadget_chain_enemy_vectors_5_storage, crazy_gadget_chain_enemy_vectors_6_storage, crazy_gadget_chain_enemy_vectors_7_storage, crazy_gadget_chain_enemy_vectors_8_storage)
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_3_storage[1] = {
#include "assets/stg38D/crazy_gadget_chain_enemy_motion_tracks_3_storage.inc"
    crazy_gadget_chain_enemy_motion_tracks_3_storage_fields_0(crazy_gadget_chain_enemy_point_keys_2)
};

NJS_MOTION chain_enemy_motion_04 = {
#include "assets/stg38D/chain_enemy_motion_04.inc"
    chain_enemy_motion_04_fields_0(crazy_gadget_chain_enemy_motion_tracks_3_storage)
};

#undef CNK_COLOR_WORDS
#undef CNK_VERTEX_UV
#undef CNK_NINJA_WEIGHT

typedef char CnkNormalStream43Layout[(
    sizeof(CnkNormalStream43) == 1044 &&
    offsetof(CnkNormalStream43, header) == 0 &&
    offsetof(CnkNormalStream43, range) == 4 &&
    offsetof(CnkNormalStream43, vertices) == 8 &&
    offsetof(CnkNormalStream43, end) == 1040
) ? 1 : -1];
typedef char CnkNormalStream55Layout[(
    sizeof(CnkNormalStream55) == 1332 &&
    offsetof(CnkNormalStream55, header) == 0 &&
    offsetof(CnkNormalStream55, range) == 4 &&
    offsetof(CnkNormalStream55, vertices) == 8 &&
    offsetof(CnkNormalStream55, end) == 1328
) ? 1 : -1];
typedef char CnkNormalStream36Layout[(
    sizeof(CnkNormalStream36) == 876 &&
    offsetof(CnkNormalStream36, header) == 0 &&
    offsetof(CnkNormalStream36, range) == 4 &&
    offsetof(CnkNormalStream36, vertices) == 8 &&
    offsetof(CnkNormalStream36, end) == 872
) ? 1 : -1];
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_4[440];
extern CnkNormalStream43 crazy_gadget_chain_enemy_vertex_commands_1;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_9;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_9;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_5[494];
extern CnkNormalStream55 crazy_gadget_chain_enemy_vertex_commands_2;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_10;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_28_sibling;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_28_model_polygon_list[308];
extern CnkNormalStream36 crazy_gadget_chain_enemy_chunk_object_28_model_vertices;

Sint16 crazy_gadget_chain_enemy_signed_halfwords_4[440] = {
ASSET_crazy_gadget_chain_enemy_signed_halfwords_4
};

CnkNormalStream43 crazy_gadget_chain_enemy_vertex_commands_1 = {
ASSET_crazy_gadget_chain_enemy_vertex_commands_1
};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_9 = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_models_9.inc"
    crazy_gadget_chain_enemy_chunk_models_9_fields_0((Sint32*)&crazy_gadget_chain_enemy_vertex_commands_1, crazy_gadget_chain_enemy_signed_halfwords_4)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_9 = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_objects_9.inc"
    crazy_gadget_chain_enemy_chunk_objects_9_fields_0(&crazy_gadget_chain_enemy_chunk_models_9, NULL, NULL)
};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_5[494] = {
ASSET_crazy_gadget_chain_enemy_signed_halfwords_5
};

CnkNormalStream55 crazy_gadget_chain_enemy_vertex_commands_2 = {
ASSET_crazy_gadget_chain_enemy_vertex_commands_2
};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_10 = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_models_10.inc"
    crazy_gadget_chain_enemy_chunk_models_10_fields_0((Sint32*)&crazy_gadget_chain_enemy_vertex_commands_2, crazy_gadget_chain_enemy_signed_halfwords_5)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_28_sibling = {
#include "assets/stg38D/gadget_chain_enemy_chunk_object_28_sibling.inc"
    gadget_chain_enemy_chunk_object_28_sibling_fields_0(&crazy_gadget_chain_enemy_chunk_models_10, &crazy_gadget_chain_enemy_chunk_objects_9, NULL)
};

Sint16 crazy_gadget_chain_enemy_chunk_object_28_model_polygon_list[308] = {
ASSET_crazy_gadget_chain_enemy_chunk_object_28_model_polygon_list
};

CnkNormalStream36 crazy_gadget_chain_enemy_chunk_object_28_model_vertices = {
ASSET_crazy_gadget_chain_enemy_chunk_object_28_model_vertices
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];
#endif

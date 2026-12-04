#include "assets/stg32D/chain_enemy_variant_models.inc"
#include "assets/stg38D/chain_enemy_variant_models.inc"
#include "assets/stg40D/chain_enemy_variant_models.inc"

#include <OBJECT/chain_enemy_geometry.h>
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
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_6[308];

/* Original stg22D .data0x129378: polygons */
Sint16 crazy_gadget_chain_enemy_signed_halfwords_6[308] = {
ASSET_lbl_32_data_C6F98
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

#ifndef CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING
#define CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING 0
#endif

extern NJS_CNK_OBJECT chain_enemy_chunk_object_10;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_11;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_12;
extern Sint16 chain_enemy_signed_halfword_04[1829];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_13;
extern Sint16 chain_enemy_signed_halfword_05[437 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING];
extern NJS_CNK_MODEL chain_enemy_chunk_model_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_14;
extern Sint16 chain_enemy_signed_halfword_06[429 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING];
extern NJS_CNK_MODEL chain_enemy_chunk_model_02;
extern Sint16 chain_enemy_signed_halfword_07[455 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING];
extern NJS_CNK_MODEL chain_enemy_chunk_model_03;
extern Sint16 chain_enemy_signed_halfword_08[553 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_15;
extern NJS_MOTION chain_enemy_motion_06;
extern Sint16 crazy_gadget_chain_enemy_chunk_models_32_polygon_list[439 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING];
extern struct ChainEnemyMesh32NormalVertices43 crazy_gadget_chain_enemy_chunk_models_32_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_32;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_31;
extern Sint16 crazy_gadget_chain_enemy_chunk_models_33_polygon_list[493 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING];
extern struct ChainEnemyMesh33NormalVertices55 crazy_gadget_chain_enemy_chunk_models_33_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_33;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_32;
extern Sint16 crazy_gadget_chain_enemy_chunk_models_34_polygon_list[307 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING];
extern struct ChainEnemyMesh34NormalVertices36 crazy_gadget_chain_enemy_chunk_models_34_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_34;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_33;
extern Sint16 crazy_gadget_chain_enemy_chunk_models_35_polygon_list[113 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING];
extern struct ChainEnemyMesh35NormalVertices11 crazy_gadget_chain_enemy_chunk_models_35_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_35;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_34;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_6[308];
extern struct ChainEnemyMesh13NormalVertices36 crazy_gadget_chain_enemy_chunk_models_13_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_13;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_11;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_7[113];
extern struct ChainEnemyMesh14NormalVertices11 crazy_gadget_chain_enemy_chunk_models_14_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_14;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_12;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_13;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_8[2];
extern struct ChainEnemyMesh15MixedNormalVertices22 crazy_gadget_chain_enemy_chunk_models_15_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_15;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_14;
extern struct ChainEnemyMesh16FlaggedNormalVertices28 crazy_gadget_chain_enemy_chunk_models_16_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_16;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_15;
extern struct ChainEnemyMesh17FlaggedNormalVertices18 crazy_gadget_chain_enemy_chunk_models_17_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_17;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_16;
extern struct ChainEnemyMesh18FlaggedNormalVertices18 crazy_gadget_chain_enemy_chunk_models_18_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_18;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_17;
extern struct ChainEnemyMesh19FlaggedNormalVertices24 crazy_gadget_chain_enemy_chunk_models_19_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_19;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_18;
extern struct ChainEnemyMesh20FlaggedNormalVertices26 crazy_gadget_chain_enemy_chunk_models_20_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_20;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_19;
extern struct ChainEnemyMesh21FlaggedNormalVertices19 crazy_gadget_chain_enemy_chunk_models_21_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_21;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_20;
extern struct ChainEnemyMesh22FlaggedNormalVertices42 crazy_gadget_chain_enemy_chunk_models_22_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_22;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_21;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_22;
extern struct ChainEnemyMesh23MixedNormalVertices22 crazy_gadget_chain_enemy_chunk_models_23_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_23;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_23;
extern struct ChainEnemyMesh24FlaggedNormalVertices28 crazy_gadget_chain_enemy_chunk_models_24_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_24;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_24;
extern struct ChainEnemyMesh25FlaggedNormalVertices18 crazy_gadget_chain_enemy_chunk_models_25_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_25;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_25;
extern struct ChainEnemyMesh26FlaggedNormalVertices18 crazy_gadget_chain_enemy_chunk_models_26_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_26;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_26;
extern struct ChainEnemyMesh27FlaggedNormalVertices24 crazy_gadget_chain_enemy_chunk_models_27_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_27;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_27;
extern struct ChainEnemyMesh28FlaggedNormalVertices26 crazy_gadget_chain_enemy_chunk_models_28_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_28;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_28;
extern struct ChainEnemyMesh29FlaggedNormalVertices19 crazy_gadget_chain_enemy_chunk_models_29_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_29;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_29;
extern struct ChainEnemyMesh30FlaggedNormalVertices42 crazy_gadget_chain_enemy_chunk_models_30_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_30;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_30;
extern struct ChainEnemyMesh31MixedNormalVertices100 crazy_gadget_chain_enemy_chunk_models_31_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_31;
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_9[25];
extern NJS_MOTION crazy_gadget_chain_enemy_motions_4;
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_9[7];
extern NJS_MKEY_A crazy_gadget_chain_enemy_rotation_keys_1[6];
extern NJS_MKEY_A crazy_gadget_chain_enemy_rotation_keys_2[7];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_10[25];
extern NJS_MOTION crazy_gadget_chain_enemy_motions_5;
extern NJS_MKEY_A crazy_gadget_chain_enemy_rotation_keys_3[17];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_13[17];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_14[17];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_15[17];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_16[17];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_17[17];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_11[11];
extern NJS_MOTION crazy_gadget_chain_enemy_motions_6;
extern struct CrazyGadgetChainEnemyMesh1DiffuseVertices72 crazy_gadget_chain_enemy_chunk_model_01_vertex_list;
extern struct CrazyGadgetChainEnemyMesh2DiffuseVertices74 crazy_gadget_chain_enemy_chunk_model_02_vertex_list;
extern struct CrazyGadgetChainEnemyMesh3DiffuseVertices58 crazy_gadget_chain_enemy_chunk_model_03_vertex_list;
extern struct ChainEnemyMesh36NormalVertices68 crazy_gadget_chain_enemy_chunk_models_36_vertex_list;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_36;
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_18[3];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_19[3];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_20[3];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_12[5];
extern NJS_MOTION crazy_gadget_chain_enemy_motions_7;
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_15[68];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_16[68];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_17[68];
extern NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_4[3];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_13[5];

struct ChainEnemyMesh13NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_13_vertex_list = {
ASSET_lbl_32_data_C7200
};
size_assert(struct ChainEnemyMesh13NormalVertices36, 0x36C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_13 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_13.inc"
    crazy_gadget_chain_enemy_chunk_models_13_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_13_vertex_list, crazy_gadget_chain_enemy_signed_halfwords_6)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_11 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_11.inc"
    crazy_gadget_chain_enemy_chunk_objects_11_fields_0(&crazy_gadget_chain_enemy_chunk_models_13, NULL, &chain_enemy_chunk_object_10)
};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_7[113] = {
ASSET_lbl_32_data_C75BC
};

struct ChainEnemyMesh14NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_14_vertex_list = {
ASSET_lbl_32_data_C76A0
};
size_assert(struct ChainEnemyMesh14NormalVertices11, 0x114);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_14 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_14.inc"
    crazy_gadget_chain_enemy_chunk_models_14_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_14_vertex_list, crazy_gadget_chain_enemy_signed_halfwords_7)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_12 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_12.inc"
    crazy_gadget_chain_enemy_chunk_objects_12_fields_0(&crazy_gadget_chain_enemy_chunk_models_14, &crazy_gadget_chain_enemy_chunk_objects_11, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_13 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_13.inc"
    crazy_gadget_chain_enemy_chunk_objects_13_fields_0(NULL, NULL, NULL)
};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_8[2] = {
ASSET_lbl_32_data_C783C
};

struct ChainEnemyMesh15MixedNormalVertices22 {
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
        CnkNormalNinjaVertex vertices[16];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_15_vertex_list = {
ASSET_lbl_32_data_C7840
};
size_assert(struct ChainEnemyMesh15MixedNormalVertices22, 0x264);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_15 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_15.inc"
    crazy_gadget_chain_enemy_chunk_models_15_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_15_vertex_list, crazy_gadget_chain_enemy_signed_halfwords_8)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_14 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_14.inc"
    crazy_gadget_chain_enemy_chunk_objects_14_fields_0(&crazy_gadget_chain_enemy_chunk_models_15, &crazy_gadget_chain_enemy_chunk_objects_13, NULL)
};

struct ChainEnemyMesh16FlaggedNormalVertices28 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[16];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_16_vertex_list = {
ASSET_lbl_32_data_C7AF4
};
size_assert(struct ChainEnemyMesh16FlaggedNormalVertices28, 0x324);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_16 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_16.inc"
    crazy_gadget_chain_enemy_chunk_models_16_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_16_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_15 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_15.inc"
    crazy_gadget_chain_enemy_chunk_objects_15_fields_0(&crazy_gadget_chain_enemy_chunk_models_16, &crazy_gadget_chain_enemy_chunk_objects_14, NULL)
};

struct ChainEnemyMesh17FlaggedNormalVertices18 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_17_vertex_list = {
ASSET_lbl_32_data_C7E68
};
size_assert(struct ChainEnemyMesh17FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_17 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_17.inc"
    crazy_gadget_chain_enemy_chunk_models_17_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_17_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_16 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_16.inc"
    crazy_gadget_chain_enemy_chunk_objects_16_fields_0(&crazy_gadget_chain_enemy_chunk_models_17, &crazy_gadget_chain_enemy_chunk_objects_15, NULL)
};

struct ChainEnemyMesh18FlaggedNormalVertices18 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_18_vertex_list = {
ASSET_lbl_32_data_C80C4
};
size_assert(struct ChainEnemyMesh18FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_18 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_18.inc"
    crazy_gadget_chain_enemy_chunk_models_18_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_18_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_17 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_17.inc"
    crazy_gadget_chain_enemy_chunk_objects_17_fields_0(&crazy_gadget_chain_enemy_chunk_models_18, &crazy_gadget_chain_enemy_chunk_objects_16, NULL)
};

struct ChainEnemyMesh19FlaggedNormalVertices24 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_19_vertex_list = {
ASSET_lbl_32_data_C8320
};
size_assert(struct ChainEnemyMesh19FlaggedNormalVertices24, 0x2B4);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_19 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_19.inc"
    crazy_gadget_chain_enemy_chunk_models_19_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_19_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_18 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_18.inc"
    crazy_gadget_chain_enemy_chunk_objects_18_fields_0(&crazy_gadget_chain_enemy_chunk_models_19, &crazy_gadget_chain_enemy_chunk_objects_17, NULL)
};

struct ChainEnemyMesh20FlaggedNormalVertices26 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[14];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_20_vertex_list = {
ASSET_lbl_32_data_C8624
};
size_assert(struct ChainEnemyMesh20FlaggedNormalVertices26, 0x2EC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_20 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_20.inc"
    crazy_gadget_chain_enemy_chunk_models_20_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_20_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_19 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_19.inc"
    crazy_gadget_chain_enemy_chunk_objects_19_fields_0(&crazy_gadget_chain_enemy_chunk_models_20, &crazy_gadget_chain_enemy_chunk_objects_18, NULL)
};

struct ChainEnemyMesh21FlaggedNormalVertices19 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[14];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[5];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_21_vertex_list = {
ASSET_lbl_32_data_C8960
};
size_assert(struct ChainEnemyMesh21FlaggedNormalVertices19, 0x228);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_21 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_21.inc"
    crazy_gadget_chain_enemy_chunk_models_21_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_21_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_20 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_20.inc"
    crazy_gadget_chain_enemy_chunk_objects_20_fields_0(&crazy_gadget_chain_enemy_chunk_models_21, &crazy_gadget_chain_enemy_chunk_objects_19, NULL)
};

struct ChainEnemyMesh22FlaggedNormalVertices42 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[5];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[37];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_22_vertex_list = {
ASSET_lbl_32_data_C8BD8
};
size_assert(struct ChainEnemyMesh22FlaggedNormalVertices42, 0x4AC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_22 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_22.inc"
    crazy_gadget_chain_enemy_chunk_models_22_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_22_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_21 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_21.inc"
    crazy_gadget_chain_enemy_chunk_objects_21_fields_0(&crazy_gadget_chain_enemy_chunk_models_22, &crazy_gadget_chain_enemy_chunk_objects_20, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_11 = {
#include "assets/stg32D/chain_enemy_chunk_object_11.inc"
    chain_enemy_chunk_object_11_fields_0(NULL, &crazy_gadget_chain_enemy_chunk_objects_21, &crazy_gadget_chain_enemy_chunk_objects_12)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_22 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_22.inc"
    crazy_gadget_chain_enemy_chunk_objects_22_fields_0(NULL, NULL, NULL)
};

struct ChainEnemyMesh23MixedNormalVertices22 {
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
        CnkNormalNinjaVertex vertices[16];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_23_vertex_list = {
ASSET_lbl_32_data_C9144
};
size_assert(struct ChainEnemyMesh23MixedNormalVertices22, 0x264);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_23 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_23.inc"
    crazy_gadget_chain_enemy_chunk_models_23_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_23_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_23 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_23.inc"
    crazy_gadget_chain_enemy_chunk_objects_23_fields_0(&crazy_gadget_chain_enemy_chunk_models_23, &crazy_gadget_chain_enemy_chunk_objects_22, NULL)
};

struct ChainEnemyMesh24FlaggedNormalVertices28 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[16];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_24_vertex_list = {
ASSET_lbl_32_data_C93F8
};
size_assert(struct ChainEnemyMesh24FlaggedNormalVertices28, 0x324);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_24 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_24.inc"
    crazy_gadget_chain_enemy_chunk_models_24_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_24_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_24 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_24.inc"
    crazy_gadget_chain_enemy_chunk_objects_24_fields_0(&crazy_gadget_chain_enemy_chunk_models_24, &crazy_gadget_chain_enemy_chunk_objects_23, NULL)
};

struct ChainEnemyMesh25FlaggedNormalVertices18 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_25_vertex_list = {
ASSET_lbl_32_data_C976C
};
size_assert(struct ChainEnemyMesh25FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_25 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_25.inc"
    crazy_gadget_chain_enemy_chunk_models_25_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_25_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_25 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_25.inc"
    crazy_gadget_chain_enemy_chunk_objects_25_fields_0(&crazy_gadget_chain_enemy_chunk_models_25, &crazy_gadget_chain_enemy_chunk_objects_24, NULL)
};

struct ChainEnemyMesh26FlaggedNormalVertices18 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_26_vertex_list = {
ASSET_lbl_32_data_C99C8
};
size_assert(struct ChainEnemyMesh26FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_26 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_26.inc"
    crazy_gadget_chain_enemy_chunk_models_26_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_26_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_26 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_26.inc"
    crazy_gadget_chain_enemy_chunk_objects_26_fields_0(&crazy_gadget_chain_enemy_chunk_models_26, &crazy_gadget_chain_enemy_chunk_objects_25, NULL)
};

struct ChainEnemyMesh27FlaggedNormalVertices24 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_27_vertex_list = {
ASSET_lbl_32_data_C9C24
};
size_assert(struct ChainEnemyMesh27FlaggedNormalVertices24, 0x2B4);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_27 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_27.inc"
    crazy_gadget_chain_enemy_chunk_models_27_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_27_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_27 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_27.inc"
    crazy_gadget_chain_enemy_chunk_objects_27_fields_0(&crazy_gadget_chain_enemy_chunk_models_27, &crazy_gadget_chain_enemy_chunk_objects_26, NULL)
};

struct ChainEnemyMesh28FlaggedNormalVertices26 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[14];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_28_vertex_list = {
ASSET_lbl_32_data_C9F28
};
size_assert(struct ChainEnemyMesh28FlaggedNormalVertices26, 0x2EC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_28 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_28.inc"
    crazy_gadget_chain_enemy_chunk_models_28_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_28_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_28 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_28.inc"
    crazy_gadget_chain_enemy_chunk_objects_28_fields_0(&crazy_gadget_chain_enemy_chunk_models_28, &crazy_gadget_chain_enemy_chunk_objects_27, NULL)
};

struct ChainEnemyMesh29FlaggedNormalVertices19 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[14];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[5];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_29_vertex_list = {
ASSET_lbl_32_data_CA264
};
size_assert(struct ChainEnemyMesh29FlaggedNormalVertices19, 0x228);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_29 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_29.inc"
    crazy_gadget_chain_enemy_chunk_models_29_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_29_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_29 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_29.inc"
    crazy_gadget_chain_enemy_chunk_objects_29_fields_0(&crazy_gadget_chain_enemy_chunk_models_29, &crazy_gadget_chain_enemy_chunk_objects_28, NULL)
};

struct ChainEnemyMesh30FlaggedNormalVertices42 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[5];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[37];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_30_vertex_list = {
ASSET_lbl_32_data_CA4DC
};
size_assert(struct ChainEnemyMesh30FlaggedNormalVertices42, 0x4AC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_30 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_30.inc"
    crazy_gadget_chain_enemy_chunk_models_30_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_30_vertex_list, NULL)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_30 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_30.inc"
    crazy_gadget_chain_enemy_chunk_objects_30_fields_0(&crazy_gadget_chain_enemy_chunk_models_30, &crazy_gadget_chain_enemy_chunk_objects_29, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_12 = {
#include "assets/stg32D/chain_enemy_chunk_object_12.inc"
    chain_enemy_chunk_object_12_fields_0(NULL, &crazy_gadget_chain_enemy_chunk_objects_30, &chain_enemy_chunk_object_11)
};

Sint16 chain_enemy_signed_halfword_04[1829] = {
ASSET_chain_enemy_signed_halfword_04
};

struct ChainEnemyMesh31MixedNormalVertices100 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[26];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[74];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_31_vertex_list = {
ASSET_lbl_32_data_CB85C
};
size_assert(struct ChainEnemyMesh31MixedNormalVertices100, 0xA9C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_31 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_31.inc"
    crazy_gadget_chain_enemy_chunk_models_31_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_31_vertex_list, chain_enemy_signed_halfword_04)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_13 = {
#include "assets/stg32D/chain_enemy_chunk_object_13.inc"
    chain_enemy_chunk_object_13_fields_0(&crazy_gadget_chain_enemy_chunk_models_31, &chain_enemy_chunk_object_12, NULL)
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_9[25] = {
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION crazy_gadget_chain_enemy_motions_4 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_4_y_motions_4.inc"
    crazy_gadget_chain_enemy_motions_4_y_motions_4_fields_0(crazy_gadget_chain_enemy_motion_tracks_9)
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_9[7] = {
ASSET_lbl_32_data_CC4E4
};

NJS_MKEY_A crazy_gadget_chain_enemy_rotation_keys_1[6] = {
ASSET_lbl_32_data_CC554
};

NJS_MKEY_A crazy_gadget_chain_enemy_rotation_keys_2[7] = {
ASSET_lbl_32_data_CC5B4
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_10[25] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_n_tracks_10.inc"
    crazy_gadget_chain_enemy_motion_tracks_n_tracks_10_fields_0(crazy_gadget_chain_enemy_angle_keys_9, crazy_gadget_chain_enemy_rotation_keys_1, crazy_gadget_chain_enemy_rotation_keys_2)
};

NJS_MOTION crazy_gadget_chain_enemy_motions_5 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_5_y_motions_5.inc"
    crazy_gadget_chain_enemy_motions_5_y_motions_5_fields_0(crazy_gadget_chain_enemy_motion_tracks_10)
};

NJS_MKEY_A crazy_gadget_chain_enemy_rotation_keys_3[17] = {
ASSET_lbl_32_data_CC7C0
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_13[17] = {
ASSET_lbl_32_data_CC8D0
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_14[17] = {
ASSET_lbl_32_data_CC9E0
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_15[17] = {
ASSET_lbl_32_data_CCAF0
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_16[17] = {
ASSET_lbl_32_data_CCC00
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_17[17] = {
ASSET_lbl_32_data_CCD10
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_11[11] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_n_tracks_11.inc"
    crazy_gadget_chain_enemy_motion_tracks_n_tracks_11_fields_0(crazy_gadget_chain_enemy_rotation_keys_3, crazy_gadget_chain_enemy_angle_keys_13, crazy_gadget_chain_enemy_angle_keys_14, crazy_gadget_chain_enemy_angle_keys_15, crazy_gadget_chain_enemy_angle_keys_16, crazy_gadget_chain_enemy_angle_keys_17)
};

NJS_MOTION crazy_gadget_chain_enemy_motions_6 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_6_y_motions_6.inc"
    crazy_gadget_chain_enemy_motions_6_y_motions_6_fields_0(crazy_gadget_chain_enemy_motion_tracks_11)
};

Sint16 chain_enemy_signed_halfword_05[437 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING] = {
ASSET_chain_enemy_signed_halfword_05
};

struct CrazyGadgetChainEnemyMesh1DiffuseVertices72 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[72];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_model_01_vertex_list = {
ASSET_lbl_38_data_F75F8
};
size_assert(struct CrazyGadgetChainEnemyMesh1DiffuseVertices72, 0x48C);

NJS_CNK_MODEL chain_enemy_chunk_model_01 = {
#include "assets/stg32D/chain_enemy_chunk_model_01.inc"
    chain_enemy_chunk_model_01_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_model_01_vertex_list, chain_enemy_signed_halfword_05)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_14 = {
#include "assets/stg32D/chain_enemy_chunk_object_14.inc"
    chain_enemy_chunk_object_14_fields_0(&chain_enemy_chunk_model_01, NULL, NULL)
};

Sint16 chain_enemy_signed_halfword_06[429 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING] = {
ASSET_chain_enemy_signed_halfword_06
};

struct CrazyGadgetChainEnemyMesh2DiffuseVertices74 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[74];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_model_02_vertex_list = {
ASSET_lbl_38_data_F7E30
};
size_assert(struct CrazyGadgetChainEnemyMesh2DiffuseVertices74, 0x4AC);

NJS_CNK_MODEL chain_enemy_chunk_model_02 = {
#include "assets/stg32D/chain_enemy_chunk_model_02.inc"
    chain_enemy_chunk_model_02_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_model_02_vertex_list, chain_enemy_signed_halfword_06)
};

Sint16 chain_enemy_signed_halfword_07[455 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING] = {
ASSET_chain_enemy_signed_halfword_07
};

struct CrazyGadgetChainEnemyMesh3DiffuseVertices58 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[58];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_model_03_vertex_list = {
ASSET_lbl_38_data_F8684
};
size_assert(struct CrazyGadgetChainEnemyMesh3DiffuseVertices58, 0x3AC);

NJS_CNK_MODEL chain_enemy_chunk_model_03 = {
#include "assets/stg32D/chain_enemy_chunk_model_03.inc"
    chain_enemy_chunk_model_03_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_model_03_vertex_list, chain_enemy_signed_halfword_07)
};

Sint16 crazy_gadget_chain_enemy_chunk_models_32_polygon_list[439 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING] = {
ASSET_lbl_32_data_CE698
};

struct ChainEnemyMesh32NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_32_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_1
};
size_assert(struct ChainEnemyMesh32NormalVertices43, 0x414);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_32 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_32.inc"
    crazy_gadget_chain_enemy_chunk_models_32_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_32_vertex_commands, crazy_gadget_chain_enemy_chunk_models_32_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_31 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_31.inc"
    crazy_gadget_chain_enemy_chunk_objects_31_fields_0(&crazy_gadget_chain_enemy_chunk_models_32, NULL, NULL)
};

Sint16 crazy_gadget_chain_enemy_chunk_models_33_polygon_list[493 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING] = {
ASSET_lbl_32_data_CEE6C
};

struct ChainEnemyMesh33NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_33_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_2
};
size_assert(struct ChainEnemyMesh33NormalVertices55, 0x534);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_33 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_33.inc"
    crazy_gadget_chain_enemy_chunk_models_33_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_33_vertex_commands, crazy_gadget_chain_enemy_chunk_models_33_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_32 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_32.inc"
    crazy_gadget_chain_enemy_chunk_objects_32_fields_0(&crazy_gadget_chain_enemy_chunk_models_33, &crazy_gadget_chain_enemy_chunk_objects_31, NULL)
};

Sint16 crazy_gadget_chain_enemy_chunk_models_34_polygon_list[307 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING] = {
ASSET_lbl_32_data_CF7CC
};

struct ChainEnemyMesh34NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_34_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_3
};
size_assert(struct ChainEnemyMesh34NormalVertices36, 0x36C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_34 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_34.inc"
    crazy_gadget_chain_enemy_chunk_models_34_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_34_vertex_commands, crazy_gadget_chain_enemy_chunk_models_34_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_33 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_33.inc"
    crazy_gadget_chain_enemy_chunk_objects_33_fields_0(&crazy_gadget_chain_enemy_chunk_models_34, NULL, &crazy_gadget_chain_enemy_chunk_objects_32)
};

Sint16 crazy_gadget_chain_enemy_chunk_models_35_polygon_list[113 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING] = {
ASSET_lbl_32_data_CFDF0
};

struct ChainEnemyMesh35NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_35_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_4
};
size_assert(struct ChainEnemyMesh35NormalVertices11, 0x114);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_35 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_35.inc"
    crazy_gadget_chain_enemy_chunk_models_35_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_35_vertex_commands, crazy_gadget_chain_enemy_chunk_models_35_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_34 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_34.inc"
    crazy_gadget_chain_enemy_chunk_objects_34_fields_0(&crazy_gadget_chain_enemy_chunk_models_35, &crazy_gadget_chain_enemy_chunk_objects_33, NULL)
};

Sint16 chain_enemy_signed_halfword_08[553 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING] = {
ASSET_chain_enemy_signed_halfword_08
};

struct ChainEnemyMesh36NormalVertices68 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[68];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_36_vertex_list = {
ASSET_lbl_38_data_FA83C
};
size_assert(struct ChainEnemyMesh36NormalVertices68, 0x66C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_36 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_36.inc"
    crazy_gadget_chain_enemy_chunk_models_36_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_models_36_vertex_list, chain_enemy_signed_halfword_08)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_15 = {
#include "assets/stg32D/chain_enemy_chunk_object_15.inc"
    chain_enemy_chunk_object_15_fields_0(&crazy_gadget_chain_enemy_chunk_models_36, &crazy_gadget_chain_enemy_chunk_objects_34, NULL)
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_18[3] = {
ASSET_lbl_32_data_D0B48
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_19[3] = {
ASSET_lbl_32_data_D0B78
};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_20[3] = {
ASSET_lbl_32_data_D0BA8
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_12[5] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_n_tracks_12.inc"
    crazy_gadget_chain_enemy_motion_tracks_n_tracks_12_fields_0(crazy_gadget_chain_enemy_angle_keys_18, crazy_gadget_chain_enemy_angle_keys_19, crazy_gadget_chain_enemy_angle_keys_20)
};

NJS_MOTION crazy_gadget_chain_enemy_motions_7 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_7_y_motions_7.inc"
    crazy_gadget_chain_enemy_motions_7_y_motions_7_fields_0(crazy_gadget_chain_enemy_motion_tracks_12)
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_15[68] = {
ASSET_lbl_32_data_D0C34
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_16[68] = {
ASSET_lbl_32_data_D0F64
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_17[68] = {
ASSET_lbl_32_data_D1294
};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_4[3] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_point_keys_4_oint_keys_4.inc"
    crazy_gadget_chain_enemy_point_keys_4_oint_keys_4_fields_0(crazy_gadget_chain_enemy_vectors_15, crazy_gadget_chain_enemy_vectors_16, crazy_gadget_chain_enemy_vectors_17)
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_13[5] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_n_tracks_13.inc"
    crazy_gadget_chain_enemy_motion_tracks_n_tracks_13_fields_0(crazy_gadget_chain_enemy_point_keys_4)
};

NJS_MOTION chain_enemy_motion_06 = {
#include "assets/stg32D/chain_enemy_motion_06_y_motion_06.inc"
    chain_enemy_motion_06_y_motion_06_fields_0(crazy_gadget_chain_enemy_motion_tracks_13)
};

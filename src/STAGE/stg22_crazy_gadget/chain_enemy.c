/** Crazy Gadget's Artificial Chaos enemy, including articulated arms, patrols and laser attacks. */
#include "src/OBJECT/shared/assets/enemy/chain/chain_enemy_texture_and_model.inc"

#include "assets/stg22D/chain_enemy_model_and_shape.inc"
#include "assets/stg32D/chain_enemy_motion_tracks.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>

extern Sint32 njReleaseTextureList(NJS_TEXLIST *);
extern NJS_TEXLIST chain_enemy_texture_list_01;
extern task *chain_enemy_task_pointer_01;

void ChainEnemyTextureTaskDest(task *tp)
{
    njReleaseTextureList(&chain_enemy_texture_list_01);
    chain_enemy_task_pointer_01 = NULL;
}


void ChainEnemyTextureTaskExec(task *tp)
{
}

#include <OBJECT/chunk_geometry.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_TEXLIST chain_enemy_texture_list_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_01;
extern Sint16 chain_enemy_signed_halfword_01[425];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_02;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_03;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_04;
extern char crazy_gadget_enemy5_label_4[7];
extern char crazy_gadget_chaos_text[6];
extern char crazy_gadget_chaoseye_text[9];
extern char crazy_gadget_p_shadow_text[9];
extern char crazy_gadget_ww_a_001_label[8];
extern char crazy_gadget_ww_a_003_label[8];
extern char crazy_gadget_ww_a_005_label[8];
extern char crazy_gadget_ww_a_007_label[8];
extern char crazy_gadget_ww_a_009_label[8];
extern char crazy_gadget_ww_a_011_label[8];
extern char crazy_gadget_ww_a_013_label[8];
extern NJS_TEXNAME crazy_gadget_chain_enemy_texture_and_model_texture_names[11];
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_texture_and_model_chunk_models;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_texture_and_model_chunk_objects;
extern Sint16 crazy_gadget_chain_enemy_chunk_model_1_polygon_list[495];
extern struct ChainEnemyMesh1MixedNormalVertices59 crazy_gadget_chain_enemy_chunk_model_1_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_model_1;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_1_model_polygon_list[307];
extern struct ChainEnemyNode1MixedNormalVertices38 crazy_gadget_chain_enemy_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_1_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_1;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_2_model_polygon_list[113];
extern struct ChainEnemyNode2MixedNormalVertices17 crazy_gadget_chain_enemy_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_2_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_2;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_3;
extern struct ChainEnemyNode4FlaggedNormalVertices28 crazy_gadget_chain_enemy_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_4_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_4;
extern struct ChainEnemyNode5FlaggedNormalVertices36 crazy_gadget_chain_enemy_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_5_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_5;
extern struct ChainEnemyNode6FlaggedNormalVertices32 crazy_gadget_chain_enemy_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_6_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_6;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_7;
extern struct ChainEnemyNode8MixedNormalVertices18 crazy_gadget_chain_enemy_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_8_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_8;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_model_8;
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_3_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_4_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_5_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_8_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_9_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_10_rotation_keys[12];
extern NJS_MDATA3 crazy_gadget_chain_enemy_motion_1_tracks[11];
extern NJS_MOTION crazy_gadget_chain_enemy_motion_1;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_9;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_10_model_polygon_list[2];
extern struct ChainEnemyNode10MixedNormalVertices20 crazy_gadget_chain_enemy_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_10_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_10;
extern struct ChainEnemyNode11FlaggedNormalVertices24 crazy_gadget_chain_enemy_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_11_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_11;
extern struct ChainEnemyNode12FlaggedNormalVertices18 crazy_gadget_chain_enemy_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_12_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_12;
extern struct ChainEnemyNode13FlaggedNormalVertices18 crazy_gadget_chain_enemy_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_13_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_13;
extern struct ChainEnemyNode14FlaggedNormalVertices18 crazy_gadget_chain_enemy_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_14_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_14;
extern struct ChainEnemyNode15FlaggedNormalVertices12 crazy_gadget_chain_enemy_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_15_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_15;
extern struct ChainEnemyNode16FlaggedNormalVertices32 crazy_gadget_chain_enemy_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_16_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_16;
extern struct ChainEnemyNode17FlaggedNormalVertices35 crazy_gadget_chain_enemy_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_17_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_17;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_18;
extern struct ChainEnemyNode19MixedNormalVertices19 crazy_gadget_chain_enemy_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_19_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_19;
extern struct ChainEnemyNode20FlaggedNormalVertices24 crazy_gadget_chain_enemy_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_20_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_20;
extern struct ChainEnemyNode21FlaggedNormalVertices18 crazy_gadget_chain_enemy_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_21_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_21;
extern struct ChainEnemyNode22FlaggedNormalVertices18 crazy_gadget_chain_enemy_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_22_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_22;
extern struct ChainEnemyNode23FlaggedNormalVertices18 crazy_gadget_chain_enemy_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_23_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_23;
extern struct ChainEnemyNode24FlaggedNormalVertices12 crazy_gadget_chain_enemy_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_24_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_24;
extern struct ChainEnemyNode25FlaggedNormalVertices32 crazy_gadget_chain_enemy_chunk_object_25_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_25_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_25;
extern struct ChainEnemyNode26FlaggedNormalVertices39 crazy_gadget_chain_enemy_chunk_object_26_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_26_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_26;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_27_model_polygon_list[439];
extern struct ChainEnemyNode27NormalVertices43 crazy_gadget_chain_enemy_chunk_object_27_model_vertices;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_27_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_27;

Sint16 crazy_gadget_chain_enemy_chunk_model_1_polygon_list[495] = {
    ASSET_crazy_gadget_chain_enemy_chunk_model_1_polygon_list};

struct ChainEnemyMesh1MixedNormalVertices59 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[4];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_model_1_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_model_1_vertices};
size_assert(struct ChainEnemyMesh1MixedNormalVertices59, 0x5AC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_model_1 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_model_1.inc"
    crazy_gadget_chain_enemy_chunk_model_1_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_model_1_vertices,
        crazy_gadget_chain_enemy_chunk_model_1_polygon_list)};

NJS_CNK_OBJECT chain_enemy_chunk_object_01 = {
#include "assets/stg22D/chain_enemy_chunk_object_01.inc"
    chain_enemy_chunk_object_01_fields_0(&crazy_gadget_chain_enemy_chunk_model_1,
                                         &crazy_gadget_chain_enemy_texture_and_model_chunk_objects,
                                         NULL)};

Sint16 crazy_gadget_chain_enemy_chunk_object_1_model_polygon_list[307] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_1_model_polygon_list};

struct ChainEnemyNode1MixedNormalVertices38 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[2];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_1_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_1_model_vertices};
size_assert(struct ChainEnemyNode1MixedNormalVertices38, 0x3AC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_1_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_1_model.inc"
    crazy_gadget_chain_enemy_chunk_object_1_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_1_model_vertices,
        crazy_gadget_chain_enemy_chunk_object_1_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_1.inc"
    crazy_gadget_chain_enemy_chunk_object_1_fields_0(&crazy_gadget_chain_enemy_chunk_object_1_model,
                                                     NULL, &chain_enemy_chunk_object_01)};

Sint16 crazy_gadget_chain_enemy_chunk_object_2_model_polygon_list[113] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_2_model_polygon_list};

struct ChainEnemyNode2MixedNormalVertices17 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_2_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_2_model_vertices};
size_assert(struct ChainEnemyNode2MixedNormalVertices17, 0x1C4);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_2_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_2_model.inc"
    crazy_gadget_chain_enemy_chunk_object_2_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_2_model_vertices,
        crazy_gadget_chain_enemy_chunk_object_2_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_2.inc"
    crazy_gadget_chain_enemy_chunk_object_2_fields_0(&crazy_gadget_chain_enemy_chunk_object_2_model,
                                                     &crazy_gadget_chain_enemy_chunk_object_1,
                                                     NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_3 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_3.inc"
    crazy_gadget_chain_enemy_chunk_object_3_fields_0(NULL, &crazy_gadget_chain_enemy_chunk_object_2,
                                                     NULL)};

struct ChainEnemyNode4FlaggedNormalVertices28 {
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
        CnkNormalNinjaVertex vertices[16];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_4_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_4_model_vertices};
size_assert(struct ChainEnemyNode4FlaggedNormalVertices28, 0x324);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_4_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_4_model.inc"
    crazy_gadget_chain_enemy_chunk_object_4_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_4_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_4 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_4.inc"
    crazy_gadget_chain_enemy_chunk_object_4_fields_0(&crazy_gadget_chain_enemy_chunk_object_4_model,
                                                     &crazy_gadget_chain_enemy_chunk_object_3,
                                                     NULL)};

struct ChainEnemyNode5FlaggedNormalVertices36 {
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
        CnkNormalNinjaVertex vertices[20];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_5_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_5_model_vertices};
size_assert(struct ChainEnemyNode5FlaggedNormalVertices36, 0x404);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_5_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_5_model.inc"
    crazy_gadget_chain_enemy_chunk_object_5_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_5_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_5 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_5.inc"
    crazy_gadget_chain_enemy_chunk_object_5_fields_0(&crazy_gadget_chain_enemy_chunk_object_5_model,
                                                     &crazy_gadget_chain_enemy_chunk_object_4,
                                                     NULL)};

struct ChainEnemyNode6FlaggedNormalVertices32 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[20];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_6_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_6_model_vertices};
size_assert(struct ChainEnemyNode6FlaggedNormalVertices32, 0x394);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_6_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_6_model.inc"
    crazy_gadget_chain_enemy_chunk_object_6_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_6_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_6 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_6.inc"
    crazy_gadget_chain_enemy_chunk_object_6_fields_0(&crazy_gadget_chain_enemy_chunk_object_6_model,
                                                     &crazy_gadget_chain_enemy_chunk_object_5,
                                                     NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_7 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_7.inc"
    crazy_gadget_chain_enemy_chunk_object_7_fields_0(NULL, &crazy_gadget_chain_enemy_chunk_object_6,
                                                     NULL)};

struct ChainEnemyNode8MixedNormalVertices18 {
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
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_8_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_8_model_vertices};
size_assert(struct ChainEnemyNode8MixedNormalVertices18, 0x1F4);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_8_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_8_model.inc"
    crazy_gadget_chain_enemy_chunk_object_8_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_8_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_8 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_8.inc"
    crazy_gadget_chain_enemy_chunk_object_8_fields_0(&crazy_gadget_chain_enemy_chunk_object_8_model,
                                                     &crazy_gadget_chain_enemy_chunk_object_7,
                                                     NULL)};

Sint16 chain_enemy_signed_halfword_01[425] = {ASSET_chain_enemy_signed_halfword_01};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_model_8 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_model_8.inc"
    crazy_gadget_chain_enemy_chunk_model_8_fields_0(NULL, chain_enemy_signed_halfword_01)};

NJS_CNK_OBJECT chain_enemy_chunk_object_02 = {
#include "assets/stg22D/chain_enemy_chunk_object_02.inc"
    chain_enemy_chunk_object_02_fields_0(&crazy_gadget_chain_enemy_chunk_model_8,
                                         &crazy_gadget_chain_enemy_chunk_object_8, NULL)};

NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_3_rotation_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_1_node_3_rotation_keys};

NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_4_rotation_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_1_node_4_rotation_keys};

NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_5_rotation_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_1_node_5_rotation_keys};

NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_8_rotation_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_1_node_8_rotation_keys};

NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_9_rotation_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_1_node_9_rotation_keys};

NJS_MKEY_A crazy_gadget_chain_enemy_motion_1_node_10_rotation_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_1_node_10_rotation_keys};

NJS_MDATA3 crazy_gadget_chain_enemy_motion_1_tracks[11] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_1_tracks.inc"
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_0(NULL, NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_1(NULL, NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_2(NULL, NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_3(
        NULL, crazy_gadget_chain_enemy_motion_1_node_3_rotation_keys, NULL)},
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_4(
        NULL, crazy_gadget_chain_enemy_motion_1_node_4_rotation_keys, NULL)},
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_5(
        NULL, crazy_gadget_chain_enemy_motion_1_node_5_rotation_keys, NULL)},
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_6(NULL, NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_7(NULL, NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_8(
        NULL, crazy_gadget_chain_enemy_motion_1_node_8_rotation_keys, NULL)},
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_9(
        NULL, crazy_gadget_chain_enemy_motion_1_node_9_rotation_keys, NULL)},
    {crazy_gadget_chain_enemy_motion_1_tracks_fields_10(
        NULL, crazy_gadget_chain_enemy_motion_1_node_10_rotation_keys, NULL)},
};

NJS_MOTION crazy_gadget_chain_enemy_motion_1 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_1.inc"
    crazy_gadget_chain_enemy_motion_1_fields_0(crazy_gadget_chain_enemy_motion_1_tracks)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_9 = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_9};

Sint16 crazy_gadget_chain_enemy_chunk_object_10_model_polygon_list[2] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_10_model_polygon_list};

struct ChainEnemyNode10MixedNormalVertices20 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_10_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_10_model_vertices};
size_assert(struct ChainEnemyNode10MixedNormalVertices20, 0x224);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_10_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_10_model.inc"
    crazy_gadget_chain_enemy_chunk_object_10_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_10_model_vertices,
        crazy_gadget_chain_enemy_chunk_object_10_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_10 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_10.inc"
    crazy_gadget_chain_enemy_chunk_object_10_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_10_model, &crazy_gadget_chain_enemy_chunk_object_9,
        NULL)};

struct ChainEnemyNode11FlaggedNormalVertices24 {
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
} crazy_gadget_chain_enemy_chunk_object_11_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_11_model_vertices};
size_assert(struct ChainEnemyNode11FlaggedNormalVertices24, 0x2B4);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_11_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_11_model.inc"
    crazy_gadget_chain_enemy_chunk_object_11_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_11_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_11 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_11.inc"
    crazy_gadget_chain_enemy_chunk_object_11_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_11_model, &crazy_gadget_chain_enemy_chunk_object_10,
        NULL)};

struct ChainEnemyNode12FlaggedNormalVertices18 {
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
} crazy_gadget_chain_enemy_chunk_object_12_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_12_model_vertices};
size_assert(struct ChainEnemyNode12FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_12_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_12_model.inc"
    crazy_gadget_chain_enemy_chunk_object_12_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_12_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_12 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_12.inc"
    crazy_gadget_chain_enemy_chunk_object_12_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_12_model, &crazy_gadget_chain_enemy_chunk_object_11,
        NULL)};

struct ChainEnemyNode13FlaggedNormalVertices18 {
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
} crazy_gadget_chain_enemy_chunk_object_13_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_13_model_vertices};
size_assert(struct ChainEnemyNode13FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_13_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_13_model.inc"
    crazy_gadget_chain_enemy_chunk_object_13_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_13_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_13 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_13.inc"
    crazy_gadget_chain_enemy_chunk_object_13_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_13_model, &crazy_gadget_chain_enemy_chunk_object_12,
        NULL)};

struct ChainEnemyNode14FlaggedNormalVertices18 {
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
} crazy_gadget_chain_enemy_chunk_object_14_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_14_model_vertices};
size_assert(struct ChainEnemyNode14FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_14_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_14_model.inc"
    crazy_gadget_chain_enemy_chunk_object_14_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_14_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_14 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_14.inc"
    crazy_gadget_chain_enemy_chunk_object_14_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_14_model, &crazy_gadget_chain_enemy_chunk_object_13,
        NULL)};

struct ChainEnemyNode15FlaggedNormalVertices12 {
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
        CnkNormalNinjaVertex vertices[6];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_15_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_15_model_vertices};
size_assert(struct ChainEnemyNode15FlaggedNormalVertices12, 0x164);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_15_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_15_model.inc"
    crazy_gadget_chain_enemy_chunk_object_15_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_15_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_15 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_15.inc"
    crazy_gadget_chain_enemy_chunk_object_15_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_15_model, &crazy_gadget_chain_enemy_chunk_object_14,
        NULL)};

struct ChainEnemyNode16FlaggedNormalVertices32 {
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
        CnkNormalNinjaVertex vertices[26];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_16_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_16_model_vertices};
size_assert(struct ChainEnemyNode16FlaggedNormalVertices32, 0x394);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_16_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_16_model.inc"
    crazy_gadget_chain_enemy_chunk_object_16_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_16_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_16 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_16.inc"
    crazy_gadget_chain_enemy_chunk_object_16_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_16_model, &crazy_gadget_chain_enemy_chunk_object_15,
        NULL)};

struct ChainEnemyNode17FlaggedNormalVertices35 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[26];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[9];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_17_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_17_model_vertices};
size_assert(struct ChainEnemyNode17FlaggedNormalVertices35, 0x3E8);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_17_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_17_model.inc"
    crazy_gadget_chain_enemy_chunk_object_17_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_17_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_17 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_17.inc"
    crazy_gadget_chain_enemy_chunk_object_17_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_17_model, &crazy_gadget_chain_enemy_chunk_object_16,
        NULL)};

NJS_CNK_OBJECT chain_enemy_chunk_object_03 = {
#include "assets/stg22D/chain_enemy_chunk_object_03.inc"
    chain_enemy_chunk_object_03_fields_0(NULL, &crazy_gadget_chain_enemy_chunk_object_17, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_18 = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_18};

struct ChainEnemyNode19MixedNormalVertices19 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[7];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_19_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_19_model_vertices};
size_assert(struct ChainEnemyNode19MixedNormalVertices19, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_19_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_19_model.inc"
    crazy_gadget_chain_enemy_chunk_object_19_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_19_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_19 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_19.inc"
    crazy_gadget_chain_enemy_chunk_object_19_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_19_model, &crazy_gadget_chain_enemy_chunk_object_18,
        NULL)};

struct ChainEnemyNode20FlaggedNormalVertices24 {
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
} crazy_gadget_chain_enemy_chunk_object_20_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_20_model_vertices};
size_assert(struct ChainEnemyNode20FlaggedNormalVertices24, 0x2B4);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_20_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_20_model.inc"
    crazy_gadget_chain_enemy_chunk_object_20_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_20_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_20 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_20.inc"
    crazy_gadget_chain_enemy_chunk_object_20_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_20_model, &crazy_gadget_chain_enemy_chunk_object_19,
        NULL)};

struct ChainEnemyNode21FlaggedNormalVertices18 {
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
} crazy_gadget_chain_enemy_chunk_object_21_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_21_model_vertices};
size_assert(struct ChainEnemyNode21FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_21_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_21_model.inc"
    crazy_gadget_chain_enemy_chunk_object_21_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_21_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_21 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_21.inc"
    crazy_gadget_chain_enemy_chunk_object_21_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_21_model, &crazy_gadget_chain_enemy_chunk_object_20,
        NULL)};

struct ChainEnemyNode22FlaggedNormalVertices18 {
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
} crazy_gadget_chain_enemy_chunk_object_22_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_22_model_vertices};
size_assert(struct ChainEnemyNode22FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_22_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_22_model.inc"
    crazy_gadget_chain_enemy_chunk_object_22_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_22_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_22 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_22.inc"
    crazy_gadget_chain_enemy_chunk_object_22_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_22_model, &crazy_gadget_chain_enemy_chunk_object_21,
        NULL)};

struct ChainEnemyNode23FlaggedNormalVertices18 {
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
} crazy_gadget_chain_enemy_chunk_object_23_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_23_model_vertices};
size_assert(struct ChainEnemyNode23FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_23_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_23_model.inc"
    crazy_gadget_chain_enemy_chunk_object_23_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_23_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_23 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_23.inc"
    crazy_gadget_chain_enemy_chunk_object_23_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_23_model, &crazy_gadget_chain_enemy_chunk_object_22,
        NULL)};

struct ChainEnemyNode24FlaggedNormalVertices12 {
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
        CnkNormalNinjaVertex vertices[6];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_24_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_24_model_vertices};
size_assert(struct ChainEnemyNode24FlaggedNormalVertices12, 0x164);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_24_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_24_model.inc"
    crazy_gadget_chain_enemy_chunk_object_24_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_24_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_24 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_24.inc"
    crazy_gadget_chain_enemy_chunk_object_24_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_24_model, &crazy_gadget_chain_enemy_chunk_object_23,
        NULL)};

struct ChainEnemyNode25FlaggedNormalVertices32 {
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
        CnkNormalNinjaVertex vertices[26];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_25_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_25_model_vertices};
size_assert(struct ChainEnemyNode25FlaggedNormalVertices32, 0x394);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_25_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_25_model.inc"
    crazy_gadget_chain_enemy_chunk_object_25_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_25_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_25 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_25.inc"
    crazy_gadget_chain_enemy_chunk_object_25_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_25_model, &crazy_gadget_chain_enemy_chunk_object_24,
        NULL)};

struct ChainEnemyNode26FlaggedNormalVertices39 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[26];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[13];
    } block_1;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_26_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_26_model_vertices};
size_assert(struct ChainEnemyNode26FlaggedNormalVertices39, 0x458);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_26_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_26_model.inc"
    crazy_gadget_chain_enemy_chunk_object_26_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_26_model_vertices, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_26 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_26.inc"
    crazy_gadget_chain_enemy_chunk_object_26_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_26_model, &crazy_gadget_chain_enemy_chunk_object_25,
        NULL)};

NJS_CNK_OBJECT chain_enemy_chunk_object_04 = {
#include "assets/stg22D/chain_enemy_chunk_object_04.inc"
    chain_enemy_chunk_object_04_fields_0(NULL, &crazy_gadget_chain_enemy_chunk_object_26,
                                         &chain_enemy_chunk_object_03)};

Sint16 crazy_gadget_chain_enemy_chunk_object_27_model_polygon_list[439] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_27_model_polygon_list};

struct ChainEnemyNode27NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_object_27_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_27_model_vertices};
size_assert(struct ChainEnemyNode27NormalVertices43, 0x414);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_27_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_27_model.inc"
    crazy_gadget_chain_enemy_chunk_object_27_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_27_model_vertices,
        crazy_gadget_chain_enemy_chunk_object_27_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_27 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_27.inc"
    crazy_gadget_chain_enemy_chunk_object_27_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_27_model, NULL, NULL)};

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
typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CnkWeightedVertexLayout[(sizeof(CnkWeightedVertex) == 28 &&
                                      offsetof(CnkWeightedVertex, position) == 0 &&
                                      offsetof(CnkWeightedVertex, normal) == 12 &&
                                      offsetof(CnkWeightedVertex, weight256) == 24 &&
                                      offsetof(CnkWeightedVertex, vertex_index) == 26)
                                         ? 1
                                         : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex) == 28 &&
                                  offsetof(CnkWeightedVertex, weight256) == 24 &&
                                  offsetof(CnkWeightedVertex, vertex_index) == 26)
                                     ? 1
                                     : -1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A) == 16 && offsetof(NJS_MKEY_A, key) == 4) ? 1 : -1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3) == 24 && offsetof(NJS_MDATA3, nb) == 12) ? 1 : -1];
typedef char CheckMotion[(sizeof(NJS_MOTION) == 12 && offsetof(NJS_MOTION, nbFrame) == 4 &&
                          offsetof(NJS_MOTION, type) == 8 && offsetof(NJS_MOTION, inp_fn) == 10)
                             ? 1
                             : -1];
typedef char
    CheckObject[(sizeof(NJS_CNK_OBJECT) == 56 && offsetof(NJS_CNK_OBJECT, child) == 44) ? 1 : -1];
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
extern Sint16 chain_enemy_ggs0124_model_polygon_list[494];

/* Original stg22D .data0x120968: polygons */
Sint16 chain_enemy_ggs0124_model_polygon_list[494] = {ASSET_shared_chain_enemy_polygon_list_copy_2};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalVertexList55;
size_assert(CnkNormalVertexList55, 1332);
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_27;

CnkNormalVertexList55 crazy_gadget_chain_enemy_chunk_model_26_vertex_list = {
    ASSET_crazy_gadget_chain_enemy_chunk_model_26_vertex_list};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_model_26 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_model_26.inc"
    crazy_gadget_chain_enemy_chunk_model_26_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_model_26_vertex_list,
        chain_enemy_ggs0124_model_polygon_list)};

NJS_CNK_OBJECT chain_enemy_chunk_object_05 = {
#include "assets/stg22D/chain_enemy_chunk_object_05.inc"
    chain_enemy_chunk_object_05_fields_0(&crazy_gadget_chain_enemy_chunk_model_26,
                                         &crazy_gadget_chain_enemy_chunk_object_27, 0)};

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
typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];
typedef char CnkWeightedVertexLayout[(sizeof(CnkWeightedVertex) == 28 &&
                                      offsetof(CnkWeightedVertex, position) == 0 &&
                                      offsetof(CnkWeightedVertex, normal) == 12 &&
                                      offsetof(CnkWeightedVertex, weight256) == 24 &&
                                      offsetof(CnkWeightedVertex, vertex_index) == 26)
                                         ? 1
                                         : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex) == 28 &&
                                  offsetof(CnkWeightedVertex, weight256) == 24 &&
                                  offsetof(CnkWeightedVertex, vertex_index) == 26)
                                     ? 1
                                     : -1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A) == 16 && offsetof(NJS_MKEY_A, key) == 4) ? 1 : -1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3) == 24 && offsetof(NJS_MDATA3, nb) == 12) ? 1 : -1];
typedef char CheckMotion[(sizeof(NJS_MOTION) == 12 && offsetof(NJS_MOTION, nbFrame) == 4 &&
                          offsetof(NJS_MOTION, type) == 8 && offsetof(NJS_MOTION, inp_fn) == 10)
                             ? 1
                             : -1];
typedef char
    CheckObject[(sizeof(NJS_CNK_OBJECT) == 56 && offsetof(NJS_CNK_OBJECT, child) == 44) ? 1 : -1];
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
    ASSET_crazy_gadget_chain_enemy_signed_halfwords_1};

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
} crazy_gadget_chain_enemy_chunk_models_1_vertex_list = {ASSET_lbl_22_data_121530};
size_assert(struct ChainEnemyMesh1NormalVertices36, 0x36C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_1 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_1.inc"
    crazy_gadget_chain_enemy_chunk_models_1_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_1_vertex_list,
        crazy_gadget_chain_enemy_signed_halfwords_1)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_1 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_1.inc"
    crazy_gadget_chain_enemy_chunk_objects_1_fields_0(&crazy_gadget_chain_enemy_chunk_models_1,
                                                      NULL, &chain_enemy_chunk_object_05)};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_2[113] = {
    ASSET_crazy_gadget_chain_enemy_signed_halfwords_2};

struct ChainEnemyMesh2NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_2_vertex_list = {ASSET_lbl_22_data_1219D0};
size_assert(struct ChainEnemyMesh2NormalVertices11, 0x114);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_2 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_2.inc"
    crazy_gadget_chain_enemy_chunk_models_2_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_2_vertex_list,
        crazy_gadget_chain_enemy_signed_halfwords_2)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_2 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_2.inc"
    crazy_gadget_chain_enemy_chunk_objects_2_fields_0(
        &crazy_gadget_chain_enemy_chunk_models_2, &crazy_gadget_chain_enemy_chunk_objects_1, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_3 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_3.inc"
    crazy_gadget_chain_enemy_chunk_objects_3_fields_0(
        NULL, &crazy_gadget_chain_enemy_chunk_objects_2, NULL)};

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
} crazy_gadget_chain_enemy_chunk_models_3_vertex_list = {ASSET_lbl_22_data_121B6C};
size_assert(struct ChainEnemyMesh3FlaggedNormalVertices25, 0x2D0);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_3 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_3.inc"
    crazy_gadget_chain_enemy_chunk_models_3_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_3_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_4 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_4.inc"
    crazy_gadget_chain_enemy_chunk_objects_4_fields_0(
        &crazy_gadget_chain_enemy_chunk_models_3, &crazy_gadget_chain_enemy_chunk_objects_3, NULL)};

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
} crazy_gadget_chain_enemy_chunk_models_4_vertex_list = {ASSET_lbl_22_data_121E8C};
size_assert(struct ChainEnemyMesh4FlaggedNormalVertices36, 0x404);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_4 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_4.inc"
    crazy_gadget_chain_enemy_chunk_models_4_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_4_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_5 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_5.inc"
    crazy_gadget_chain_enemy_chunk_objects_5_fields_0(
        &crazy_gadget_chain_enemy_chunk_models_4, &crazy_gadget_chain_enemy_chunk_objects_4, NULL)};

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
} crazy_gadget_chain_enemy_chunk_models_5_vertex_list = {ASSET_lbl_22_data_1222E0};
size_assert(struct ChainEnemyMesh5FlaggedNormalVertices31, 0x378);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_5 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_5.inc"
    crazy_gadget_chain_enemy_chunk_models_5_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_5_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_6 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_6.inc"
    crazy_gadget_chain_enemy_chunk_objects_6_fields_0(
        &crazy_gadget_chain_enemy_chunk_models_5, &crazy_gadget_chain_enemy_chunk_objects_5, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_7 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_7.inc"
    crazy_gadget_chain_enemy_chunk_objects_7_fields_0(
        NULL, &crazy_gadget_chain_enemy_chunk_objects_6, &chain_enemy_chunk_object_04)};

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
} crazy_gadget_chain_enemy_chunk_models_6_vertex_list = {ASSET_lbl_22_data_1226E0};
size_assert(struct ChainEnemyMesh6MixedNormalVertices16, 0x1BC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_6 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_6.inc"
    crazy_gadget_chain_enemy_chunk_models_6_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_6_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_8 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_8.inc"
    crazy_gadget_chain_enemy_chunk_objects_8_fields_0(
        &crazy_gadget_chain_enemy_chunk_models_6, &crazy_gadget_chain_enemy_chunk_objects_7, NULL)};

Sint16 chain_enemy_signed_halfword_02[1657] = {ASSET_chain_enemy_signed_halfword_02};

struct ChainEnemyMesh7FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_7_vertex_list = {ASSET_lbl_22_data_1235E0};
size_assert(struct ChainEnemyMesh7FlaggedNormalVertices12, 0x15C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_7 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_7.inc"
    crazy_gadget_chain_enemy_chunk_models_7_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_7_vertex_list, chain_enemy_signed_halfword_02)};

NJS_CNK_OBJECT chain_enemy_chunk_object_06 = {
#include "assets/stg22D/chain_enemy_chunk_object_06.inc"
    chain_enemy_chunk_object_06_fields_0(&crazy_gadget_chain_enemy_chunk_models_7,
                                         &crazy_gadget_chain_enemy_chunk_objects_8, NULL)};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_1[4] = {ASSET_crazy_gadget_chain_enemy_angle_keys_1};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_2[4] = {ASSET_crazy_gadget_chain_enemy_angle_keys_2};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_3[4] = {ASSET_crazy_gadget_chain_enemy_angle_keys_3};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_1[31] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_1.inc"
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_3(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_4(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_5(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_6(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_7(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_8(NULL,
                                                       crazy_gadget_chain_enemy_angle_keys_1)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_9(NULL,
                                                       crazy_gadget_chain_enemy_angle_keys_2)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_10(NULL,
                                                        crazy_gadget_chain_enemy_angle_keys_3)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_11(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_12(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_13(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_14(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_15(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_16(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_17(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_18(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_19(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_20(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_21(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_22(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_23(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_24(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_25(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_26(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_27(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_28(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_29(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_fields_30(NULL, NULL)},
};

NJS_MOTION crazy_gadget_chain_enemy_motions_1 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motions_1.inc"
    crazy_gadget_chain_enemy_motions_1_fields_0(crazy_gadget_chain_enemy_motion_tracks_1)};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_4[4] = {ASSET_crazy_gadget_chain_enemy_angle_keys_4};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_5[5] = {ASSET_crazy_gadget_chain_enemy_angle_keys_5};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_2[31] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_2.inc"
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_3(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_4(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_5(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_6(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_7(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_8(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_9(NULL,
                                                       crazy_gadget_chain_enemy_angle_keys_4)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_10(NULL,
                                                        crazy_gadget_chain_enemy_angle_keys_5)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_11(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_12(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_13(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_14(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_15(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_16(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_17(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_18(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_19(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_20(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_21(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_22(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_23(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_24(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_25(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_26(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_27(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_28(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_29(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_2_fields_30(NULL, NULL)},
};

NJS_MOTION crazy_gadget_chain_enemy_motions_2 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motions_2.inc"
    crazy_gadget_chain_enemy_motions_2_fields_0(crazy_gadget_chain_enemy_motion_tracks_2)};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_6[11] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_6};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_7[11] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_7};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_8[11] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_8};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_1_storage[31] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_1_storage.inc"
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_3(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_4(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_5(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_6(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_7(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_8(
        NULL, crazy_gadget_chain_enemy_angle_keys_6)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_9(
        NULL, crazy_gadget_chain_enemy_angle_keys_7)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_10(
        NULL, crazy_gadget_chain_enemy_angle_keys_8)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_11(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_12(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_13(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_14(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_15(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_16(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_17(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_18(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_19(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_20(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_21(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_22(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_23(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_24(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_25(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_26(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_27(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_28(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_29(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_30(NULL, NULL)},
};

NJS_MOTION crazy_gadget_chain_enemy_motions_3 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motions_3.inc"
    crazy_gadget_chain_enemy_motions_3_fields_0(crazy_gadget_chain_enemy_motion_tracks_1_storage)};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_3[51] = {
    ASSET_crazy_gadget_chain_enemy_signed_halfwords_3};

struct ChainEnemyMesh8NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_8_vertex_list = {ASSET_lbl_22_data_124148};
size_assert(struct ChainEnemyMesh8NormalVertices8, 0xCC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_8 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_8.inc"
    crazy_gadget_chain_enemy_chunk_models_8_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_8_vertex_list,
        crazy_gadget_chain_enemy_signed_halfwords_3)};

NJS_CNK_OBJECT chain_enemy_chunk_object_07 = {
#include "assets/stg22D/chain_enemy_chunk_object_07.inc"
    chain_enemy_chunk_object_07_fields_0(&crazy_gadget_chain_enemy_chunk_models_8, NULL, NULL)};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_2_storage[1] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_2_storage.inc"
    {crazy_gadget_chain_enemy_motion_tracks_2_storage_fields_0(NULL, NULL)},
};

NJS_MOTION chain_enemy_motion_01 = {
#include "assets/stg22D/chain_enemy_motion_01.inc"
    chain_enemy_motion_01_fields_0(crazy_gadget_chain_enemy_motion_tracks_2_storage)};

/* The trailing motion and model records have separate owners in Stage32. */
NJS_VECTOR crazy_gadget_chain_enemy_vectors_1_storage[8] = {
    ASSET_crazy_gadget_chain_enemy_vectors_1_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_2_storage[8] = {
    ASSET_crazy_gadget_chain_enemy_vectors_2_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_3_storage[8] = {
    ASSET_crazy_gadget_chain_enemy_vectors_3_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_4_storage[8] = {
    ASSET_crazy_gadget_chain_enemy_vectors_4_storage};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_1[10] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_point_keys_1.inc"
    {crazy_gadget_chain_enemy_point_keys_1_fields_0(crazy_gadget_chain_enemy_vectors_1_storage)},
    {crazy_gadget_chain_enemy_point_keys_1_fields_1(crazy_gadget_chain_enemy_vectors_3_storage)},
    {crazy_gadget_chain_enemy_point_keys_1_fields_2(crazy_gadget_chain_enemy_vectors_1_storage)},
    {crazy_gadget_chain_enemy_point_keys_1_fields_3(crazy_gadget_chain_enemy_vectors_2_storage)},
    {crazy_gadget_chain_enemy_point_keys_1_fields_4(crazy_gadget_chain_enemy_vectors_1_storage)},
    {crazy_gadget_chain_enemy_point_keys_1_fields_5(crazy_gadget_chain_enemy_vectors_2_storage)},
    {crazy_gadget_chain_enemy_point_keys_1_fields_6(crazy_gadget_chain_enemy_vectors_1_storage)},
    {crazy_gadget_chain_enemy_point_keys_1_fields_7(crazy_gadget_chain_enemy_vectors_2_storage)},
    {crazy_gadget_chain_enemy_point_keys_1_fields_8(crazy_gadget_chain_enemy_vectors_3_storage)},
    {crazy_gadget_chain_enemy_point_keys_1_fields_9(crazy_gadget_chain_enemy_vectors_4_storage)},
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_5[1] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_5.inc"
    {crazy_gadget_chain_enemy_motion_tracks_5_fields_0(crazy_gadget_chain_enemy_point_keys_1,
                                                       NULL)},
};

NJS_MOTION chain_enemy_motion_02 = {
#include "assets/stg22D/chain_enemy_motion_02.inc"
    chain_enemy_motion_02_fields_0(crazy_gadget_chain_enemy_motion_tracks_5)};

#include <src/OBJECT/shared/assets/enemy/chain/chain_enemy_attachment_mesh.inc>

NJS_CNK_OBJECT chain_enemy_chunk_object_08 = {
#include "assets/stg22D/chain_enemy_chunk_object_08.inc"
    chain_enemy_chunk_object_08_fields_0(&crazy_gadget_chain_enemy_attachment_mesh_chunk_model,
                                         NULL, NULL)};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_6[1] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_6.inc"
    {crazy_gadget_chain_enemy_motion_tracks_6_fields_0(NULL, NULL)},
};

NJS_MOTION chain_enemy_motion_03 = {
#include "assets/stg22D/chain_enemy_motion_03.inc"
    chain_enemy_motion_03_fields_0(crazy_gadget_chain_enemy_motion_tracks_6)};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_5_storage[8] = {
    ASSET_crazy_gadget_chain_enemy_vectors_5_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_6_storage[8] = {
    ASSET_crazy_gadget_chain_enemy_vectors_6_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_7_storage[8] = {
    ASSET_crazy_gadget_chain_enemy_vectors_7_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_8_storage[8] = {
    ASSET_crazy_gadget_chain_enemy_vectors_8_storage};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_2[10] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_point_keys_2.inc"
    {crazy_gadget_chain_enemy_point_keys_2_fields_0(crazy_gadget_chain_enemy_vectors_5_storage)},
    {crazy_gadget_chain_enemy_point_keys_2_fields_1(crazy_gadget_chain_enemy_vectors_7_storage)},
    {crazy_gadget_chain_enemy_point_keys_2_fields_2(crazy_gadget_chain_enemy_vectors_5_storage)},
    {crazy_gadget_chain_enemy_point_keys_2_fields_3(crazy_gadget_chain_enemy_vectors_6_storage)},
    {crazy_gadget_chain_enemy_point_keys_2_fields_4(crazy_gadget_chain_enemy_vectors_5_storage)},
    {crazy_gadget_chain_enemy_point_keys_2_fields_5(crazy_gadget_chain_enemy_vectors_6_storage)},
    {crazy_gadget_chain_enemy_point_keys_2_fields_6(crazy_gadget_chain_enemy_vectors_5_storage)},
    {crazy_gadget_chain_enemy_point_keys_2_fields_7(crazy_gadget_chain_enemy_vectors_6_storage)},
    {crazy_gadget_chain_enemy_point_keys_2_fields_8(crazy_gadget_chain_enemy_vectors_7_storage)},
    {crazy_gadget_chain_enemy_point_keys_2_fields_9(crazy_gadget_chain_enemy_vectors_8_storage)},
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_3_storage[1] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_3_storage.inc"
    {crazy_gadget_chain_enemy_motion_tracks_3_storage_fields_0(
        crazy_gadget_chain_enemy_point_keys_2, NULL)},
};

NJS_MOTION chain_enemy_motion_04 = {
#include "assets/stg22D/chain_enemy_motion_04.inc"
    chain_enemy_motion_04_fields_0(crazy_gadget_chain_enemy_motion_tracks_3_storage)};

#undef CNK_COLOR_WORDS
#undef CNK_VERTEX_UV
#undef CNK_NINJA_WEIGHT



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
typedef char CnkNormalStream43Layout[(sizeof(CnkNormalStream43) == 1044 &&
                                      offsetof(CnkNormalStream43, header) == 0 &&
                                      offsetof(CnkNormalStream43, range) == 4 &&
                                      offsetof(CnkNormalStream43, vertices) == 8 &&
                                      offsetof(CnkNormalStream43, end) == 1040)
                                         ? 1
                                         : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
typedef char CnkNormalStream55Layout[(sizeof(CnkNormalStream55) == 1332 &&
                                      offsetof(CnkNormalStream55, header) == 0 &&
                                      offsetof(CnkNormalStream55, range) == 4 &&
                                      offsetof(CnkNormalStream55, vertices) == 8 &&
                                      offsetof(CnkNormalStream55, end) == 1328)
                                         ? 1
                                         : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
typedef char CnkNormalStream36Layout[(sizeof(CnkNormalStream36) == 876 &&
                                      offsetof(CnkNormalStream36, header) == 0 &&
                                      offsetof(CnkNormalStream36, range) == 4 &&
                                      offsetof(CnkNormalStream36, vertices) == 8 &&
                                      offsetof(CnkNormalStream36, end) == 872)
                                         ? 1
                                         : -1];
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
    ASSET_crazy_gadget_chain_enemy_signed_halfwords_4};

CnkNormalStream43 crazy_gadget_chain_enemy_vertex_commands_1 = {
    ASSET_crazy_gadget_chain_enemy_vertex_commands_1};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_9 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_9.inc"
    crazy_gadget_chain_enemy_chunk_models_9_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_commands_1,
        crazy_gadget_chain_enemy_signed_halfwords_4)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_9 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_9.inc"
    crazy_gadget_chain_enemy_chunk_objects_9_fields_0(&crazy_gadget_chain_enemy_chunk_models_9,
                                                      NULL, NULL)};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_5[494] = {
    ASSET_crazy_gadget_chain_enemy_signed_halfwords_5};

CnkNormalStream55 crazy_gadget_chain_enemy_vertex_commands_2 = {
    ASSET_crazy_gadget_chain_enemy_vertex_commands_2};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_10 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_10.inc"
    crazy_gadget_chain_enemy_chunk_models_10_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_commands_2,
        crazy_gadget_chain_enemy_signed_halfwords_5)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_28_sibling = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_28_sibling.inc"
    crazy_gadget_chain_enemy_chunk_object_28_sibling_fields_0(
        &crazy_gadget_chain_enemy_chunk_models_10, &crazy_gadget_chain_enemy_chunk_objects_9,
        NULL)};

Sint16 crazy_gadget_chain_enemy_chunk_object_28_model_polygon_list[308] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_28_model_polygon_list};

CnkNormalStream36 crazy_gadget_chain_enemy_chunk_object_28_model_vertices = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_28_model_vertices};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_28_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_28_model.inc"
    crazy_gadget_chain_enemy_chunk_object_28_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_object_28_model_vertices,
        crazy_gadget_chain_enemy_chunk_object_28_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_28 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_28.inc"
    crazy_gadget_chain_enemy_chunk_object_28_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_28_model, 0,
        &crazy_gadget_chain_enemy_chunk_object_28_sibling)};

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
typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];
typedef char CnkWeightedVertexLayout[(sizeof(CnkWeightedVertex) == 28 &&
                                      offsetof(CnkWeightedVertex, position) == 0 &&
                                      offsetof(CnkWeightedVertex, normal) == 12 &&
                                      offsetof(CnkWeightedVertex, weight256) == 24 &&
                                      offsetof(CnkWeightedVertex, vertex_index) == 26)
                                         ? 1
                                         : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex) == 28 &&
                                  offsetof(CnkWeightedVertex, weight256) == 24 &&
                                  offsetof(CnkWeightedVertex, vertex_index) == 26)
                                     ? 1
                                     : -1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A) == 16 && offsetof(NJS_MKEY_A, key) == 4) ? 1 : -1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3) == 24 && offsetof(NJS_MDATA3, nb) == 12) ? 1 : -1];
typedef char CheckMotion[(sizeof(NJS_MOTION) == 12 && offsetof(NJS_MOTION, nbFrame) == 4 &&
                          offsetof(NJS_MOTION, type) == 8 && offsetof(NJS_MOTION, inp_fn) == 10)
                             ? 1
                             : -1];
typedef char
    CheckObject[(sizeof(NJS_CNK_OBJECT) == 56 && offsetof(NJS_CNK_OBJECT, child) == 44) ? 1 : -1];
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
extern Sint16 chain_enemy_dgg0110_model_polygon_list[114];

/* Original stg22D .data0x125F50: polygons */
Sint16 chain_enemy_dgg0110_model_polygon_list[114] = {ASSET_shared_chain_enemy_polygon_list_copy_1};

#include <samt/ninja/njchunk.h>

typedef struct {
    u32 header;
    u16 vertexCount;
    u16 firstVertex;
    CnkNormalVertex vertices[11];
    u32 end;
} CnkNormalVertexList11;
size_assert(CnkNormalVertexList11, 0x114);

CnkNormalVertexList11 crazy_gadget_CannonsCoreKnucklesDgg0110Vertices = {
    ASSET_crazy_gadget_CannonsCoreKnucklesDgg0110Vertices};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"


typedef struct {
    u32 header;
    u16 count;
    u16 index;
    CnkNormalVertex vertices[68];
    u32 end;
} CnkNormalVertexList68;

size_assert(CnkNormalVertexList11, 276);
size_assert(CnkNormalVertexList68, 1644);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_MKEY_P, 8);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);
extern Sint16 chain_enemy_dgg0110_model_polygon_list[114];
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_28;
extern CnkNormalVertexList11 crazy_gadget_CannonsCoreKnucklesDgg0110Vertices;

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_11 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_11.inc"
    crazy_gadget_chain_enemy_chunk_models_11_fields_0(
        (Sint32 *)&crazy_gadget_CannonsCoreKnucklesDgg0110Vertices,
        chain_enemy_dgg0110_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_10 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_10.inc"
    crazy_gadget_chain_enemy_chunk_objects_10_fields_0(
        &crazy_gadget_chain_enemy_chunk_models_11, &crazy_gadget_chain_enemy_chunk_object_28, 0)};

Sint16 chain_enemy_signed_halfword_03[532] = {ASSET_chain_enemy_signed_halfword_03};

CnkNormalVertexList68 crazy_gadget_chain_enemy_cnk_normal_vertex_list68_records = {
    ASSET_crazy_gadget_chain_enemy_cnk_normal_vertex_list68_records};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_12 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_12.inc"
    crazy_gadget_chain_enemy_chunk_models_12_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_cnk_normal_vertex_list68_records,
        chain_enemy_signed_halfword_03)};

NJS_CNK_OBJECT chain_enemy_chunk_object_09 = {
#include "assets/stg22D/chain_enemy_chunk_object_09.inc"
    chain_enemy_chunk_object_09_fields_0(&crazy_gadget_chain_enemy_chunk_models_12,
                                         &crazy_gadget_chain_enemy_chunk_objects_10, 0)};


/* Each vertex shape spans the same 68 positions as the model. */
NJS_VECTOR crazy_gadget_chain_enemy_vectors_9_storage[68] = {
    ASSET_crazy_gadget_chain_enemy_vectors_9_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_10_storage[68] = {
    ASSET_crazy_gadget_chain_enemy_vectors_10_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_11_storage[68] = {
    ASSET_crazy_gadget_chain_enemy_vectors_11_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_12_storage[68] = {
    ASSET_crazy_gadget_chain_enemy_vectors_12_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_13_storage[68] = {
    ASSET_crazy_gadget_chain_enemy_vectors_13_storage};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_14_storage[68] = {
    ASSET_crazy_gadget_chain_enemy_vectors_14_storage};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_3[6] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_point_keys_3.inc"
    {crazy_gadget_chain_enemy_point_keys_3_fields_0(crazy_gadget_chain_enemy_vectors_9_storage)},
    {crazy_gadget_chain_enemy_point_keys_3_fields_1(crazy_gadget_chain_enemy_vectors_10_storage)},
    {crazy_gadget_chain_enemy_point_keys_3_fields_2(crazy_gadget_chain_enemy_vectors_11_storage)},
    {crazy_gadget_chain_enemy_point_keys_3_fields_3(crazy_gadget_chain_enemy_vectors_12_storage)},
    {crazy_gadget_chain_enemy_point_keys_3_fields_4(crazy_gadget_chain_enemy_vectors_13_storage)},
    {crazy_gadget_chain_enemy_point_keys_3_fields_5(crazy_gadget_chain_enemy_vectors_14_storage)},
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_4_storage[5] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_4_storage.inc"
    {crazy_gadget_chain_enemy_motion_tracks_4_storage_fields_0(
        crazy_gadget_chain_enemy_point_keys_3, 0)},
    {crazy_gadget_chain_enemy_motion_tracks_4_storage_fields_1(0, 0)},
    {crazy_gadget_chain_enemy_motion_tracks_4_storage_fields_2(0, 0)},
    {crazy_gadget_chain_enemy_motion_tracks_4_storage_fields_3(0, 0)},
    {crazy_gadget_chain_enemy_motion_tracks_4_storage_fields_4(0, 0)},
};

NJS_MOTION chain_enemy_motion_05 = {
#include "assets/stg22D/chain_enemy_motion_05.inc"
    chain_enemy_motion_05_fields_0(crazy_gadget_chain_enemy_motion_tracks_4_storage)};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>


typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];

typedef char CnkNormalStream43Layout[(sizeof(CnkNormalStream43) == 1044 &&
                                      offsetof(CnkNormalStream43, header) == 0 &&
                                      offsetof(CnkNormalStream43, range) == 4 &&
                                      offsetof(CnkNormalStream43, vertices) == 8 &&
                                      offsetof(CnkNormalStream43, end) == 1040)
                                         ? 1
                                         : -1];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_2_node_2_rotation_keys[11];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_2_node_3_rotation_keys[6];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_2_node_4_rotation_keys[11];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_2_tracks[5];
extern NJS_MOTION crazy_gadget_chain_enemy_motion_2;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_29_model_polygon_list[440];
extern CnkNormalStream43 crazy_gadget_chain_enemy_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_29_model;

NJS_MKEY_A crazy_gadget_chain_enemy_motion_2_node_2_rotation_keys[11] = {
    ASSET_crazy_gadget_chain_enemy_motion_2_node_2_rotation_keys};

NJS_MKEY_A crazy_gadget_chain_enemy_motion_2_node_3_rotation_keys[6] = {
    ASSET_crazy_gadget_chain_enemy_motion_2_node_3_rotation_keys};

NJS_MKEY_A crazy_gadget_chain_enemy_motion_2_node_4_rotation_keys[11] = {
    ASSET_crazy_gadget_chain_enemy_motion_2_node_4_rotation_keys};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_2_tracks[5] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_2_tracks.inc"
    {crazy_gadget_chain_enemy_motion_2_tracks_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_2_tracks_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_2_tracks_fields_2(
        NULL, crazy_gadget_chain_enemy_motion_2_node_2_rotation_keys)},
    {crazy_gadget_chain_enemy_motion_2_tracks_fields_3(
        NULL, crazy_gadget_chain_enemy_motion_2_node_3_rotation_keys)},
    {crazy_gadget_chain_enemy_motion_2_tracks_fields_4(
        NULL, crazy_gadget_chain_enemy_motion_2_node_4_rotation_keys)},
};

NJS_MOTION crazy_gadget_chain_enemy_motion_2 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_2.inc"
    crazy_gadget_chain_enemy_motion_2_fields_0(crazy_gadget_chain_enemy_motion_2_tracks)};

Sint16 crazy_gadget_chain_enemy_chunk_object_29_model_polygon_list[440] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_29_model_polygon_list};

CnkNormalStream43 crazy_gadget_chain_enemy_vertex_list_1 = {
    ASSET_crazy_gadget_chain_enemy_vertex_list_1};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_29_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_29_model.inc"
    crazy_gadget_chain_enemy_chunk_object_29_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_list_1,
        crazy_gadget_chain_enemy_chunk_object_29_model_polygon_list)};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */

typedef char CnkWeightedVertexLayout[(sizeof(CnkWeightedVertex) == 28 &&
                                      offsetof(CnkWeightedVertex, position) == 0 &&
                                      offsetof(CnkWeightedVertex, normal) == 12 &&
                                      offsetof(CnkWeightedVertex, weight256) == 24 &&
                                      offsetof(CnkWeightedVertex, vertex_index) == 26)
                                         ? 1
                                         : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex) == 28 &&
                                  offsetof(CnkWeightedVertex, weight256) == 24 &&
                                  offsetof(CnkWeightedVertex, vertex_index) == 26)
                                     ? 1
                                     : -1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A) == 16 && offsetof(NJS_MKEY_A, key) == 4) ? 1 : -1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3) == 24 && offsetof(NJS_MDATA3, nb) == 12) ? 1 : -1];
typedef char CheckMotion[(sizeof(NJS_MOTION) == 12 && offsetof(NJS_MOTION, nbFrame) == 4 &&
                          offsetof(NJS_MOTION, type) == 8 && offsetof(NJS_MOTION, inp_fn) == 10)
                             ? 1
                             : -1];
typedef char
    CheckObject[(sizeof(NJS_CNK_OBJECT) == 56 && offsetof(NJS_CNK_OBJECT, child) == 44) ? 1 : -1];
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
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_29;
extern Sint16 crazy_gadget_chain_enemy_chunk_model_29_polygon_list[494];

/* Original stg22D .data0x1289E0: objects */
NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_29 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_29.inc"
    crazy_gadget_chain_enemy_chunk_object_29_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_29_model, NULL, NULL)};

/* Original stg22D .data0x128A18: polygons */
Sint16 crazy_gadget_chain_enemy_chunk_model_29_polygon_list[494] = {
    ASSET_crazy_gadget_chain_enemy_chunk_model_29_polygon_list};

size_assert(CnkNormalVertexList55, 1332);

CnkNormalVertexList55 crazy_gadget_chain_enemy_chunk_model_29_vertex_list = {
    ASSET_crazy_gadget_chain_enemy_chunk_model_29_vertex_list};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_model_29 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_model_29.inc"
    crazy_gadget_chain_enemy_chunk_model_29_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_model_29_vertex_list,
        crazy_gadget_chain_enemy_chunk_model_29_polygon_list)};

NJS_CNK_OBJECT chain_enemy_chunk_object_10 = {
#include "assets/stg22D/chain_enemy_chunk_object_10.inc"
    chain_enemy_chunk_object_10_fields_0(&crazy_gadget_chain_enemy_chunk_model_29,
                                         &crazy_gadget_chain_enemy_chunk_object_29, 0)};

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
typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];
typedef char CnkWeightedVertexLayout[(sizeof(CnkWeightedVertex) == 28 &&
                                      offsetof(CnkWeightedVertex, position) == 0 &&
                                      offsetof(CnkWeightedVertex, normal) == 12 &&
                                      offsetof(CnkWeightedVertex, weight256) == 24 &&
                                      offsetof(CnkWeightedVertex, vertex_index) == 26)
                                         ? 1
                                         : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex) == 28 &&
                                  offsetof(CnkWeightedVertex, weight256) == 24 &&
                                  offsetof(CnkWeightedVertex, vertex_index) == 26)
                                     ? 1
                                     : -1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A) == 16 && offsetof(NJS_MKEY_A, key) == 4) ? 1 : -1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3) == 24 && offsetof(NJS_MDATA3, nb) == 12) ? 1 : -1];
typedef char CheckMotion[(sizeof(NJS_MOTION) == 12 && offsetof(NJS_MOTION, nbFrame) == 4 &&
                          offsetof(NJS_MOTION, type) == 8 && offsetof(NJS_MOTION, inp_fn) == 10)
                             ? 1
                             : -1];
typedef char
    CheckObject[(sizeof(NJS_CNK_OBJECT) == 56 && offsetof(NJS_CNK_OBJECT, child) == 44) ? 1 : -1];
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
    ASSET_crazy_gadget_chain_enemy_signed_halfwords_6};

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


extern NJS_CNK_OBJECT chain_enemy_chunk_object_10;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_11;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_12;
extern Sint16 chain_enemy_signed_halfword_04[1829];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_13;
extern Sint16 chain_enemy_signed_halfword_05[437 + 0];
extern NJS_CNK_MODEL chain_enemy_chunk_model_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_14;
extern Sint16 chain_enemy_signed_halfword_06[429 + 0];
extern NJS_CNK_MODEL chain_enemy_chunk_model_02;
extern Sint16 chain_enemy_signed_halfword_07[455 + 0];
extern NJS_CNK_MODEL chain_enemy_chunk_model_03;
extern Sint16 chain_enemy_signed_halfword_08[553 + 0];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_15;
extern NJS_MOTION chain_enemy_motion_06;
extern Sint16
    crazy_gadget_chain_enemy_chunk_models_32_polygon_list[439 +
                                                          0];
extern struct ChainEnemyMesh32NormalVertices43 crazy_gadget_chain_enemy_chunk_models_32_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_32;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_31;
extern Sint16
    crazy_gadget_chain_enemy_chunk_models_33_polygon_list[493 +
                                                          0];
extern struct ChainEnemyMesh33NormalVertices55 crazy_gadget_chain_enemy_chunk_models_33_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_33;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_32;
extern Sint16
    crazy_gadget_chain_enemy_chunk_models_34_polygon_list[307 +
                                                          0];
extern struct ChainEnemyMesh34NormalVertices36 crazy_gadget_chain_enemy_chunk_models_34_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_34;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_33;
extern Sint16
    crazy_gadget_chain_enemy_chunk_models_35_polygon_list[113 +
                                                          0];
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
} crazy_gadget_chain_enemy_chunk_models_13_vertex_list = {ASSET_lbl_22_data_1295E0};
size_assert(struct ChainEnemyMesh13NormalVertices36, 0x36C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_13 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_13.inc"
    crazy_gadget_chain_enemy_chunk_models_13_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_13_vertex_list,
        crazy_gadget_chain_enemy_signed_halfwords_6)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_11 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_11.inc"
    crazy_gadget_chain_enemy_chunk_objects_11_fields_0(&crazy_gadget_chain_enemy_chunk_models_13,
                                                       NULL, &chain_enemy_chunk_object_10)};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_7[113] = {
    ASSET_crazy_gadget_chain_enemy_signed_halfwords_7};

struct ChainEnemyMesh14NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_14_vertex_list = {
    ASSET_lbl_22_data_129A80};
size_assert(struct ChainEnemyMesh14NormalVertices11, 0x114);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_14 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_14.inc"
    crazy_gadget_chain_enemy_chunk_models_14_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_14_vertex_list,
        crazy_gadget_chain_enemy_signed_halfwords_7)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_12 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_12.inc"
    crazy_gadget_chain_enemy_chunk_objects_12_fields_0(&crazy_gadget_chain_enemy_chunk_models_14,
                                                       &crazy_gadget_chain_enemy_chunk_objects_11,
                                                       NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_13 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_13.inc"
    crazy_gadget_chain_enemy_chunk_objects_13_fields_0(NULL, NULL, NULL)};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_8[2] = {
    ASSET_crazy_gadget_chain_enemy_signed_halfwords_8};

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
    ASSET_lbl_22_data_129C20};
size_assert(struct ChainEnemyMesh15MixedNormalVertices22, 0x264);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_15 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_15.inc"
    crazy_gadget_chain_enemy_chunk_models_15_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_15_vertex_list,
        crazy_gadget_chain_enemy_signed_halfwords_8)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_14 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_14.inc"
    crazy_gadget_chain_enemy_chunk_objects_14_fields_0(&crazy_gadget_chain_enemy_chunk_models_15,
                                                       &crazy_gadget_chain_enemy_chunk_objects_13,
                                                       NULL)};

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
    ASSET_lbl_22_data_129ED4};
size_assert(struct ChainEnemyMesh16FlaggedNormalVertices28, 0x324);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_16 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_16.inc"
    crazy_gadget_chain_enemy_chunk_models_16_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_16_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_15 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_15.inc"
    crazy_gadget_chain_enemy_chunk_objects_15_fields_0(&crazy_gadget_chain_enemy_chunk_models_16,
                                                       &crazy_gadget_chain_enemy_chunk_objects_14,
                                                       NULL)};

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
    ASSET_lbl_22_data_12A248};
size_assert(struct ChainEnemyMesh17FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_17 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_17.inc"
    crazy_gadget_chain_enemy_chunk_models_17_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_17_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_16 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_16.inc"
    crazy_gadget_chain_enemy_chunk_objects_16_fields_0(&crazy_gadget_chain_enemy_chunk_models_17,
                                                       &crazy_gadget_chain_enemy_chunk_objects_15,
                                                       NULL)};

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
    ASSET_lbl_22_data_12A4A4};
size_assert(struct ChainEnemyMesh18FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_18 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_18.inc"
    crazy_gadget_chain_enemy_chunk_models_18_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_18_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_17 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_17.inc"
    crazy_gadget_chain_enemy_chunk_objects_17_fields_0(&crazy_gadget_chain_enemy_chunk_models_18,
                                                       &crazy_gadget_chain_enemy_chunk_objects_16,
                                                       NULL)};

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
    ASSET_lbl_22_data_12A700};
size_assert(struct ChainEnemyMesh19FlaggedNormalVertices24, 0x2B4);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_19 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_19.inc"
    crazy_gadget_chain_enemy_chunk_models_19_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_19_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_18 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_18.inc"
    crazy_gadget_chain_enemy_chunk_objects_18_fields_0(&crazy_gadget_chain_enemy_chunk_models_19,
                                                       &crazy_gadget_chain_enemy_chunk_objects_17,
                                                       NULL)};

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
    ASSET_lbl_22_data_12AA04};
size_assert(struct ChainEnemyMesh20FlaggedNormalVertices26, 0x2EC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_20 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_20.inc"
    crazy_gadget_chain_enemy_chunk_models_20_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_20_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_19 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_19.inc"
    crazy_gadget_chain_enemy_chunk_objects_19_fields_0(&crazy_gadget_chain_enemy_chunk_models_20,
                                                       &crazy_gadget_chain_enemy_chunk_objects_18,
                                                       NULL)};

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
    ASSET_lbl_22_data_12AD40};
size_assert(struct ChainEnemyMesh21FlaggedNormalVertices19, 0x228);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_21 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_21.inc"
    crazy_gadget_chain_enemy_chunk_models_21_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_21_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_20 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_20.inc"
    crazy_gadget_chain_enemy_chunk_objects_20_fields_0(&crazy_gadget_chain_enemy_chunk_models_21,
                                                       &crazy_gadget_chain_enemy_chunk_objects_19,
                                                       NULL)};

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
    ASSET_lbl_22_data_12AFB8};
size_assert(struct ChainEnemyMesh22FlaggedNormalVertices42, 0x4AC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_22 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_22.inc"
    crazy_gadget_chain_enemy_chunk_models_22_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_22_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_21 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_21.inc"
    crazy_gadget_chain_enemy_chunk_objects_21_fields_0(&crazy_gadget_chain_enemy_chunk_models_22,
                                                       &crazy_gadget_chain_enemy_chunk_objects_20,
                                                       NULL)};

NJS_CNK_OBJECT chain_enemy_chunk_object_11 = {
#include "assets/stg22D/chain_enemy_chunk_object_11.inc"
    chain_enemy_chunk_object_11_fields_0(NULL, &crazy_gadget_chain_enemy_chunk_objects_21,
                                         &crazy_gadget_chain_enemy_chunk_objects_12)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_22 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_22.inc"
    crazy_gadget_chain_enemy_chunk_objects_22_fields_0(NULL, NULL, NULL)};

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
    ASSET_lbl_22_data_12B524};
size_assert(struct ChainEnemyMesh23MixedNormalVertices22, 0x264);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_23 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_23.inc"
    crazy_gadget_chain_enemy_chunk_models_23_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_23_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_23 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_23.inc"
    crazy_gadget_chain_enemy_chunk_objects_23_fields_0(&crazy_gadget_chain_enemy_chunk_models_23,
                                                       &crazy_gadget_chain_enemy_chunk_objects_22,
                                                       NULL)};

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
    ASSET_lbl_22_data_12B7D8};
size_assert(struct ChainEnemyMesh24FlaggedNormalVertices28, 0x324);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_24 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_24.inc"
    crazy_gadget_chain_enemy_chunk_models_24_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_24_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_24 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_24.inc"
    crazy_gadget_chain_enemy_chunk_objects_24_fields_0(&crazy_gadget_chain_enemy_chunk_models_24,
                                                       &crazy_gadget_chain_enemy_chunk_objects_23,
                                                       NULL)};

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
    ASSET_lbl_22_data_12BB4C};
size_assert(struct ChainEnemyMesh25FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_25 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_25.inc"
    crazy_gadget_chain_enemy_chunk_models_25_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_25_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_25 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_25.inc"
    crazy_gadget_chain_enemy_chunk_objects_25_fields_0(&crazy_gadget_chain_enemy_chunk_models_25,
                                                       &crazy_gadget_chain_enemy_chunk_objects_24,
                                                       NULL)};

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
    ASSET_lbl_22_data_12BDA8};
size_assert(struct ChainEnemyMesh26FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_26 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_26.inc"
    crazy_gadget_chain_enemy_chunk_models_26_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_26_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_26 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_26.inc"
    crazy_gadget_chain_enemy_chunk_objects_26_fields_0(&crazy_gadget_chain_enemy_chunk_models_26,
                                                       &crazy_gadget_chain_enemy_chunk_objects_25,
                                                       NULL)};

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
    ASSET_lbl_22_data_12C004};
size_assert(struct ChainEnemyMesh27FlaggedNormalVertices24, 0x2B4);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_27 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_27.inc"
    crazy_gadget_chain_enemy_chunk_models_27_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_27_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_27 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_27.inc"
    crazy_gadget_chain_enemy_chunk_objects_27_fields_0(&crazy_gadget_chain_enemy_chunk_models_27,
                                                       &crazy_gadget_chain_enemy_chunk_objects_26,
                                                       NULL)};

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
    ASSET_lbl_22_data_12C308};
size_assert(struct ChainEnemyMesh28FlaggedNormalVertices26, 0x2EC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_28 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_28.inc"
    crazy_gadget_chain_enemy_chunk_models_28_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_28_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_28 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_28.inc"
    crazy_gadget_chain_enemy_chunk_objects_28_fields_0(&crazy_gadget_chain_enemy_chunk_models_28,
                                                       &crazy_gadget_chain_enemy_chunk_objects_27,
                                                       NULL)};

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
    ASSET_lbl_22_data_12C644};
size_assert(struct ChainEnemyMesh29FlaggedNormalVertices19, 0x228);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_29 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_29.inc"
    crazy_gadget_chain_enemy_chunk_models_29_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_29_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_29 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_29.inc"
    crazy_gadget_chain_enemy_chunk_objects_29_fields_0(&crazy_gadget_chain_enemy_chunk_models_29,
                                                       &crazy_gadget_chain_enemy_chunk_objects_28,
                                                       NULL)};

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
    ASSET_lbl_22_data_12C8BC};
size_assert(struct ChainEnemyMesh30FlaggedNormalVertices42, 0x4AC);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_30 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_30.inc"
    crazy_gadget_chain_enemy_chunk_models_30_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_30_vertex_list, NULL)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_30 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_30.inc"
    crazy_gadget_chain_enemy_chunk_objects_30_fields_0(&crazy_gadget_chain_enemy_chunk_models_30,
                                                       &crazy_gadget_chain_enemy_chunk_objects_29,
                                                       NULL)};

NJS_CNK_OBJECT chain_enemy_chunk_object_12 = {
#include "assets/stg22D/chain_enemy_chunk_object_12.inc"
    chain_enemy_chunk_object_12_fields_0(NULL, &crazy_gadget_chain_enemy_chunk_objects_30,
                                         &chain_enemy_chunk_object_11)};

Sint16 chain_enemy_signed_halfword_04[1829] = {ASSET_chain_enemy_signed_halfword_04};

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
    ASSET_lbl_22_data_12DC3C};
size_assert(struct ChainEnemyMesh31MixedNormalVertices100, 0xA9C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_31 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_31.inc"
    crazy_gadget_chain_enemy_chunk_models_31_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_31_vertex_list, chain_enemy_signed_halfword_04)};

NJS_CNK_OBJECT chain_enemy_chunk_object_13 = {
#include "assets/stg22D/chain_enemy_chunk_object_13.inc"
    chain_enemy_chunk_object_13_fields_0(&crazy_gadget_chain_enemy_chunk_models_31,
                                         &chain_enemy_chunk_object_12, NULL)};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_9[25] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_9.inc"
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_3(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_4(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_5(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_6(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_7(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_8(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_9(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_10(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_11(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_12(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_13(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_14(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_15(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_16(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_17(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_18(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_19(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_20(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_21(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_22(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_23(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_9_fields_24(NULL, NULL)},
};

NJS_MOTION crazy_gadget_chain_enemy_motions_4 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motions_4.inc"
    crazy_gadget_chain_enemy_motions_4_fields_0(crazy_gadget_chain_enemy_motion_tracks_9)};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_9[7] = {ASSET_crazy_gadget_chain_enemy_angle_keys_9};

NJS_MKEY_A crazy_gadget_chain_enemy_rotation_keys_1[6] = {
    ASSET_crazy_gadget_chain_enemy_rotation_keys_1};

NJS_MKEY_A crazy_gadget_chain_enemy_rotation_keys_2[7] = {
    ASSET_crazy_gadget_chain_enemy_rotation_keys_2};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_10[25] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_10.inc"
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_3(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_4(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_5(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_6(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_7(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_8(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_9(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_10(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_11(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_12(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_13(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_14(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_15(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_16(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_17(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_18(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_19(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_20(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_21(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_22(NULL,
                                                         crazy_gadget_chain_enemy_angle_keys_9)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_23(NULL,
                                                         crazy_gadget_chain_enemy_rotation_keys_1)},
    {crazy_gadget_chain_enemy_motion_tracks_10_fields_24(NULL,
                                                         crazy_gadget_chain_enemy_rotation_keys_2)},
};

NJS_MOTION crazy_gadget_chain_enemy_motions_5 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motions_5.inc"
    crazy_gadget_chain_enemy_motions_5_fields_0(crazy_gadget_chain_enemy_motion_tracks_10)};

NJS_MKEY_A crazy_gadget_chain_enemy_rotation_keys_3[17] = {
    ASSET_crazy_gadget_chain_enemy_rotation_keys_3};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_13[17] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_13};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_14[17] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_14};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_15[17] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_15};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_16[17] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_16};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_17[17] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_17};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_11[11] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_11.inc"
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_3(NULL,
                                                        crazy_gadget_chain_enemy_rotation_keys_3)},
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_4(NULL,
                                                        crazy_gadget_chain_enemy_angle_keys_13)},
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_5(NULL,
                                                        crazy_gadget_chain_enemy_angle_keys_14)},
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_6(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_7(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_8(NULL,
                                                        crazy_gadget_chain_enemy_angle_keys_15)},
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_9(NULL,
                                                        crazy_gadget_chain_enemy_angle_keys_16)},
    {crazy_gadget_chain_enemy_motion_tracks_11_fields_10(NULL,
                                                         crazy_gadget_chain_enemy_angle_keys_17)},
};

NJS_MOTION crazy_gadget_chain_enemy_motions_6 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motions_6.inc"
    crazy_gadget_chain_enemy_motions_6_fields_0(crazy_gadget_chain_enemy_motion_tracks_11)};

Sint16 chain_enemy_signed_halfword_05[437 + 0] = {
    ASSET_chain_enemy_signed_halfword_05};

struct CrazyGadgetChainEnemyMesh1DiffuseVertices72 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[72];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_model_01_vertex_list = {
    ASSET_lbl_22_data_12F628};
size_assert(struct CrazyGadgetChainEnemyMesh1DiffuseVertices72, 0x48C);

NJS_CNK_MODEL chain_enemy_chunk_model_01 = {
#include "assets/stg22D/chain_enemy_chunk_model_01.inc"
    chain_enemy_chunk_model_01_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_model_01_vertex_list,
                                        chain_enemy_signed_halfword_05)};

NJS_CNK_OBJECT chain_enemy_chunk_object_14 = {
#include "assets/stg22D/chain_enemy_chunk_object_14.inc"
    chain_enemy_chunk_object_14_fields_0(&chain_enemy_chunk_model_01, NULL, NULL)};

Sint16 chain_enemy_signed_halfword_06[429 + 0] = {
    ASSET_chain_enemy_signed_halfword_06};

struct CrazyGadgetChainEnemyMesh2DiffuseVertices74 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[74];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_model_02_vertex_list = {
    ASSET_lbl_22_data_12FE60};
size_assert(struct CrazyGadgetChainEnemyMesh2DiffuseVertices74, 0x4AC);

NJS_CNK_MODEL chain_enemy_chunk_model_02 = {
#include "assets/stg22D/chain_enemy_chunk_model_02.inc"
    chain_enemy_chunk_model_02_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_model_02_vertex_list,
                                        chain_enemy_signed_halfword_06)};

Sint16 chain_enemy_signed_halfword_07[455 + 0] = {
    ASSET_chain_enemy_signed_halfword_07};

struct CrazyGadgetChainEnemyMesh3DiffuseVertices58 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[58];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_model_03_vertex_list = {
    ASSET_lbl_22_data_1306B4};
size_assert(struct CrazyGadgetChainEnemyMesh3DiffuseVertices58, 0x3AC);

NJS_CNK_MODEL chain_enemy_chunk_model_03 = {
#include "assets/stg22D/chain_enemy_chunk_model_03.inc"
    chain_enemy_chunk_model_03_fields_0((Sint32 *)&crazy_gadget_chain_enemy_chunk_model_03_vertex_list,
                                        chain_enemy_signed_halfword_07)};

Sint16 crazy_gadget_chain_enemy_chunk_models_32_polygon_list[439 +
                                                             0] =
    {ASSET_crazy_gadget_shared_scene_meshes_and_models_polygon_list_copy_1};

struct ChainEnemyMesh32NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_32_vertex_commands = {
    ASSET_crazy_gadget_shared_scene_meshes_and_models_vertex_commands_copy_1};
size_assert(struct ChainEnemyMesh32NormalVertices43, 0x414);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_32 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_32.inc"
    crazy_gadget_chain_enemy_chunk_models_32_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_32_vertex_commands,
        crazy_gadget_chain_enemy_chunk_models_32_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_31 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_31.inc"
    crazy_gadget_chain_enemy_chunk_objects_31_fields_0(&crazy_gadget_chain_enemy_chunk_models_32,
                                                       NULL, NULL)};

Sint16 crazy_gadget_chain_enemy_chunk_models_33_polygon_list[493 +
                                                             0] =
    {ASSET_crazy_gadget_shared_scene_meshes_and_models_polygon_list_copy_2};

struct ChainEnemyMesh33NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_33_vertex_commands = {
    ASSET_crazy_gadget_shared_scene_meshes_and_models_vertex_commands_copy_2};
size_assert(struct ChainEnemyMesh33NormalVertices55, 0x534);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_33 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_33.inc"
    crazy_gadget_chain_enemy_chunk_models_33_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_33_vertex_commands,
        crazy_gadget_chain_enemy_chunk_models_33_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_32 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_32.inc"
    crazy_gadget_chain_enemy_chunk_objects_32_fields_0(&crazy_gadget_chain_enemy_chunk_models_33,
                                                       &crazy_gadget_chain_enemy_chunk_objects_31,
                                                       NULL)};

Sint16 crazy_gadget_chain_enemy_chunk_models_34_polygon_list[307 +
                                                             0] =
    {ASSET_crazy_gadget_shared_scene_meshes_and_models_polygon_list_copy_3};

struct ChainEnemyMesh34NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_34_vertex_commands = {
    ASSET_crazy_gadget_shared_scene_meshes_and_models_vertex_commands_copy_3};
size_assert(struct ChainEnemyMesh34NormalVertices36, 0x36C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_34 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_34.inc"
    crazy_gadget_chain_enemy_chunk_models_34_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_34_vertex_commands,
        crazy_gadget_chain_enemy_chunk_models_34_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_33 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_33.inc"
    crazy_gadget_chain_enemy_chunk_objects_33_fields_0(&crazy_gadget_chain_enemy_chunk_models_34,
                                                       NULL,
                                                       &crazy_gadget_chain_enemy_chunk_objects_32)};

Sint16 crazy_gadget_chain_enemy_chunk_models_35_polygon_list[113 +
                                                             0] =
    {ASSET_crazy_gadget_shared_scene_meshes_and_models_polygon_list_copy_4};

struct ChainEnemyMesh35NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_35_vertex_commands = {
    ASSET_crazy_gadget_shared_scene_meshes_and_models_vertex_commands_copy_4};
size_assert(struct ChainEnemyMesh35NormalVertices11, 0x114);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_35 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_35.inc"
    crazy_gadget_chain_enemy_chunk_models_35_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_35_vertex_commands,
        crazy_gadget_chain_enemy_chunk_models_35_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_objects_34 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_objects_34.inc"
    crazy_gadget_chain_enemy_chunk_objects_34_fields_0(&crazy_gadget_chain_enemy_chunk_models_35,
                                                       &crazy_gadget_chain_enemy_chunk_objects_33,
                                                       NULL)};

Sint16 chain_enemy_signed_halfword_08[553 + 0] = {
    ASSET_chain_enemy_signed_halfword_08};

struct ChainEnemyMesh36NormalVertices68 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[68];
    } block_0;
    Uint32 end;
} crazy_gadget_chain_enemy_chunk_models_36_vertex_list = {
    ASSET_lbl_22_data_13286C};
size_assert(struct ChainEnemyMesh36NormalVertices68, 0x66C);

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_models_36 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_models_36.inc"
    crazy_gadget_chain_enemy_chunk_models_36_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_chunk_models_36_vertex_list, chain_enemy_signed_halfword_08)};

NJS_CNK_OBJECT chain_enemy_chunk_object_15 = {
#include "assets/stg22D/chain_enemy_chunk_object_15.inc"
    chain_enemy_chunk_object_15_fields_0(&crazy_gadget_chain_enemy_chunk_models_36,
                                         &crazy_gadget_chain_enemy_chunk_objects_34, NULL)};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_18[3] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_18};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_19[3] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_19};

NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_20[3] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_20};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_12[5] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_12.inc"
    {crazy_gadget_chain_enemy_motion_tracks_12_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_12_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_12_fields_2(NULL,
                                                        crazy_gadget_chain_enemy_angle_keys_18)},
    {crazy_gadget_chain_enemy_motion_tracks_12_fields_3(NULL,
                                                        crazy_gadget_chain_enemy_angle_keys_19)},
    {crazy_gadget_chain_enemy_motion_tracks_12_fields_4(NULL,
                                                        crazy_gadget_chain_enemy_angle_keys_20)},
};

NJS_MOTION crazy_gadget_chain_enemy_motions_7 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motions_7.inc"
    crazy_gadget_chain_enemy_motions_7_fields_0(crazy_gadget_chain_enemy_motion_tracks_12)};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_15[68] = {ASSET_crazy_gadget_chain_enemy_vectors_15};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_16[68] = {ASSET_crazy_gadget_chain_enemy_vectors_16};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_17[68] = {ASSET_crazy_gadget_chain_enemy_vectors_17};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_4[3] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_point_keys_4.inc"
    {crazy_gadget_chain_enemy_point_keys_4_fields_0(crazy_gadget_chain_enemy_vectors_15)},
    {crazy_gadget_chain_enemy_point_keys_4_fields_1(crazy_gadget_chain_enemy_vectors_16)},
    {crazy_gadget_chain_enemy_point_keys_4_fields_2(crazy_gadget_chain_enemy_vectors_17)},
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_13[5] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_13.inc"
    {crazy_gadget_chain_enemy_motion_tracks_13_fields_0(crazy_gadget_chain_enemy_point_keys_4,
                                                        NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_13_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_13_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_13_fields_3(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_13_fields_4(NULL, NULL)},
};

NJS_MOTION chain_enemy_motion_06 = {
#include "assets/stg22D/chain_enemy_motion_06.inc"
    chain_enemy_motion_06_fields_0(crazy_gadget_chain_enemy_motion_tracks_13)};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>


extern NJS_MKEY_A chain_enemy_motion_track_02_angle_keys[3];
extern NJS_MKEY_A chain_enemy_motion_track_04_angle_keys[3];
extern NJS_MDATA2 crazygadget_chain_enemy_motion_tracks[5];
extern NJS_MOTION shared_transform_motion_secondary_motions;

NJS_MKEY_A chain_enemy_motion_track_02_angle_keys[3] = {
    ASSET_shared_chain_enemy_motion_angle_keys_copy_1};

NJS_MKEY_A chain_enemy_motion_track_04_angle_keys[3] = {
    ASSET_shared_chain_enemy_motion_angle_keys_copy_2};

NJS_MDATA2 crazygadget_chain_enemy_motion_tracks[5] = {
#include "assets/stg22D/shared_chain_enemy_motion_motion_tracks_copy.inc"
    {shared_chain_enemy_motion_motion_tracks_copy_fields_0(NULL, NULL)},
    {shared_chain_enemy_motion_motion_tracks_copy_fields_1(NULL, NULL)},
    {shared_chain_enemy_motion_motion_tracks_copy_fields_2(NULL,
                                                           chain_enemy_motion_track_02_angle_keys)},
    {shared_chain_enemy_motion_motion_tracks_copy_fields_3(NULL, NULL)},
    {shared_chain_enemy_motion_motion_tracks_copy_fields_4(NULL,
                                                           chain_enemy_motion_track_04_angle_keys)},
};

NJS_MOTION shared_transform_motion_secondary_motions = {
#include "assets/stg22D/shared_chain_enemy_motion_motions_copy.inc"
    shared_chain_enemy_motion_motions_copy_fields_0(crazygadget_chain_enemy_motion_tracks)};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include "OBJECT/chunk_geometry.h"

#include "samt/ninja/njmotion.h"

NJS_VECTOR crazy_gadget_chain_enemy_vectors_1[68] = {ASSET_crazy_gadget_chain_enemy_vectors_1};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_2[68] = {ASSET_crazy_gadget_chain_enemy_vectors_2};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_3[68] = {ASSET_crazy_gadget_chain_enemy_vectors_3};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_5[3] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_point_keys_5.inc"
    {crazy_gadget_chain_enemy_point_keys_5_fields_0(crazy_gadget_chain_enemy_vectors_1)},
    {crazy_gadget_chain_enemy_point_keys_5_fields_1(crazy_gadget_chain_enemy_vectors_2)},
    {crazy_gadget_chain_enemy_point_keys_5_fields_2(crazy_gadget_chain_enemy_vectors_3)},
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_3[5] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_3.inc"
    {crazy_gadget_chain_enemy_motion_tracks_3_fields_0(crazy_gadget_chain_enemy_point_keys_5,
                                                       NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_3_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_3_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_3_fields_3(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_3_fields_4(NULL, NULL)},
};

NJS_MOTION chain_enemy_motion_07 = {
#include "assets/stg22D/chain_enemy_motion_07.inc"
    chain_enemy_motion_07_fields_0(crazy_gadget_chain_enemy_motion_tracks_3)};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>


#include "OBJECT/chunk_geometry.h"
typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];

typedef char CnkNormalStream43Layout[(sizeof(CnkNormalStream43) == 1044 &&
                                      offsetof(CnkNormalStream43, header) == 0 &&
                                      offsetof(CnkNormalStream43, range) == 4 &&
                                      offsetof(CnkNormalStream43, vertices) == 8 &&
                                      offsetof(CnkNormalStream43, end) == 1040)
                                         ? 1
                                         : -1];
typedef char CnkNormalStream55Layout[(sizeof(CnkNormalStream55) == 1332 &&
                                      offsetof(CnkNormalStream55, header) == 0 &&
                                      offsetof(CnkNormalStream55, range) == 4 &&
                                      offsetof(CnkNormalStream55, vertices) == 8 &&
                                      offsetof(CnkNormalStream55, end) == 1328)
                                         ? 1
                                         : -1];
typedef char CnkNormalStream36Layout[(sizeof(CnkNormalStream36) == 876 &&
                                      offsetof(CnkNormalStream36, header) == 0 &&
                                      offsetof(CnkNormalStream36, range) == 4 &&
                                      offsetof(CnkNormalStream36, vertices) == 8 &&
                                      offsetof(CnkNormalStream36, end) == 872)
                                         ? 1
                                         : -1];
extern Sint16 crazy_gadget_chain_enemy_chunk_object_30_model_polygon_list[440];
extern CnkNormalStream43 crazy_gadget_chain_enemy_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_30_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_30;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_31_model_polygon_list[494];
extern CnkNormalStream55 crazy_gadget_chain_enemy_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_31_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_31;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_32_model_polygon_list[308];
extern CnkNormalStream36 crazy_gadget_chain_enemy_vertex_list_4;

Sint16 crazy_gadget_chain_enemy_chunk_object_30_model_polygon_list[440] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_30_model_polygon_list};

CnkNormalStream43 crazy_gadget_chain_enemy_vertex_list_2 = {
    ASSET_crazy_gadget_chain_enemy_vertex_list_2};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_30_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_30_model.inc"
    crazy_gadget_chain_enemy_chunk_object_30_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_list_2,
        crazy_gadget_chain_enemy_chunk_object_30_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_30 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_30.inc"
    crazy_gadget_chain_enemy_chunk_object_30_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_30_model, NULL, NULL)};

Sint16 crazy_gadget_chain_enemy_chunk_object_31_model_polygon_list[494] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_31_model_polygon_list};

CnkNormalStream55 crazy_gadget_chain_enemy_vertex_list_3 = {
    ASSET_crazy_gadget_chain_enemy_vertex_list_3};

NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_31_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_31_model.inc"
    crazy_gadget_chain_enemy_chunk_object_31_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_list_3,
        crazy_gadget_chain_enemy_chunk_object_31_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_31 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_31.inc"
    crazy_gadget_chain_enemy_chunk_object_31_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_31_model, &crazy_gadget_chain_enemy_chunk_object_30,
        NULL)};

Sint16 crazy_gadget_chain_enemy_chunk_object_32_model_polygon_list[308] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_32_model_polygon_list};

CnkNormalStream36 crazy_gadget_chain_enemy_vertex_list_4 = {
    ASSET_crazy_gadget_chain_enemy_vertex_list_4};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

size_assert(CnkNormalStream36, 0x36C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 0x114);
size_assert(CnkNormalStream43, 0x414);
size_assert(CnkNormalStream55, 0x534);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 0x63C);
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_31;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_32_model_polygon_list[308];
extern CnkNormalStream36 crazy_gadget_chain_enemy_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_32_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_32;
extern Sint16 crazy_gadget_chain_enemy_chunk_model_33_polygon_list[113];
extern CnkNormalStream11 crazy_gadget_chain_enemy_vertex_list_5;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_model_33;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_16;
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_10[5];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_11[7];
extern NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_12[5];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_4[4];
extern NJS_MOTION chain_enemy_motion_08;
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_3_rotation_keys[4];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_4_rotation_keys[4];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_5_rotation_keys[4];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_8_rotation_keys[4];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_9_rotation_keys[4];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_10_rotation_keys[4];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_3_tracks[11];
extern NJS_MOTION crazy_gadget_chain_enemy_motion_3;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_33_model_polygon_list[439];
extern CnkNormalStream43 crazy_gadget_chain_enemy_vertex_list_6;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_33_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_33;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_34_model_polygon_list[493];
extern CnkNormalStream55 crazy_gadget_chain_enemy_vertex_list_7;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_34_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_34;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_35_model_polygon_list[307];
extern CnkNormalStream36 crazy_gadget_chain_enemy_vertex_list_8;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_35_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_35;
extern Sint16 crazy_gadget_chain_enemy_chunk_object_36_model_polygon_list[113];
extern CnkNormalStream11 crazy_gadget_chain_enemy_vertex_list_9;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_36_model;
extern NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_36;
extern Sint16 chain_enemy_signed_halfword_09[423];
extern CnkNormalStream66 crazy_gadget_chain_enemy_vertex_list_10;
extern NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_model_38;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_17;
extern NJS_MKEY_F crazy_gadget_chain_enemy_motion_4_node_1_position_keys[12];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_4_node_1_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_4_node_2_rotation_keys[12];
extern NJS_MKEY_F crazy_gadget_chain_enemy_motion_4_node_3_position_keys[12];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_4_node_3_rotation_keys[12];
extern NJS_MKEY_A crazy_gadget_chain_enemy_motion_4_node_4_rotation_keys[11];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_4_tracks[5];
extern NJS_MOTION crazy_gadget_chain_enemy_motion_4;

/* model. */
NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_32_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_32_model.inc"
    crazy_gadget_chain_enemy_chunk_object_32_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_list_4,
        crazy_gadget_chain_enemy_chunk_object_32_model_polygon_list)};

/* object. */
NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_32 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_32.inc"
    crazy_gadget_chain_enemy_chunk_object_32_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_32_model,
        &crazy_gadget_chain_enemy_chunk_object_31)};

/* chunk_polygons. */
Sint16 crazy_gadget_chain_enemy_chunk_model_33_polygon_list[113] = {
    ASSET_crazy_gadget_chain_enemy_chunk_model_33_polygon_list};

/* chunk_vertices. */
CnkNormalStream11 crazy_gadget_chain_enemy_vertex_list_5 = {
    ASSET_crazy_gadget_chain_enemy_vertex_list_5};

/* model. */
NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_model_33 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_model_33.inc"
    crazy_gadget_chain_enemy_chunk_model_33_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_list_5,
        crazy_gadget_chain_enemy_chunk_model_33_polygon_list)};

/* object. */
NJS_CNK_OBJECT chain_enemy_chunk_object_16 = {
#include "assets/stg22D/chain/enemy_chunk_object_16.inc"
    enemy_chunk_object_16_fields_0(&crazy_gadget_chain_enemy_chunk_model_33,
                                   &crazy_gadget_chain_enemy_chunk_object_32)};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_10[5] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_10};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_11[7] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_11};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_angle_keys_12[5] = {
    ASSET_crazy_gadget_chain_enemy_angle_keys_12};

/* mdata2. */
NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_4[4] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_4.inc"
    {crazy_gadget_chain_enemy_motion_tracks_4_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_4_fields_1(NULL,
                                                       crazy_gadget_chain_enemy_angle_keys_10)},
    {crazy_gadget_chain_enemy_motion_tracks_4_fields_2(NULL,
                                                       crazy_gadget_chain_enemy_angle_keys_11)},
    {crazy_gadget_chain_enemy_motion_tracks_4_fields_3(NULL,
                                                       crazy_gadget_chain_enemy_angle_keys_12)},
};

/* motion. */
NJS_MOTION chain_enemy_motion_08 = {
#include "assets/stg22D/chain_enemy_motion_08.inc"
    chain_enemy_motion_08_fields_0(crazy_gadget_chain_enemy_motion_tracks_4)};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_3_rotation_keys[4] = {
    ASSET_crazy_gadget_chain_enemy_motion_3_node_3_rotation_keys};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_4_rotation_keys[4] = {
    ASSET_crazy_gadget_chain_enemy_motion_3_node_4_rotation_keys};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_5_rotation_keys[4] = {
    ASSET_crazy_gadget_chain_enemy_motion_3_node_5_rotation_keys};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_8_rotation_keys[4] = {
    ASSET_crazy_gadget_chain_enemy_motion_3_node_8_rotation_keys};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_9_rotation_keys[4] = {
    ASSET_crazy_gadget_chain_enemy_motion_3_node_9_rotation_keys};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_motion_3_node_10_rotation_keys[4] = {
    ASSET_crazy_gadget_chain_enemy_motion_3_node_10_rotation_keys};

/* mdata2. */
NJS_MDATA2 crazy_gadget_chain_enemy_motion_3_tracks[11] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_3_tracks.inc"
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_3(
        NULL, crazy_gadget_chain_enemy_motion_3_node_3_rotation_keys)},
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_4(
        NULL, crazy_gadget_chain_enemy_motion_3_node_4_rotation_keys)},
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_5(
        NULL, crazy_gadget_chain_enemy_motion_3_node_5_rotation_keys)},
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_6(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_7(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_8(
        NULL, crazy_gadget_chain_enemy_motion_3_node_8_rotation_keys)},
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_9(
        NULL, crazy_gadget_chain_enemy_motion_3_node_9_rotation_keys)},
    {crazy_gadget_chain_enemy_motion_3_tracks_fields_10(
        NULL, crazy_gadget_chain_enemy_motion_3_node_10_rotation_keys)},
};

/* motion. */
NJS_MOTION crazy_gadget_chain_enemy_motion_3 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_3.inc"
    crazy_gadget_chain_enemy_motion_3_fields_0(crazy_gadget_chain_enemy_motion_3_tracks)};

/* chunk_polygons. */
Sint16 crazy_gadget_chain_enemy_chunk_object_33_model_polygon_list[439] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_33_model_polygon_list};

/* chunk_vertices. */
CnkNormalStream43 crazy_gadget_chain_enemy_vertex_list_6 = {
    ASSET_crazy_gadget_chain_enemy_vertex_list_6};

/* model. */
NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_33_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_33_model.inc"
    crazy_gadget_chain_enemy_chunk_object_33_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_list_6,
        crazy_gadget_chain_enemy_chunk_object_33_model_polygon_list)};

/* object. */
NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_33 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_33.inc"
    crazy_gadget_chain_enemy_chunk_object_33_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_33_model, NULL, NULL)};

/* chunk_polygons. */
Sint16 crazy_gadget_chain_enemy_chunk_object_34_model_polygon_list[493] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_34_model_polygon_list};

/* chunk_vertices. */
CnkNormalStream55 crazy_gadget_chain_enemy_vertex_list_7 = {
    ASSET_crazy_gadget_chain_enemy_vertex_list_7};

/* model. */
NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_34_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_34_model.inc"
    crazy_gadget_chain_enemy_chunk_object_34_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_list_7,
        crazy_gadget_chain_enemy_chunk_object_34_model_polygon_list)};

/* object. */
NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_34 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_34.inc"
    crazy_gadget_chain_enemy_chunk_object_34_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_34_model,
        &crazy_gadget_chain_enemy_chunk_object_33)};

/* chunk_polygons. */
Sint16 crazy_gadget_chain_enemy_chunk_object_35_model_polygon_list[307] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_35_model_polygon_list};

/* chunk_vertices. */
CnkNormalStream36 crazy_gadget_chain_enemy_vertex_list_8 = {
    ASSET_crazy_gadget_chain_enemy_vertex_list_8};

/* model. */
NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_35_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_35_model.inc"
    crazy_gadget_chain_enemy_chunk_object_35_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_list_8,
        crazy_gadget_chain_enemy_chunk_object_35_model_polygon_list)};

/* object. */
NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_35 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_35.inc"
    crazy_gadget_chain_enemy_chunk_object_35_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_35_model,
        &crazy_gadget_chain_enemy_chunk_object_34)};

/* chunk_polygons. */
Sint16 crazy_gadget_chain_enemy_chunk_object_36_model_polygon_list[113] = {
    ASSET_crazy_gadget_chain_enemy_chunk_object_36_model_polygon_list};

/* chunk_vertices. */
CnkNormalStream11 crazy_gadget_chain_enemy_vertex_list_9 = {
    ASSET_crazy_gadget_chain_enemy_vertex_list_9};

/* model. */
NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_object_36_model = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_36_model.inc"
    crazy_gadget_chain_enemy_chunk_object_36_model_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_list_9,
        crazy_gadget_chain_enemy_chunk_object_36_model_polygon_list)};

/* object. */
NJS_CNK_OBJECT crazy_gadget_chain_enemy_chunk_object_36 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_object_36.inc"
    crazy_gadget_chain_enemy_chunk_object_36_fields_0(
        &crazy_gadget_chain_enemy_chunk_object_36_model,
        &crazy_gadget_chain_enemy_chunk_object_35)};

/* chunk_polygons. */
Sint16 chain_enemy_signed_halfword_09[423] = {ASSET_chain_enemy_signed_halfword_09};

/* chunk_vertices. */
CnkNormalStream66 crazy_gadget_chain_enemy_vertex_list_10 = {
    ASSET_crazy_gadget_chain_enemy_vertex_list_10};

/* model. */
NJS_CNK_MODEL crazy_gadget_chain_enemy_chunk_model_38 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_chunk_model_38.inc"
    crazy_gadget_chain_enemy_chunk_model_38_fields_0(
        (Sint32 *)&crazy_gadget_chain_enemy_vertex_list_10, chain_enemy_signed_halfword_09)};

/* object. */
NJS_CNK_OBJECT chain_enemy_chunk_object_17 = {
#include "assets/stg22D/chain/enemy_chunk_object_17.inc"
    enemy_chunk_object_17_fields_0(&crazy_gadget_chain_enemy_chunk_model_38,
                                   &crazy_gadget_chain_enemy_chunk_object_36)};

/* mkey_f. */
NJS_MKEY_F crazy_gadget_chain_enemy_motion_4_node_1_position_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_4_node_1_position_keys};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_motion_4_node_1_rotation_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_4_node_1_rotation_keys};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_motion_4_node_2_rotation_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_4_node_2_rotation_keys};

/* mkey_f. */
NJS_MKEY_F crazy_gadget_chain_enemy_motion_4_node_3_position_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_4_node_3_position_keys};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_motion_4_node_3_rotation_keys[12] = {
    ASSET_crazy_gadget_chain_enemy_motion_4_node_3_rotation_keys};

/* mkey_a. */
NJS_MKEY_A crazy_gadget_chain_enemy_motion_4_node_4_rotation_keys[11] = {
    ASSET_crazy_gadget_chain_enemy_motion_4_node_4_rotation_keys};

/* mdata2. */
NJS_MDATA2 crazy_gadget_chain_enemy_motion_4_tracks[5] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_4_tracks.inc"
    {crazy_gadget_chain_enemy_motion_4_tracks_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_4_tracks_fields_1(
        crazy_gadget_chain_enemy_motion_4_node_1_position_keys,
        crazy_gadget_chain_enemy_motion_4_node_1_rotation_keys)},
    {crazy_gadget_chain_enemy_motion_4_tracks_fields_2(
        NULL, crazy_gadget_chain_enemy_motion_4_node_2_rotation_keys)},
    {crazy_gadget_chain_enemy_motion_4_tracks_fields_3(
        crazy_gadget_chain_enemy_motion_4_node_3_position_keys,
        crazy_gadget_chain_enemy_motion_4_node_3_rotation_keys)},
    {crazy_gadget_chain_enemy_motion_4_tracks_fields_4(
        NULL, crazy_gadget_chain_enemy_motion_4_node_4_rotation_keys)},
};

/* motion. */
NJS_MOTION crazy_gadget_chain_enemy_motion_4 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_4.inc"
    crazy_gadget_chain_enemy_motion_4_fields_0(crazy_gadget_chain_enemy_motion_4_tracks)};

#undef CNK_COLOR_WORDS
#undef CNK_VERTEX_UV



extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_4[66];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_5[66];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_6[66];

NJS_VECTOR crazy_gadget_chain_enemy_vectors_4[66] = {ASSET_crazy_gadget_chain_enemy_vectors_4};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_5[66] = {ASSET_crazy_gadget_chain_enemy_vectors_5};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_6[66] = {ASSET_crazy_gadget_chain_enemy_vectors_6};

#include "samt/core.h"
#include "samt/ninja/njmotion.h"

extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_4[66];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_5[66];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_6[66];

NJS_VECTOR crazy_gadget_chain_enemy_vectors_7[66] = {
    ASSET_meteor_herd_seven_key_vector_motion_vectors_04};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_8[66] = {
    ASSET_meteor_herd_seven_key_vector_motion_vectors_05};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_9[66] = {
    ASSET_meteor_herd_seven_key_vector_motion_vectors_06};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_10[66] = {
    ASSET_meteor_herd_seven_key_vector_motion_vectors_07};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_6[7] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_point_keys_6.inc"
    {crazy_gadget_chain_enemy_point_keys_6_fields_0(crazy_gadget_chain_enemy_vectors_4)},
    {crazy_gadget_chain_enemy_point_keys_6_fields_1(crazy_gadget_chain_enemy_vectors_5)},
    {crazy_gadget_chain_enemy_point_keys_6_fields_2(crazy_gadget_chain_enemy_vectors_6)},
    {crazy_gadget_chain_enemy_point_keys_6_fields_3(crazy_gadget_chain_enemy_vectors_7)},
    {crazy_gadget_chain_enemy_point_keys_6_fields_4(crazy_gadget_chain_enemy_vectors_8)},
    {crazy_gadget_chain_enemy_point_keys_6_fields_5(crazy_gadget_chain_enemy_vectors_9)},
    {crazy_gadget_chain_enemy_point_keys_6_fields_6(crazy_gadget_chain_enemy_vectors_10)},
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_7[5] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_7.inc"
    {crazy_gadget_chain_enemy_motion_tracks_7_fields_0(crazy_gadget_chain_enemy_point_keys_6,
                                                       NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_7_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_7_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_7_fields_3(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_7_fields_4(NULL, NULL)},
};

NJS_MOTION chain_enemy_motion_09 = {
#include "assets/stg22D/chain_enemy_motion_09.inc"
    chain_enemy_motion_09_fields_0(crazy_gadget_chain_enemy_motion_tracks_7)};

#include <src/OBJECT/shared/assets/enemy/chain/chain_enemy_shape_keys.inc>

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_14[5] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_14.inc"
    {crazy_gadget_chain_enemy_motion_tracks_14_fields_0(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_14_fields_1(
        crazy_gadget_chain_enemy_shape_keys_float_keys_1,
        crazy_gadget_chain_enemy_shape_keys_angle_keys_1)},
    {crazy_gadget_chain_enemy_motion_tracks_14_fields_2(
        NULL, crazy_gadget_chain_enemy_shape_keys_angle_keys_2)},
    {crazy_gadget_chain_enemy_motion_tracks_14_fields_3(
        crazy_gadget_chain_enemy_shape_keys_float_keys_2,
        crazy_gadget_chain_enemy_shape_keys_angle_keys_3)},
    {crazy_gadget_chain_enemy_motion_tracks_14_fields_4(
        NULL, crazy_gadget_chain_enemy_shape_keys_angle_keys_4)},
};

NJS_MOTION crazy_gadget_chain_enemy_motions_8 = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motions_8.inc"
    crazy_gadget_chain_enemy_motions_8_fields_0(crazy_gadget_chain_enemy_motion_tracks_14)};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>


extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_11[66];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_12[66];

NJS_VECTOR crazy_gadget_chain_enemy_vectors_11[66] = {ASSET_crazy_gadget_chain_enemy_vectors_11};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_12[66] = {ASSET_crazy_gadget_chain_enemy_vectors_12};

extern NJS_MOTION chain_enemy_motion_10;
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_11[66];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_12[66];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_13[66];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_14[66];
extern NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_7[4];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_8[5];

NJS_VECTOR crazy_gadget_chain_enemy_vectors_13[66] = {ASSET_crazy_gadget_chain_enemy_vectors_13};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_14[66] = {ASSET_crazy_gadget_chain_enemy_vectors_14};

NJS_MKEY_P crazy_gadget_chain_enemy_point_keys_7[4] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_point_keys_7.inc"
    {crazy_gadget_chain_enemy_point_keys_7_fields_0(crazy_gadget_chain_enemy_vectors_11)},
    {crazy_gadget_chain_enemy_point_keys_7_fields_1(crazy_gadget_chain_enemy_vectors_12)},
    {crazy_gadget_chain_enemy_point_keys_7_fields_2(crazy_gadget_chain_enemy_vectors_13)},
    {crazy_gadget_chain_enemy_point_keys_7_fields_3(crazy_gadget_chain_enemy_vectors_14)},
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_8[5] = {
#include "assets/stg22D/crazy_gadget_chain_enemy_motion_tracks_8.inc"
    {crazy_gadget_chain_enemy_motion_tracks_8_fields_0(crazy_gadget_chain_enemy_point_keys_7,
                                                       NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_8_fields_1(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_8_fields_2(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_8_fields_3(NULL, NULL)},
    {crazy_gadget_chain_enemy_motion_tracks_8_fields_4(NULL, NULL)},
};

NJS_MOTION chain_enemy_motion_10 = {
#include "assets/stg22D/chain_enemy_motion_10.inc"
    chain_enemy_motion_10_fields_0(crazy_gadget_chain_enemy_motion_tracks_8)};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

CCL_INFO chain_enemy_collision_shapes_01[2] = {ASSET_chain_enemy_collision_shapes_01};
CCL_INFO chain_enemy_collision_shapes_02[18] = {ASSET_chain_enemy_collision_shapes_02};
CCL_INFO chain_enemy_collision_shapes_03[18] = {ASSET_chain_enemy_collision_shapes_03};
CCL_INFO chain_enemy_collision_shapes_04[18] = {ASSET_chain_enemy_collision_shapes_04};

NJS_CNK_MODEL *chain_enemy_chunk_model_pointers_01[1] = {NULL};

#include "MAIN/enemy_types.h"

size_assert(EnemyMotionEntry, 0x10);
extern NJS_MOTION crazy_gadget_chain_enemy_motion_1;
extern NJS_MOTION crazy_gadget_chain_enemy_motions_3;
extern NJS_MOTION crazy_gadget_chain_enemy_motions_1;
extern NJS_MOTION crazy_gadget_chain_enemy_motions_2;
extern NJS_MOTION crazy_gadget_chain_enemy_motion_2;
extern NJS_MOTION crazy_gadget_chain_enemy_motions_5;
extern NJS_MOTION crazy_gadget_chain_enemy_motions_4;
extern NJS_MOTION crazy_gadget_chain_enemy_motions_6;
extern NJS_MOTION crazy_gadget_chain_enemy_motions_7;
extern NJS_MOTION shared_transform_motion_secondary_motions;
extern NJS_MOTION chain_enemy_motion_08;
extern NJS_MOTION crazy_gadget_chain_enemy_motion_3;
extern NJS_MOTION crazy_gadget_chain_enemy_motion_4;
extern NJS_MOTION crazy_gadget_chain_enemy_motions_8;

EnemyMotionEntry chain_enemy_resource_descriptor_01[17] = {
#include "assets/stg22D/chain_enemy_resource_descriptor_01.inc"
    {chain_enemy_resource_descriptor_01_fields_0(&crazy_gadget_chain_enemy_motion_1)},
    {chain_enemy_resource_descriptor_01_fields_1(&crazy_gadget_chain_enemy_motions_3)},
    {chain_enemy_resource_descriptor_01_fields_2(&crazy_gadget_chain_enemy_motions_1)},
    {chain_enemy_resource_descriptor_01_fields_3(&crazy_gadget_chain_enemy_motions_2)},
    {chain_enemy_resource_descriptor_01_fields_4(&crazy_gadget_chain_enemy_motions_2)},
    {chain_enemy_resource_descriptor_01_fields_5(&crazy_gadget_chain_enemy_motion_2)},
    {chain_enemy_resource_descriptor_01_fields_6(&crazy_gadget_chain_enemy_motions_5)},
    {chain_enemy_resource_descriptor_01_fields_7(&crazy_gadget_chain_enemy_motions_4)},
    {chain_enemy_resource_descriptor_01_fields_8(&crazy_gadget_chain_enemy_motions_6)},
    {chain_enemy_resource_descriptor_01_fields_9(&crazy_gadget_chain_enemy_motions_7)},
    {chain_enemy_resource_descriptor_01_fields_10(&crazy_gadget_chain_enemy_motions_7)},
    {chain_enemy_resource_descriptor_01_fields_11(&shared_transform_motion_secondary_motions)},
    {chain_enemy_resource_descriptor_01_fields_12(&chain_enemy_motion_08)},
    {chain_enemy_resource_descriptor_01_fields_13(&crazy_gadget_chain_enemy_motion_3)},
    {chain_enemy_resource_descriptor_01_fields_14(&crazy_gadget_chain_enemy_motion_4)},
    {chain_enemy_resource_descriptor_01_fields_15(&crazy_gadget_chain_enemy_motions_8)},
    {chain_enemy_resource_descriptor_01_fields_16(&crazy_gadget_chain_enemy_motion_4)},
};

char chain_enemy_e_chaostex_name_01[11] = {ASSET_chain_enemy_e_chaostex_name_01};
char chain_enemy_man_tex_name_01[7] = {ASSET_chain_enemy_man_tex_name_01};

#include <include/STAGE/stg22_crazy_gadget/chain_context.h>

// Collapse both arm chains and set each extension length from player distance, clamped to one through six.
void EChaosInitArmChains(taskwk *work, ChainShapeWork *variant)
{
    u32 player = FindNearestPlayerIndex(&work->pos);
    s32 i;
    NJS_CNK_OBJECT *part;
    part = variant->partA;
    for (i = 0; i < 8; i++) {
        if (part == NULL)
            break;
        if (i) {
            part->scl.x = part->pos.x = variant->scaleA[i] = 0.0f;
            variant->anglesA[i].x = 0;
            part->ang.x = 0;
            variant->anglesA[i].y = 0;
            part->ang.y = 0;
            variant->anglesA[i].z = 0;
            part->ang.z = 0;
        } else {
            part->scl.x = variant->scaleA[i] = 0.0f;
            variant->anglesA[i].x = part->ang.x;
            variant->anglesA[i].y = part->ang.y;
            variant->anglesA[i].z = part->ang.z;
        }
        part->evalflags &= ~6;
        part = part->child;
    }
    if (player <= 1) {
        NJS_VECTOR position;
        position = playertwp[player]->cwp->info->center;
        variant->lengthA = 0.2f * (0.3f * njDistanceP2P(&work->pos, &position));
    } else
        variant->lengthA = 6.0f;
    if (variant->lengthA > 6.0f)
        variant->lengthA = 6.0f;
    else if (variant->lengthA < 1.0f)
        variant->lengthA = 1.0f;
    part = variant->partB;
    for (i = 0; i < 8; i++) {
        if (part == NULL)
            break;
        if (i) {
            part->scl.x = part->pos.x = variant->scaleB[i] = 0.0f;
            variant->anglesB[i].x = 0;
            part->ang.x = 0;
            variant->anglesB[i].y = 0;
            part->ang.y = 0;
            variant->anglesB[i].z = 0;
            part->ang.z = 0;
        } else {
            part->scl.x = variant->scaleB[i] = 0.0f;
            variant->anglesB[i].x = part->ang.x;
            variant->anglesB[i].y = part->ang.y;
            variant->anglesB[i].z = part->ang.z;
        }
        part->evalflags &= ~6;
        part = part->child;
    }
    if (player <= 1) {
        NJS_VECTOR position;
        position = playertwp[player]->cwp->info->center;
        variant->lengthB = 0.2f * (0.3f * njDistanceP2P(&work->pos, &position));
    } else
        variant->lengthB = 6.0f;
    if (variant->lengthB > 6.0f)
        variant->lengthB = 6.0f;
    else if (variant->lengthB < 1.0f)
        variant->lengthB = 1.0f;
}
// Apply the stored angles and segment extensions to both chains of child models.
void EChaosApplyArmPose(ChainShapeWork *variant)
{
    s32 i;
    NJS_CNK_OBJECT *part;
    part = variant->partA;
    for (i = 0; i < 8; i++) {
        if (part == NULL)
            break;
        if (i) {
            if (variant->scaleA[i] < 1.0f) {
                part->pos.x = 5.0f;
                part->scl.x = variant->scaleA[i];
            } else {
                part->pos.x = 5.0f * variant->scaleA[i];
                part->scl.x = 1.0f;
            }
        } else
            part->scl.x = variant->scaleA[i];
        part->ang.x = variant->anglesA[i].x;
        part->ang.y = variant->anglesA[i].y;
        part->ang.z = variant->anglesA[i].z;
        part = part->child;
    }
    part = variant->partB;
    for (i = 0; i < 8; i++) {
        if (part == NULL)
            break;
        if (i) {
            if (variant->scaleB[i] < 1.0f) {
                part->pos.x = 5.0f;
                part->scl.x = variant->scaleB[i];
            } else {
                part->pos.x = 5.0f * variant->scaleB[i];
                part->scl.x = 1.0f;
            }
        } else
            part->scl.x = variant->scaleB[i];
        part->ang.x = variant->anglesB[i].x;
        part->ang.y = variant->anglesB[i].y;
        part->ang.z = variant->anglesB[i].z;
        part = part->child;
    }
}
// Center each arm capsule between consecutive joints and align it with the segment.
void EChaosUpdateArmCollision(taskwk *work, ChainShapeWork *variant)
{
    s32 i;
    CCL_INFO *info;
    NJS_VECTOR difference;
    if (work->cwp == NULL)
        return;
    info = work->cwp->info + 2;
    for (i = 0; i < 8; i++) {
        float distance;
        info->center.x = 0.5f * (variant->jointsA[i + 1].x + variant->jointsA[i].x);
        info->center.y = 0.5f * (variant->jointsA[i + 1].y + variant->jointsA[i].y);
        info->center.z = 0.5f * (variant->jointsA[i + 1].z + variant->jointsA[i].z);
        info->b = 2.0f * variant->scaleA[i];
        difference = variant->jointsA[i + 1];
        njSubVector(&difference, &variant->jointsA[i]);
        info->angy = (s32)(10430.38043493439 * atan2f(difference.x, difference.z));
        distance = njScalor2(&difference);
        if (0.0f == distance)
            info->angx = 0x4000;
        else
            info->angx =
                0x4000 - (s32)(10430.38043493439 * asinf(difference.y * (1.0f / sqrtf(distance))));
        info->angz = 0;
        info->attr &= ~0x10;
        info++;
    }
    for (i = 0; i < 8; i++) {
        float distance;
        info->center.x = 0.5f * (variant->jointsB[i + 1].x + variant->jointsB[i].x);
        info->center.y = 0.5f * (variant->jointsB[i + 1].y + variant->jointsB[i].y);
        info->center.z = 0.5f * (variant->jointsB[i + 1].z + variant->jointsB[i].z);
        info->b = 2.0f * variant->scaleB[i];
        difference = variant->jointsB[i + 1];
        njSubVector(&difference, &variant->jointsB[i]);
        info->angy = (s32)(10430.38043493439 * atan2f(difference.x, difference.z));
        distance = njScalor2(&difference);
        if (0.0f == distance)
            info->angx = 0x4000;
        else
            info->angx =
                0x4000 - (s32)(10430.38043493439 * asinf(difference.y * (1.0f / sqrtf(distance))));
        info->angz = 0;
        info->attr &= ~0x10;
        info++;
    }
}
// Disable the eight capsules on each arm while leaving the first two collision entries alone.
void EChaosDisableArmCollision(taskwk *work, ChainShapeWork *variant)
/* The first eight capsules belong to chain A, the next eight to B. */
{
    CCL_INFO *info;
    s32 i;
    if (work->cwp) {
        info = work->cwp->info + 2;
        /* The first eight capsules belong to chain A, the next eight to B. */
        for (i = 0; i < 8; i++)
            info[i].attr |= 0x10;
        for (i = 0; i < 8; i++)
            info[i + 8].attr |= 0x10;
    }
}

// Extend each arm from its root outward, advancing the next segment only when the current one reaches its target.
void EChaosExtendArms(ChainShapeWork *variant)
{
    float target;
    float step;
    s32 i;
    target = 1.0f;
    step = 0.1f;
    for (i = 0; i < 8; i++) {
        variant->scaleA[i] = ApproachFloat(variant->scaleA[i], target, step);
        if (variant->scaleA[i] < target)
            break;
        target = variant->lengthA;
        step = 0.2f * target;
    }
    target = 1.0f;
    step = 0.1f;
    for (i = 0; i < 8; i++) {
        variant->scaleB[i] = ApproachFloat(variant->scaleB[i], target, step);
        if (variant->scaleB[i] < target)
            break;
        target = variant->lengthB;
        step = 0.2f * target;
    }
}
// Retract the outermost extended segment on each arm first.
void EChaosRetractArms(ChainShapeWork *variant)
{
    s32 i;
    for (i = 7; i >= 0; i--) {
        variant->scaleA[i] = ApproachFloat(variant->scaleA[i], 0.0f, 0.4f * variant->lengthA);
        if (variant->scaleA[i] > 0.0f)
            break;
    }
    for (i = 7; i >= 0; i--) {
        variant->scaleB[i] = ApproachFloat(variant->scaleB[i], 0.0f, 0.4f * variant->lengthB);
        if (variant->scaleB[i] > 0.0f)
            break;
    }
}
/** Bends the active arm segments toward the player as the arms reach out. */
void EChaosTrackPlayerWithArms(taskwk *work, EnemyWork *motion, struct ChainShapeWork *auxiliary)
{
    int player;
    Angle heading;
    int i;
    Angle aim;
    Angle delta;
    Angle correction;
    Angle mirroredAim;
    NJS_POINT3 predicted;
    u8 sampleFramePad[8]; // stack padding
    NJS_VECTOR velocity;
    u8 velocityFramePad[4]; // stack padding
    float dx;
    float dz;
    float inverseDistance;

    player = FindNearestPlayerIndex(&work->pos);
    if (player != 0 && player != 1)
        return;
    predicted = playertwp[player]->cwp->info->center;
    velocity = playermwp[player]->spd;
    velocity.x *= 12.0f;
    velocity.y *= 12.0f;
    velocity.z *= 12.0f;
    njAddVector(&predicted, &velocity);

    // At the chain tip the first arm probes the other arm's scale, and the second reads the first joint angle as a float.
    for (i = 1; i < 8; ++i) {
        if (auxiliary->aimProbes[i + 1] <= 0.0f)
            break;
        if (i != 7 && !(auxiliary->aimProbes[i + 2] > 0.0f)) {
            heading = (Angle)(10430.38043493439 *
                              atan2f(auxiliary->jointsA[i + 1].x - auxiliary->jointsA[i].x,
                                     auxiliary->jointsA[i + 1].z - auxiliary->jointsA[i].z));
            aim = (Angle)(10430.38043493439 * atan2f(predicted.x - auxiliary->jointsA[i].x,
                                                     predicted.z - auxiliary->jointsA[i].z));
            delta = heading - aim;
            if (work->smode == 7)
                delta = -delta;
            correction = delta;
            auxiliary->anglesA[i].z = AdjustAngle(auxiliary->anglesA[i].z, correction, 0x800);
            if (SubAngle(0, auxiliary->anglesA[i].z) > 0x1800)
                auxiliary->anglesA[i].z = AdjustAngle(0, auxiliary->anglesA[i].z, 0x1800);
            else if (SubAngle(0, auxiliary->anglesA[i].z) < -0x1800)
                auxiliary->anglesA[i].z = AdjustAngle(0, auxiliary->anglesA[i].z, -0x1800);
        }
    }
    if (auxiliary->aimProbes[2] > 0.0f && auxiliary->aimProbes[3] <= 0.0f) {
        dx = predicted.x - auxiliary->jointsA[1].x;
        dz = predicted.z - auxiliary->jointsA[1].z;
        inverseDistance = 1.0f / sqrtf(dx * dx + dz * dz);
        if (work->smode == 7)
            inverseDistance *= -1.0f;
        aim = (Angle)(10430.38043493439 *
                      asinf(inverseDistance * (predicted.y - auxiliary->jointsA[1].y)));
        auxiliary->anglesA[1].y = AdjustAngle(auxiliary->anglesA[1].y, aim, 0x800);
        if (SubAngle(0, auxiliary->anglesA[1].y) > 0x2000)
            auxiliary->anglesA[1].y = AdjustAngle(0, auxiliary->anglesA[1].y, 0x2000);
        else if (SubAngle(0, auxiliary->anglesA[1].y) < -0x2000)
            auxiliary->anglesA[1].y = AdjustAngle(0, auxiliary->anglesA[1].y, -0x2000);
    }

    for (i = 1; i < 8; ++i) {
        if (auxiliary->aimProbes[i + 9] <= 0.0f)
            break;
        if (i != 7 && !(auxiliary->aimProbes[i + 10] > 0.0f)) {
            heading = (Angle)(10430.38043493439 *
                              atan2f(auxiliary->jointsB[i + 1].x - auxiliary->jointsB[i].x,
                                     auxiliary->jointsB[i + 1].z - auxiliary->jointsB[i].z));
            aim = (Angle)(10430.38043493439 * atan2f(predicted.x - auxiliary->jointsB[i].x,
                                                     predicted.z - auxiliary->jointsB[i].z));
            delta = heading - aim;
            if (work->smode == 7)
                delta = -delta;
            correction = -delta;
            auxiliary->anglesB[i].z = AdjustAngle(auxiliary->anglesB[i].z, correction, 0x800);
            if (SubAngle(0, auxiliary->anglesB[i].z) > 0x1800)
                auxiliary->anglesB[i].z = AdjustAngle(0, auxiliary->anglesB[i].z, 0x1800);
            else if (SubAngle(0, auxiliary->anglesB[i].z) < -0x1800)
                auxiliary->anglesB[i].z = AdjustAngle(0, auxiliary->anglesB[i].z, -0x1800);
        }
    }
    if (auxiliary->aimProbes[10] > 0.0f && auxiliary->aimProbes[11] <= 0.0f) {
        dx = predicted.x - auxiliary->jointsB[1].x;
        dz = predicted.z - auxiliary->jointsB[1].z;
        inverseDistance = 1.0f / sqrtf(dx * dx + dz * dz);
        if (work->smode == 7)
            inverseDistance *= -1.0f;
        aim = (Angle)(10430.38043493439 *
                      asinf(inverseDistance * (predicted.y - auxiliary->jointsB[1].y)));
        mirroredAim = -aim;
        auxiliary->anglesB[1].y = AdjustAngle(auxiliary->anglesB[1].y, mirroredAim, 0x800);
        if (SubAngle(0, auxiliary->anglesB[1].y) > 0x2000)
            auxiliary->anglesB[1].y = AdjustAngle(0, auxiliary->anglesB[1].y, 0x2000);
        else if (SubAngle(0, auxiliary->anglesB[1].y) < -0x2000)
            auxiliary->anglesB[1].y = AdjustAngle(0, auxiliary->anglesB[1].y, -0x2000);
    }
}

void EChaosInit(task *tp, taskwk *work)
{
    EnemyWork *enemy;
    EnemyWork *motion;
    ChainShapeWork *aux = syCalloc(1, sizeof(ChainShapeWork));
    NJS_POINT3 offset;
    if (!aux)
        return;
    tp->awp = (anywk *)aux;
    enemy = EnemyInitRewardGroup(tp);
    motion = (EnemyWork *)(void *)enemy;
    work->smode = njRoundOff(work->scl.x);
    if (work->smode >= 10 || work->smode < 0)
        work->smode = 0;
    switch (work->smode) {
    case 0:
    case 8:
        CCL_Init(tp, chain_enemy_collision_shapes_03, 18, 3);
        CCL_SetRange(tp, 4e+02f);
        motion->activationDelay = (s16)work->ang.z;
        break;
    case 7:
        CCL_Init(tp, chain_enemy_collision_shapes_02, 18, 3);
        CCL_SetRange(tp, 4e+02f);
        motion->activationDelay = (s16)work->ang.z;
        break;
    case 1:
    case 3:
        CCL_Init(tp, chain_enemy_collision_shapes_03, 2, 3);
        motion->activationDelay = (s16)work->ang.z;
        motion->speed = (f32)((work->ang.x & 0xFF00) >> 8) / 256.0f;
        break;
    case 2:
    case 4:
        CCL_Init(tp, chain_enemy_collision_shapes_01, 2, 3);
        motion->activationDelay = (s16)work->ang.z;
        motion->speed = (f32)((work->ang.x & 0xFF00) >> 8) / 256.0f;
        break;
    case 5:
        CCL_Init(tp, chain_enemy_collision_shapes_04, 18, 3);
        CCL_SetRange(tp, 4e+02f);
        motion->activationDelay = (s16)work->ang.z;
        motion->phase = work->ang.x & 0xFF00;
        break;
    case 6:
    case 9:
        CCL_Init(tp, chain_enemy_collision_shapes_04, 2, 3);
        motion->activationDelay = 1e+02f * njFraction(work->scl.y);
        aux->maximumX =
            2.0f * (f32)(work->ang.x & 0xFF) + (work->pos.x + 2.0f * (f32)(work->ang.x >> 8));
        aux->minimumX =
            (work->pos.x + 2.0f * (f32)(work->ang.x >> 8)) - 2.0f * (f32)(work->ang.x & 0xFF);
        aux->maximumZ =
            2.0f * (f32)(work->ang.z & 0xFF) + (work->pos.z + 2.0f * (f32)(work->ang.z >> 8));
        aux->minimumZ =
            (work->pos.z + 2.0f * (f32)(work->ang.z >> 8)) - 2.0f * (f32)(work->ang.z & 0xFF);
        break;
    }
    motion->strength = work->ang.x & 0xFF;
    motion->progress = work->scl.y;
    switch (work->smode) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 7:
        motion->animation.object = &chain_enemy_chunk_object_02;
        aux->partA = chain_enemy_chunk_object_04.child;
        aux->partB = chain_enemy_chunk_object_03.child;
        motion->animation.request = 0;
        work->mode = 1;
        break;
    case 5:
        motion->animation.object = &chain_enemy_chunk_object_09;
        aux->partA = chain_enemy_chunk_object_11.child;
        aux->partB = chain_enemy_chunk_object_12.child;
        motion->animation.request = 5;
        work->mode = 4;
        break;
    case 6:
    case 9:
        if ((s8)GetSetObjectUserFlag(tp) == 0) {
            motion->animation.object = &chain_enemy_chunk_object_09;
            motion->animation.request = 5;
            work->mode = 4;
        } else {
            motion->animation.object = &chain_enemy_chunk_object_16;
            motion->animation.request = 12;
            work->mode = 8;
            motion->activationDelay = 0;
        }
        break;
    case 8:
        motion->animation.object = &chain_enemy_chunk_object_02;
        aux->partA = chain_enemy_chunk_object_04.child;
        aux->partB = chain_enemy_chunk_object_03.child;
        motion->animation.request = 15;
        work->mode = 9;
        break;
    }
    work->ang.x = 0;
    work->ang.z = 0;
    switch (work->smode) {
    case 1:
    case 3:
    case 6:
    case 9:
        EnemyReadHomeOffset(work, enemy);
        break;
    case 2:
    case 4:
        EnemyReadReverseHomeOffset(work, enemy);
        break;
    case 0:
    case 5:
    case 7:
    case 8:
        break;
    }
    motion->nearRangeSquared = 3.6e+03f;
    motion->viewAngle = 0x71C7;
    {
        f32 radius = 6e+01f + work->scl.z;
        motion->farRangeSquared = radius * radius;
    }
    motion->spinStep = 0x200;
    EnemySetHomePosition(work, enemy);
    if (work->smode == 6 || work->smode == 9)
        work->pos.y += njRoundOff(work->scl.y);
    else
        work->scl.y = 0.0f;
    motion->animation.entries = chain_enemy_resource_descriptor_01;
    EnemyUpdateAnimation(&motion->animation);
    motion->physics.shadow_radius = 6.0f;
    motion->physics.shadow_ratio = 1.0f;
    offset.x = 0.0f;
    offset.y = 3e+01f;
    offset.z = 0.0f;
    EChaosTransformPoint(work, &offset);
    aux->positionA = offset;
    aux->positionB = offset;
    motion->movementFlags |= 4;
    motion->movementFlags |= 16;
    LoadExpandingProjectileTextures();
    switch (work->smode) {
    case 0:
    case 5:
    case 7:
    case 8:
        EChaosInitArmChains(work, aux);
        break;
    case 6:
    case 9:
        LoadTimedBurstTexture();
        break;
    }
    tp->disp = EChaosDisp;
    tp->dest = ChainEnemyDestroy;
    if (!chain_enemy_task_pointer_01) {
        LoadNamedTextureList(chain_enemy_e_chaostex_name_01, &chain_enemy_texture_list_01);
        chain_enemy_task_pointer_01 =
            CreateElementalTask(0, 0, ChainEnemyTextureTaskExec, chain_enemy_man_tex_name_01);
        chain_enemy_task_pointer_01->dest = ChainEnemyTextureTaskDest;
    }
}

void ChainEnemyChoosePatrolGoal(taskwk *work, EnemyWork *enemy)
{
    EnemyWork *patrol = (EnemyWork *)(void *)enemy;
    f32 radius = sqrtf(patrol->farRangeSquared);
    f32 randomOffset;
    randomOffset = 0.2f * (radius * (3.0517578e-05f * (f32)rand() - 0.5f));
    patrol->targetPosition.x = patrol->homePosition.x + randomOffset;
    patrol->targetPosition.y = patrol->homePosition.y;
    randomOffset = 0.2f * (radius * (3.0517578e-05f * (f32)rand() - 0.5f));
    patrol->targetPosition.z = patrol->homePosition.z + randomOffset;
    patrol->goalYaw =
        (s32)((u32)(s32)(10430.38043493439 * atan2f(patrol->targetPosition.x - work->pos.x,
                                                    patrol->targetPosition.z - work->pos.z)) -
              16384u);
}

void EChaosUpdatePatrolHeading(taskwk *work, EnemyWork *motion, struct ChainShapeWork *auxiliary)
{
    ChainShapeWork *patrol = (ChainShapeWork *)(void *)auxiliary;
    if (!sa2GameState.timeStopMask) {
        if (work->flag & 0x1000)
            EnemyTurnToHome(work, motion);
        else if (work->flag & 0x2000) {
            s32 player = FindNearestPlayerIndex(&work->pos);
            if (player != 0 && player != 1)
                return;
            EnemyTurnToPlayer(work, motion, player);
        } else if (patrol->patrolTimer-- < 0 || ((work->cwp->flag & 1) && work->cwp->hit_cwp->id)) {
            ChainEnemyChoosePatrolGoal(work, motion);
            {
                f32 random = (f32)rand();
                random = 3.0517578e-05f * random;
                random = 3.0f * random;
                patrol->patrolTimer = (s16)(6e+01f + 6e+01f * random);
            }
        } else
            work->ang.y = AdjustAngle(work->ang.y, motion->goalYaw, (motion)->spinStep);
    }
}

void EChaosCheckPlayerNearHomeOffset(taskwk *work, EnemyWork *enemy)
{
    if ((s8)sa2GameState.timeStopMask == 0) {
        if ((s8)work->smode == 6 || (s8)work->smode == 9) {
            f32 nearestHeight = 1e+07f;
            int player;

            for (player = 0; player < 2; ++player) {
                if (playertwp[player] != NULL) {
                    f32 height = fabsf(work->pos.y - playertwp[player]->pos.y);
                    if (height < nearestHeight)
                        nearestHeight = height;
                }
            }
            if (2.0f * fabsf(work->pos.y - enemy->homePosition.y) < nearestHeight) {
                work->flag &= ~0x2000;
                return;
            }
        }
        if (EnemyFindPlayerNearHomeOffset(work, (struct EnemyWork *)enemy))
            work->flag |= 0x2000;
        else
            work->flag &= ~0x2000;
    }
}

void EChaosSetDeadOutMode(taskwk *work, EnemyWork *enemy)
{
    work->mode = 11;
}


/** Resolves the hit and releases fragments or a held enemy ball according to the attack. */
void EChaosCheckDamage(task *tp, taskwk *twp, EnemyWork *enemy)
{
    if (EnemyCheckDamage(twp, enemy)) {
        if (!sa2GameState.timeStopMask) {
            if (enemy->movementFlags & 0x400) {
                int player = enemy->playerIndex;
                NJS_VECTOR offset;
                NJS_VECTOR scale;
                offset.x = 0.0f;
                offset.y = -18.0f;
                offset.z = 0.0f;
                scale.x = scale.y = scale.z = 0.09f;
                switch (twp->smode) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 7:
                    CreateHeldEnemyBall(player, &chain_enemy_chunk_object_02,
                                        &chain_enemy_texture_list_01, &scale, &offset);
                    break;
                case 5:
                case 6:
                case 9:
                    CreateHeldEnemyBall(player, &chain_enemy_chunk_object_09,
                                        &chain_enemy_texture_list_01, &scale, &offset);
                    break;
                case 8:
                    CreateHeldEnemyBall(player, &chain_enemy_chunk_object_17,
                                        &chain_enemy_texture_list_01, &scale, &offset);
                    break;
                }
            } else if (twp->id == 8 && enemy->target && !CCL_HasDamageFlag(tp)) {
                twp->flag &= ~4;
                enemy->movementFlags &= ~0x1000;
                return;
            }
        }
        twp->mode = 10;
        twp->cwp->info->attr |= 0x10;
        twp->wtimer = 0;
        EnemySetHomePosition(twp, enemy);
        CreateEnemyFragmentGroup(twp, chain_enemy_chunk_model_pointers_01,
                                 &chain_enemy_texture_list_01);
        {
            int score = 200;
            if (player_touch_attacks(tp))
                score *= 2;
            AddEnemyTechniqueScore(score);
        }
        EnemyOnDefeated(twp, enemy);
    }
    if (twp->smode == 5 || twp->mode == 9) {
        task *hit = CCL_GetHitPlayerTaskWithNum(tp, 1);
        if (hit) {
            int player = IsThisTaskPlayer(hit);
            NJS_VECTOR velocity = twp->pos;
            Angle3 rotation;
            njSubVector(&velocity, &playertwp[player]->pos);
            rotation.x = 0;
            rotation.y = (Angle)(10430.38043493439 * atan2f(velocity.x, velocity.z));
            rotation.z = 0;
            velocity.x = -2.5f;
            velocity.y = 1.0f;
            velocity.z = 0.0f;
            SetPlayerLaunchVelocityAndRotation(player, &velocity, &rotation, 0);
            SE_CallAtPoint(0x4017, 0, 0, 127, &twp->pos);
            SetPlayerRumble(player, 3, 7, 0);
        }
    }
}

void ChainEnemyUpdatePlayerNearHomeFlag(taskwk *work, EnemyWork *enemy)
/** Checks whether a player is close enough to the guard's home to wake its pursuit logic. */
{
    if (EnemyFindPlayerNearHome( work ,  enemy ))  work -> flag  |=  0x2000 ;
    else  work -> flag  &= ~ 0x2000 ;
}




void ChainEnemyMovementHook(taskwk * work, EnemyWork * motion)
{
}

void EChaosUpdateHoverHeight(taskwk *work, EnemyWork *motion)
{
    u32 frame = sa2GameState.stageFrameCount;
    Angle phase = motion->phase;
    float sine = njSin(phase + frame * 384);
    work->pos.y = 3.0f * sine + (motion->homePosition.y + njRoundOff(work->scl.y));
}
// Transform the local point in place using the object's position and yaw.
void EChaosTransformPoint(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateY(0,  work -> ang .y);
    njCalcPoint(0,  point ,  point );
    njPopMatrixEx();
}

// Limit pitch and yaw toward the nearest player's collision center before rotating the shot velocity.
void EChaosAimLaserUp(taskwk *work, struct ChainShapeWork *extra, NJS_POINT3 *position,
                      NJS_VECTOR *velocity)
{
    NJS_POINT3 target;
    f32 distance;
    f32 height;
    s32 pitch;
    s32 yaw;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(position, &target);
    height = target.y - position->y;
    if (0.0f != distance) {
        pitch = (s32)(10430.38043493439 * asinf(height / distance));
        yaw = (s32)(10430.38043493439 * atan2f(position->z - target.z, target.x - position->x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0x1800, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcVector(0, velocity, velocity);
    njPopMatrixEx();
}
// Limit pitch and yaw toward the nearest player's collision center before rotating the shot velocity.
void EChaosAimLaserDown(taskwk *work, struct ChainShapeWork *extra, NJS_POINT3 *position,
                        NJS_VECTOR *velocity)
{
    NJS_POINT3 target;
    f32 distance;
    f32 height;
    s32 pitch;
    s32 yaw;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(position, &target);
    height = target.y - position->y;
    if (0.0f != distance) {
        pitch = (s32)(10430.38043493439 * asinf(height / distance));
        yaw = (s32)(10430.38043493439 * atan2f(position->z - target.z, target.x - position->x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0xD800, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcVector(0, velocity, velocity);
    njPopMatrixEx();
}

void EChaosAimSweepingLaser(taskwk *work, EnemyWork *motion, NJS_POINT3 *origin, NJS_VECTOR *offset)
{
    NJS_POINT3 target;
    f32 distance;
    f32 vertical;
    Angle pitch;
    Angle heading;

    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(origin, &target);
    vertical = target.y - origin->y;
    if (0.0f != distance && (work->smode == 1 || work->smode == 2))
        pitch = (Angle)(10430.38043493439 * asinf(vertical / distance));
    else
        pitch = 0;
    if (work->smode == 2 || work->smode == 4) {
        heading =
            (Angle)((f32)(work->ang.y + 0x8000) - (65536.0f * motion->animation.frame) / 16.0f);
    } else {
        heading = (Angle)((f32)work->ang.y + (65536.0f * motion->animation.frame) / 16.0f);
    }
    pitch = AdjustAngle(0, pitch, 0x2000);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, heading);
    njRotateZ(0, pitch);
    njCalcVector(0, offset, offset);
    njPopMatrixEx();
}

/** Fires paired lasers using the attachment points selected by the enemy's current pose. */
void EChaosFireLasers(task *tp, taskwk *work, EnemyWork *motion)
{
    NJS_POINT3 point;
    NJS_VECTOR offset;
    ChainShapeWork *attachments;
    anywk *initial = tp->awp;

    attachments = (ChainShapeWork *)initial;
    point = ((ChainShapeWork *)initial)->positionA;
    offset.x = motion->progress;
    offset.y = 0.0f;
    offset.z = 0.0f;
    if (work->mode == 7)
        EChaosAimSweepingLaser(work, motion, &point, &offset);
    else {
        s8 attachmentMode = motion->animation.motion;
        if ((attachmentMode != 3 && work->smode != 7) || (attachmentMode == 3 && work->smode == 7))
            EChaosAimLaserUp(work, attachments, &point, &offset);
        else
            EChaosAimLaserDown(work, attachments, &point, &offset);
    }
    CreateChargedEnemyLaser(tp, (f32)motion->strength, &offset, &point);

    point = attachments->positionB;
    offset.x = motion->progress;
    offset.y = 0.0f;
    offset.z = 0.0f;
    if (work->mode == 7)
        EChaosAimSweepingLaser(work, motion, &point, &offset);
    else {
        s8 attachmentMode = motion->animation.motion;
        if ((attachmentMode != 3 && work->smode != 7) || (attachmentMode == 3 && work->smode == 7))
            EChaosAimLaserUp(work, attachments, &point, &offset);
        else
            EChaosAimLaserDown(work, attachments, &point, &offset);
    }
    CreateChargedEnemyLaser(tp, (f32)motion->strength, &offset, &point);
}

void ChainEnemyDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void ChainEnemyDeadOut(task *tp)
{
    DeadOut( tp );
}


void EChaosWaitForPlayer(task *tp, taskwk *work, EnemyWork *motion)
{
    if (work->smode == 0 || (unsigned char)(work->smode - 7) <= 1)
        ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    else
        EChaosCheckPlayerNearHomeOffset(work, motion);
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->flag & 0x2000) {
        switch (work->smode) {
        case 0:
        case 7:
        case 8:
            work->mode = 2;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            work->mode = 7;
            motion->animation.request = 8;
            break;
        }
        work->wtimer = motion->activationDelay;
    } else if (work->smode == 8) {
        work->mode = 9;
        motion->animation.request = 13;
    }
    EChaosCheckDamage(tp, work, motion);
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}


void EChaosUpdateGuardCollision(task *tp, taskwk *work, EnemyWork *motion)
{
    CCL_INFO *info;
    ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if ((work->flag & 0x2000) && (!motion->target || work->wtimer > 180)) {
        if (motion->animation.motion == 16) {
            if (motion->animation.subMode & 1) {
                work->mode = 2;
                motion->animation.request = 0;
                work->wtimer = motion->activationDelay;
            }
        } else {
            motion->animation.request = 16;
        }
    } else {
        if (motion->animation.motion == 13) {
            if (motion->animation.subMode & 1)
                motion->animation.request = 14;
        } else if (motion->animation.motion != 15 && motion->animation.motion != 14) {
            motion->animation.request = 14;
        }
        if (!(work->flag & 0x2000))
            work->wtimer = 0;
    }
    info = work->cwp->info;
    switch (motion->animation.request) {
    case 14:
    case 16:
        if (motion->animation.frame < 1.0f)
            info->damage &= ~12;
        else
            info->damage = (info->damage & ~12) | 8;
        info->center.y = 3e+01f - 1.3f * motion->animation.frame;
        work->id = 8;
        break;
    case 15:
        info->damage = (info->damage & ~12) | 8;
        info->center.y = 14.400001f;
        work->id = 8;
        break;
    case 13:
    default:
        info->damage &= ~12;
        info->center.y = 3e+01f;
        work->id = 0;
        break;
    }
    EChaosCheckDamage(tp, work, motion);
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}

void EChaosSweepLasers(task *tp, taskwk *work, EnemyWork *motion)
{
    int wrapped = 0;
    EChaosCheckPlayerNearHomeOffset(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode != 10 && sa2GameState.timeStopMask == 0) {
        motion->animation.frame += 16.0f * motion->speed;
        while (motion->animation.frame < 0.0f) {
            motion->animation.frame += 16.0f;
            wrapped = 1;
        }
        while (motion->animation.frame > 16.0f) {
            motion->animation.frame -= 16.0f;
            wrapped = 1;
        }
        if (work->wtimer > motion->activationDelay) {
            if (0.0f == motion->secondSpeed) {
                motion->secondSpeed = 0.5f;
            } else {
                motion->secondSpeed += 0.5f;
                if (motion->secondSpeed > 9.0f) {
                    EChaosFireLasers(tp, work, motion);
                    work->wtimer = 0;
                    motion->secondSpeed = 0.0f;
                }
            }
        } else {
            ++work->wtimer;
            if (!(work->flag & 0x2000) && wrapped) {
                work->mode = 1;
                work->wtimer = 0;
                motion->animation.request = 0;
            }
        }
        SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
    }
}

void EChaosPrepareHoverArmAttack(task *tp, taskwk *work, EnemyWork *motion)
{
    struct ChainShapeWork *aux = (struct ChainShapeWork *)tp->awp;
    int player;
    if (work->smode == 5)
        ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    else
        EChaosCheckPlayerNearHomeOffset(work, motion);
    EChaosUpdatePatrolHeading(work, motion, aux);
    EChaosUpdateHoverHeight(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode == 10) {
        EChaosDisableArmCollision(work, aux);
        return;
    }
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->wtimer > motion->activationDelay) {
        work->mode = 6;
        work->wtimer = 0;
        EChaosInitArmChains(work, aux);
        player = FindNearestPlayerIndex(&work->pos);
        if (player != -1 && njDistanceP2P(&work->pos, &playertwp[player]->pos) < 1e+02f) {
            /* Both original branches request the same animation. */
            if (playertwp[player]->flag & 3)
                motion->animation.request = 7;
            else
                motion->animation.request = 7;
        } else {
            motion->animation.request = 6;
        }
    }
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}

void EChaosHoverWaitForPlayer(task *tp, taskwk *work, EnemyWork *motion)
{
    if (work->smode == 5)
        ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    else
        EChaosCheckPlayerNearHomeOffset(work, motion);
    EChaosUpdateHoverHeight(work, motion);
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->flag & 0x2000) {
        switch (work->smode) {
        case 5:
            work->mode = 5;
            work->wtimer = motion->activationDelay;
            break;
        case 6:
        case 9:
            motion->animation.object = &chain_enemy_chunk_object_15;
            motion->animation.request = 9;
            work->mode = 8;
            SetConditionFlag(tp, 1);
            work->wtimer = 0;
            work->cwp->info[1].attr |= 0x10;
            SE_CallAtPoint(0x4018, 0, 0, 127, &work->pos);
            if (sa2GameState.TWO_PLAYER == 0)
                SetPlayerRumblePulsed(0, 3, 20, 128);
            break;
        }
    }
    EChaosCheckDamage(tp, work, motion);
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}


void EChaosHoverArmAttack(task *tp, taskwk *work, EnemyWork *motion)
{
    struct ChainShapeWork *aux = (struct ChainShapeWork *)tp->awp;
    int player;
    if (work->smode == 5)
        ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    else
        EChaosCheckPlayerNearHomeOffset(work, motion);
    EChaosUpdateHoverHeight(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode == 10) {
        EChaosDisableArmCollision(work, aux);
        return;
    }
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->wtimer > 70) {
        EChaosRetractArms(aux);
        EChaosUpdateArmCollision(work, aux);
        if (aux->scaleA[0] <= 0.0f) {
            if (!(work->flag & 0x2000))
                work->mode = 4;
            else
                work->mode = 5;
            work->wtimer = 0;
            EChaosDisableArmCollision(work, aux);
            motion->animation.request = 5;
        }
    } else {
        EChaosExtendArms(aux);
        if (work->wtimer < 45)
            EChaosTrackPlayerWithArms(work, motion, aux);
        EChaosUpdateArmCollision(work, aux);
    }
    if (work->wtimer < 40 && motion->animation.motion == 6) {
        player = FindNearestPlayerIndex(&work->pos);
        if (player != -1 && !(playertwp[player]->flag & 3)) {
            if ((playerpwp[player]->basechar != 4 && playerpwp[player]->basechar != 5) ||
                playertwp[player]->mode != 59)
                motion->animation.request = 7;
        }
    }
    if (motion->animation.motion == 7 && (motion->animation.subMode & 2))
        EChaosFireLasers(tp, work, motion);
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}

void EChaosPrepareGroundArmAttack(task *tp, taskwk *work, EnemyWork *motion)
{
    struct ChainShapeWork *aux = (struct ChainShapeWork *)tp->awp;
    int player;
    ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    EChaosUpdatePatrolHeading(work, motion, aux);
    ChainEnemyMovementHook(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode == 10) {
        EChaosDisableArmCollision(work, aux);
        return;
    }
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->wtimer > motion->activationDelay) {
        work->mode = 3;
        work->wtimer = 0;
        EChaosInitArmChains(work, aux);
        player = FindNearestPlayerIndex(&work->pos);
        if (player != -1 && njDistanceP2P(&work->pos, &playertwp[player]->pos) < 1e+02f) {
            if (playertwp[player]->flag & 3)
                motion->animation.request = 3;
            else
                motion->animation.request = 2;
        } else {
            motion->animation.request = 1;
        }
    } else if (motion->target && work->smode == 8 && work->wtimer > 20) {
        work->mode = 9;
        motion->animation.request = 13;
    }
}

void EChaosGroundArmAttack(task *tp, taskwk *work, EnemyWork *motion)
{
    struct ChainShapeWork *aux = (struct ChainShapeWork *)tp->awp;
    int player;
    ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    ChainEnemyMovementHook(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode == 10) {
        EChaosDisableArmCollision(work, aux);
        return;
    }
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->wtimer > 70) {
        EChaosRetractArms(aux);
        EChaosUpdateArmCollision(work, aux);
        if (aux->scaleA[0] <= 0.0f) {
            if (!(work->flag & 0x2000))
                work->mode = 1;
            else
                work->mode = 2;
            work->wtimer = 0;
            EChaosDisableArmCollision(work, aux);
            motion->animation.request = 0;
        }
    } else {
        EChaosExtendArms(aux);
        if (work->wtimer < 45)
            EChaosTrackPlayerWithArms(work, motion, aux);
        EChaosUpdateArmCollision(work, aux);
    }
    if (work->wtimer < 40 && motion->animation.motion == 1) {
        player = FindNearestPlayerIndex(&work->pos);
        if (player != -1 && !(playertwp[player]->flag & 3)) {
            if ((playerpwp[player]->basechar != 4 && playerpwp[player]->basechar != 5) ||
                playertwp[player]->mode != 59)
                motion->animation.request = 2;
        }
    }
    if ((motion->animation.motion == 2 || motion->animation.motion == 3) &&
        (motion->animation.subMode & 2))
        EChaosFireLasers(tp, work, motion);
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}

void EChaosReleaseFragments(task *tp, taskwk *work, EnemyWork *motion)
// stack padding
{
    u8 callback_frame_padding[8]; // stack padding
    int nextWindow;
    EChaosUpdateHoverHeight(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode != 10 && sa2GameState.timeStopMask == 0) {
        if (motion->animation.motion == 10 || motion->animation.motion == 11) {
            if (work->wtimer < motion->activationDelay) {
                EChaosCreateFragment(tp);
                ++work->wtimer;
            }
            nextWindow = work->wtimer + 10;
            if (nextWindow >= motion->activationDelay)
                motion->animation.request = 11;
        }
        SE_CallV2_Timer(0x4025, work, 1, 127, 4, &work->pos);
    }
}


void EChaosRecordModelJoints(NJS_CNK_OBJECT *object)
{
    NJS_POINT3 point;
    NJS_CNK_OBJECT *node;
    struct ChainShapeWork *aux;
    int i;
    point.x = point.y = point.z = 0.0f;
    njCalcPoint(0, &point, &point);
    aux = chain_enemy_word_state_01;
    node = aux->partA;
    for (i = 0; i < 9; ++i) {
        if (object == node) {
            njCalcPoint(&chain_enemy_matrix_state_01, &point, &aux->jointsA[i]);
            return;
        }
        node = node->child;
    }
    node = aux->partB;
    for (i = 0; i < 9; ++i) {
        if (object == node) {
            njCalcPoint(&chain_enemy_matrix_state_01, &point, &aux->jointsB[i]);
            return;
        }
        node = node->child;
    }
    if (object == &chain_enemy_chunk_object_05 || object == &chain_enemy_chunk_object_10 ||
        object == &chain_enemy_chunk_object_01) {
        njGetMatrix(&chain_enemy_matrix_state_02);
        point.x = -6.0f;
        point.y = 0.0f;
        point.z = -1.8f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&chain_enemy_matrix_state_01, &point, &chain_enemy_word_state_01->positionA);
        point.x = -6.0f;
        point.y = 0.0f;
        point.z = 1.8f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&chain_enemy_matrix_state_01, &point, &chain_enemy_word_state_01->positionB);
    }
}

void EChaosDisp(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *motion = (EnemyWork *)tp->mwp;
    struct ChainShapeWork *aux = (struct ChainShapeWork *)tp->awp;
    ApplyIndexedLight(9);
    SaveConstantAttr();
    OffConstantAttr(0, 0x1000);
    if (work->mode == 3) {
        chain_enemy_signed_halfword_02[11] =
            (chain_enemy_signed_halfword_02[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
        EChaosApplyArmPose(aux);
        chain_enemy_word_state_01 = (struct ChainShapeWork *)tp->awp;
        njSetChunkMotionCallback(EChaosRecordModelJoints);
        njGetMatrix(&chain_enemy_matrix_state_01);
        njInvertMatrix(&chain_enemy_matrix_state_01);
        njSetTexture(&chain_enemy_texture_list_01);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y + 0x8000);
        if (work->smode == 7) {
            njRotateZ(0, 0x8000);
            njRotateY(0, 0x8000);
        }
        njCnkDrawCachedMotion(&chain_enemy_chunk_object_06,
                              motion->animation.entries[motion->animation.motion].motion,
                              motion->animation.frame);
        njSetChunkMotionCallback(0);
        if ((motion->animation.motion == 2 || motion->animation.motion == 3) &&
            motion->animation.frame >= 0.0f && motion->animation.frame < 3.0f) {
            NJS_ACTION action;
            NJS_VECTOR offset;
            float frame;
            frame = 3.0f * motion->animation.frame;
            njSetMatrix(0, &chain_enemy_matrix_state_02);
            offset.x = -3.852f;
            offset.y = 1.6037f;
            offset.z = -1.8111f;
            njTranslateEx(&offset);
            njRotateXYZ(0, 1, 50, 0x27B2);
            action.object = &chain_enemy_chunk_object_07;
            action.motion = &chain_enemy_motion_01;
            njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_02, frame);
            njSetMatrix(0, &chain_enemy_matrix_state_02);
            offset.x = -3.842f;
            offset.y = 1.6178f;
            offset.z = 1.7419f;
            njTranslateEx(&offset);
            njRotateXYZ(0, 1, 50, 0x27B2);
            {
                NJS_ACTION action;
                action.object = &chain_enemy_chunk_object_08;
                action.motion = &chain_enemy_motion_03;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_04,
                                           frame);
            }
        }
        njPopMatrixEx();
    } else {
        NJS_ACTION mode7Action;
        NJS_VECTOR mode7Offset;
        NJS_VECTOR mode6Offset;
        if (work->mode == 7) {
            chain_enemy_signed_halfword_01[11] =
                (chain_enemy_signed_halfword_01[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            chain_enemy_word_state_01 = (struct ChainShapeWork *)tp->awp;
            njSetChunkMotionCallback(EChaosRecordModelJoints);
            njGetMatrix(&chain_enemy_matrix_state_01);
            njInvertMatrix(&chain_enemy_matrix_state_01);
            njSetTexture(&chain_enemy_texture_list_01);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            switch (work->smode) {
            case 2:
            case 4:
                njRotateZ(0, 0x8000);
                break;
            case 3:
            default:
                break;
            }
            njCnkDrawCachedMotion(&chain_enemy_chunk_object_02,
                                  motion->animation.entries[motion->animation.motion].motion,
                                  motion->animation.frame);
            njSetChunkMotionCallback(0);
            if (motion->secondSpeed > 0.0f) {
                float frame;
                frame = motion->secondSpeed;
                njSetMatrix(0, &chain_enemy_matrix_state_02);
                mode7Offset.x = -3.852f;
                mode7Offset.y = 1.6037f;
                mode7Offset.z = -1.8111f;
                njTranslateEx(&mode7Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                mode7Action.object = &chain_enemy_chunk_object_07;
                mode7Action.motion = &chain_enemy_motion_01;
                njCnkDrawCachedShapeMotion(mode7Action.object, mode7Action.motion,
                                           &chain_enemy_motion_02, frame);
                njSetMatrix(0, &chain_enemy_matrix_state_02);
                mode7Offset.x = -3.842f;
                mode7Offset.y = 1.6178f;
                mode7Offset.z = 1.7419f;
                njTranslateEx(&mode7Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                {
                    NJS_ACTION action;
                    action.object = &chain_enemy_chunk_object_08;
                    action.motion = &chain_enemy_motion_03;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_04,
                                               frame);
                }
            }
            njPopMatrixEx();
        } else if (work->smode == 6 || work->smode == 9) {
            if (motion->animation.motion == 5) {
                chain_enemy_signed_halfword_03[9] =
                    (chain_enemy_signed_halfword_03[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            } else if (motion->animation.motion != 12) {
                chain_enemy_signed_halfword_08[9] =
                    (chain_enemy_signed_halfword_08[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            }
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_01);
            if (motion->animation.motion == 5) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_05,
                                               motion->animation.frame);
                }
            } else if ((unsigned char)(motion->animation.motion - 9) <= 1) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_06,
                                               motion->animation.frame);
                }
            } else if (motion->animation.motion == 11) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_07,
                                               motion->animation.frame);
                }
            } else if (motion->animation.motion == 12) {
                njCnkDrawCachedMotion(&chain_enemy_chunk_object_16, &chain_enemy_motion_08,
                                      motion->animation.frame);
            }
            njPopMatrixEx();
        } else if ((unsigned char)(work->mode - 4) <= 1) {
            chain_enemy_signed_halfword_03[9] =
                (chain_enemy_signed_halfword_03[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_01);
            if (motion->animation.mode != 2) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_05,
                                               motion->animation.frame);
                }
            } else {
                njCnkDrawCachedMotionLink(motion->animation.object, &motion->animation.blended,
                                          motion->animation.frame);
            }
            njPopMatrixEx();
        } else if (work->mode == 6) {
            chain_enemy_signed_halfword_04[11] =
                (chain_enemy_signed_halfword_04[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            EChaosApplyArmPose(aux);
            chain_enemy_word_state_01 = (struct ChainShapeWork *)tp->awp;
            njSetChunkMotionCallback(EChaosRecordModelJoints);
            njGetMatrix(&chain_enemy_matrix_state_01);
            njInvertMatrix(&chain_enemy_matrix_state_01);
            njSetTexture(&chain_enemy_texture_list_01);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njCnkDrawCachedMotion(&chain_enemy_chunk_object_13,
                                  motion->animation.entries[motion->animation.motion].motion,
                                  motion->animation.frame);
            njSetChunkMotionCallback(0);
            if (motion->animation.motion == 7 && motion->animation.frame >= 0.0f &&
                motion->animation.frame < 3.0f) {
                NJS_ACTION action;
                float frame;
                frame = 3.0f * motion->animation.frame;
                njSetMatrix(0, &chain_enemy_matrix_state_02);
                mode6Offset.x = -3.852f;
                mode6Offset.y = 1.6037f;
                mode6Offset.z = -1.8111f;
                njTranslateEx(&mode6Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                action.object = &chain_enemy_chunk_object_07;
                action.motion = &chain_enemy_motion_01;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_02,
                                           frame);
                njSetMatrix(0, &chain_enemy_matrix_state_02);
                mode6Offset.x = -3.842f;
                mode6Offset.y = 1.6178f;
                mode6Offset.z = 1.7419f;
                njTranslateEx(&mode6Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                {
                    NJS_ACTION action;
                    action.object = &chain_enemy_chunk_object_08;
                    action.motion = &chain_enemy_motion_03;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_04,
                                               frame);
                }
            }
            njPopMatrixEx();
        } else if (motion->animation.motion == 15 || motion->animation.motion == 14 ||
                   motion->animation.motion == 16) {
            chain_enemy_signed_halfword_09[9] =
                (chain_enemy_signed_halfword_09[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_01);
            switch (motion->animation.motion) {
            case 15: {
                NJS_ACTION action;
                action.object = &chain_enemy_chunk_object_17;
                action.motion = motion->animation.entries[motion->animation.motion].motion;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_10,
                                           motion->animation.frame);
            } break;
            case 14:
            case 16: {
                NJS_ACTION action;
                action.object = &chain_enemy_chunk_object_17;
                action.motion = motion->animation.entries[motion->animation.motion].motion;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_09,
                                           motion->animation.frame);
            } break;
            }
            njPopMatrixEx();
        } else {
            chain_enemy_signed_halfword_01[11] =
                (chain_enemy_signed_halfword_01[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_01);
            switch (work->smode) {
            case 7:
                njRotateZ(0, 0x8000);
                njRotateY(0, 0x8000);
                break;
            case 2:
            case 4:
                njRotateZ(0, 0x8000);
                break;
            }
            if (motion->animation.mode != 2) {
                njCnkDrawCachedMotion(motion->animation.object,
                                      motion->animation.entries[motion->animation.motion].motion,
                                      motion->animation.frame);
            } else {
                njCnkDrawCachedMotionLink(motion->animation.object, &motion->animation.blended,
                                          motion->animation.frame);
            }
            njPopMatrixEx();
        }
    }
    LoadConstantAttr();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ObjectEChaos(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *motion = (EnemyWork *)(void *)tp->mwp;
    ChainShapeWork *auxiliary = (ChainShapeWork *)(void *)tp->awp;
    if (work->mode && CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        EChaosInit(tp, work);
        return;
    case 1:
        EChaosWaitForPlayer(tp, work, motion);
        break;
    case 2:
        EChaosPrepareGroundArmAttack(tp, work, motion);
        break;
    case 3:
        EChaosGroundArmAttack(tp, work, motion);
        break;
    case 4:
        EChaosHoverWaitForPlayer(tp, work, motion);
        break;
    case 5:
        EChaosPrepareHoverArmAttack(tp, work, motion);
        break;
    case 6:
        EChaosHoverArmAttack(tp, work, motion);
        break;
    case 7:
        EChaosSweepLasers(tp, work, motion);
        break;
    case 8:
        EChaosReleaseFragments(tp, work, motion);
        break;
    case 9:
        EChaosUpdateGuardCollision(tp, work, motion);
        break;
    case 10:
        EChaosSetDeadOutMode(work, motion);
    case 11:
        ChainEnemyDeadOut(tp);
        return;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, motion);
        EnemyUpdateAnimation(&(motion)->animation);
        ++auxiliary->textureFrame;
        if (auxiliary->textureFrame > 12)
            auxiliary->textureFrame = 0;
    }
    CCL_Entry(tp);
}

void EChaosFragmentDisp(task *tp)
{
    ChainFragment *fragment = (ChainFragment *)tp->awp;
    if (tp->ptp->ctp == tp || tp->last->disp != EChaosFragmentDisp) {
        ApplyIndexedLight(9);
        njSetTexture(&chain_enemy_texture_list_01);
        njCommitLegacyDrawState();
        njPushMatrixEx();
    }
    njTranslateEx(&fragment->object.pos);
    njRotateY(0, fragment->object.ang.y);
    njRotateX(0, fragment->object.ang.x);
    if (tp->twp->btimer != 0) {
        chain_enemy_signed_halfword_07[0x1D6 / 2] =
            (chain_enemy_signed_halfword_07[0x1D6 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_03);
    } else {
        chain_enemy_signed_halfword_05[0x1B2 / 2] =
            (chain_enemy_signed_halfword_05[0x1B2 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_01);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    if (tp->ptp->ctp->last == tp || tp->next->disp != EChaosFragmentDisp) {
        ApplyIndexedLight(defaultObjectLightIndex);
        njPopMatrixEx();
    } else if (tp->twp->btimer != 0) {
        ApplyIndexedLight(9);
    }
}


void EChaosFragmentDispRed(task *tp)
{
    ChainFragment *fragment = (ChainFragment *)tp->awp;
    if (tp->ptp->ctp == tp || tp->last->disp != EChaosFragmentDispRed) {
        ApplyIndexedLight(9);
        njSetTexture(&chain_enemy_texture_list_01);
        njCommitLegacyDrawState();
        njPushMatrixEx();
    }
    if (tp->twp->btimer != 0) {
        njSetAuxLightIntensity(1.0f, 1.0f);
        {
            f32 first = 2.0f;
            f32 remaining = 0.3f;
            njSetAuxLightColor(first, remaining, remaining);
        }
    }
    njTranslateEx(&fragment->object.pos);
    njRotateY(0, fragment->object.ang.y);
    njRotateX(0, fragment->object.ang.x);
    if (tp->twp->btimer != 0) {
        chain_enemy_signed_halfword_07[0x1D6 / 2] =
            (chain_enemy_signed_halfword_07[0x1D6 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_03);
    } else {
        chain_enemy_signed_halfword_06[0x1B2 / 2] =
            (chain_enemy_signed_halfword_06[0x1B2 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_02);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    if (tp->ptp->ctp->last == tp || tp->next->disp != EChaosFragmentDispRed) {
        ApplyIndexedLight(defaultObjectLightIndex);
        njPopMatrixEx();
    } else if (tp->twp->btimer != 0) {
        ApplyIndexedLight(9);
    }
}

void EChaosFragmentFall(task *tp)
{
    taskwk *work;
    ChainFragment *fragment = (ChainFragment *)tp->awp;
    EnemyWork *parentMotion;
    work = tp->twp;
    parentMotion = (EnemyWork *)tp->ptp->mwp;
    if ((work->flag & 4) || tp->ptp->twp->mode == 10) {
        task *hit;
        FreeTask(tp);
        SpawnTimedBurst(9, &work->pos);
        if ((hit = CCL_IsHitPlayer(tp)) || (hit = CCL_GetBulletHitTask(tp))) {
            s32 player = IsThisTaskPlayer(hit);
            if (player != -1) {
                EnemyBounceAttackingPlayer(player);
                AddScore(10);
            }
        }
        if (tp->ptp->twp->mode == 10)
            SE_RestartAtPointForFrames(0x8015, tp->ptp->twp, 1, 80, 120, &work->pos);
        else
            SE_CallAtPoint(0x8015, 0, 0, 80, &work->pos);
        return;
    }
    if (sa2GameState.timeStopMask == 0) {
        f32 *source;
        f32 *destination;
        f32 *component;
        struct ChainShapeWork *aux;
        ++fragment->frame;
        if (fragment->frame > 12)
            fragment->frame = 0;
        source = (f32 *)&fragment->velocity;
        destination = (f32 *)&work->pos;
        component = destination++;
        *component += *source++;
        component = destination++;
        *component += *source++;
        *destination += *source;
        if (work->pos.y <= 6.0f + parentMotion->homePosition.y) {
            work->pos.y = 6.0f + parentMotion->homePosition.y;
            fragment->velocity.y = 0.0f;
            njUnitVector(&fragment->velocity);
            fragment->velocity.x *= 0.35f;
            fragment->velocity.z *= 0.35f;
            tp->exec = EChaosFragmentChase;
        } else {
            float vertical = fragment->velocity.y - 0.08f;
            if (vertical < -2.0f)
                vertical = -2.0f;
            fragment->velocity.y = vertical;
        }
        aux = (struct ChainShapeWork *)tp->ptp->awp;
        {
            float x = work->pos.x;
            if (aux->maximumX < x)
                work->pos.x = aux->maximumX;
            else if (aux->minimumX > x)
                work->pos.x = aux->minimumX;
        }
        {
            float z = work->pos.z;
            float max = aux->maximumZ;
            if (max < z)
                work->pos.z = max;
            else {
                float min = aux->minimumZ;
                if (min > z)
                    work->pos.z = min;
            }
        }
        source = (f32 *)&work->pos;
        destination = (f32 *)&fragment->object.pos;
        *destination++ = *source++;
        *destination++ = *source++ - 6.0f;
        *destination = *source;
        fragment->object.ang.y = work->ang.y;
    }
    CCL_Entry(tp);
}

void EChaosFragmentChase(task *tp)
{
    taskwk *work;
    ChainFragment *fragment = (ChainFragment *)tp->awp;
    work = tp->twp;
    if ((work->flag & 4) || tp->ptp->twp->mode == 10) {
        task *hit;
        FreeTask(tp);
        SpawnTimedBurst(8, &work->pos);
        if ((hit = CCL_IsHitPlayer(tp)) || (hit = CCL_GetBulletHitTask(tp))) {
            s32 player = IsThisTaskPlayer(hit);
            if (player != -1) {
                EnemyBounceAttackingPlayer(player);
                AddScore(10);
            }
        }
        if (tp->ptp->twp->mode == 10)
            SE_RestartAtPointForFrames(0x8015, tp->ptp->twp, 1, 80, 120, &work->pos);
        else
            SE_CallAtPoint(0x8015, 0, 0, 80, &work->pos);
        return;
    }

    if (sa2GameState.timeStopMask == 0) {
        f32 *source;
        f32 *destination;
        f32 *component;
        struct ChainShapeWork *aux;
        u32 pitch;
        ++fragment->frame;
        if (fragment->frame > 12)
            fragment->frame = 0;
        if (fragment->value4C < 6.0f) {
            source = (f32 *)&fragment->velocity;
            destination = (f32 *)&work->pos;
            component = destination++;
            *component += *source++;
            component = destination++;
            *component += *source++;
            *destination += *source;
        } else {
            work->ang.y = AdjustAngle(work->ang.y, fragment->direction, 0x300);
            fragment->velocity.x = 0.35f * njSin(work->ang.y);
            fragment->velocity.z = 0.35f * njCos(work->ang.y);
        }
        fragment->value4C += 0.2f;
        pitch = (u32)fragment->object.ang.x;
        if (fragment->value4C > 6.0f)
            pitch += 0x100;
        else if (fragment->value4C > 2.0f)
            pitch -= 0x80;
        else
            pitch = 0;
        fragment->object.ang.x = (Angle)pitch;
        while (fragment->value4C >= 8.0f) {
            int player;
            fragment->value4C -= 8.0f;
            player = FindNearestPlayerIndex(&work->pos);
            if (njDistanceP2P(&work->pos, &playertwp[player]->pos) < 2e+01f) {
                tp->exec = EChaosFragmentCountdown;
                work->smode = 63;
                work->wtimer = 120;
                work->cwp->info->push |= 0x30;
            } else {
                fragment->direction =
                    (Angle)(10430.38043493439 * atan2f(playertwp[player]->pos.x - work->pos.x,
                                                       playertwp[player]->pos.z - work->pos.z));
            }
        }
        aux = (struct ChainShapeWork *)tp->ptp->awp;
        {
            float x = work->pos.x;
            if (aux->maximumX < x)
                work->pos.x = aux->maximumX;
            else if (aux->minimumX > x)
                work->pos.x = aux->minimumX;
        }
        {
            float z = work->pos.z;
            float max = aux->maximumZ;
            if (max < z)
                work->pos.z = max;
            else {
                float min = aux->minimumZ;
                if (min > z)
                    work->pos.z = min;
            }
        }
        source = (f32 *)&work->pos;
        destination = (f32 *)&fragment->object.pos;
        *destination++ = *source++;
        *destination++ = *source++ - 6.0f;
        *destination = *source;
        fragment->object.ang.y = work->ang.y;
    }
    CCL_Entry(tp);
}

void EChaosFragmentCountdown(task *tp)
{
    ChainFragment *fragment = (ChainFragment *)tp->awp;
    taskwk *work = tp->twp;
    if ((work->flag & 4) || tp->ptp->twp->mode == 10) {
        task *hit;
        FreeTask(tp);
        SpawnTimedBurst(8, &work->pos);
        if ((hit = CCL_IsHitPlayer(tp)) || (hit = CCL_GetBulletHitTask(tp))) {
            s32 player = IsThisTaskPlayer(hit);
            if (player != -1) {
                EnemyBounceAttackingPlayer(player);
                AddScore(10);
            }
        }
        if (tp->ptp->twp->mode == 10)
            SE_RestartAtPointForFrames(0x8015, tp->ptp->twp, 1, 80, 120, &work->pos);
        else
            SE_CallAtPoint(0x8015, 0, 0, 80, &work->pos);
        return;
    }

    if (sa2GameState.timeStopMask == 0) {
        if (work->wtimer-- == 0) {
            SpawnTimedBurst(6, &work->pos);
            tp->exec = EChaosFragmentBlast;
            tp->disp = 0;
            work->cwp->info->damage |= 0x40;
            work->cwp->info->push &= ~2;
            work->cwp->info->a = 15.0f;
            work->cwp->colli_range = 15.0f;
            work->wtimer = 0;
            SE_CallAtPoint(0x4019, 0, 0, 80, &work->pos);
            return;
        }
        if (work->wtimer < work->smode) {
            work->btimer = 1;
            work->smode >>= 1;
        } else
            work->btimer = 0;
        ++fragment->frame;
        if (fragment->frame > 12)
            fragment->frame = 0;
    }
    CCL_Entry(tp);
}

void EChaosFragmentBlast(task *tp)
{
    taskwk *work = tp->twp;
    if (!sa2GameState.timeStopMask && work->wtimer++ >= 10)
        FreeTask(tp);
    else
        CCL_Entry(tp);
}


void EChaosCreateFragment(task *parent)
{
    task *child = CreateChildTask(2, EChaosFragmentFall, parent);
    ChainFragment *state;
    if (child) {
        state = syCalloc(1, 80);
        if (!state) {
            FreeTask(child);
            return;
        }
        child->awp = (anywk *)state;
        state->velocity.x = 0.5f + 3.0517578e-05f * (f32)rand();
        state->velocity.y = 0.5f + 3.0517578e-05f * (f32)rand();
        state->velocity.z = 0.5f + 3.0517578e-05f * (f32)rand();
        child->twp->pos = parent->twp->pos;
        state->direction = child->twp->ang.y = (s32)(65536.0f * (3.0517578e-05f * (f32)rand()));
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, child->twp->ang.y);
        njCalcVector(0, &state->velocity, &state->velocity);
        njPopMatrixEx();
        state->object = chain_enemy_chunk_object_14;
        state->object.evalflags &= ~3;
        CCL_Init(child, &chain_enemy_collision_shapes_05, 1, 3);
        child->twp->cwp->colli_range = 6.0f;
        if (parent->twp->smode == 9)
            child->disp = EChaosFragmentDispRed;
        else
            child->disp = EChaosFragmentDisp;
    }
}

#include <samt/sonic/c_colli/ccl_info.h>
CCL_INFO chain_enemy_collision_shapes_05 = {ASSET_chain_enemy_collision_shapes_05};

#include <common/chain_enemy_declarations.h>
#include <common/chain_enemy_stage_declarations.h>

ChainShapeWork *chain_enemy_word_state_01;
NJS_MATRIX chain_enemy_matrix_state_02;
NJS_MATRIX chain_enemy_matrix_state_01;
task *chain_enemy_task_pointer_01;

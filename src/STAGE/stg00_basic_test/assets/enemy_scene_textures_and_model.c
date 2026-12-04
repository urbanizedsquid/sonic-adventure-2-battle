



#include "assets/stg30D/chain_enemy_texture_and_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalVertexList43;
size_assert(CnkNormalVertexList43, 1044);

char basic_test_enemy5_label_4[7] __attribute__((aligned(4))) = "ENEMY5";
char basic_test_chaos_text[6] __attribute__((aligned(4))) = "chaos";
char basic_test_chaoseye_text[9] __attribute__((aligned(4))) = "chaoseye";
char basic_test_p_shadow_text[9] __attribute__((aligned(4))) = "p_shadow";
char basic_test_ww_a_001_label[8] __attribute__((aligned(4))) = "wwA_001";
char basic_test_ww_a_003_label[8] __attribute__((aligned(4))) = "wwA_003";
char basic_test_ww_a_005_label[8] __attribute__((aligned(4))) = "wwA_005";
char basic_test_ww_a_007_label[8] __attribute__((aligned(4))) = "wwA_007";
char basic_test_ww_a_009_label[8] __attribute__((aligned(4))) = "wwA_009";
char basic_test_ww_a_011_label[8] __attribute__((aligned(4))) = "wwA_011";
char basic_test_ww_a_013_label[8] __attribute__((aligned(4))) = "wwA_013";

NJS_TEXNAME basic_test_final_rush_chain_enemy_texture_and_model_texture_names[11] = {
#include "assets/stg30D/final_rush_chain_enemy_texture_and_model_texture_names.inc"
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_0(basic_test_enemy5_label_4) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_1(basic_test_chaos_text) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_2(basic_test_chaoseye_text) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_3(basic_test_p_shadow_text) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_4(basic_test_ww_a_001_label) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_5(basic_test_ww_a_003_label) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_6(basic_test_ww_a_005_label) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_7(basic_test_ww_a_007_label) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_8(basic_test_ww_a_009_label) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_9(basic_test_ww_a_011_label) },
    { final_rush_chain_enemy_texture_and_model_texture_names_fields_10(basic_test_ww_a_013_label) },
};

NJS_TEXLIST chain_enemy_texture_list_02 = {
#include "assets/stg30D/chain_enemy_texture_list_01.inc"
    chain_enemy_texture_list_01_fields_0(basic_test_final_rush_chain_enemy_texture_and_model_texture_names)
};

extern Sint16 basic_test_final_rush_chain_enemy_texture_and_model_polygons[440];

Sint16 basic_test_final_rush_chain_enemy_texture_and_model_polygons[440] = {
ASSET_final_rush_chain_enemy_texture_and_model_polygons
};

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList43 basic_test_final_rush_chain_enemy_texture_and_model_vertices = {
ASSET_final_rush_chain_enemy_texture_and_model_vertices
};

NJS_CNK_MODEL basic_test_final_rush_chain_enemy_texture_and_model_model = {
#include "assets/stg30D/final_rush_chain_enemy_texture_and_model_model.inc"
    final_rush_chain_enemy_texture_and_model_model_fields_0((Sint32*)&basic_test_final_rush_chain_enemy_texture_and_model_vertices, basic_test_final_rush_chain_enemy_texture_and_model_polygons)
};

NJS_CNK_OBJECT basic_test_enemy_scene_textures_and_model_chunk_objects = {
#include "assets/stg30D/final_rush_chain_enemy_texture_and_model_object.inc"
    final_rush_chain_enemy_texture_and_model_object_fields_0(&basic_test_final_rush_chain_enemy_texture_and_model_model, 0, 0)
};




#include "assets/stg00D/enemy_scene_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_TEXLIST chain_enemy_texture_list_02;
extern NJS_CNK_OBJECT basic_test_enemy_scene_textures_and_model_chunk_objects;
extern Sint16 basic_test_ninja_scene_models_chunk_model_1_polygon_list[495];
extern struct BasicTestNinjaSceneMesh1MixedNormalVertices59 basic_test_ninja_scene_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_1;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_18;
extern Sint16 basic_test_ninja_scene_models_chunk_object_1_model_polygon_list[307];
extern struct BasicTestNinjaSceneNode1MixedNormalVertices38 basic_test_ninja_scene_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_1_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_1;
extern Sint16 basic_test_ninja_scene_models_chunk_object_2_model_polygon_list[113];
extern struct BasicTestNinjaSceneNode2MixedNormalVertices17 basic_test_ninja_scene_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_2_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_2;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_3;
extern struct BasicTestNinjaSceneNode4FlaggedNormalVertices28 basic_test_ninja_scene_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_4_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_4;
extern struct BasicTestNinjaSceneNode5FlaggedNormalVertices36 basic_test_ninja_scene_models_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_5_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_5;
extern struct BasicTestNinjaSceneNode6FlaggedNormalVertices32 basic_test_ninja_scene_models_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_6_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_6;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_7;
extern struct BasicTestNinjaSceneNode8MixedNormalVertices18 basic_test_ninja_scene_models_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_8_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_8;
extern Sint16 chain_enemy_signed_halfword_10[425];
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_8;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_19;
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_3_rotation_keys[12];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_4_rotation_keys[12];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_5_rotation_keys[12];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_8_rotation_keys[12];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_9_rotation_keys[12];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_10_rotation_keys[12];
extern NJS_MDATA3 basic_test_ninja_scene_models_motion_1_tracks[11];
extern NJS_MOTION basic_test_ninja_scene_models_motion_1;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_9;
extern Sint16 basic_test_ninja_scene_models_chunk_object_10_model_polygon_list[2];
extern struct BasicTestNinjaSceneNode10MixedNormalVertices20 basic_test_ninja_scene_models_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_10_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_10;
extern struct BasicTestNinjaSceneNode11FlaggedNormalVertices24 basic_test_ninja_scene_models_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_11_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_11;
extern struct BasicTestNinjaSceneNode12FlaggedNormalVertices18 basic_test_ninja_scene_models_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_12_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_12;
extern struct BasicTestNinjaSceneNode13FlaggedNormalVertices18 basic_test_ninja_scene_models_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_13_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_13;
extern struct BasicTestNinjaSceneNode14FlaggedNormalVertices18 basic_test_ninja_scene_models_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_14_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_14;
extern struct BasicTestNinjaSceneNode15FlaggedNormalVertices12 basic_test_ninja_scene_models_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_15_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_15;
extern struct BasicTestNinjaSceneNode16FlaggedNormalVertices32 basic_test_ninja_scene_models_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_16_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_16;
extern struct BasicTestNinjaSceneNode17FlaggedNormalVertices35 basic_test_ninja_scene_models_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_17_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_17;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_18;
extern struct BasicTestNinjaSceneNode19MixedNormalVertices19 basic_test_ninja_scene_models_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_19_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_19;
extern struct BasicTestNinjaSceneNode20FlaggedNormalVertices24 basic_test_ninja_scene_models_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_20_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_20;
extern struct BasicTestNinjaSceneNode21FlaggedNormalVertices18 basic_test_ninja_scene_models_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_21_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_21;
extern struct BasicTestNinjaSceneNode22FlaggedNormalVertices18 basic_test_ninja_scene_models_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_22_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_22;
extern struct BasicTestNinjaSceneNode23FlaggedNormalVertices18 basic_test_ninja_scene_models_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_23_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_23;
extern struct BasicTestNinjaSceneNode24FlaggedNormalVertices12 basic_test_ninja_scene_models_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_24_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_24;
extern struct BasicTestNinjaSceneNode25FlaggedNormalVertices32 basic_test_ninja_scene_models_chunk_object_25_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_25_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_25;
extern struct BasicTestNinjaSceneNode26FlaggedNormalVertices39 basic_test_ninja_scene_models_chunk_object_26_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_26_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_26;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern Sint16 basic_test_ninja_scene_models_chunk_object_27_model_polygon_list[439];
extern struct BasicTestNinjaSceneNode27NormalVertices43 basic_test_ninja_scene_models_chunk_object_27_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_27_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_27;
extern Sint16 basic_test_ninja_scene_models_chunk_model_26_polygon_list[493];
extern struct BasicTestNinjaSceneMesh26NormalVertices55 basic_test_ninja_scene_models_chunk_model_26_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_26;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;
extern Sint16 basic_test_ninja_scene_models_chunk_object_28_model_polygon_list[307];
extern struct BasicTestNinjaSceneNode28NormalVertices36 basic_test_ninja_scene_models_chunk_object_28_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_28_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_28;
extern Sint16 basic_test_ninja_scene_models_chunk_object_29_model_polygon_list[113];
extern struct BasicTestNinjaSceneNode29NormalVertices11 basic_test_ninja_scene_models_chunk_object_29_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_29_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_29;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_30;
extern struct BasicTestNinjaSceneNode31FlaggedNormalVertices25 basic_test_ninja_scene_models_chunk_object_31_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_31_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_31;
extern struct BasicTestNinjaSceneNode32FlaggedNormalVertices36 basic_test_ninja_scene_models_chunk_object_32_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_32_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_32;
extern struct BasicTestNinjaSceneNode33FlaggedNormalVertices31 basic_test_ninja_scene_models_chunk_object_33_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_33_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_33;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_34;
extern struct BasicTestNinjaSceneNode35MixedNormalVertices16 basic_test_ninja_scene_models_chunk_object_35_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_35_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_35;
extern Sint16 chain_enemy_signed_halfword_11[1657];
extern struct BasicTestNinjaSceneMesh33FlaggedNormalVertices12 basic_test_ninja_scene_models_chunk_model_33_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_33;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_23;
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_2_node_8_rotation_keys[4];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_2_node_9_rotation_keys[4];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_2_node_10_rotation_keys[4];
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_2_tracks[31];
extern NJS_MOTION basic_test_ninja_scene_models_motion_2;
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_3_node_9_rotation_keys[4];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_3_node_10_rotation_keys[5];
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_3_tracks[31];
extern NJS_MOTION basic_test_ninja_scene_models_motion_3;
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_4_node_8_rotation_keys[11];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_4_node_9_rotation_keys[11];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_4_node_10_rotation_keys[11];
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_4_tracks[31];
extern NJS_MOTION basic_test_ninja_scene_models_motion_4;
extern Sint16 basic_test_ninja_scene_models_chunk_model_34_polygon_list[51];
extern struct BasicTestNinjaSceneMesh34NormalVertices8 basic_test_ninja_scene_models_chunk_model_34_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_34;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_24;
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_tracks_5[1];
extern NJS_MOTION chain_enemy_motion_11;
extern NJS_VECTOR basic_test_ninja_scene_models_vectors_1[8];
extern NJS_VECTOR basic_test_ninja_scene_models_vectors_2[8];
extern NJS_VECTOR basic_test_ninja_scene_models_vectors_3[8];
extern NJS_VECTOR basic_test_ninja_scene_models_vectors_4[8];
extern NJS_MKEY_P basic_test_ninja_scene_models_point_keys_1[10];
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_tracks_6[1];
extern NJS_MOTION chain_enemy_motion_12;
extern Sint16 basic_test_ninja_scene_models_chunk_model_35_polygon_list[51];
extern struct BasicTestNinjaSceneMesh35NormalVertices8 basic_test_ninja_scene_models_chunk_model_35_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_35;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_25;
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_tracks_7[1];
extern NJS_MOTION chain_enemy_motion_13;
extern NJS_VECTOR basic_test_chain_enemy_normal_motion_vectors_1[8];
extern NJS_VECTOR basic_test_chain_enemy_normal_motion_vectors_2[8];
extern NJS_VECTOR basic_test_chain_enemy_normal_motion_vectors_3[8];
extern NJS_VECTOR basic_test_chain_enemy_normal_motion_vectors_4[8];
extern NJS_MKEY_P basic_test_ninja_scene_models_point_keys_2[10];
extern NJS_MDATA2 basic_test_chain_enemy_normal_motion_motion_tracks[1];
extern NJS_MOTION chain_enemy_motion_14;

Sint16 basic_test_ninja_scene_models_chunk_model_1_polygon_list[495] = {
ASSET_basic_test_ninja_scene_models_chunk_model_1_polygon_list
};

struct BasicTestNinjaSceneMesh1MixedNormalVertices59 {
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
} basic_test_ninja_scene_models_chunk_model_1_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_model_1_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_1 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_model_1.inc"
    basic_test_ninja_scene_models_chunk_model_1_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_model_1_vertices, basic_test_ninja_scene_models_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_18 = {
#include "assets/stg00D/chain_enemy_chunk_object_18.inc"
    chain_enemy_chunk_object_18_fields_0(&basic_test_ninja_scene_models_chunk_model_1, &basic_test_enemy_scene_textures_and_model_chunk_objects, NULL)
};

Sint16 basic_test_ninja_scene_models_chunk_object_1_model_polygon_list[307] = {
ASSET_basic_test_ninja_scene_models_chunk_object_1_model_polygon_list
};

struct BasicTestNinjaSceneNode1MixedNormalVertices38 {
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
} basic_test_ninja_scene_models_chunk_object_1_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_1_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_1_model.inc"
    basic_test_ninja_scene_models_chunk_object_1_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_1_model_vertices, basic_test_ninja_scene_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_1 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_1.inc"
    basic_test_ninja_scene_models_chunk_object_1_fields_0(&basic_test_ninja_scene_models_chunk_object_1_model, NULL, &chain_enemy_chunk_object_18)
};

Sint16 basic_test_ninja_scene_models_chunk_object_2_model_polygon_list[113] = {
ASSET_basic_test_ninja_scene_models_chunk_object_2_model_polygon_list
};

struct BasicTestNinjaSceneNode2MixedNormalVertices17 {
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
} basic_test_ninja_scene_models_chunk_object_2_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_2_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_2_model.inc"
    basic_test_ninja_scene_models_chunk_object_2_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_2_model_vertices, basic_test_ninja_scene_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_2 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_2.inc"
    basic_test_ninja_scene_models_chunk_object_2_fields_0(&basic_test_ninja_scene_models_chunk_object_2_model, &basic_test_ninja_scene_models_chunk_object_1, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_3 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_3.inc"
    basic_test_ninja_scene_models_chunk_object_3_fields_0(NULL, &basic_test_ninja_scene_models_chunk_object_2, NULL)
};

struct BasicTestNinjaSceneNode4FlaggedNormalVertices28 {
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
} basic_test_ninja_scene_models_chunk_object_4_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_4_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_4_model.inc"
    basic_test_ninja_scene_models_chunk_object_4_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_4_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_4 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_4.inc"
    basic_test_ninja_scene_models_chunk_object_4_fields_0(&basic_test_ninja_scene_models_chunk_object_4_model, &basic_test_ninja_scene_models_chunk_object_3, NULL)
};

struct BasicTestNinjaSceneNode5FlaggedNormalVertices36 {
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
} basic_test_ninja_scene_models_chunk_object_5_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_5_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_5_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_5_model.inc"
    basic_test_ninja_scene_models_chunk_object_5_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_5_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_5 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_5.inc"
    basic_test_ninja_scene_models_chunk_object_5_fields_0(&basic_test_ninja_scene_models_chunk_object_5_model, &basic_test_ninja_scene_models_chunk_object_4, NULL)
};

struct BasicTestNinjaSceneNode6FlaggedNormalVertices32 {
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
} basic_test_ninja_scene_models_chunk_object_6_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_6_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_6_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_6_model.inc"
    basic_test_ninja_scene_models_chunk_object_6_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_6_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_6 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_6.inc"
    basic_test_ninja_scene_models_chunk_object_6_fields_0(&basic_test_ninja_scene_models_chunk_object_6_model, &basic_test_ninja_scene_models_chunk_object_5, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_7 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_7.inc"
    basic_test_ninja_scene_models_chunk_object_7_fields_0(NULL, &basic_test_ninja_scene_models_chunk_object_6, NULL)
};

struct BasicTestNinjaSceneNode8MixedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_8_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_8_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_8_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_8_model.inc"
    basic_test_ninja_scene_models_chunk_object_8_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_8_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_8 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_8.inc"
    basic_test_ninja_scene_models_chunk_object_8_fields_0(&basic_test_ninja_scene_models_chunk_object_8_model, &basic_test_ninja_scene_models_chunk_object_7, NULL)
};

Sint16 chain_enemy_signed_halfword_10[425] = {
ASSET_chain_enemy_signed_halfword_10
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_8 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_model_8.inc"
    basic_test_ninja_scene_models_chunk_model_8_fields_0(NULL, chain_enemy_signed_halfword_10)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_19 = {
#include "assets/stg00D/chain_enemy_chunk_object_19.inc"
    chain_enemy_chunk_object_19_fields_0(&basic_test_ninja_scene_models_chunk_model_8, &basic_test_ninja_scene_models_chunk_object_8, NULL)
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_3_rotation_keys[12] = {
ASSET_basic_test_ninja_scene_models_motion_1_node_3_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_4_rotation_keys[12] = {
ASSET_basic_test_ninja_scene_models_motion_1_node_4_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_5_rotation_keys[12] = {
ASSET_basic_test_ninja_scene_models_motion_1_node_5_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_8_rotation_keys[12] = {
ASSET_basic_test_ninja_scene_models_motion_1_node_8_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_9_rotation_keys[12] = {
ASSET_basic_test_ninja_scene_models_motion_1_node_9_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_1_node_10_rotation_keys[12] = {
ASSET_basic_test_ninja_scene_models_motion_1_node_10_rotation_keys
};

NJS_MDATA3 basic_test_ninja_scene_models_motion_1_tracks[11] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_1_tracks.inc"
    { basic_test_ninja_scene_models_motion_1_tracks_fields_0(NULL, NULL, NULL) },
    { basic_test_ninja_scene_models_motion_1_tracks_fields_1(NULL, NULL, NULL) },
    { basic_test_ninja_scene_models_motion_1_tracks_fields_2(NULL, NULL, NULL) },
    { basic_test_ninja_scene_models_motion_1_tracks_fields_3(NULL, basic_test_ninja_scene_models_motion_1_node_3_rotation_keys, NULL) },
    { basic_test_ninja_scene_models_motion_1_tracks_fields_4(NULL, basic_test_ninja_scene_models_motion_1_node_4_rotation_keys, NULL) },
    { basic_test_ninja_scene_models_motion_1_tracks_fields_5(NULL, basic_test_ninja_scene_models_motion_1_node_5_rotation_keys, NULL) },
    { basic_test_ninja_scene_models_motion_1_tracks_fields_6(NULL, NULL, NULL) },
    { basic_test_ninja_scene_models_motion_1_tracks_fields_7(NULL, NULL, NULL) },
    { basic_test_ninja_scene_models_motion_1_tracks_fields_8(NULL, basic_test_ninja_scene_models_motion_1_node_8_rotation_keys, NULL) },
    { basic_test_ninja_scene_models_motion_1_tracks_fields_9(NULL, basic_test_ninja_scene_models_motion_1_node_9_rotation_keys, NULL) },
    { basic_test_ninja_scene_models_motion_1_tracks_fields_10(NULL, basic_test_ninja_scene_models_motion_1_node_10_rotation_keys, NULL) },
};

NJS_MOTION basic_test_ninja_scene_models_motion_1 = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_1.inc"
    basic_test_ninja_scene_models_motion_1_fields_0(basic_test_ninja_scene_models_motion_1_tracks)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_9 = {
ASSET_basic_test_ninja_scene_models_chunk_object_9
};

Sint16 basic_test_ninja_scene_models_chunk_object_10_model_polygon_list[2] = {
ASSET_basic_test_ninja_scene_models_chunk_object_10_model_polygon_list
};

struct BasicTestNinjaSceneNode10MixedNormalVertices20 {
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
} basic_test_ninja_scene_models_chunk_object_10_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_10_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_10_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_10_model.inc"
    basic_test_ninja_scene_models_chunk_object_10_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_10_model_vertices, basic_test_ninja_scene_models_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_10 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_10.inc"
    basic_test_ninja_scene_models_chunk_object_10_fields_0(&basic_test_ninja_scene_models_chunk_object_10_model, &basic_test_ninja_scene_models_chunk_object_9, NULL)
};

struct BasicTestNinjaSceneNode11FlaggedNormalVertices24 {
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
} basic_test_ninja_scene_models_chunk_object_11_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_11_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_11_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_11_model.inc"
    basic_test_ninja_scene_models_chunk_object_11_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_11_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_11 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_11.inc"
    basic_test_ninja_scene_models_chunk_object_11_fields_0(&basic_test_ninja_scene_models_chunk_object_11_model, &basic_test_ninja_scene_models_chunk_object_10, NULL)
};

struct BasicTestNinjaSceneNode12FlaggedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_12_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_12_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_12_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_12_model.inc"
    basic_test_ninja_scene_models_chunk_object_12_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_12_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_12 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_12.inc"
    basic_test_ninja_scene_models_chunk_object_12_fields_0(&basic_test_ninja_scene_models_chunk_object_12_model, &basic_test_ninja_scene_models_chunk_object_11, NULL)
};

struct BasicTestNinjaSceneNode13FlaggedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_13_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_13_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_13_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_13_model.inc"
    basic_test_ninja_scene_models_chunk_object_13_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_13_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_13 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_13.inc"
    basic_test_ninja_scene_models_chunk_object_13_fields_0(&basic_test_ninja_scene_models_chunk_object_13_model, &basic_test_ninja_scene_models_chunk_object_12, NULL)
};

struct BasicTestNinjaSceneNode14FlaggedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_14_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_14_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_14_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_14_model.inc"
    basic_test_ninja_scene_models_chunk_object_14_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_14_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_14 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_14.inc"
    basic_test_ninja_scene_models_chunk_object_14_fields_0(&basic_test_ninja_scene_models_chunk_object_14_model, &basic_test_ninja_scene_models_chunk_object_13, NULL)
};

struct BasicTestNinjaSceneNode15FlaggedNormalVertices12 {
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
} basic_test_ninja_scene_models_chunk_object_15_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_15_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_15_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_15_model.inc"
    basic_test_ninja_scene_models_chunk_object_15_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_15_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_15 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_15.inc"
    basic_test_ninja_scene_models_chunk_object_15_fields_0(&basic_test_ninja_scene_models_chunk_object_15_model, &basic_test_ninja_scene_models_chunk_object_14, NULL)
};

struct BasicTestNinjaSceneNode16FlaggedNormalVertices32 {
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
} basic_test_ninja_scene_models_chunk_object_16_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_16_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_16_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_16_model.inc"
    basic_test_ninja_scene_models_chunk_object_16_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_16_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_16 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_16.inc"
    basic_test_ninja_scene_models_chunk_object_16_fields_0(&basic_test_ninja_scene_models_chunk_object_16_model, &basic_test_ninja_scene_models_chunk_object_15, NULL)
};

struct BasicTestNinjaSceneNode17FlaggedNormalVertices35 {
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
} basic_test_ninja_scene_models_chunk_object_17_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_17_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_17_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_17_model.inc"
    basic_test_ninja_scene_models_chunk_object_17_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_17_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_17 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_17.inc"
    basic_test_ninja_scene_models_chunk_object_17_fields_0(&basic_test_ninja_scene_models_chunk_object_17_model, &basic_test_ninja_scene_models_chunk_object_16, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_20 = {
#include "assets/stg00D/chain_enemy_chunk_object_20.inc"
    chain_enemy_chunk_object_20_fields_0(NULL, &basic_test_ninja_scene_models_chunk_object_17, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_18 = {
ASSET_basic_test_ninja_scene_models_chunk_object_18
};

struct BasicTestNinjaSceneNode19MixedNormalVertices19 {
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
} basic_test_ninja_scene_models_chunk_object_19_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_19_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_19_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_19_model.inc"
    basic_test_ninja_scene_models_chunk_object_19_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_19_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_19 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_19.inc"
    basic_test_ninja_scene_models_chunk_object_19_fields_0(&basic_test_ninja_scene_models_chunk_object_19_model, &basic_test_ninja_scene_models_chunk_object_18, NULL)
};

struct BasicTestNinjaSceneNode20FlaggedNormalVertices24 {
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
} basic_test_ninja_scene_models_chunk_object_20_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_20_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_20_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_20_model.inc"
    basic_test_ninja_scene_models_chunk_object_20_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_20_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_20 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_20.inc"
    basic_test_ninja_scene_models_chunk_object_20_fields_0(&basic_test_ninja_scene_models_chunk_object_20_model, &basic_test_ninja_scene_models_chunk_object_19, NULL)
};

struct BasicTestNinjaSceneNode21FlaggedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_21_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_21_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_21_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_21_model.inc"
    basic_test_ninja_scene_models_chunk_object_21_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_21_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_21 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_21.inc"
    basic_test_ninja_scene_models_chunk_object_21_fields_0(&basic_test_ninja_scene_models_chunk_object_21_model, &basic_test_ninja_scene_models_chunk_object_20, NULL)
};

struct BasicTestNinjaSceneNode22FlaggedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_22_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_22_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_22_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_22_model.inc"
    basic_test_ninja_scene_models_chunk_object_22_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_22_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_22 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_22.inc"
    basic_test_ninja_scene_models_chunk_object_22_fields_0(&basic_test_ninja_scene_models_chunk_object_22_model, &basic_test_ninja_scene_models_chunk_object_21, NULL)
};

struct BasicTestNinjaSceneNode23FlaggedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_23_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_23_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_23_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_23_model.inc"
    basic_test_ninja_scene_models_chunk_object_23_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_23_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_23 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_23.inc"
    basic_test_ninja_scene_models_chunk_object_23_fields_0(&basic_test_ninja_scene_models_chunk_object_23_model, &basic_test_ninja_scene_models_chunk_object_22, NULL)
};

struct BasicTestNinjaSceneNode24FlaggedNormalVertices12 {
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
} basic_test_ninja_scene_models_chunk_object_24_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_24_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_24_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_24_model.inc"
    basic_test_ninja_scene_models_chunk_object_24_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_24_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_24 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_24.inc"
    basic_test_ninja_scene_models_chunk_object_24_fields_0(&basic_test_ninja_scene_models_chunk_object_24_model, &basic_test_ninja_scene_models_chunk_object_23, NULL)
};

struct BasicTestNinjaSceneNode25FlaggedNormalVertices32 {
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
} basic_test_ninja_scene_models_chunk_object_25_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_25_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_25_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_25_model.inc"
    basic_test_ninja_scene_models_chunk_object_25_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_25_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_25 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_25.inc"
    basic_test_ninja_scene_models_chunk_object_25_fields_0(&basic_test_ninja_scene_models_chunk_object_25_model, &basic_test_ninja_scene_models_chunk_object_24, NULL)
};

struct BasicTestNinjaSceneNode26FlaggedNormalVertices39 {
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
} basic_test_ninja_scene_models_chunk_object_26_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_26_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_26_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_26_model.inc"
    basic_test_ninja_scene_models_chunk_object_26_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_26_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_26 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_26.inc"
    basic_test_ninja_scene_models_chunk_object_26_fields_0(&basic_test_ninja_scene_models_chunk_object_26_model, &basic_test_ninja_scene_models_chunk_object_25, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_21 = {
#include "assets/stg00D/chain_enemy_chunk_object_21.inc"
    chain_enemy_chunk_object_21_fields_0(NULL, &basic_test_ninja_scene_models_chunk_object_26, &chain_enemy_chunk_object_20)
};

Sint16 basic_test_ninja_scene_models_chunk_object_27_model_polygon_list[439] = {
ASSET_basic_test_ninja_scene_models_chunk_object_27_model_polygon_list
};

struct BasicTestNinjaSceneNode27NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_object_27_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_27_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_27_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_27_model.inc"
    basic_test_ninja_scene_models_chunk_object_27_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_27_model_vertices, basic_test_ninja_scene_models_chunk_object_27_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_27 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_27.inc"
    basic_test_ninja_scene_models_chunk_object_27_fields_0(&basic_test_ninja_scene_models_chunk_object_27_model, NULL, NULL)
};

Sint16 basic_test_ninja_scene_models_chunk_model_26_polygon_list[493] = {
ASSET_basic_test_ninja_scene_models_chunk_model_26_polygon_list
};

struct BasicTestNinjaSceneMesh26NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_model_26_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_model_26_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_26 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_model_26.inc"
    basic_test_ninja_scene_models_chunk_model_26_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_model_26_vertices, basic_test_ninja_scene_models_chunk_model_26_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_22 = {
#include "assets/stg00D/chain_enemy_chunk_object_22.inc"
    chain_enemy_chunk_object_22_fields_0(&basic_test_ninja_scene_models_chunk_model_26, &basic_test_ninja_scene_models_chunk_object_27, NULL)
};

Sint16 basic_test_ninja_scene_models_chunk_object_28_model_polygon_list[307] = {
ASSET_basic_test_ninja_scene_models_chunk_object_28_model_polygon_list
};

struct BasicTestNinjaSceneNode28NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_object_28_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_28_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_28_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_28_model.inc"
    basic_test_ninja_scene_models_chunk_object_28_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_28_model_vertices, basic_test_ninja_scene_models_chunk_object_28_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_28 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_28.inc"
    basic_test_ninja_scene_models_chunk_object_28_fields_0(&basic_test_ninja_scene_models_chunk_object_28_model, NULL, &chain_enemy_chunk_object_22)
};

Sint16 basic_test_ninja_scene_models_chunk_object_29_model_polygon_list[113] = {
ASSET_basic_test_ninja_scene_models_chunk_object_29_model_polygon_list
};

struct BasicTestNinjaSceneNode29NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_object_29_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_29_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_29_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_29_model.inc"
    basic_test_ninja_scene_models_chunk_object_29_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_29_model_vertices, basic_test_ninja_scene_models_chunk_object_29_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_29 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_29.inc"
    basic_test_ninja_scene_models_chunk_object_29_fields_0(&basic_test_ninja_scene_models_chunk_object_29_model, &basic_test_ninja_scene_models_chunk_object_28, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_30 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_30.inc"
    basic_test_ninja_scene_models_chunk_object_30_fields_0(NULL, &basic_test_ninja_scene_models_chunk_object_29, NULL)
};

struct BasicTestNinjaSceneNode31FlaggedNormalVertices25 {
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
} basic_test_ninja_scene_models_chunk_object_31_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_31_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_31_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_31_model.inc"
    basic_test_ninja_scene_models_chunk_object_31_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_31_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_31 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_31.inc"
    basic_test_ninja_scene_models_chunk_object_31_fields_0(&basic_test_ninja_scene_models_chunk_object_31_model, &basic_test_ninja_scene_models_chunk_object_30, NULL)
};

struct BasicTestNinjaSceneNode32FlaggedNormalVertices36 {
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
} basic_test_ninja_scene_models_chunk_object_32_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_32_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_32_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_32_model.inc"
    basic_test_ninja_scene_models_chunk_object_32_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_32_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_32 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_32.inc"
    basic_test_ninja_scene_models_chunk_object_32_fields_0(&basic_test_ninja_scene_models_chunk_object_32_model, &basic_test_ninja_scene_models_chunk_object_31, NULL)
};

struct BasicTestNinjaSceneNode33FlaggedNormalVertices31 {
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
} basic_test_ninja_scene_models_chunk_object_33_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_33_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_33_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_33_model.inc"
    basic_test_ninja_scene_models_chunk_object_33_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_33_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_33 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_33.inc"
    basic_test_ninja_scene_models_chunk_object_33_fields_0(&basic_test_ninja_scene_models_chunk_object_33_model, &basic_test_ninja_scene_models_chunk_object_32, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_34 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_34.inc"
    basic_test_ninja_scene_models_chunk_object_34_fields_0(NULL, &basic_test_ninja_scene_models_chunk_object_33, &chain_enemy_chunk_object_21)
};

struct BasicTestNinjaSceneNode35MixedNormalVertices16 {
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
} basic_test_ninja_scene_models_chunk_object_35_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_35_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_35_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_35_model.inc"
    basic_test_ninja_scene_models_chunk_object_35_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_35_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_35 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_35.inc"
    basic_test_ninja_scene_models_chunk_object_35_fields_0(&basic_test_ninja_scene_models_chunk_object_35_model, &basic_test_ninja_scene_models_chunk_object_34, NULL)
};

Sint16 chain_enemy_signed_halfword_11[1657] = {
ASSET_chain_enemy_signed_halfword_11
};

struct BasicTestNinjaSceneMesh33FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_model_33_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_model_33_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_33 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_model_33.inc"
    basic_test_ninja_scene_models_chunk_model_33_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_model_33_vertices, chain_enemy_signed_halfword_11)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_23 = {
#include "assets/stg00D/chain_enemy_chunk_object_23.inc"
    chain_enemy_chunk_object_23_fields_0(&basic_test_ninja_scene_models_chunk_model_33, &basic_test_ninja_scene_models_chunk_object_35, NULL)
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_2_node_8_rotation_keys[4] = {
ASSET_basic_test_ninja_scene_models_motion_2_node_8_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_2_node_9_rotation_keys[4] = {
ASSET_basic_test_ninja_scene_models_motion_2_node_9_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_2_node_10_rotation_keys[4] = {
ASSET_basic_test_ninja_scene_models_motion_2_node_10_rotation_keys
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_2_tracks[31] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_2_tracks.inc"
    { basic_test_ninja_scene_models_motion_2_tracks_fields_0(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_1(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_2(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_3(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_4(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_5(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_6(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_7(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_8(NULL, basic_test_ninja_scene_models_motion_2_node_8_rotation_keys) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_9(NULL, basic_test_ninja_scene_models_motion_2_node_9_rotation_keys) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_10(NULL, basic_test_ninja_scene_models_motion_2_node_10_rotation_keys) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_11(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_12(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_13(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_14(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_15(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_16(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_17(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_18(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_19(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_20(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_21(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_22(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_23(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_24(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_25(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_26(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_27(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_28(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_29(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_2_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION basic_test_ninja_scene_models_motion_2 = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_2.inc"
    basic_test_ninja_scene_models_motion_2_fields_0(basic_test_ninja_scene_models_motion_2_tracks)
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_3_node_9_rotation_keys[4] = {
ASSET_basic_test_ninja_scene_models_motion_3_node_9_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_3_node_10_rotation_keys[5] = {
ASSET_basic_test_ninja_scene_models_motion_3_node_10_rotation_keys
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_3_tracks[31] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_3_tracks.inc"
    { basic_test_ninja_scene_models_motion_3_tracks_fields_0(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_1(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_2(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_3(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_4(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_5(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_6(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_7(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_8(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_9(NULL, basic_test_ninja_scene_models_motion_3_node_9_rotation_keys) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_10(NULL, basic_test_ninja_scene_models_motion_3_node_10_rotation_keys) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_11(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_12(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_13(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_14(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_15(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_16(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_17(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_18(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_19(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_20(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_21(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_22(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_23(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_24(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_25(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_26(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_27(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_28(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_29(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_3_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION basic_test_ninja_scene_models_motion_3 = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_3.inc"
    basic_test_ninja_scene_models_motion_3_fields_0(basic_test_ninja_scene_models_motion_3_tracks)
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_4_node_8_rotation_keys[11] = {
ASSET_basic_test_ninja_scene_models_motion_4_node_8_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_4_node_9_rotation_keys[11] = {
ASSET_basic_test_ninja_scene_models_motion_4_node_9_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_4_node_10_rotation_keys[11] = {
ASSET_basic_test_ninja_scene_models_motion_4_node_10_rotation_keys
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_4_tracks[31] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_4_tracks.inc"
    { basic_test_ninja_scene_models_motion_4_tracks_fields_0(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_1(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_2(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_3(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_4(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_5(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_6(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_7(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_8(NULL, basic_test_ninja_scene_models_motion_4_node_8_rotation_keys) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_9(NULL, basic_test_ninja_scene_models_motion_4_node_9_rotation_keys) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_10(NULL, basic_test_ninja_scene_models_motion_4_node_10_rotation_keys) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_11(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_12(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_13(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_14(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_15(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_16(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_17(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_18(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_19(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_20(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_21(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_22(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_23(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_24(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_25(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_26(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_27(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_28(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_29(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_4_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION basic_test_ninja_scene_models_motion_4 = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_4.inc"
    basic_test_ninja_scene_models_motion_4_fields_0(basic_test_ninja_scene_models_motion_4_tracks)
};

Sint16 basic_test_ninja_scene_models_chunk_model_34_polygon_list[51] = {
ASSET_basic_test_ninja_scene_models_chunk_model_34_polygon_list
};

struct BasicTestNinjaSceneMesh34NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_model_34_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_model_34_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_34 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_model_34.inc"
    basic_test_ninja_scene_models_chunk_model_34_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_model_34_vertices, basic_test_ninja_scene_models_chunk_model_34_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_24 = {
#include "assets/stg00D/chain_enemy_chunk_object_24.inc"
    chain_enemy_chunk_object_24_fields_0(&basic_test_ninja_scene_models_chunk_model_34, NULL, NULL)
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_tracks_5[1] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_tracks_5.inc"
    { basic_test_ninja_scene_models_motion_tracks_5_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_11 = {
#include "assets/stg00D/chain_enemy_motion_11.inc"
    chain_enemy_motion_11_fields_0(basic_test_ninja_scene_models_motion_tracks_5)
};

NJS_VECTOR basic_test_ninja_scene_models_vectors_1[8] = {
ASSET_basic_test_ninja_scene_models_vectors_1
};

NJS_VECTOR basic_test_ninja_scene_models_vectors_2[8] = {
ASSET_basic_test_ninja_scene_models_vectors_2
};

NJS_VECTOR basic_test_ninja_scene_models_vectors_3[8] = {
ASSET_basic_test_ninja_scene_models_vectors_3
};

NJS_VECTOR basic_test_ninja_scene_models_vectors_4[8] = {
ASSET_basic_test_ninja_scene_models_vectors_4
};

NJS_MKEY_P basic_test_ninja_scene_models_point_keys_1[10] = {
#include "assets/stg00D/basic_test_ninja_scene_models_point_keys_1.inc"
    { basic_test_ninja_scene_models_point_keys_1_fields_0(basic_test_ninja_scene_models_vectors_1) },
    { basic_test_ninja_scene_models_point_keys_1_fields_1(basic_test_ninja_scene_models_vectors_3) },
    { basic_test_ninja_scene_models_point_keys_1_fields_2(basic_test_ninja_scene_models_vectors_1) },
    { basic_test_ninja_scene_models_point_keys_1_fields_3(basic_test_ninja_scene_models_vectors_2) },
    { basic_test_ninja_scene_models_point_keys_1_fields_4(basic_test_ninja_scene_models_vectors_1) },
    { basic_test_ninja_scene_models_point_keys_1_fields_5(basic_test_ninja_scene_models_vectors_2) },
    { basic_test_ninja_scene_models_point_keys_1_fields_6(basic_test_ninja_scene_models_vectors_1) },
    { basic_test_ninja_scene_models_point_keys_1_fields_7(basic_test_ninja_scene_models_vectors_2) },
    { basic_test_ninja_scene_models_point_keys_1_fields_8(basic_test_ninja_scene_models_vectors_3) },
    { basic_test_ninja_scene_models_point_keys_1_fields_9(basic_test_ninja_scene_models_vectors_4) },
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_tracks_6[1] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_tracks_6.inc"
    { basic_test_ninja_scene_models_motion_tracks_6_fields_0(basic_test_ninja_scene_models_point_keys_1, NULL) },
};

NJS_MOTION chain_enemy_motion_12 = {
#include "assets/stg00D/chain_enemy_motion_12.inc"
    chain_enemy_motion_12_fields_0(basic_test_ninja_scene_models_motion_tracks_6)
};

Sint16 basic_test_ninja_scene_models_chunk_model_35_polygon_list[51] = {
ASSET_basic_test_ninja_scene_models_chunk_model_35_polygon_list
};

struct BasicTestNinjaSceneMesh35NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_model_35_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_model_35_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_35 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_model_35.inc"
    basic_test_ninja_scene_models_chunk_model_35_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_model_35_vertices, basic_test_ninja_scene_models_chunk_model_35_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_25 = {
#include "assets/stg00D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&basic_test_ninja_scene_models_chunk_model_35, NULL, NULL)
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_tracks_7[1] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_tracks_7.inc"
    { basic_test_ninja_scene_models_motion_tracks_7_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_13 = {
#include "assets/stg00D/chain_enemy_motion_13.inc"
    chain_enemy_motion_13_fields_0(basic_test_ninja_scene_models_motion_tracks_7)
};

#include <src/OBJECT/shared/assets/enemy/chain/chain_enemy_normal_motion.inc>

#include "samt/ninja/gjmodel.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11,276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36,876);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
size_assert(CnkNormalStream43,1044);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
size_assert(CnkNormalStream55,1332);
extern Sint16 basic_test_ninja_scene_models_chunk_object_36_model_polygon_list[439];
extern CnkNormalStream43 basic_test_ninja_scene_models_vertex_list_1;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_36_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_36;
extern Sint16 basic_test_ninja_scene_models_chunk_object_37_model_polygon_list[493];
extern CnkNormalStream55 basic_test_ninja_scene_models_vertex_list_2;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_37_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_37;
extern Sint16 basic_test_ninja_scene_models_chunk_object_38_model_polygon_list[307];
extern CnkNormalStream36 basic_test_ninja_scene_models_vertex_list_3;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_38_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_38;
extern Sint16 basic_test_ninja_scene_models_chunk_object_39_model_polygon_list[113];
extern CnkNormalStream11 basic_test_ninja_scene_models_vertex_list_4;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_39_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_39;

Sint16 basic_test_ninja_scene_models_chunk_object_36_model_polygon_list[439] = {
ASSET_basic_test_ninja_scene_models_chunk_object_36_model_polygon_list
};

CnkNormalStream43 basic_test_ninja_scene_models_vertex_list_1 = {
ASSET_basic_test_ninja_scene_models_vertex_list_1
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_36_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_36_model.inc"
    basic_test_ninja_scene_models_chunk_object_36_model_fields_0((Sint32*)&basic_test_ninja_scene_models_vertex_list_1, basic_test_ninja_scene_models_chunk_object_36_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_36 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_36.inc"
    basic_test_ninja_scene_models_chunk_object_36_fields_0(&basic_test_ninja_scene_models_chunk_object_36_model, NULL, NULL)
};

Sint16 basic_test_ninja_scene_models_chunk_object_37_model_polygon_list[493] = {
ASSET_basic_test_ninja_scene_models_chunk_object_37_model_polygon_list
};

CnkNormalStream55 basic_test_ninja_scene_models_vertex_list_2 = {
ASSET_basic_test_ninja_scene_models_vertex_list_2
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_37_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_37_model.inc"
    basic_test_ninja_scene_models_chunk_object_37_model_fields_0((Sint32*)&basic_test_ninja_scene_models_vertex_list_2, basic_test_ninja_scene_models_chunk_object_37_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_37 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_37.inc"
    basic_test_ninja_scene_models_chunk_object_37_fields_0(&basic_test_ninja_scene_models_chunk_object_37_model, &basic_test_ninja_scene_models_chunk_object_36, NULL)
};

Sint16 basic_test_ninja_scene_models_chunk_object_38_model_polygon_list[307] = {
ASSET_basic_test_ninja_scene_models_chunk_object_38_model_polygon_list
};

CnkNormalStream36 basic_test_ninja_scene_models_vertex_list_3 = {
ASSET_basic_test_ninja_scene_models_vertex_list_3
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_38_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_38_model.inc"
    basic_test_ninja_scene_models_chunk_object_38_model_fields_0((Sint32*)&basic_test_ninja_scene_models_vertex_list_3, basic_test_ninja_scene_models_chunk_object_38_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_38 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_38.inc"
    basic_test_ninja_scene_models_chunk_object_38_fields_0(&basic_test_ninja_scene_models_chunk_object_38_model, NULL, &basic_test_ninja_scene_models_chunk_object_37)
};

Sint16 basic_test_ninja_scene_models_chunk_object_39_model_polygon_list[113] = {
ASSET_basic_test_ninja_scene_models_chunk_object_39_model_polygon_list
};

CnkNormalStream11 basic_test_ninja_scene_models_vertex_list_4 = {
ASSET_basic_test_ninja_scene_models_vertex_list_4
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_39_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_39_model.inc"
    basic_test_ninja_scene_models_chunk_object_39_model_fields_0((Sint32*)&basic_test_ninja_scene_models_vertex_list_4, basic_test_ninja_scene_models_chunk_object_39_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_39 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_39.inc"
    basic_test_ninja_scene_models_chunk_object_39_fields_0(&basic_test_ninja_scene_models_chunk_object_39_model, &basic_test_ninja_scene_models_chunk_object_38, NULL)
};

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern Sint16 chain_enemy_signed_halfword_12[531];
extern struct BasicTestNinjaSceneMesh40NormalVertices68 basic_test_ninja_scene_models_chunk_model_40_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_40;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_26;
extern NJS_VECTOR basic_test_ninja_scene_models_vectors_5[68];
extern NJS_VECTOR basic_test_ninja_scene_models_vectors_6[68];
extern NJS_VECTOR basic_test_ninja_scene_models_vectors_7[68];
extern NJS_VECTOR basic_test_ninja_scene_models_vectors_8[68];
extern NJS_VECTOR basic_test_ninja_scene_models_vectors_9[68];
extern NJS_VECTOR basic_test_ninja_scene_models_vectors_10[68];
extern NJS_MKEY_P basic_test_ninja_scene_models_point_keys_3[6];
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_tracks_8[5];
extern NJS_MOTION chain_enemy_motion_15;
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_5_node_2_rotation_keys[11];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_5_node_3_rotation_keys[6];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_5_node_4_rotation_keys[11];
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_5_tracks[5];
extern NJS_MOTION basic_test_ninja_scene_models_motion_5;
extern Sint16 basic_test_ninja_scene_models_chunk_object_40_model_polygon_list[439];
extern struct BasicTestNinjaSceneNode40NormalVertices43 basic_test_ninja_scene_models_chunk_object_40_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_40_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_40;
extern Sint16 basic_test_ninja_scene_models_chunk_model_42_polygon_list[493];
extern struct BasicTestNinjaSceneMesh42NormalVertices55 basic_test_ninja_scene_models_chunk_model_42_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_42;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_27;
extern Sint16 basic_test_ninja_scene_models_chunk_object_41_model_polygon_list[307];
extern struct BasicTestNinjaSceneNode41NormalVertices36 basic_test_ninja_scene_models_chunk_object_41_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_41_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_41;
extern Sint16 basic_test_ninja_scene_models_chunk_object_42_model_polygon_list[113];
extern struct BasicTestNinjaSceneNode42NormalVertices11 basic_test_ninja_scene_models_chunk_object_42_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_42_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_42;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_43;
extern Sint16 basic_test_ninja_scene_models_chunk_object_44_model_polygon_list[2];
extern struct BasicTestNinjaSceneNode44MixedNormalVertices22 basic_test_ninja_scene_models_chunk_object_44_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_44_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_44;
extern struct BasicTestNinjaSceneNode45FlaggedNormalVertices28 basic_test_ninja_scene_models_chunk_object_45_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_45_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_45;
extern struct BasicTestNinjaSceneNode46FlaggedNormalVertices18 basic_test_ninja_scene_models_chunk_object_46_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_46_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_46;
extern struct BasicTestNinjaSceneNode47FlaggedNormalVertices18 basic_test_ninja_scene_models_chunk_object_47_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_47_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_47;
extern struct BasicTestNinjaSceneNode48FlaggedNormalVertices24 basic_test_ninja_scene_models_chunk_object_48_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_48_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_48;
extern struct BasicTestNinjaSceneNode49FlaggedNormalVertices26 basic_test_ninja_scene_models_chunk_object_49_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_49_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_49;
extern struct BasicTestNinjaSceneNode50FlaggedNormalVertices19 basic_test_ninja_scene_models_chunk_object_50_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_50_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_50;
extern struct BasicTestNinjaSceneNode51FlaggedNormalVertices42 basic_test_ninja_scene_models_chunk_object_51_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_51_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_51;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_28;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_52;
extern struct BasicTestNinjaSceneNode53MixedNormalVertices22 basic_test_ninja_scene_models_chunk_object_53_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_53_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_53;
extern struct BasicTestNinjaSceneNode54FlaggedNormalVertices28 basic_test_ninja_scene_models_chunk_object_54_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_54_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_54;
extern struct BasicTestNinjaSceneNode55FlaggedNormalVertices18 basic_test_ninja_scene_models_chunk_object_55_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_55_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_55;
extern struct BasicTestNinjaSceneNode56FlaggedNormalVertices18 basic_test_ninja_scene_models_chunk_object_56_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_56_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_56;
extern struct BasicTestNinjaSceneNode57FlaggedNormalVertices24 basic_test_ninja_scene_models_chunk_object_57_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_57_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_57;
extern struct BasicTestNinjaSceneNode58FlaggedNormalVertices26 basic_test_ninja_scene_models_chunk_object_58_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_58_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_58;
extern struct BasicTestNinjaSceneNode59FlaggedNormalVertices19 basic_test_ninja_scene_models_chunk_object_59_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_59_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_59;
extern struct BasicTestNinjaSceneNode60FlaggedNormalVertices42 basic_test_ninja_scene_models_chunk_object_60_model_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_60_model;
extern NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_60;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_29;
extern Sint16 chain_enemy_signed_halfword_13[1829];
extern struct BasicTestNinjaSceneMesh61MixedNormalVertices100 basic_test_ninja_scene_models_chunk_model_61_vertices;
extern NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_61;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_30;
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_6_tracks[25];
extern NJS_MOTION basic_test_ninja_scene_models_motion_6;
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_7_node_22_rotation_keys[7];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_7_node_23_rotation_keys[6];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_7_node_24_rotation_keys[7];
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_7_tracks[25];
extern NJS_MOTION basic_test_ninja_scene_models_motion_7;
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_3_rotation_keys[17];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_4_rotation_keys[17];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_5_rotation_keys[17];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_8_rotation_keys[17];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_9_rotation_keys[17];
extern NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_10_rotation_keys[17];
extern NJS_MDATA2 basic_test_ninja_scene_models_motion_8_tracks[11];
extern NJS_MOTION basic_test_ninja_scene_models_motion_8;
extern Sint16 chain_enemy_signed_halfword_14[437];
extern struct BasicTestChainEnemyMesh4DiffuseVertices72 basic_test_chain_enemy_mesh_4_diffuse_vertices;
extern NJS_CNK_MODEL chain_enemy_chunk_model_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_31;
extern Sint16 chain_enemy_signed_halfword_15[429];
extern struct BasicTestChainEnemyMesh5DiffuseVertices74 basic_test_chain_enemy_mesh_5_diffuse_vertices;
extern NJS_CNK_MODEL chain_enemy_chunk_model_05;
extern Sint16 chain_enemy_signed_halfword_16[455];
extern struct BasicTestChainEnemyMesh6DiffuseVertices58 basic_test_chain_enemy_mesh_6_diffuse_vertices;
extern NJS_CNK_MODEL chain_enemy_chunk_model_06;

Sint16 chain_enemy_signed_halfword_12[531] = {
ASSET_chain_enemy_signed_halfword_12
};

struct BasicTestNinjaSceneMesh40NormalVertices68 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[68];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_model_40_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_model_40_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_40 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_model_40.inc"
    basic_test_ninja_scene_models_chunk_model_40_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_model_40_vertices, chain_enemy_signed_halfword_12)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_26 = {
#include "assets/stg00D/chain_enemy_chunk_object_26.inc"
    chain_enemy_chunk_object_26_fields_0(&basic_test_ninja_scene_models_chunk_model_40, &basic_test_ninja_scene_models_chunk_object_39, NULL)
};

NJS_VECTOR basic_test_ninja_scene_models_vectors_5[68] = {
ASSET_basic_test_ninja_scene_models_vectors_5
};

NJS_VECTOR basic_test_ninja_scene_models_vectors_6[68] = {
ASSET_basic_test_ninja_scene_models_vectors_6
};

NJS_VECTOR basic_test_ninja_scene_models_vectors_7[68] = {
ASSET_basic_test_ninja_scene_models_vectors_7
};

NJS_VECTOR basic_test_ninja_scene_models_vectors_8[68] = {
ASSET_basic_test_ninja_scene_models_vectors_8
};

NJS_VECTOR basic_test_ninja_scene_models_vectors_9[68] = {
ASSET_basic_test_ninja_scene_models_vectors_9
};

NJS_VECTOR basic_test_ninja_scene_models_vectors_10[68] = {
ASSET_basic_test_ninja_scene_models_vectors_10
};

NJS_MKEY_P basic_test_ninja_scene_models_point_keys_3[6] = {
#include "assets/stg00D/basic_test_ninja_scene_models_point_keys_3.inc"
    { basic_test_ninja_scene_models_point_keys_3_fields_0(basic_test_ninja_scene_models_vectors_5) },
    { basic_test_ninja_scene_models_point_keys_3_fields_1(basic_test_ninja_scene_models_vectors_6) },
    { basic_test_ninja_scene_models_point_keys_3_fields_2(basic_test_ninja_scene_models_vectors_7) },
    { basic_test_ninja_scene_models_point_keys_3_fields_3(basic_test_ninja_scene_models_vectors_8) },
    { basic_test_ninja_scene_models_point_keys_3_fields_4(basic_test_ninja_scene_models_vectors_9) },
    { basic_test_ninja_scene_models_point_keys_3_fields_5(basic_test_ninja_scene_models_vectors_10) },
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_tracks_8[5] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_tracks_8.inc"
    { basic_test_ninja_scene_models_motion_tracks_8_fields_0(basic_test_ninja_scene_models_point_keys_3, NULL) },
    { basic_test_ninja_scene_models_motion_tracks_8_fields_1(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_tracks_8_fields_2(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_tracks_8_fields_3(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_tracks_8_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_15 = {
#include "assets/stg00D/chain_enemy_motion_15.inc"
    chain_enemy_motion_15_fields_0(basic_test_ninja_scene_models_motion_tracks_8)
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_5_node_2_rotation_keys[11] = {
ASSET_basic_test_ninja_scene_models_motion_5_node_2_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_5_node_3_rotation_keys[6] = {
ASSET_basic_test_ninja_scene_models_motion_5_node_3_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_5_node_4_rotation_keys[11] = {
ASSET_basic_test_ninja_scene_models_motion_5_node_4_rotation_keys
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_5_tracks[5] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_5_tracks.inc"
    { basic_test_ninja_scene_models_motion_5_tracks_fields_0(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_5_tracks_fields_1(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_5_tracks_fields_2(NULL, basic_test_ninja_scene_models_motion_5_node_2_rotation_keys) },
    { basic_test_ninja_scene_models_motion_5_tracks_fields_3(NULL, basic_test_ninja_scene_models_motion_5_node_3_rotation_keys) },
    { basic_test_ninja_scene_models_motion_5_tracks_fields_4(NULL, basic_test_ninja_scene_models_motion_5_node_4_rotation_keys) },
};

NJS_MOTION basic_test_ninja_scene_models_motion_5 = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_5.inc"
    basic_test_ninja_scene_models_motion_5_fields_0(basic_test_ninja_scene_models_motion_5_tracks)
};

Sint16 basic_test_ninja_scene_models_chunk_object_40_model_polygon_list[439] = {
ASSET_basic_test_ninja_scene_models_chunk_object_40_model_polygon_list
};

struct BasicTestNinjaSceneNode40NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_object_40_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_40_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_40_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_40_model.inc"
    basic_test_ninja_scene_models_chunk_object_40_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_40_model_vertices, basic_test_ninja_scene_models_chunk_object_40_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_40 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_40.inc"
    basic_test_ninja_scene_models_chunk_object_40_fields_0(&basic_test_ninja_scene_models_chunk_object_40_model, NULL, NULL)
};

Sint16 basic_test_ninja_scene_models_chunk_model_42_polygon_list[493] = {
ASSET_basic_test_ninja_scene_models_chunk_model_42_polygon_list
};

struct BasicTestNinjaSceneMesh42NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_model_42_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_model_42_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_42 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_model_42.inc"
    basic_test_ninja_scene_models_chunk_model_42_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_model_42_vertices, basic_test_ninja_scene_models_chunk_model_42_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_27 = {
#include "assets/stg00D/chain_enemy_chunk_object_27.inc"
    chain_enemy_chunk_object_27_fields_0(&basic_test_ninja_scene_models_chunk_model_42, &basic_test_ninja_scene_models_chunk_object_40, NULL)
};

Sint16 basic_test_ninja_scene_models_chunk_object_41_model_polygon_list[307] = {
ASSET_basic_test_ninja_scene_models_chunk_object_41_model_polygon_list
};

struct BasicTestNinjaSceneNode41NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_object_41_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_41_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_41_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_41_model.inc"
    basic_test_ninja_scene_models_chunk_object_41_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_41_model_vertices, basic_test_ninja_scene_models_chunk_object_41_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_41 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_41.inc"
    basic_test_ninja_scene_models_chunk_object_41_fields_0(&basic_test_ninja_scene_models_chunk_object_41_model, NULL, &chain_enemy_chunk_object_27)
};

Sint16 basic_test_ninja_scene_models_chunk_object_42_model_polygon_list[113] = {
ASSET_basic_test_ninja_scene_models_chunk_object_42_model_polygon_list
};

struct BasicTestNinjaSceneNode42NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} basic_test_ninja_scene_models_chunk_object_42_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_42_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_42_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_42_model.inc"
    basic_test_ninja_scene_models_chunk_object_42_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_42_model_vertices, basic_test_ninja_scene_models_chunk_object_42_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_42 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_42.inc"
    basic_test_ninja_scene_models_chunk_object_42_fields_0(&basic_test_ninja_scene_models_chunk_object_42_model, &basic_test_ninja_scene_models_chunk_object_41, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_43 = {
ASSET_basic_test_ninja_scene_models_chunk_object_43
};

Sint16 basic_test_ninja_scene_models_chunk_object_44_model_polygon_list[2] = {
ASSET_basic_test_ninja_scene_models_chunk_object_44_model_polygon_list
};

struct BasicTestNinjaSceneNode44MixedNormalVertices22 {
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
} basic_test_ninja_scene_models_chunk_object_44_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_44_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_44_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_44_model.inc"
    basic_test_ninja_scene_models_chunk_object_44_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_44_model_vertices, basic_test_ninja_scene_models_chunk_object_44_model_polygon_list)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_44 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_44.inc"
    basic_test_ninja_scene_models_chunk_object_44_fields_0(&basic_test_ninja_scene_models_chunk_object_44_model, &basic_test_ninja_scene_models_chunk_object_43, NULL)
};

struct BasicTestNinjaSceneNode45FlaggedNormalVertices28 {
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
} basic_test_ninja_scene_models_chunk_object_45_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_45_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_45_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_45_model.inc"
    basic_test_ninja_scene_models_chunk_object_45_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_45_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_45 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_45.inc"
    basic_test_ninja_scene_models_chunk_object_45_fields_0(&basic_test_ninja_scene_models_chunk_object_45_model, &basic_test_ninja_scene_models_chunk_object_44, NULL)
};

struct BasicTestNinjaSceneNode46FlaggedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_46_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_46_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_46_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_46_model.inc"
    basic_test_ninja_scene_models_chunk_object_46_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_46_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_46 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_46.inc"
    basic_test_ninja_scene_models_chunk_object_46_fields_0(&basic_test_ninja_scene_models_chunk_object_46_model, &basic_test_ninja_scene_models_chunk_object_45, NULL)
};

struct BasicTestNinjaSceneNode47FlaggedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_47_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_47_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_47_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_47_model.inc"
    basic_test_ninja_scene_models_chunk_object_47_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_47_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_47 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_47.inc"
    basic_test_ninja_scene_models_chunk_object_47_fields_0(&basic_test_ninja_scene_models_chunk_object_47_model, &basic_test_ninja_scene_models_chunk_object_46, NULL)
};

struct BasicTestNinjaSceneNode48FlaggedNormalVertices24 {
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
} basic_test_ninja_scene_models_chunk_object_48_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_48_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_48_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_48_model.inc"
    basic_test_ninja_scene_models_chunk_object_48_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_48_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_48 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_48.inc"
    basic_test_ninja_scene_models_chunk_object_48_fields_0(&basic_test_ninja_scene_models_chunk_object_48_model, &basic_test_ninja_scene_models_chunk_object_47, NULL)
};

struct BasicTestNinjaSceneNode49FlaggedNormalVertices26 {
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
} basic_test_ninja_scene_models_chunk_object_49_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_49_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_49_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_49_model.inc"
    basic_test_ninja_scene_models_chunk_object_49_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_49_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_49 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_49.inc"
    basic_test_ninja_scene_models_chunk_object_49_fields_0(&basic_test_ninja_scene_models_chunk_object_49_model, &basic_test_ninja_scene_models_chunk_object_48, NULL)
};

struct BasicTestNinjaSceneNode50FlaggedNormalVertices19 {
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
} basic_test_ninja_scene_models_chunk_object_50_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_50_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_50_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_50_model.inc"
    basic_test_ninja_scene_models_chunk_object_50_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_50_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_50 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_50.inc"
    basic_test_ninja_scene_models_chunk_object_50_fields_0(&basic_test_ninja_scene_models_chunk_object_50_model, &basic_test_ninja_scene_models_chunk_object_49, NULL)
};

struct BasicTestNinjaSceneNode51FlaggedNormalVertices42 {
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
} basic_test_ninja_scene_models_chunk_object_51_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_51_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_51_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_51_model.inc"
    basic_test_ninja_scene_models_chunk_object_51_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_51_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_51 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_51.inc"
    basic_test_ninja_scene_models_chunk_object_51_fields_0(&basic_test_ninja_scene_models_chunk_object_51_model, &basic_test_ninja_scene_models_chunk_object_50, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_28 = {
#include "assets/stg00D/chain_enemy_chunk_object_28.inc"
    chain_enemy_chunk_object_28_fields_0(NULL, &basic_test_ninja_scene_models_chunk_object_51, &basic_test_ninja_scene_models_chunk_object_42)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_52 = {
ASSET_basic_test_ninja_scene_models_chunk_object_52
};

struct BasicTestNinjaSceneNode53MixedNormalVertices22 {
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
} basic_test_ninja_scene_models_chunk_object_53_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_53_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_53_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_53_model.inc"
    basic_test_ninja_scene_models_chunk_object_53_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_53_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_53 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_53.inc"
    basic_test_ninja_scene_models_chunk_object_53_fields_0(&basic_test_ninja_scene_models_chunk_object_53_model, &basic_test_ninja_scene_models_chunk_object_52, NULL)
};

struct BasicTestNinjaSceneNode54FlaggedNormalVertices28 {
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
} basic_test_ninja_scene_models_chunk_object_54_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_54_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_54_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_54_model.inc"
    basic_test_ninja_scene_models_chunk_object_54_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_54_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_54 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_54.inc"
    basic_test_ninja_scene_models_chunk_object_54_fields_0(&basic_test_ninja_scene_models_chunk_object_54_model, &basic_test_ninja_scene_models_chunk_object_53, NULL)
};

struct BasicTestNinjaSceneNode55FlaggedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_55_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_55_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_55_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_55_model.inc"
    basic_test_ninja_scene_models_chunk_object_55_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_55_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_55 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_55.inc"
    basic_test_ninja_scene_models_chunk_object_55_fields_0(&basic_test_ninja_scene_models_chunk_object_55_model, &basic_test_ninja_scene_models_chunk_object_54, NULL)
};

struct BasicTestNinjaSceneNode56FlaggedNormalVertices18 {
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
} basic_test_ninja_scene_models_chunk_object_56_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_56_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_56_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_56_model.inc"
    basic_test_ninja_scene_models_chunk_object_56_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_56_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_56 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_56.inc"
    basic_test_ninja_scene_models_chunk_object_56_fields_0(&basic_test_ninja_scene_models_chunk_object_56_model, &basic_test_ninja_scene_models_chunk_object_55, NULL)
};

struct BasicTestNinjaSceneNode57FlaggedNormalVertices24 {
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
} basic_test_ninja_scene_models_chunk_object_57_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_57_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_57_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_57_model.inc"
    basic_test_ninja_scene_models_chunk_object_57_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_57_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_57 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_57.inc"
    basic_test_ninja_scene_models_chunk_object_57_fields_0(&basic_test_ninja_scene_models_chunk_object_57_model, &basic_test_ninja_scene_models_chunk_object_56, NULL)
};

struct BasicTestNinjaSceneNode58FlaggedNormalVertices26 {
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
} basic_test_ninja_scene_models_chunk_object_58_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_58_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_58_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_58_model.inc"
    basic_test_ninja_scene_models_chunk_object_58_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_58_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_58 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_58.inc"
    basic_test_ninja_scene_models_chunk_object_58_fields_0(&basic_test_ninja_scene_models_chunk_object_58_model, &basic_test_ninja_scene_models_chunk_object_57, NULL)
};

struct BasicTestNinjaSceneNode59FlaggedNormalVertices19 {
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
} basic_test_ninja_scene_models_chunk_object_59_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_59_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_59_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_59_model.inc"
    basic_test_ninja_scene_models_chunk_object_59_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_59_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_59 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_59.inc"
    basic_test_ninja_scene_models_chunk_object_59_fields_0(&basic_test_ninja_scene_models_chunk_object_59_model, &basic_test_ninja_scene_models_chunk_object_58, NULL)
};

struct BasicTestNinjaSceneNode60FlaggedNormalVertices42 {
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
} basic_test_ninja_scene_models_chunk_object_60_model_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_object_60_model_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_object_60_model = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_60_model.inc"
    basic_test_ninja_scene_models_chunk_object_60_model_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_object_60_model_vertices, NULL)
};

NJS_CNK_OBJECT basic_test_ninja_scene_models_chunk_object_60 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_object_60.inc"
    basic_test_ninja_scene_models_chunk_object_60_fields_0(&basic_test_ninja_scene_models_chunk_object_60_model, &basic_test_ninja_scene_models_chunk_object_59, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_29 = {
#include "assets/stg00D/chain_enemy_chunk_object_29.inc"
    chain_enemy_chunk_object_29_fields_0(NULL, &basic_test_ninja_scene_models_chunk_object_60, &chain_enemy_chunk_object_28)
};

Sint16 chain_enemy_signed_halfword_13[1829] = {
ASSET_chain_enemy_signed_halfword_13
};

struct BasicTestNinjaSceneMesh61MixedNormalVertices100 {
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
} basic_test_ninja_scene_models_chunk_model_61_vertices = {
ASSET_basic_test_ninja_scene_models_chunk_model_61_vertices
};

NJS_CNK_MODEL basic_test_ninja_scene_models_chunk_model_61 = {
#include "assets/stg00D/basic_test_ninja_scene_models_chunk_model_61.inc"
    basic_test_ninja_scene_models_chunk_model_61_fields_0((Sint32 *)&basic_test_ninja_scene_models_chunk_model_61_vertices, chain_enemy_signed_halfword_13)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_30 = {
#include "assets/stg00D/chain_enemy_chunk_object_30.inc"
    chain_enemy_chunk_object_30_fields_0(&basic_test_ninja_scene_models_chunk_model_61, &chain_enemy_chunk_object_29, NULL)
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_6_tracks[25] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_6_tracks.inc"
    { basic_test_ninja_scene_models_motion_6_tracks_fields_0(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_1(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_2(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_3(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_4(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_5(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_6(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_7(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_8(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_9(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_10(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_11(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_12(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_13(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_14(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_15(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_16(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_17(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_18(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_19(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_20(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_21(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_22(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_23(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_6_tracks_fields_24(NULL, NULL) },
};

NJS_MOTION basic_test_ninja_scene_models_motion_6 = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_6.inc"
    basic_test_ninja_scene_models_motion_6_fields_0(basic_test_ninja_scene_models_motion_6_tracks)
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_7_node_22_rotation_keys[7] = {
ASSET_basic_test_ninja_scene_models_motion_7_node_22_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_7_node_23_rotation_keys[6] = {
ASSET_basic_test_ninja_scene_models_motion_7_node_23_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_7_node_24_rotation_keys[7] = {
ASSET_basic_test_ninja_scene_models_motion_7_node_24_rotation_keys
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_7_tracks[25] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_7_tracks.inc"
    { basic_test_ninja_scene_models_motion_7_tracks_fields_0(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_1(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_2(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_3(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_4(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_5(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_6(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_7(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_8(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_9(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_10(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_11(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_12(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_13(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_14(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_15(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_16(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_17(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_18(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_19(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_20(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_21(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_22(NULL, basic_test_ninja_scene_models_motion_7_node_22_rotation_keys) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_23(NULL, basic_test_ninja_scene_models_motion_7_node_23_rotation_keys) },
    { basic_test_ninja_scene_models_motion_7_tracks_fields_24(NULL, basic_test_ninja_scene_models_motion_7_node_24_rotation_keys) },
};

NJS_MOTION basic_test_ninja_scene_models_motion_7 = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_7.inc"
    basic_test_ninja_scene_models_motion_7_fields_0(basic_test_ninja_scene_models_motion_7_tracks)
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_3_rotation_keys[17] = {
ASSET_basic_test_ninja_scene_models_motion_8_node_3_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_4_rotation_keys[17] = {
ASSET_basic_test_ninja_scene_models_motion_8_node_4_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_5_rotation_keys[17] = {
ASSET_basic_test_ninja_scene_models_motion_8_node_5_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_8_rotation_keys[17] = {
ASSET_basic_test_ninja_scene_models_motion_8_node_8_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_9_rotation_keys[17] = {
ASSET_basic_test_ninja_scene_models_motion_8_node_9_rotation_keys
};

NJS_MKEY_A basic_test_ninja_scene_models_motion_8_node_10_rotation_keys[17] = {
ASSET_basic_test_ninja_scene_models_motion_8_node_10_rotation_keys
};

NJS_MDATA2 basic_test_ninja_scene_models_motion_8_tracks[11] = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_8_tracks.inc"
    { basic_test_ninja_scene_models_motion_8_tracks_fields_0(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_8_tracks_fields_1(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_8_tracks_fields_2(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_8_tracks_fields_3(NULL, basic_test_ninja_scene_models_motion_8_node_3_rotation_keys) },
    { basic_test_ninja_scene_models_motion_8_tracks_fields_4(NULL, basic_test_ninja_scene_models_motion_8_node_4_rotation_keys) },
    { basic_test_ninja_scene_models_motion_8_tracks_fields_5(NULL, basic_test_ninja_scene_models_motion_8_node_5_rotation_keys) },
    { basic_test_ninja_scene_models_motion_8_tracks_fields_6(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_8_tracks_fields_7(NULL, NULL) },
    { basic_test_ninja_scene_models_motion_8_tracks_fields_8(NULL, basic_test_ninja_scene_models_motion_8_node_8_rotation_keys) },
    { basic_test_ninja_scene_models_motion_8_tracks_fields_9(NULL, basic_test_ninja_scene_models_motion_8_node_9_rotation_keys) },
    { basic_test_ninja_scene_models_motion_8_tracks_fields_10(NULL, basic_test_ninja_scene_models_motion_8_node_10_rotation_keys) },
};

NJS_MOTION basic_test_ninja_scene_models_motion_8 = {
#include "assets/stg00D/basic_test_ninja_scene_models_motion_8.inc"
    basic_test_ninja_scene_models_motion_8_fields_0(basic_test_ninja_scene_models_motion_8_tracks)
};

Sint16 chain_enemy_signed_halfword_14[437] = {
ASSET_chain_enemy_signed_halfword_14
};

struct BasicTestChainEnemyMesh4DiffuseVertices72 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[72];
    } block_0;
    Uint32 end;
} basic_test_chain_enemy_mesh_4_diffuse_vertices = {
ASSET_lbl_2_data_78B60
};

NJS_CNK_MODEL chain_enemy_chunk_model_04 = {
#include "assets/stg00D/chain_enemy_chunk_model_04.inc"
    chain_enemy_chunk_model_04_fields_0((Sint32 *)&basic_test_chain_enemy_mesh_4_diffuse_vertices, chain_enemy_signed_halfword_14)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_31 = {
#include "assets/stg00D/chain_enemy_chunk_object_31.inc"
    chain_enemy_chunk_object_31_fields_0(&chain_enemy_chunk_model_04, NULL, NULL)
};

Sint16 chain_enemy_signed_halfword_15[429] = {
ASSET_chain_enemy_signed_halfword_15
};

struct BasicTestChainEnemyMesh5DiffuseVertices74 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[74];
    } block_0;
    Uint32 end;
} basic_test_chain_enemy_mesh_5_diffuse_vertices = {
ASSET_lbl_2_data_79398
};

NJS_CNK_MODEL chain_enemy_chunk_model_05 = {
#include "assets/stg00D/chain_enemy_chunk_model_05.inc"
    chain_enemy_chunk_model_05_fields_0((Sint32 *)&basic_test_chain_enemy_mesh_5_diffuse_vertices, chain_enemy_signed_halfword_15)
};

Sint16 chain_enemy_signed_halfword_16[455] = {
ASSET_chain_enemy_signed_halfword_16
};

struct BasicTestChainEnemyMesh6DiffuseVertices58 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[58];
    } block_0;
    Uint32 end;
} basic_test_chain_enemy_mesh_6_diffuse_vertices = {
ASSET_lbl_2_data_79BEC
};

NJS_CNK_MODEL chain_enemy_chunk_model_06 = {
#include "assets/stg00D/chain_enemy_chunk_model_06.inc"
    chain_enemy_chunk_model_06_fields_0((Sint32 *)&basic_test_chain_enemy_mesh_6_diffuse_vertices, chain_enemy_signed_halfword_16)
};

#include "assets/stg00D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkNormalStream11,276);
size_assert(CnkNormalStream36,876);
size_assert(CnkNormalStream43,1044);
size_assert(CnkNormalStream55,1332);
extern Sint16 chain_enemy_scene_child_child_sibling_child_polygon_list[439];
extern CnkNormalStream43 chain_enemy_scene_child_child_sibling_child_vertex_commands;
extern NJS_CNK_MODEL chain_enemy_scene_child_child_sibling_child_model;
extern NJS_CNK_OBJECT chain_enemy_scene_child_child_sibling_child_object;
extern Sint16 chain_enemy_scene_child_child_sibling_polygon_list[493];
extern CnkNormalStream55 chain_enemy_scene_child_child_sibling_vertex_commands;
extern NJS_CNK_MODEL chain_enemy_scene_child_child_sibling_model;
extern NJS_CNK_OBJECT chain_enemy_scene_child_child_sibling_object;
extern Sint16 chain_enemy_scene_child_child_polygon_list[307];
extern CnkNormalStream36 chain_enemy_scene_child_child_vertex_commands;
extern NJS_CNK_MODEL chain_enemy_scene_child_child_model;
extern NJS_CNK_OBJECT chain_enemy_scene_child_child_object;
extern Sint16 chain_enemy_scene_child_polygon_list[113];
extern CnkNormalStream11 chain_enemy_scene_child_vertex_commands;
extern NJS_CNK_MODEL chain_enemy_scene_child_model;
extern NJS_CNK_OBJECT chain_enemy_scene_child_object;

Sint16 chain_enemy_scene_child_child_sibling_child_polygon_list[439] = {
ASSET_shared_scene_meshes_and_models_polygon_list_copy_1
};

CnkNormalStream43 chain_enemy_scene_child_child_sibling_child_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_1
};

NJS_CNK_MODEL chain_enemy_scene_child_child_sibling_child_model = {
#include "assets/stg00D/shared_scene_meshes_and_models_chunk_models_copy_1.inc"
    shared_scene_meshes_and_models_chunk_models_copy_1_fields_0((Sint32*)&chain_enemy_scene_child_child_sibling_child_vertex_commands, chain_enemy_scene_child_child_sibling_child_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_child_sibling_child_object = {
#include "assets/stg00D/shared_scene_meshes_and_models_chunk_objects_copy_1.inc"
    shared_scene_meshes_and_models_chunk_objects_copy_1_fields_0(&chain_enemy_scene_child_child_sibling_child_model, NULL, NULL)
};

Sint16 chain_enemy_scene_child_child_sibling_polygon_list[493] = {
ASSET_shared_scene_meshes_and_models_polygon_list_copy_2
};

CnkNormalStream55 chain_enemy_scene_child_child_sibling_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_2
};

NJS_CNK_MODEL chain_enemy_scene_child_child_sibling_model = {
#include "assets/stg00D/shared_scene_meshes_and_models_chunk_models_copy_2.inc"
    shared_scene_meshes_and_models_chunk_models_copy_2_fields_0((Sint32*)&chain_enemy_scene_child_child_sibling_vertex_commands, chain_enemy_scene_child_child_sibling_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_child_sibling_object = {
#include "assets/stg00D/shared_scene_meshes_and_models_chunk_objects_copy_2.inc"
    shared_scene_meshes_and_models_chunk_objects_copy_2_fields_0(&chain_enemy_scene_child_child_sibling_model, &chain_enemy_scene_child_child_sibling_child_object, NULL)
};

Sint16 chain_enemy_scene_child_child_polygon_list[307] = {
ASSET_shared_scene_meshes_and_models_polygon_list_copy_3
};

CnkNormalStream36 chain_enemy_scene_child_child_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_3
};

NJS_CNK_MODEL chain_enemy_scene_child_child_model = {
#include "assets/stg00D/shared_scene_meshes_and_models_chunk_models_copy_3.inc"
    shared_scene_meshes_and_models_chunk_models_copy_3_fields_0((Sint32*)&chain_enemy_scene_child_child_vertex_commands, chain_enemy_scene_child_child_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_child_object = {
#include "assets/stg00D/shared_scene_meshes_and_models_chunk_objects_copy_3.inc"
    shared_scene_meshes_and_models_chunk_objects_copy_3_fields_0(&chain_enemy_scene_child_child_model, NULL, &chain_enemy_scene_child_child_sibling_object)
};

Sint16 chain_enemy_scene_child_polygon_list[113] = {
ASSET_shared_scene_meshes_and_models_polygon_list_copy_4
};

CnkNormalStream11 chain_enemy_scene_child_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_4
};

NJS_CNK_MODEL chain_enemy_scene_child_model = {
#include "assets/stg00D/shared_scene_meshes_and_models_chunk_models_copy_4.inc"
    shared_scene_meshes_and_models_chunk_models_copy_4_fields_0((Sint32*)&chain_enemy_scene_child_vertex_commands, chain_enemy_scene_child_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_object = {
#include "assets/stg00D/shared_scene_meshes_and_models_chunk_objects_copy_4.inc"
    shared_scene_meshes_and_models_chunk_objects_copy_4_fields_0(&chain_enemy_scene_child_model, &chain_enemy_scene_child_child_object, NULL)
};

#include "assets/stg00D/prop_model_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct CnkNormalStream68 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[68];
    Uint32 end;
} CnkNormalStream68;
size_assert(CnkNormalStream68, 1644);

extern NJS_CNK_OBJECT chain_enemy_scene_child_object;

Sint16 chain_enemy_signed_halfword_17[554] = {
ASSET_chain_enemy_signed_halfword_17
};

CnkNormalStream68 basic_test_prop_model_motion_chunk_model_vertices = {
ASSET_basic_test_prop_model_motion_chunk_model_vertices
};

NJS_CNK_MODEL basic_test_prop_model_motion_chunk_model = {
#include "assets/stg00D/basic_test_prop_model_motion_chunk_model.inc"
    basic_test_prop_model_motion_chunk_model_fields_0((Sint32*)&basic_test_prop_model_motion_chunk_model_vertices, chain_enemy_signed_halfword_17)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_32 = {
#include "assets/stg00D/chain_enemy_chunk_object_32.inc"
    chain_enemy_chunk_object_32_fields_0(&basic_test_prop_model_motion_chunk_model, &chain_enemy_scene_child_object, NULL)
};

NJS_MKEY_A basic_test_prop_model_motion_angle_keys_1[3] = {
ASSET_basic_test_prop_model_motion_angle_keys_1
};

NJS_MKEY_A basic_test_prop_model_motion_angle_keys_2[3] = {
ASSET_basic_test_prop_model_motion_angle_keys_2
};

NJS_MKEY_A basic_test_prop_model_motion_angle_keys_3[3] = {
ASSET_basic_test_prop_model_motion_angle_keys_3
};

NJS_MDATA2 basic_test_prop_model_motion_tracks[5] = {
#include "assets/stg00D/basic_test_prop_model_motion_tracks.inc"
    { basic_test_prop_model_motion_tracks_fields_0(NULL, NULL) },
    { basic_test_prop_model_motion_tracks_fields_1(NULL, NULL) },
    { basic_test_prop_model_motion_tracks_fields_2(NULL, basic_test_prop_model_motion_angle_keys_1) },
    { basic_test_prop_model_motion_tracks_fields_3(NULL, basic_test_prop_model_motion_angle_keys_2) },
    { basic_test_prop_model_motion_tracks_fields_4(NULL, basic_test_prop_model_motion_angle_keys_3) },
};

NJS_MOTION basic_test_prop_model_motion = {
#include "assets/stg00D/basic_test_prop_model_motion.inc"
    basic_test_prop_model_motion_fields_0(basic_test_prop_model_motion_tracks)
};

NJS_VECTOR basic_test_prop_model_motion_vectors_1[68] = {
ASSET_basic_test_prop_model_motion_vectors_1
};

NJS_VECTOR basic_test_prop_model_motion_vectors_2[68] = {
ASSET_basic_test_prop_model_motion_vectors_2
};

NJS_VECTOR basic_test_prop_model_motion_vectors_3[68] = {
ASSET_basic_test_prop_model_motion_vectors_3
};

NJS_MKEY_P basic_test_prop_model_motion_point_keys[3] = {
#include "assets/stg00D/basic_test_prop_model_motion_point_keys.inc"
    { basic_test_prop_model_motion_point_keys_fields_0(basic_test_prop_model_motion_vectors_1) },
    { basic_test_prop_model_motion_point_keys_fields_1(basic_test_prop_model_motion_vectors_2) },
    { basic_test_prop_model_motion_point_keys_fields_2(basic_test_prop_model_motion_vectors_3) },
};

NJS_MDATA2 basic_test_prop_model_motion_motion_tracks_2[5] = {
#include "assets/stg00D/basic_test_prop_model_motion_motion_tracks_2.inc"
    { basic_test_prop_model_motion_motion_tracks_2_fields_0(basic_test_prop_model_motion_point_keys, NULL) },
    { basic_test_prop_model_motion_motion_tracks_2_fields_1(NULL, NULL) },
    { basic_test_prop_model_motion_motion_tracks_2_fields_2(NULL, NULL) },
    { basic_test_prop_model_motion_motion_tracks_2_fields_3(NULL, NULL) },
    { basic_test_prop_model_motion_motion_tracks_2_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_16 = {
#include "assets/stg00D/chain_enemy_motion_16.inc"
    chain_enemy_motion_16_fields_0(basic_test_prop_model_motion_motion_tracks_2)
};

#include "assets/stg00D/transform_motion_seco.inc"

#include "src/STAGE/shared/assets/transform_motion_secondary.inc"

NJS_VECTOR basic_test_transform_motion_secondary_vectors_1[68] = {
ASSET_basic_test_transform_motion_secondary_vectors_1
};

NJS_VECTOR basic_test_transform_motion_secondary_vectors_2[68] = {
ASSET_basic_test_transform_motion_secondary_vectors_2
};

NJS_VECTOR basic_test_transform_motion_secondary_vectors_3[68] = {
ASSET_basic_test_transform_motion_secondary_vectors_3
};

NJS_MKEY_P basic_test_transform_motion_secondary_point_keys[3] = {
#include "assets/stg00D/basic_test_transform_motion_secondary_point_keys.inc"
    { basic_test_transform_motion_secondary_point_keys_fields_0(basic_test_transform_motion_secondary_vectors_1) },
    { basic_test_transform_motion_secondary_point_keys_fields_1(basic_test_transform_motion_secondary_vectors_2) },
    { basic_test_transform_motion_secondary_point_keys_fields_2(basic_test_transform_motion_secondary_vectors_3) },
};

NJS_MDATA2 basic_test_transform_motion_secondary_motion_tracks[5] = {
#include "assets/stg00D/basic_test_transform_motion_secondary_motion_tracks.inc"
    { basic_test_transform_motion_secondary_motion_tracks_fields_0(basic_test_transform_motion_secondary_point_keys, NULL) },
    { basic_test_transform_motion_secondary_motion_tracks_fields_1(NULL, NULL) },
    { basic_test_transform_motion_secondary_motion_tracks_fields_2(NULL, NULL) },
    { basic_test_transform_motion_secondary_motion_tracks_fields_3(NULL, NULL) },
    { basic_test_transform_motion_secondary_motion_tracks_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_17 = {
#include "assets/stg00D/chain_enemy_motion_17.inc"
    chain_enemy_motion_17_fields_0(basic_test_transform_motion_secondary_motion_tracks)
};

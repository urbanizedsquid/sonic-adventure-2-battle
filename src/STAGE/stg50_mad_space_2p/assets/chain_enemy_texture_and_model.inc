#define crazy_gadget_enemy5_label_4 stg50_enemy5_name_03
#define crazy_gadget_chaos_text stg50_chaos_name
#define crazy_gadget_chaoseye_text stg50_chaoseye_name
#define crazy_gadget_p_shadow_text stg50_p_shadow_name
#define crazy_gadget_ww_a_001_label stg50_ww_a_001_name
#define crazy_gadget_ww_a_003_label stg50_ww_a_003_name
#define crazy_gadget_ww_a_005_label stg50_ww_a_005_name
#define crazy_gadget_ww_a_007_label stg50_ww_a_007_name
#define crazy_gadget_ww_a_009_label stg50_ww_a_009_name
#define crazy_gadget_ww_a_011_label stg50_ww_a_011_name
#define crazy_gadget_ww_a_013_label stg50_ww_a_013_name
#define crazy_gadget_chain_enemy_texture_and_model_texture_names stg50_chain_enemy_texture_and_model_pointer_table
#define crazy_gadget_final_rush_chain_enemy_texture_and_model_vertices mad_space_2p_scene_meshes_and_models_lbl_50_data_8738_c_type
#define crazy_gadget_final_rush_chain_enemy_texture_and_model_polygons mad_space_2p_final_rush_chain_enemy_texture_and_model_polygons
#define crazy_gadget_chain_enemy_texture_and_model_chunk_models mad_space_2p_scene_meshes_and_models_model
#define crazy_gadget_chain_enemy_texture_and_model_chunk_objects mad_space_2p_scene_meshes_and_models_object
#include "src/OBJECT/shared/assets/enemy/chain/chain_enemy_texture_and_model.inc"

#include "assets/stg50D/chain_enemy_scene_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern char stg50_enemy5_name_03[7];
extern char stg50_chaos_name[6];
extern char stg50_chaoseye_name[9];
extern char stg50_p_shadow_name[9];
extern char stg50_ww_a_001_name[8];
extern char stg50_ww_a_003_name[8];
extern char stg50_ww_a_005_name[8];
extern char stg50_ww_a_007_name[8];
extern char stg50_ww_a_009_name[8];
extern char stg50_ww_a_011_name[8];
extern char stg50_ww_a_013_name[8];
extern NJS_TEXNAME stg50_chain_enemy_texture_and_model_pointer_table[11];
extern NJS_TEXLIST chain_enemy_texture_list_01;
extern Sint16 mad_space_2p_final_rush_chain_enemy_texture_and_model_polygons[];

extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object;
extern Sint16 mad_space_2p_scene_meshes_and_models_polygons_01[495];
extern struct MadSpace2PSceneMesh1MixedNormalVertices59 mad_space_2p_scene_meshes_and_models_vertices_01;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_01;
extern Sint16 mad_space_2p_scene_meshes_and_models_01_model_polygons[307];
extern struct MadSpace2PSceneMesh1MixedNormalVertices38 mad_space_2p_scene_meshes_and_models_01_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_01_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_01;
extern Sint16 mad_space_2p_scene_meshes_and_models_02_model_polygons[113];
extern struct MadSpace2PSceneMesh2MixedNormalVertices17 mad_space_2p_scene_meshes_and_models_02_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_02_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_02;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_03;
extern struct MadSpace2PSceneMesh4FlaggedNormalVertices28 mad_space_2p_scene_meshes_and_models_04_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_04_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_04;
extern struct MadSpace2PSceneMesh5FlaggedNormalVertices36 mad_space_2p_scene_meshes_and_models_05_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_05_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_05;
extern struct MadSpace2PSceneMesh6FlaggedNormalVertices32 mad_space_2p_scene_meshes_and_models_06_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_06_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_06;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_07;
extern struct MadSpace2PSceneMesh8MixedNormalVertices18 mad_space_2p_scene_meshes_and_models_08_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_08_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_08;
extern Sint16 chain_enemy_signed_halfword_01[425];
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_02;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_02;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_01[12];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_02[12];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_03[12];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_04[12];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_05[12];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_06[12];
extern NJS_MDATA3 mad_space_2p_scene_meshes_and_models_01_motion_tracks[11];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_01;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_09;
extern Sint16 mad_space_2p_scene_meshes_and_models_10_model_polygons[2];
extern struct MadSpace2PSceneMesh10MixedNormalVertices20 mad_space_2p_scene_meshes_and_models_10_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_10_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_10;
extern struct MadSpace2PSceneMesh11FlaggedNormalVertices24 mad_space_2p_scene_meshes_and_models_11_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_11_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_11;
extern struct MadSpace2PSceneMesh12FlaggedNormalVertices18 mad_space_2p_scene_meshes_and_models_12_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_12_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_12;
extern struct MadSpace2PSceneMesh13FlaggedNormalVertices18 mad_space_2p_scene_meshes_and_models_13_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_13_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_13;
extern struct MadSpace2PSceneMesh14FlaggedNormalVertices18 mad_space_2p_scene_meshes_and_models_14_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_14_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_14;
extern struct MadSpace2PSceneMesh15FlaggedNormalVertices12 mad_space_2p_scene_meshes_and_models_15_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_15_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_15;
extern struct MadSpace2PSceneMesh16FlaggedNormalVertices32 mad_space_2p_scene_meshes_and_models_16_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_16_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_16;
extern struct MadSpace2PSceneMesh17FlaggedNormalVertices35 mad_space_2p_scene_meshes_and_models_17_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_17_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_17;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_03;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_18;
extern struct MadSpace2PSceneMesh19MixedNormalVertices19 mad_space_2p_scene_meshes_and_models_19_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_19_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_19;
extern struct MadSpace2PSceneMesh20FlaggedNormalVertices24 mad_space_2p_scene_meshes_and_models_20_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_20_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_20;
extern struct MadSpace2PSceneMesh21FlaggedNormalVertices18 mad_space_2p_scene_meshes_and_models_21_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_21_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_21;
extern struct MadSpace2PSceneMesh22FlaggedNormalVertices18 mad_space_2p_scene_meshes_and_models_22_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_22_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_22;
extern struct MadSpace2PSceneMesh23FlaggedNormalVertices18 mad_space_2p_scene_meshes_and_models_23_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_23_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_23;
extern struct MadSpace2PSceneMesh24FlaggedNormalVertices12 mad_space_2p_scene_meshes_and_models_24_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_24_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_24;
extern struct MadSpace2PSceneMesh25FlaggedNormalVertices32 mad_space_2p_scene_meshes_and_models_25_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_25_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_25;
extern struct MadSpace2PSceneMesh26FlaggedNormalVertices39 mad_space_2p_scene_meshes_and_models_26_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_26_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_26;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_04;
extern Sint16 mad_space_2p_scene_meshes_and_models_27_model_polygons[439];
extern struct MadSpace2PSceneMesh27NormalVertices43 mad_space_2p_scene_meshes_and_models_27_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_27_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_27;
extern Sint16 mad_space_2p_scene_meshes_and_models_polygons_02[493];
extern struct MadSpace2PSceneMesh2NormalVertices55 mad_space_2p_scene_meshes_and_models_vertices_02;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_03;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_05;
extern Sint16 mad_space_2p_scene_meshes_and_models_28_model_polygons[307];
extern struct MadSpace2PSceneMesh28NormalVertices36 mad_space_2p_scene_meshes_and_models_28_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_28_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_28;
extern Sint16 mad_space_2p_scene_meshes_and_models_29_model_polygons[113];
extern struct MadSpace2PSceneMesh29NormalVertices11 mad_space_2p_scene_meshes_and_models_29_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_29_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_29;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_30;
extern struct MadSpace2PSceneMesh31FlaggedNormalVertices25 mad_space_2p_scene_meshes_and_models_31_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_31_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_31;
extern struct MadSpace2PSceneMesh32FlaggedNormalVertices36 mad_space_2p_scene_meshes_and_models_32_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_32_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_32;
extern struct MadSpace2PSceneMesh33FlaggedNormalVertices31 mad_space_2p_scene_meshes_and_models_33_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_33_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_33;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_34;
extern struct MadSpace2PSceneMesh35MixedNormalVertices16 mad_space_2p_scene_meshes_and_models_35_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_35_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_35;
extern Sint16 chain_enemy_signed_halfword_02[1657];
extern struct MadSpace2PSceneMesh3FlaggedNormalVertices12 mad_space_2p_scene_meshes_and_models_vertices_03;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_06;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_07[4];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_08[4];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_09[4];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_02_motion_tracks[31];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_02;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_10[4];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_11[5];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_03_motion_tracks[31];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_03;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_12[11];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_13[11];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_14[11];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_04_motion_tracks[31];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_04;
extern Sint16 mad_space_2p_scene_meshes_and_models_polygons_03[51];
extern struct MadSpace2PSceneMesh4NormalVertices8 mad_space_2p_scene_meshes_and_models_vertices_04;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_05;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_07;
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_01[1];
extern NJS_MOTION chain_enemy_motion_01;
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01[8];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03_01[8];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_01[8];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_09_01[8];
extern NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_01[10];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_02[1];
extern NJS_MOTION chain_enemy_motion_02;
extern Sint16 mad_space_2p_scene_meshes_and_models_polygons_04[51];
extern struct MadSpace2PSceneMesh5NormalVertices8 mad_space_2p_scene_meshes_and_models_vertices_05;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_06;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_08;
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_03[1];
extern NJS_MOTION chain_enemy_motion_03;
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02[8];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03_02[8];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_02[8];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_09_02[8];
extern NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_02[10];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_04[1];
extern NJS_MOTION chain_enemy_motion_04;

Sint16 mad_space_2p_scene_meshes_and_models_polygons_01[495] = {
ASSET_mad_space_2p_scene_meshes_and_models_polygons_01
};

struct MadSpace2PSceneMesh1MixedNormalVertices59 {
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
} mad_space_2p_scene_meshes_and_models_vertices_01 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_01
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_01 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_01.inc"
    mad_space_2p_scene_meshes_and_models_model_01_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_01, mad_space_2p_scene_meshes_and_models_polygons_01)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_01 = {
#include "assets/stg50D/chain_enemy_chunk_object_01.inc"
    chain_enemy_chunk_object_01_fields_0(&mad_space_2p_scene_meshes_and_models_model_01, &mad_space_2p_scene_meshes_and_models_object, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_01_model_polygons[307] = {
ASSET_mad_space_2p_scene_meshes_and_models_01_model_polygons
};

struct MadSpace2PSceneMesh1MixedNormalVertices38 {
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
} mad_space_2p_scene_meshes_and_models_01_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_01_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_01_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_01_model.inc"
    mad_space_2p_scene_meshes_and_models_01_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_01_model_vertices, mad_space_2p_scene_meshes_and_models_01_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_01 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_01.inc"
    mad_space_2p_scene_meshes_and_models_object_01_fields_0(&mad_space_2p_scene_meshes_and_models_01_model, NULL, &chain_enemy_chunk_object_01)
};

Sint16 mad_space_2p_scene_meshes_and_models_02_model_polygons[113] = {
ASSET_mad_space_2p_scene_meshes_and_models_02_model_polygons
};

struct MadSpace2PSceneMesh2MixedNormalVertices17 {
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
} mad_space_2p_scene_meshes_and_models_02_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_02_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_02_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_02_model.inc"
    mad_space_2p_scene_meshes_and_models_02_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_02_model_vertices, mad_space_2p_scene_meshes_and_models_02_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_02 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_02.inc"
    mad_space_2p_scene_meshes_and_models_object_02_fields_0(&mad_space_2p_scene_meshes_and_models_02_model, &mad_space_2p_scene_meshes_and_models_object_01, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_03 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_03.inc"
    mad_space_2p_scene_meshes_and_models_object_03_fields_0(NULL, &mad_space_2p_scene_meshes_and_models_object_02, NULL)
};

struct MadSpace2PSceneMesh4FlaggedNormalVertices28 {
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
} mad_space_2p_scene_meshes_and_models_04_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_04_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_04_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_04_model.inc"
    mad_space_2p_scene_meshes_and_models_04_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_04_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_04 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_04.inc"
    mad_space_2p_scene_meshes_and_models_object_04_fields_0(&mad_space_2p_scene_meshes_and_models_04_model, &mad_space_2p_scene_meshes_and_models_object_03, NULL)
};

struct MadSpace2PSceneMesh5FlaggedNormalVertices36 {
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
} mad_space_2p_scene_meshes_and_models_05_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_05_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_05_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_05_model.inc"
    mad_space_2p_scene_meshes_and_models_05_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_05_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_05 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_05.inc"
    mad_space_2p_scene_meshes_and_models_object_05_fields_0(&mad_space_2p_scene_meshes_and_models_05_model, &mad_space_2p_scene_meshes_and_models_object_04, NULL)
};

struct MadSpace2PSceneMesh6FlaggedNormalVertices32 {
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
} mad_space_2p_scene_meshes_and_models_06_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_06_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_06_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_06_model.inc"
    mad_space_2p_scene_meshes_and_models_06_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_06_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_06 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_06.inc"
    mad_space_2p_scene_meshes_and_models_object_06_fields_0(&mad_space_2p_scene_meshes_and_models_06_model, &mad_space_2p_scene_meshes_and_models_object_05, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_07 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_07.inc"
    mad_space_2p_scene_meshes_and_models_object_07_fields_0(NULL, &mad_space_2p_scene_meshes_and_models_object_06, NULL)
};

struct MadSpace2PSceneMesh8MixedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_08_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_08_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_08_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_08_model.inc"
    mad_space_2p_scene_meshes_and_models_08_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_08_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_08 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_08.inc"
    mad_space_2p_scene_meshes_and_models_object_08_fields_0(&mad_space_2p_scene_meshes_and_models_08_model, &mad_space_2p_scene_meshes_and_models_object_07, NULL)
};

Sint16 chain_enemy_signed_halfword_01[425] = {
ASSET_chain_enemy_signed_halfword_01
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_02 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_02.inc"
    mad_space_2p_scene_meshes_and_models_model_02_fields_0(NULL, chain_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_02 = {
#include "assets/stg50D/chain_enemy_chunk_object_02.inc"
    chain_enemy_chunk_object_02_fields_0(&mad_space_2p_scene_meshes_and_models_model_02, &mad_space_2p_scene_meshes_and_models_object_08, NULL)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_01[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_01
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_02[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_02
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_03[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_03
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_04[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_04
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_05[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_05
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_06[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_06
};

NJS_MDATA3 mad_space_2p_scene_meshes_and_models_01_motion_tracks[11] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_01_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_0(NULL, NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_1(NULL, NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_2(NULL, NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_3(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_01, NULL) },
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_4(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_02, NULL) },
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_5(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_03, NULL) },
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_6(NULL, NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_7(NULL, NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_8(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_04, NULL) },
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_9(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_05, NULL) },
    { mad_space_2p_scene_meshes_and_models_01_motion_tracks_fields_10(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_06, NULL) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_01 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_01.inc"
    mad_space_2p_scene_meshes_and_models_motion_01_fields_0(mad_space_2p_scene_meshes_and_models_01_motion_tracks)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_09 = {
ASSET_mad_space_2p_scene_meshes_and_models_object_09
};

Sint16 mad_space_2p_scene_meshes_and_models_10_model_polygons[2] = {
ASSET_mad_space_2p_scene_meshes_and_models_10_model_polygons
};

struct MadSpace2PSceneMesh10MixedNormalVertices20 {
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
} mad_space_2p_scene_meshes_and_models_10_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_10_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_10_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_10_model.inc"
    mad_space_2p_scene_meshes_and_models_10_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_10_model_vertices, mad_space_2p_scene_meshes_and_models_10_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_10 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_10.inc"
    mad_space_2p_scene_meshes_and_models_object_10_fields_0(&mad_space_2p_scene_meshes_and_models_10_model, &mad_space_2p_scene_meshes_and_models_object_09, NULL)
};

struct MadSpace2PSceneMesh11FlaggedNormalVertices24 {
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
} mad_space_2p_scene_meshes_and_models_11_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_11_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_11_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_11_model.inc"
    mad_space_2p_scene_meshes_and_models_11_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_11_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_11 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_11.inc"
    mad_space_2p_scene_meshes_and_models_object_11_fields_0(&mad_space_2p_scene_meshes_and_models_11_model, &mad_space_2p_scene_meshes_and_models_object_10, NULL)
};

struct MadSpace2PSceneMesh12FlaggedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_12_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_12_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_12_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_12_model.inc"
    mad_space_2p_scene_meshes_and_models_12_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_12_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_12 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_12.inc"
    mad_space_2p_scene_meshes_and_models_object_12_fields_0(&mad_space_2p_scene_meshes_and_models_12_model, &mad_space_2p_scene_meshes_and_models_object_11, NULL)
};

struct MadSpace2PSceneMesh13FlaggedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_13_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_13_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_13_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_13_model.inc"
    mad_space_2p_scene_meshes_and_models_13_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_13_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_13 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_13.inc"
    mad_space_2p_scene_meshes_and_models_object_13_fields_0(&mad_space_2p_scene_meshes_and_models_13_model, &mad_space_2p_scene_meshes_and_models_object_12, NULL)
};

struct MadSpace2PSceneMesh14FlaggedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_14_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_14_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_14_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_14_model.inc"
    mad_space_2p_scene_meshes_and_models_14_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_14_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_14 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_14.inc"
    mad_space_2p_scene_meshes_and_models_object_14_fields_0(&mad_space_2p_scene_meshes_and_models_14_model, &mad_space_2p_scene_meshes_and_models_object_13, NULL)
};

struct MadSpace2PSceneMesh15FlaggedNormalVertices12 {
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
} mad_space_2p_scene_meshes_and_models_15_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_15_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_15_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_15_model.inc"
    mad_space_2p_scene_meshes_and_models_15_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_15_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_15 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_15.inc"
    mad_space_2p_scene_meshes_and_models_object_15_fields_0(&mad_space_2p_scene_meshes_and_models_15_model, &mad_space_2p_scene_meshes_and_models_object_14, NULL)
};

struct MadSpace2PSceneMesh16FlaggedNormalVertices32 {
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
} mad_space_2p_scene_meshes_and_models_16_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_16_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_16_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_16_model.inc"
    mad_space_2p_scene_meshes_and_models_16_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_16_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_16 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_16.inc"
    mad_space_2p_scene_meshes_and_models_object_16_fields_0(&mad_space_2p_scene_meshes_and_models_16_model, &mad_space_2p_scene_meshes_and_models_object_15, NULL)
};

struct MadSpace2PSceneMesh17FlaggedNormalVertices35 {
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
} mad_space_2p_scene_meshes_and_models_17_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_17_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_17_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_17_model.inc"
    mad_space_2p_scene_meshes_and_models_17_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_17_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_17 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_17.inc"
    mad_space_2p_scene_meshes_and_models_object_17_fields_0(&mad_space_2p_scene_meshes_and_models_17_model, &mad_space_2p_scene_meshes_and_models_object_16, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_03 = {
#include "assets/stg50D/chain_enemy_chunk_object_03.inc"
    chain_enemy_chunk_object_03_fields_0(NULL, &mad_space_2p_scene_meshes_and_models_object_17, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_18 = {
ASSET_mad_space_2p_scene_meshes_and_models_object_18
};

struct MadSpace2PSceneMesh19MixedNormalVertices19 {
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
} mad_space_2p_scene_meshes_and_models_19_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_19_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_19_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_19_model.inc"
    mad_space_2p_scene_meshes_and_models_19_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_19_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_19 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_19.inc"
    mad_space_2p_scene_meshes_and_models_object_19_fields_0(&mad_space_2p_scene_meshes_and_models_19_model, &mad_space_2p_scene_meshes_and_models_object_18, NULL)
};

struct MadSpace2PSceneMesh20FlaggedNormalVertices24 {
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
} mad_space_2p_scene_meshes_and_models_20_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_20_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_20_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_20_model.inc"
    mad_space_2p_scene_meshes_and_models_20_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_20_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_20 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_20.inc"
    mad_space_2p_scene_meshes_and_models_object_20_fields_0(&mad_space_2p_scene_meshes_and_models_20_model, &mad_space_2p_scene_meshes_and_models_object_19, NULL)
};

struct MadSpace2PSceneMesh21FlaggedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_21_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_21_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_21_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_21_model.inc"
    mad_space_2p_scene_meshes_and_models_21_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_21_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_21 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_21.inc"
    mad_space_2p_scene_meshes_and_models_object_21_fields_0(&mad_space_2p_scene_meshes_and_models_21_model, &mad_space_2p_scene_meshes_and_models_object_20, NULL)
};

struct MadSpace2PSceneMesh22FlaggedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_22_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_22_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_22_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_22_model.inc"
    mad_space_2p_scene_meshes_and_models_22_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_22_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_22 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_22.inc"
    mad_space_2p_scene_meshes_and_models_object_22_fields_0(&mad_space_2p_scene_meshes_and_models_22_model, &mad_space_2p_scene_meshes_and_models_object_21, NULL)
};

struct MadSpace2PSceneMesh23FlaggedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_23_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_23_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_23_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_23_model.inc"
    mad_space_2p_scene_meshes_and_models_23_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_23_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_23 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_23.inc"
    mad_space_2p_scene_meshes_and_models_object_23_fields_0(&mad_space_2p_scene_meshes_and_models_23_model, &mad_space_2p_scene_meshes_and_models_object_22, NULL)
};

struct MadSpace2PSceneMesh24FlaggedNormalVertices12 {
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
} mad_space_2p_scene_meshes_and_models_24_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_24_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_24_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_24_model.inc"
    mad_space_2p_scene_meshes_and_models_24_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_24_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_24 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_24.inc"
    mad_space_2p_scene_meshes_and_models_object_24_fields_0(&mad_space_2p_scene_meshes_and_models_24_model, &mad_space_2p_scene_meshes_and_models_object_23, NULL)
};

struct MadSpace2PSceneMesh25FlaggedNormalVertices32 {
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
} mad_space_2p_scene_meshes_and_models_25_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_25_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_25_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_25_model.inc"
    mad_space_2p_scene_meshes_and_models_25_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_25_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_25 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_25.inc"
    mad_space_2p_scene_meshes_and_models_object_25_fields_0(&mad_space_2p_scene_meshes_and_models_25_model, &mad_space_2p_scene_meshes_and_models_object_24, NULL)
};

struct MadSpace2PSceneMesh26FlaggedNormalVertices39 {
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
} mad_space_2p_scene_meshes_and_models_26_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_26_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_26_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_26_model.inc"
    mad_space_2p_scene_meshes_and_models_26_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_26_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_26 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_26.inc"
    mad_space_2p_scene_meshes_and_models_object_26_fields_0(&mad_space_2p_scene_meshes_and_models_26_model, &mad_space_2p_scene_meshes_and_models_object_25, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_04 = {
#include "assets/stg50D/chain_enemy_chunk_object_04.inc"
    chain_enemy_chunk_object_04_fields_0(NULL, &mad_space_2p_scene_meshes_and_models_object_26, &chain_enemy_chunk_object_03)
};

Sint16 mad_space_2p_scene_meshes_and_models_27_model_polygons[439] = {
ASSET_mad_space_2p_scene_meshes_and_models_27_model_polygons
};

struct MadSpace2PSceneMesh27NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_27_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_27_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_27_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_27_model.inc"
    mad_space_2p_scene_meshes_and_models_27_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_27_model_vertices, mad_space_2p_scene_meshes_and_models_27_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_27 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_27.inc"
    mad_space_2p_scene_meshes_and_models_object_27_fields_0(&mad_space_2p_scene_meshes_and_models_27_model, NULL, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_polygons_02[493] = {
ASSET_mad_space_2p_scene_meshes_and_models_polygons_02
};

struct MadSpace2PSceneMesh2NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_vertices_02 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_02
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_03 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_03.inc"
    mad_space_2p_scene_meshes_and_models_model_03_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_02, mad_space_2p_scene_meshes_and_models_polygons_02)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_05 = {
#include "assets/stg50D/chain_enemy_chunk_object_05.inc"
    chain_enemy_chunk_object_05_fields_0(&mad_space_2p_scene_meshes_and_models_model_03, &mad_space_2p_scene_meshes_and_models_object_27, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_28_model_polygons[307] = {
ASSET_mad_space_2p_scene_meshes_and_models_28_model_polygons
};

struct MadSpace2PSceneMesh28NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_28_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_28_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_28_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_28_model.inc"
    mad_space_2p_scene_meshes_and_models_28_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_28_model_vertices, mad_space_2p_scene_meshes_and_models_28_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_28 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_28.inc"
    mad_space_2p_scene_meshes_and_models_object_28_fields_0(&mad_space_2p_scene_meshes_and_models_28_model, NULL, &chain_enemy_chunk_object_05)
};

Sint16 mad_space_2p_scene_meshes_and_models_29_model_polygons[113] = {
ASSET_mad_space_2p_scene_meshes_and_models_29_model_polygons
};

struct MadSpace2PSceneMesh29NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_29_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_29_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_29_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_29_model.inc"
    mad_space_2p_scene_meshes_and_models_29_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_29_model_vertices, mad_space_2p_scene_meshes_and_models_29_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_29 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_29.inc"
    mad_space_2p_scene_meshes_and_models_object_29_fields_0(&mad_space_2p_scene_meshes_and_models_29_model, &mad_space_2p_scene_meshes_and_models_object_28, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_30 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_30.inc"
    mad_space_2p_scene_meshes_and_models_object_30_fields_0(NULL, &mad_space_2p_scene_meshes_and_models_object_29, NULL)
};

struct MadSpace2PSceneMesh31FlaggedNormalVertices25 {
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
} mad_space_2p_scene_meshes_and_models_31_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_31_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_31_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_31_model.inc"
    mad_space_2p_scene_meshes_and_models_31_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_31_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_31 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_31.inc"
    mad_space_2p_scene_meshes_and_models_object_31_fields_0(&mad_space_2p_scene_meshes_and_models_31_model, &mad_space_2p_scene_meshes_and_models_object_30, NULL)
};

struct MadSpace2PSceneMesh32FlaggedNormalVertices36 {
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
} mad_space_2p_scene_meshes_and_models_32_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_32_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_32_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_32_model.inc"
    mad_space_2p_scene_meshes_and_models_32_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_32_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_32 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_32.inc"
    mad_space_2p_scene_meshes_and_models_object_32_fields_0(&mad_space_2p_scene_meshes_and_models_32_model, &mad_space_2p_scene_meshes_and_models_object_31, NULL)
};

struct MadSpace2PSceneMesh33FlaggedNormalVertices31 {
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
} mad_space_2p_scene_meshes_and_models_33_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_33_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_33_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_33_model.inc"
    mad_space_2p_scene_meshes_and_models_33_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_33_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_33 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_33.inc"
    mad_space_2p_scene_meshes_and_models_object_33_fields_0(&mad_space_2p_scene_meshes_and_models_33_model, &mad_space_2p_scene_meshes_and_models_object_32, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_34 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_34.inc"
    mad_space_2p_scene_meshes_and_models_object_34_fields_0(NULL, &mad_space_2p_scene_meshes_and_models_object_33, &chain_enemy_chunk_object_04)
};

struct MadSpace2PSceneMesh35MixedNormalVertices16 {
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
} mad_space_2p_scene_meshes_and_models_35_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_35_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_35_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_35_model.inc"
    mad_space_2p_scene_meshes_and_models_35_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_35_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_35 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_35.inc"
    mad_space_2p_scene_meshes_and_models_object_35_fields_0(&mad_space_2p_scene_meshes_and_models_35_model, &mad_space_2p_scene_meshes_and_models_object_34, NULL)
};

Sint16 chain_enemy_signed_halfword_02[1657] = {
ASSET_chain_enemy_signed_halfword_02
};

struct MadSpace2PSceneMesh3FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_vertices_03 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_03
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_04 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_04.inc"
    mad_space_2p_scene_meshes_and_models_model_04_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_03, chain_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_06 = {
#include "assets/stg50D/chain_enemy_chunk_object_06.inc"
    chain_enemy_chunk_object_06_fields_0(&mad_space_2p_scene_meshes_and_models_model_04, &mad_space_2p_scene_meshes_and_models_object_35, NULL)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_07[4] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_07
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_08[4] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_08
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_09[4] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_09
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_02_motion_tracks[31] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_02_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_8(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_07) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_9(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_08) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_10(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_09) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_13(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_14(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_17(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_18(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_19(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_22(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_23(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_24(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_25(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_26(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_27(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_28(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_29(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_02_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_02 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_02.inc"
    mad_space_2p_scene_meshes_and_models_motion_02_fields_0(mad_space_2p_scene_meshes_and_models_02_motion_tracks)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_10[4] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_10
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_11[5] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_11
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_03_motion_tracks[31] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_03_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_8(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_9(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_10) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_10(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_11) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_13(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_14(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_17(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_18(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_19(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_22(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_23(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_24(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_25(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_26(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_27(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_28(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_29(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_03_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_03 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_03.inc"
    mad_space_2p_scene_meshes_and_models_motion_03_fields_0(mad_space_2p_scene_meshes_and_models_03_motion_tracks)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_12[11] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_12
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_13[11] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_13
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_14[11] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_14
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_04_motion_tracks[31] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_04_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_8(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_12) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_9(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_13) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_10(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_14) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_13(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_14(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_17(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_18(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_19(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_22(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_23(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_24(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_25(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_26(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_27(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_28(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_29(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_04_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_04 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_04.inc"
    mad_space_2p_scene_meshes_and_models_motion_04_fields_0(mad_space_2p_scene_meshes_and_models_04_motion_tracks)
};

Sint16 mad_space_2p_scene_meshes_and_models_polygons_03[51] = {
ASSET_mad_space_2p_scene_meshes_and_models_polygons_03
};

struct MadSpace2PSceneMesh4NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_vertices_04 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_04
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_05 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_05.inc"
    mad_space_2p_scene_meshes_and_models_model_05_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_04, mad_space_2p_scene_meshes_and_models_polygons_03)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_07 = {
#include "assets/stg50D/chain_enemy_chunk_object_07.inc"
    chain_enemy_chunk_object_07_fields_0(&mad_space_2p_scene_meshes_and_models_model_05, NULL, NULL)
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_01[1] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_tracks_01.inc"
    { mad_space_2p_scene_meshes_and_models_motion_tracks_01_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_01 = {
#include "assets/stg50D/chain_enemy_motion_01.inc"
    chain_enemy_motion_01_fields_0(mad_space_2p_scene_meshes_and_models_motion_tracks_01)
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01[8] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_01
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03_01[8] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_03_01
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_01[8] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_01_01
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_09_01[8] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_09_01
};

NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_01[10] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_shape_keys_01.inc"
    { mad_space_2p_scene_meshes_and_models_shape_keys_01_fields_0(mad_space_2p_scene_meshes_and_models_shape_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_01_fields_1(mad_space_2p_scene_meshes_and_models_shape_01_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_01_fields_2(mad_space_2p_scene_meshes_and_models_shape_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_01_fields_3(mad_space_2p_scene_meshes_and_models_shape_03_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_01_fields_4(mad_space_2p_scene_meshes_and_models_shape_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_01_fields_5(mad_space_2p_scene_meshes_and_models_shape_03_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_01_fields_6(mad_space_2p_scene_meshes_and_models_shape_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_01_fields_7(mad_space_2p_scene_meshes_and_models_shape_03_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_01_fields_8(mad_space_2p_scene_meshes_and_models_shape_01_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_01_fields_9(mad_space_2p_scene_meshes_and_models_shape_09_01) },
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_02[1] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_tracks_02.inc"
    { mad_space_2p_scene_meshes_and_models_motion_tracks_02_fields_0(mad_space_2p_scene_meshes_and_models_shape_keys_01, NULL) },
};

NJS_MOTION chain_enemy_motion_02 = {
#include "assets/stg50D/chain_enemy_motion_02.inc"
    chain_enemy_motion_02_fields_0(mad_space_2p_scene_meshes_and_models_motion_tracks_02)
};

Sint16 mad_space_2p_scene_meshes_and_models_polygons_04[51] = {
ASSET_mad_space_2p_scene_meshes_and_models_polygons_04
};

struct MadSpace2PSceneMesh5NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_vertices_05 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_05
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_06 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_06.inc"
    mad_space_2p_scene_meshes_and_models_model_06_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_05, mad_space_2p_scene_meshes_and_models_polygons_04)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_08 = {
#include "assets/stg50D/chain_enemy_chunk_object_08.inc"
    chain_enemy_chunk_object_08_fields_0(&mad_space_2p_scene_meshes_and_models_model_06, NULL, NULL)
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_03[1] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_tracks_03.inc"
    { mad_space_2p_scene_meshes_and_models_motion_tracks_03_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_03 = {
#include "assets/stg50D/chain_enemy_motion_03.inc"
    chain_enemy_motion_03_fields_0(mad_space_2p_scene_meshes_and_models_motion_tracks_03)
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02[8] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_02
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03_02[8] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_03_02
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_02[8] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_01_02
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_09_02[8] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_09_02
};

NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_02[10] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_shape_keys_02.inc"
    { mad_space_2p_scene_meshes_and_models_shape_keys_02_fields_0(mad_space_2p_scene_meshes_and_models_shape_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_02_fields_1(mad_space_2p_scene_meshes_and_models_shape_01_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_02_fields_2(mad_space_2p_scene_meshes_and_models_shape_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_02_fields_3(mad_space_2p_scene_meshes_and_models_shape_03_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_02_fields_4(mad_space_2p_scene_meshes_and_models_shape_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_02_fields_5(mad_space_2p_scene_meshes_and_models_shape_03_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_02_fields_6(mad_space_2p_scene_meshes_and_models_shape_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_02_fields_7(mad_space_2p_scene_meshes_and_models_shape_03_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_02_fields_8(mad_space_2p_scene_meshes_and_models_shape_01_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_02_fields_9(mad_space_2p_scene_meshes_and_models_shape_09_02) },
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_04[1] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_tracks_04.inc"
    { mad_space_2p_scene_meshes_and_models_motion_tracks_04_fields_0(mad_space_2p_scene_meshes_and_models_shape_keys_02, NULL) },
};

NJS_MOTION chain_enemy_motion_04 = {
#include "assets/stg50D/chain_enemy_motion_04.inc"
    chain_enemy_motion_04_fields_0(mad_space_2p_scene_meshes_and_models_motion_tracks_04)
};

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
extern Sint16 mad_space_2p_scene_meshes_and_models_36_model_polygons[439];
extern CnkNormalStream43 mad_space_2p_scene_meshes_and_models_36_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_36_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_36;
extern Sint16 mad_space_2p_scene_meshes_and_models_37_model_polygons[493];
extern CnkNormalStream55 mad_space_2p_scene_meshes_and_models_37_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_37_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_37;
extern Sint16 mad_space_2p_scene_meshes_and_models_38_model_polygons[307];
extern CnkNormalStream36 mad_space_2p_scene_meshes_and_models_38_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_38_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_38;
extern Sint16 mad_space_2p_scene_meshes_and_models_39_model_polygons[113];
extern CnkNormalStream11 mad_space_2p_scene_meshes_and_models_39_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_39_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_39;

Sint16 mad_space_2p_scene_meshes_and_models_36_model_polygons[439] = {
ASSET_mad_space_2p_scene_meshes_and_models_36_model_polygons
};

CnkNormalStream43 mad_space_2p_scene_meshes_and_models_36_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_36_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_36_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_36_model.inc"
    mad_space_2p_scene_meshes_and_models_36_model_fields_0((Sint32*)&mad_space_2p_scene_meshes_and_models_36_vertices, mad_space_2p_scene_meshes_and_models_36_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_36 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_36.inc"
    mad_space_2p_scene_meshes_and_models_object_36_fields_0(&mad_space_2p_scene_meshes_and_models_36_model, NULL, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_37_model_polygons[493] = {
ASSET_mad_space_2p_scene_meshes_and_models_37_model_polygons
};

CnkNormalStream55 mad_space_2p_scene_meshes_and_models_37_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_37_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_37_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_37_model.inc"
    mad_space_2p_scene_meshes_and_models_37_model_fields_0((Sint32*)&mad_space_2p_scene_meshes_and_models_37_vertices, mad_space_2p_scene_meshes_and_models_37_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_37 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_37.inc"
    mad_space_2p_scene_meshes_and_models_object_37_fields_0(&mad_space_2p_scene_meshes_and_models_37_model, &mad_space_2p_scene_meshes_and_models_object_36, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_38_model_polygons[307] = {
ASSET_mad_space_2p_scene_meshes_and_models_38_model_polygons
};

CnkNormalStream36 mad_space_2p_scene_meshes_and_models_38_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_38_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_38_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_38_model.inc"
    mad_space_2p_scene_meshes_and_models_38_model_fields_0((Sint32*)&mad_space_2p_scene_meshes_and_models_38_vertices, mad_space_2p_scene_meshes_and_models_38_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_38 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_38.inc"
    mad_space_2p_scene_meshes_and_models_object_38_fields_0(&mad_space_2p_scene_meshes_and_models_38_model, NULL, &mad_space_2p_scene_meshes_and_models_object_37)
};

Sint16 mad_space_2p_scene_meshes_and_models_39_model_polygons[113] = {
ASSET_mad_space_2p_scene_meshes_and_models_39_model_polygons
};

CnkNormalStream11 mad_space_2p_scene_meshes_and_models_39_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_39_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_39_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_39_model.inc"
    mad_space_2p_scene_meshes_and_models_39_model_fields_0((Sint32*)&mad_space_2p_scene_meshes_and_models_39_vertices, mad_space_2p_scene_meshes_and_models_39_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_39 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_39.inc"
    mad_space_2p_scene_meshes_and_models_object_39_fields_0(&mad_space_2p_scene_meshes_and_models_39_model, &mad_space_2p_scene_meshes_and_models_object_38, NULL)
};

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern Sint16 chain_enemy_signed_halfword_03[531];
extern struct MadSpace2PSceneMesh6NormalVertices68 mad_space_2p_scene_meshes_and_models_vertices_06;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_07;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_09;
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03[68];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_03[68];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02_01[68];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03_03[68];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_04_01[68];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_05_01[68];
extern NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_03[6];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_05[5];
extern NJS_MOTION chain_enemy_motion_05;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_15[11];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_16[6];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_17[11];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_05_motion_tracks[5];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_05;
extern Sint16 mad_space_2p_scene_meshes_and_models_40_model_polygons[439];
extern struct MadSpace2PSceneMesh40NormalVertices43 mad_space_2p_scene_meshes_and_models_40_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_40_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_40;
extern Sint16 mad_space_2p_scene_meshes_and_models_polygons_05[493];
extern struct MadSpace2PSceneMesh7NormalVertices55 mad_space_2p_scene_meshes_and_models_vertices_07;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_08;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_10;
extern Sint16 mad_space_2p_scene_meshes_and_models_41_model_polygons[307];
extern struct MadSpace2PSceneMesh41NormalVertices36 mad_space_2p_scene_meshes_and_models_41_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_41_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_41;
extern Sint16 mad_space_2p_scene_meshes_and_models_42_model_polygons[113];
extern struct MadSpace2PSceneMesh42NormalVertices11 mad_space_2p_scene_meshes_and_models_42_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_42_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_42;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_43;
extern Sint16 mad_space_2p_scene_meshes_and_models_44_model_polygons[2];
extern struct MadSpace2PSceneMesh44MixedNormalVertices22 mad_space_2p_scene_meshes_and_models_44_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_44_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_44;
extern struct MadSpace2PSceneMesh45FlaggedNormalVertices28 mad_space_2p_scene_meshes_and_models_45_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_45_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_45;
extern struct MadSpace2PSceneMesh46FlaggedNormalVertices18 mad_space_2p_scene_meshes_and_models_46_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_46_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_46;
extern struct MadSpace2PSceneMesh47FlaggedNormalVertices18 mad_space_2p_scene_meshes_and_models_47_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_47_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_47;
extern struct MadSpace2PSceneMesh48FlaggedNormalVertices24 mad_space_2p_scene_meshes_and_models_48_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_48_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_48;
extern struct MadSpace2PSceneMesh49FlaggedNormalVertices26 mad_space_2p_scene_meshes_and_models_49_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_49_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_49;
extern struct MadSpace2PSceneMesh50FlaggedNormalVertices19 mad_space_2p_scene_meshes_and_models_50_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_50_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_50;
extern struct MadSpace2PSceneMesh51FlaggedNormalVertices42 mad_space_2p_scene_meshes_and_models_51_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_51_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_51;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_11;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_52;
extern struct MadSpace2PSceneMesh53MixedNormalVertices22 mad_space_2p_scene_meshes_and_models_53_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_53_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_53;
extern struct MadSpace2PSceneMesh54FlaggedNormalVertices28 mad_space_2p_scene_meshes_and_models_54_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_54_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_54;
extern struct MadSpace2PSceneMesh55FlaggedNormalVertices18 mad_space_2p_scene_meshes_and_models_55_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_55_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_55;
extern struct MadSpace2PSceneMesh56FlaggedNormalVertices18 mad_space_2p_scene_meshes_and_models_56_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_56_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_56;
extern struct MadSpace2PSceneMesh57FlaggedNormalVertices24 mad_space_2p_scene_meshes_and_models_57_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_57_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_57;
extern struct MadSpace2PSceneMesh58FlaggedNormalVertices26 mad_space_2p_scene_meshes_and_models_58_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_58_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_58;
extern struct MadSpace2PSceneMesh59FlaggedNormalVertices19 mad_space_2p_scene_meshes_and_models_59_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_59_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_59;
extern struct MadSpace2PSceneMesh60FlaggedNormalVertices42 mad_space_2p_scene_meshes_and_models_60_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_60_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_60;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_12;
extern Sint16 chain_enemy_signed_halfword_04[1829];
extern struct MadSpace2PSceneMesh8MixedNormalVertices100 mad_space_2p_scene_meshes_and_models_vertices_08;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_09;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_13;
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_06_motion_tracks[25];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_06;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_18[7];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_19[6];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_20[7];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_07_motion_tracks[25];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_07;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_21[17];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_22[17];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_23[17];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_24[17];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_25[17];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_26[17];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_08_motion_tracks[11];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_08;
extern Sint16 chain_enemy_signed_halfword_05[437];
extern struct ChainEnemyMesh1DiffuseVertices72 mad_space_2p_scene_meshes_and_models_lbl_50_data_9_c548_type;
extern NJS_CNK_MODEL chain_enemy_chunk_model_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_14;
extern Sint16 chain_enemy_signed_halfword_06[429];
extern struct ChainEnemyMesh2DiffuseVertices74 mad_space_2p_scene_meshes_and_models_lbl_50_data_9_cd80_type;
extern NJS_CNK_MODEL chain_enemy_chunk_model_02;
extern Sint16 chain_enemy_signed_halfword_07[455];
extern struct ChainEnemyMesh3DiffuseVertices58 mad_space_2p_scene_meshes_and_models_lbl_50_data_9_d5_d4_type;
extern NJS_CNK_MODEL chain_enemy_chunk_model_03;

Sint16 chain_enemy_signed_halfword_03[531] = {
ASSET_chain_enemy_signed_halfword_03
};

struct MadSpace2PSceneMesh6NormalVertices68 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[68];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_vertices_06 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_06
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_07 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_07.inc"
    mad_space_2p_scene_meshes_and_models_model_07_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_06, chain_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_09 = {
#include "assets/stg50D/chain_enemy_chunk_object_09.inc"
    chain_enemy_chunk_object_09_fields_0(&mad_space_2p_scene_meshes_and_models_model_07, &mad_space_2p_scene_meshes_and_models_object_39, NULL)
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_03
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_03[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_01_03
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02_01[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_02_01
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03_03[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_03_03
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_04_01[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_04_01
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_05_01[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_05_01
};

NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_03[6] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_shape_keys_03.inc"
    { mad_space_2p_scene_meshes_and_models_shape_keys_03_fields_0(mad_space_2p_scene_meshes_and_models_shape_03) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_03_fields_1(mad_space_2p_scene_meshes_and_models_shape_01_03) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_03_fields_2(mad_space_2p_scene_meshes_and_models_shape_02_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_03_fields_3(mad_space_2p_scene_meshes_and_models_shape_03_03) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_03_fields_4(mad_space_2p_scene_meshes_and_models_shape_04_01) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_03_fields_5(mad_space_2p_scene_meshes_and_models_shape_05_01) },
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_05[5] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_tracks_05.inc"
    { mad_space_2p_scene_meshes_and_models_motion_tracks_05_fields_0(mad_space_2p_scene_meshes_and_models_shape_keys_03, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_05_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_05_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_05_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_05_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_05 = {
#include "assets/stg50D/chain_enemy_motion_05.inc"
    chain_enemy_motion_05_fields_0(mad_space_2p_scene_meshes_and_models_motion_tracks_05)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_15[11] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_15
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_16[6] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_16
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_17[11] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_17
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_05_motion_tracks[5] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_05_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_05_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_05_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_05_motion_tracks_fields_2(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_15) },
    { mad_space_2p_scene_meshes_and_models_05_motion_tracks_fields_3(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_16) },
    { mad_space_2p_scene_meshes_and_models_05_motion_tracks_fields_4(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_17) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_05 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_05.inc"
    mad_space_2p_scene_meshes_and_models_motion_05_fields_0(mad_space_2p_scene_meshes_and_models_05_motion_tracks)
};

Sint16 mad_space_2p_scene_meshes_and_models_40_model_polygons[439] = {
ASSET_mad_space_2p_scene_meshes_and_models_40_model_polygons
};

struct MadSpace2PSceneMesh40NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_40_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_40_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_40_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_40_model.inc"
    mad_space_2p_scene_meshes_and_models_40_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_40_model_vertices, mad_space_2p_scene_meshes_and_models_40_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_40 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_40.inc"
    mad_space_2p_scene_meshes_and_models_object_40_fields_0(&mad_space_2p_scene_meshes_and_models_40_model, NULL, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_polygons_05[493] = {
ASSET_mad_space_2p_scene_meshes_and_models_polygons_05
};

struct MadSpace2PSceneMesh7NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_vertices_07 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_07
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_08 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_08.inc"
    mad_space_2p_scene_meshes_and_models_model_08_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_07, mad_space_2p_scene_meshes_and_models_polygons_05)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_10 = {
#include "assets/stg50D/chain_enemy_chunk_object_10.inc"
    chain_enemy_chunk_object_10_fields_0(&mad_space_2p_scene_meshes_and_models_model_08, &mad_space_2p_scene_meshes_and_models_object_40, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_41_model_polygons[307] = {
ASSET_mad_space_2p_scene_meshes_and_models_41_model_polygons
};

struct MadSpace2PSceneMesh41NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_41_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_41_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_41_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_41_model.inc"
    mad_space_2p_scene_meshes_and_models_41_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_41_model_vertices, mad_space_2p_scene_meshes_and_models_41_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_41 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_41.inc"
    mad_space_2p_scene_meshes_and_models_object_41_fields_0(&mad_space_2p_scene_meshes_and_models_41_model, NULL, &chain_enemy_chunk_object_10)
};

Sint16 mad_space_2p_scene_meshes_and_models_42_model_polygons[113] = {
ASSET_mad_space_2p_scene_meshes_and_models_42_model_polygons
};

struct MadSpace2PSceneMesh42NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_42_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_42_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_42_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_42_model.inc"
    mad_space_2p_scene_meshes_and_models_42_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_42_model_vertices, mad_space_2p_scene_meshes_and_models_42_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_42 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_42.inc"
    mad_space_2p_scene_meshes_and_models_object_42_fields_0(&mad_space_2p_scene_meshes_and_models_42_model, &mad_space_2p_scene_meshes_and_models_object_41, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_43 = {
ASSET_mad_space_2p_scene_meshes_and_models_object_43
};

Sint16 mad_space_2p_scene_meshes_and_models_44_model_polygons[2] = {
ASSET_mad_space_2p_scene_meshes_and_models_44_model_polygons
};

struct MadSpace2PSceneMesh44MixedNormalVertices22 {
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
} mad_space_2p_scene_meshes_and_models_44_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_44_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_44_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_44_model.inc"
    mad_space_2p_scene_meshes_and_models_44_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_44_model_vertices, mad_space_2p_scene_meshes_and_models_44_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_44 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_44.inc"
    mad_space_2p_scene_meshes_and_models_object_44_fields_0(&mad_space_2p_scene_meshes_and_models_44_model, &mad_space_2p_scene_meshes_and_models_object_43, NULL)
};

struct MadSpace2PSceneMesh45FlaggedNormalVertices28 {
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
} mad_space_2p_scene_meshes_and_models_45_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_45_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_45_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_45_model.inc"
    mad_space_2p_scene_meshes_and_models_45_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_45_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_45 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_45.inc"
    mad_space_2p_scene_meshes_and_models_object_45_fields_0(&mad_space_2p_scene_meshes_and_models_45_model, &mad_space_2p_scene_meshes_and_models_object_44, NULL)
};

struct MadSpace2PSceneMesh46FlaggedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_46_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_46_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_46_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_46_model.inc"
    mad_space_2p_scene_meshes_and_models_46_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_46_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_46 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_46.inc"
    mad_space_2p_scene_meshes_and_models_object_46_fields_0(&mad_space_2p_scene_meshes_and_models_46_model, &mad_space_2p_scene_meshes_and_models_object_45, NULL)
};

struct MadSpace2PSceneMesh47FlaggedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_47_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_47_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_47_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_47_model.inc"
    mad_space_2p_scene_meshes_and_models_47_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_47_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_47 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_47.inc"
    mad_space_2p_scene_meshes_and_models_object_47_fields_0(&mad_space_2p_scene_meshes_and_models_47_model, &mad_space_2p_scene_meshes_and_models_object_46, NULL)
};

struct MadSpace2PSceneMesh48FlaggedNormalVertices24 {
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
} mad_space_2p_scene_meshes_and_models_48_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_48_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_48_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_48_model.inc"
    mad_space_2p_scene_meshes_and_models_48_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_48_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_48 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_48.inc"
    mad_space_2p_scene_meshes_and_models_object_48_fields_0(&mad_space_2p_scene_meshes_and_models_48_model, &mad_space_2p_scene_meshes_and_models_object_47, NULL)
};

struct MadSpace2PSceneMesh49FlaggedNormalVertices26 {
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
} mad_space_2p_scene_meshes_and_models_49_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_49_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_49_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_49_model.inc"
    mad_space_2p_scene_meshes_and_models_49_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_49_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_49 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_49.inc"
    mad_space_2p_scene_meshes_and_models_object_49_fields_0(&mad_space_2p_scene_meshes_and_models_49_model, &mad_space_2p_scene_meshes_and_models_object_48, NULL)
};

struct MadSpace2PSceneMesh50FlaggedNormalVertices19 {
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
} mad_space_2p_scene_meshes_and_models_50_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_50_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_50_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_50_model.inc"
    mad_space_2p_scene_meshes_and_models_50_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_50_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_50 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_50.inc"
    mad_space_2p_scene_meshes_and_models_object_50_fields_0(&mad_space_2p_scene_meshes_and_models_50_model, &mad_space_2p_scene_meshes_and_models_object_49, NULL)
};

struct MadSpace2PSceneMesh51FlaggedNormalVertices42 {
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
} mad_space_2p_scene_meshes_and_models_51_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_51_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_51_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_51_model.inc"
    mad_space_2p_scene_meshes_and_models_51_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_51_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_51 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_51.inc"
    mad_space_2p_scene_meshes_and_models_object_51_fields_0(&mad_space_2p_scene_meshes_and_models_51_model, &mad_space_2p_scene_meshes_and_models_object_50, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_11 = {
#include "assets/stg50D/chain_enemy_chunk_object_11.inc"
    chain_enemy_chunk_object_11_fields_0(NULL, &mad_space_2p_scene_meshes_and_models_object_51, &mad_space_2p_scene_meshes_and_models_object_42)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_52 = {
ASSET_mad_space_2p_scene_meshes_and_models_object_52
};

struct MadSpace2PSceneMesh53MixedNormalVertices22 {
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
} mad_space_2p_scene_meshes_and_models_53_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_53_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_53_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_53_model.inc"
    mad_space_2p_scene_meshes_and_models_53_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_53_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_53 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_53.inc"
    mad_space_2p_scene_meshes_and_models_object_53_fields_0(&mad_space_2p_scene_meshes_and_models_53_model, &mad_space_2p_scene_meshes_and_models_object_52, NULL)
};

struct MadSpace2PSceneMesh54FlaggedNormalVertices28 {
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
} mad_space_2p_scene_meshes_and_models_54_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_54_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_54_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_54_model.inc"
    mad_space_2p_scene_meshes_and_models_54_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_54_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_54 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_54.inc"
    mad_space_2p_scene_meshes_and_models_object_54_fields_0(&mad_space_2p_scene_meshes_and_models_54_model, &mad_space_2p_scene_meshes_and_models_object_53, NULL)
};

struct MadSpace2PSceneMesh55FlaggedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_55_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_55_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_55_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_55_model.inc"
    mad_space_2p_scene_meshes_and_models_55_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_55_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_55 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_55.inc"
    mad_space_2p_scene_meshes_and_models_object_55_fields_0(&mad_space_2p_scene_meshes_and_models_55_model, &mad_space_2p_scene_meshes_and_models_object_54, NULL)
};

struct MadSpace2PSceneMesh56FlaggedNormalVertices18 {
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
} mad_space_2p_scene_meshes_and_models_56_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_56_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_56_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_56_model.inc"
    mad_space_2p_scene_meshes_and_models_56_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_56_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_56 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_56.inc"
    mad_space_2p_scene_meshes_and_models_object_56_fields_0(&mad_space_2p_scene_meshes_and_models_56_model, &mad_space_2p_scene_meshes_and_models_object_55, NULL)
};

struct MadSpace2PSceneMesh57FlaggedNormalVertices24 {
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
} mad_space_2p_scene_meshes_and_models_57_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_57_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_57_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_57_model.inc"
    mad_space_2p_scene_meshes_and_models_57_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_57_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_57 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_57.inc"
    mad_space_2p_scene_meshes_and_models_object_57_fields_0(&mad_space_2p_scene_meshes_and_models_57_model, &mad_space_2p_scene_meshes_and_models_object_56, NULL)
};

struct MadSpace2PSceneMesh58FlaggedNormalVertices26 {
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
} mad_space_2p_scene_meshes_and_models_58_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_58_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_58_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_58_model.inc"
    mad_space_2p_scene_meshes_and_models_58_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_58_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_58 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_58.inc"
    mad_space_2p_scene_meshes_and_models_object_58_fields_0(&mad_space_2p_scene_meshes_and_models_58_model, &mad_space_2p_scene_meshes_and_models_object_57, NULL)
};

struct MadSpace2PSceneMesh59FlaggedNormalVertices19 {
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
} mad_space_2p_scene_meshes_and_models_59_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_59_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_59_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_59_model.inc"
    mad_space_2p_scene_meshes_and_models_59_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_59_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_59 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_59.inc"
    mad_space_2p_scene_meshes_and_models_object_59_fields_0(&mad_space_2p_scene_meshes_and_models_59_model, &mad_space_2p_scene_meshes_and_models_object_58, NULL)
};

struct MadSpace2PSceneMesh60FlaggedNormalVertices42 {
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
} mad_space_2p_scene_meshes_and_models_60_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_60_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_60_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_60_model.inc"
    mad_space_2p_scene_meshes_and_models_60_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_60_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_60 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_60.inc"
    mad_space_2p_scene_meshes_and_models_object_60_fields_0(&mad_space_2p_scene_meshes_and_models_60_model, &mad_space_2p_scene_meshes_and_models_object_59, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_12 = {
#include "assets/stg50D/chain_enemy_chunk_object_12.inc"
    chain_enemy_chunk_object_12_fields_0(NULL, &mad_space_2p_scene_meshes_and_models_object_60, &chain_enemy_chunk_object_11)
};

Sint16 chain_enemy_signed_halfword_04[1829] = {
ASSET_chain_enemy_signed_halfword_04
};

struct MadSpace2PSceneMesh8MixedNormalVertices100 {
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
} mad_space_2p_scene_meshes_and_models_vertices_08 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_08
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_09 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_09.inc"
    mad_space_2p_scene_meshes_and_models_model_09_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_08, chain_enemy_signed_halfword_04)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_13 = {
#include "assets/stg50D/chain_enemy_chunk_object_13.inc"
    chain_enemy_chunk_object_13_fields_0(&mad_space_2p_scene_meshes_and_models_model_09, &chain_enemy_chunk_object_12, NULL)
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_06_motion_tracks[25] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_06_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_8(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_9(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_13(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_14(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_17(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_18(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_19(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_22(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_23(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_06_motion_tracks_fields_24(NULL, NULL) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_06 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_06.inc"
    mad_space_2p_scene_meshes_and_models_motion_06_fields_0(mad_space_2p_scene_meshes_and_models_06_motion_tracks)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_18[7] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_18
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_19[6] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_19
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_20[7] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_20
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_07_motion_tracks[25] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_07_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_8(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_9(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_13(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_14(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_17(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_18(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_19(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_22(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_18) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_23(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_19) },
    { mad_space_2p_scene_meshes_and_models_07_motion_tracks_fields_24(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_20) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_07 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_07.inc"
    mad_space_2p_scene_meshes_and_models_motion_07_fields_0(mad_space_2p_scene_meshes_and_models_07_motion_tracks)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_21[17] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_21
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_22[17] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_22
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_23[17] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_23
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_24[17] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_24
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_25[17] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_25
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_26[17] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_26
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_08_motion_tracks[11] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_08_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_3(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_21) },
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_4(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_22) },
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_5(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_23) },
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_8(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_24) },
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_9(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_25) },
    { mad_space_2p_scene_meshes_and_models_08_motion_tracks_fields_10(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_26) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_08 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_08.inc"
    mad_space_2p_scene_meshes_and_models_motion_08_fields_0(mad_space_2p_scene_meshes_and_models_08_motion_tracks)
};

Sint16 chain_enemy_signed_halfword_05[437] = {
ASSET_chain_enemy_signed_halfword_05
};

struct ChainEnemyMesh1DiffuseVertices72 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[72];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_lbl_50_data_9_c548_type = {
ASSET_mad_space_2p_scene_meshes_and_models_c548_type
};

NJS_CNK_MODEL chain_enemy_chunk_model_01 = {
#include "assets/stg50D/chain_enemy_chunk_model_01.inc"
    chain_enemy_chunk_model_01_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_lbl_50_data_9_c548_type, chain_enemy_signed_halfword_05)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_14 = {
#include "assets/stg50D/chain_enemy_chunk_object_14.inc"
    chain_enemy_chunk_object_14_fields_0(&chain_enemy_chunk_model_01, NULL, NULL)
};

Sint16 chain_enemy_signed_halfword_06[429] = {
ASSET_chain_enemy_signed_halfword_06
};

struct ChainEnemyMesh2DiffuseVertices74 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[74];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_lbl_50_data_9_cd80_type = {
ASSET_mad_space_2p_scene_meshes_and_models_cd80_type
};

NJS_CNK_MODEL chain_enemy_chunk_model_02 = {
#include "assets/stg50D/chain_enemy_chunk_model_02.inc"
    chain_enemy_chunk_model_02_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_lbl_50_data_9_cd80_type, chain_enemy_signed_halfword_06)
};

Sint16 chain_enemy_signed_halfword_07[455] = {
ASSET_chain_enemy_signed_halfword_07
};

struct ChainEnemyMesh3DiffuseVertices58 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[58];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_lbl_50_data_9_d5_d4_type = {
ASSET_mad_space_2p_scene_meshes_and_models_d5_d4_type
};

NJS_CNK_MODEL chain_enemy_chunk_model_03 = {
#include "assets/stg50D/chain_enemy_chunk_model_03.inc"
    chain_enemy_chunk_model_03_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_lbl_50_data_9_d5_d4_type, chain_enemy_signed_halfword_07)
};

#undef CNK_COLOR_WORDS
#undef CNK_VERTEX_UV
#undef CNK_NINJA_WEIGHT
#undef CNK_COLOR32

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)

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
#include "assets/stg50D/shared_scene_meshes_and_models_chunk_models_copy_1.inc"
    shared_scene_meshes_and_models_chunk_models_copy_1_fields_0((Sint32*)&chain_enemy_scene_child_child_sibling_child_vertex_commands, chain_enemy_scene_child_child_sibling_child_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_child_sibling_child_object = {
#include "assets/stg50D/shared_scene_meshes_and_models_chunk_objects_copy_1.inc"
    shared_scene_meshes_and_models_chunk_objects_copy_1_fields_0(&chain_enemy_scene_child_child_sibling_child_model, NULL, NULL)
};

Sint16 chain_enemy_scene_child_child_sibling_polygon_list[493] = {
ASSET_shared_scene_meshes_and_models_polygon_list_copy_2
};

CnkNormalStream55 chain_enemy_scene_child_child_sibling_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_2
};

NJS_CNK_MODEL chain_enemy_scene_child_child_sibling_model = {
#include "assets/stg50D/shared_scene_meshes_and_models_chunk_models_copy_2.inc"
    shared_scene_meshes_and_models_chunk_models_copy_2_fields_0((Sint32*)&chain_enemy_scene_child_child_sibling_vertex_commands, chain_enemy_scene_child_child_sibling_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_child_sibling_object = {
#include "assets/stg50D/shared_scene_meshes_and_models_chunk_objects_copy_2.inc"
    shared_scene_meshes_and_models_chunk_objects_copy_2_fields_0(&chain_enemy_scene_child_child_sibling_model, &chain_enemy_scene_child_child_sibling_child_object, NULL)
};

Sint16 chain_enemy_scene_child_child_polygon_list[307] = {
ASSET_shared_scene_meshes_and_models_polygon_list_copy_3
};

CnkNormalStream36 chain_enemy_scene_child_child_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_3
};

NJS_CNK_MODEL chain_enemy_scene_child_child_model = {
#include "assets/stg50D/shared_scene_meshes_and_models_chunk_models_copy_3.inc"
    shared_scene_meshes_and_models_chunk_models_copy_3_fields_0((Sint32*)&chain_enemy_scene_child_child_vertex_commands, chain_enemy_scene_child_child_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_child_object = {
#include "assets/stg50D/shared_scene_meshes_and_models_chunk_objects_copy_3.inc"
    shared_scene_meshes_and_models_chunk_objects_copy_3_fields_0(&chain_enemy_scene_child_child_model, NULL, &chain_enemy_scene_child_child_sibling_object)
};

Sint16 chain_enemy_scene_child_polygon_list[113] = {
ASSET_shared_scene_meshes_and_models_polygon_list_copy_4
};

CnkNormalStream11 chain_enemy_scene_child_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_4
};

NJS_CNK_MODEL chain_enemy_scene_child_model = {
#include "assets/stg50D/shared_scene_meshes_and_models_chunk_models_copy_4.inc"
    shared_scene_meshes_and_models_chunk_models_copy_4_fields_0((Sint32*)&chain_enemy_scene_child_vertex_commands, chain_enemy_scene_child_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_object = {
#include "assets/stg50D/shared_scene_meshes_and_models_chunk_objects_copy_4.inc"
    shared_scene_meshes_and_models_chunk_objects_copy_4_fields_0(&chain_enemy_scene_child_model, &chain_enemy_scene_child_child_object, NULL)
};

#undef CNK_COLOR32

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_scene_child_object;
extern Sint16 chain_enemy_signed_halfword_08[553];
extern struct MadSpace2PSceneMesh9NormalVertices68 mad_space_2p_scene_meshes_and_models_vertices_09;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_10;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_15;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_27[3];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_28[3];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_29[3];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_09_motion_tracks[5];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_09;
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_04[68];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_04[68];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02_02[68];
extern NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_04[3];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_06[5];
extern NJS_MOTION chain_enemy_motion_06;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_30[3];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_31[3];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_10_motion_tracks[5];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_10;
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_05[68];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_05[68];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02_03[68];
extern NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_05[3];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_07[5];
extern NJS_MOTION chain_enemy_motion_07;
extern Sint16 mad_space_2p_scene_meshes_and_models_61_model_polygons[439];
extern struct MadSpace2PSceneMesh61NormalVertices43 mad_space_2p_scene_meshes_and_models_61_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_61_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_61;
extern Sint16 mad_space_2p_scene_meshes_and_models_62_model_polygons[493];
extern struct MadSpace2PSceneMesh62NormalVertices55 mad_space_2p_scene_meshes_and_models_62_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_62_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_62;
extern Sint16 mad_space_2p_scene_meshes_and_models_63_model_polygons[307];
extern struct MadSpace2PSceneMesh63NormalVertices36 mad_space_2p_scene_meshes_and_models_63_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_63_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_63;
extern Sint16 mad_space_2p_scene_meshes_and_models_polygons_06[113];
extern struct MadSpace2PSceneMesh10NormalVertices11 mad_space_2p_scene_meshes_and_models_vertices_10;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_11;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_16;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_32[5];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_33[7];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_34[5];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_08[4];
extern NJS_MOTION chain_enemy_motion_08;
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_35[4];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_36[4];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_37[4];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_38[4];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_39[4];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_40[4];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_11_motion_tracks[11];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_11;
extern Sint16 mad_space_2p_scene_meshes_and_models_64_model_polygons[439];
extern struct MadSpace2PSceneMesh64NormalVertices43 mad_space_2p_scene_meshes_and_models_64_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_64_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_64;
extern Sint16 mad_space_2p_scene_meshes_and_models_65_model_polygons[493];
extern struct MadSpace2PSceneMesh65NormalVertices55 mad_space_2p_scene_meshes_and_models_65_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_65_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_65;
extern Sint16 mad_space_2p_scene_meshes_and_models_66_model_polygons[307];
extern struct MadSpace2PSceneMesh66NormalVertices36 mad_space_2p_scene_meshes_and_models_66_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_66_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_66;
extern Sint16 mad_space_2p_scene_meshes_and_models_67_model_polygons[113];
extern struct MadSpace2PSceneMesh67NormalVertices11 mad_space_2p_scene_meshes_and_models_67_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_67_model;
extern NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_67;
extern Sint16 chain_enemy_signed_halfword_09[423];
extern struct MadSpace2PSceneMesh11NormalVertices66 mad_space_2p_scene_meshes_and_models_vertices_11;
extern NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_12;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_17;
extern NJS_MKEY_F mad_space_2p_scene_meshes_and_models_vector_keys_01[12];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_41[12];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_42[12];
extern NJS_MKEY_F mad_space_2p_scene_meshes_and_models_vector_keys_02[12];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_43[12];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_44[11];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_12_motion_tracks[5];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_12;
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape[66];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_06[66];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02_04[66];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03_04[66];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_04_02[66];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_05_02[66];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_06[66];
extern NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_06[7];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_09[5];
extern NJS_MOTION chain_enemy_motion_09;
extern NJS_MKEY_F mad_space_2p_scene_meshes_and_models_vector_keys_03[7];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_45[2];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_46[7];
extern NJS_MKEY_F mad_space_2p_scene_meshes_and_models_vector_keys_04[2];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_47[7];
extern NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_48[7];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_13_motion_tracks[5];
extern NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_13;
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_07[66];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_07[66];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02_05[66];
extern NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03_05[66];
extern NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_07[4];
extern NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_10[5];
extern NJS_MOTION chain_enemy_motion_10;

Sint16 chain_enemy_signed_halfword_08[553] = {
ASSET_chain_enemy_signed_halfword_08
};

struct MadSpace2PSceneMesh9NormalVertices68 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[68];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_vertices_09 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_09
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_10 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_10.inc"
    mad_space_2p_scene_meshes_and_models_model_10_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_09, chain_enemy_signed_halfword_08)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_15 = {
#include "assets/stg50D/chain_enemy_chunk_object_15.inc"
    chain_enemy_chunk_object_15_fields_0(&mad_space_2p_scene_meshes_and_models_model_10, &chain_enemy_scene_child_object, NULL)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_27[3] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_27
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_28[3] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_28
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_29[3] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_29
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_09_motion_tracks[5] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_09_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_09_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_09_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_09_motion_tracks_fields_2(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_27) },
    { mad_space_2p_scene_meshes_and_models_09_motion_tracks_fields_3(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_28) },
    { mad_space_2p_scene_meshes_and_models_09_motion_tracks_fields_4(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_29) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_09 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_09.inc"
    mad_space_2p_scene_meshes_and_models_motion_09_fields_0(mad_space_2p_scene_meshes_and_models_09_motion_tracks)
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_04[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_04
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_04[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_01_04
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02_02[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_02_02
};

NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_04[3] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_shape_keys_04.inc"
    { mad_space_2p_scene_meshes_and_models_shape_keys_04_fields_0(mad_space_2p_scene_meshes_and_models_shape_04) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_04_fields_1(mad_space_2p_scene_meshes_and_models_shape_01_04) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_04_fields_2(mad_space_2p_scene_meshes_and_models_shape_02_02) },
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_06[5] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_tracks_06.inc"
    { mad_space_2p_scene_meshes_and_models_motion_tracks_06_fields_0(mad_space_2p_scene_meshes_and_models_shape_keys_04, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_06_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_06_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_06_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_06_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_06 = {
#include "assets/stg50D/chain_enemy_motion_06.inc"
    chain_enemy_motion_06_fields_0(mad_space_2p_scene_meshes_and_models_motion_tracks_06)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_30[3] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_30
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_31[3] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_31
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_10_motion_tracks[5] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_10_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_10_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_10_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_10_motion_tracks_fields_2(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_30) },
    { mad_space_2p_scene_meshes_and_models_10_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_10_motion_tracks_fields_4(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_31) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_10 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_10.inc"
    mad_space_2p_scene_meshes_and_models_motion_10_fields_0(mad_space_2p_scene_meshes_and_models_10_motion_tracks)
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_05[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_05
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_05[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_01_05
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02_03[68] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_02_03
};

NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_05[3] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_shape_keys_05.inc"
    { mad_space_2p_scene_meshes_and_models_shape_keys_05_fields_0(mad_space_2p_scene_meshes_and_models_shape_05) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_05_fields_1(mad_space_2p_scene_meshes_and_models_shape_01_05) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_05_fields_2(mad_space_2p_scene_meshes_and_models_shape_02_03) },
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_07[5] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_tracks_07.inc"
    { mad_space_2p_scene_meshes_and_models_motion_tracks_07_fields_0(mad_space_2p_scene_meshes_and_models_shape_keys_05, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_07_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_07_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_07_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_07_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_07 = {
#include "assets/stg50D/chain_enemy_motion_07.inc"
    chain_enemy_motion_07_fields_0(mad_space_2p_scene_meshes_and_models_motion_tracks_07)
};

Sint16 mad_space_2p_scene_meshes_and_models_61_model_polygons[439] = {
ASSET_mad_space_2p_scene_meshes_and_models_61_model_polygons
};

struct MadSpace2PSceneMesh61NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_61_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_61_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_61_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_61_model.inc"
    mad_space_2p_scene_meshes_and_models_61_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_61_model_vertices, mad_space_2p_scene_meshes_and_models_61_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_61 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_61.inc"
    mad_space_2p_scene_meshes_and_models_object_61_fields_0(&mad_space_2p_scene_meshes_and_models_61_model, NULL, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_62_model_polygons[493] = {
ASSET_mad_space_2p_scene_meshes_and_models_62_model_polygons
};

struct MadSpace2PSceneMesh62NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_62_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_62_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_62_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_62_model.inc"
    mad_space_2p_scene_meshes_and_models_62_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_62_model_vertices, mad_space_2p_scene_meshes_and_models_62_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_62 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_62.inc"
    mad_space_2p_scene_meshes_and_models_object_62_fields_0(&mad_space_2p_scene_meshes_and_models_62_model, &mad_space_2p_scene_meshes_and_models_object_61, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_63_model_polygons[307] = {
ASSET_mad_space_2p_scene_meshes_and_models_63_model_polygons
};

struct MadSpace2PSceneMesh63NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_63_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_63_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_63_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_63_model.inc"
    mad_space_2p_scene_meshes_and_models_63_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_63_model_vertices, mad_space_2p_scene_meshes_and_models_63_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_63 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_63.inc"
    mad_space_2p_scene_meshes_and_models_object_63_fields_0(&mad_space_2p_scene_meshes_and_models_63_model, NULL, &mad_space_2p_scene_meshes_and_models_object_62)
};

Sint16 mad_space_2p_scene_meshes_and_models_polygons_06[113] = {
ASSET_mad_space_2p_scene_meshes_and_models_polygons_06
};

struct MadSpace2PSceneMesh10NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_vertices_10 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_10
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_11 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_11.inc"
    mad_space_2p_scene_meshes_and_models_model_11_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_10, mad_space_2p_scene_meshes_and_models_polygons_06)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_16 = {
#include "assets/stg50D/chain_enemy_chunk_object_16.inc"
    chain_enemy_chunk_object_16_fields_0(&mad_space_2p_scene_meshes_and_models_model_11, &mad_space_2p_scene_meshes_and_models_object_63, NULL)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_32[5] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_32
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_33[7] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_33
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_34[5] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_34
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_08[4] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_tracks_08.inc"
    { mad_space_2p_scene_meshes_and_models_motion_tracks_08_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_08_fields_1(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_32) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_08_fields_2(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_33) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_08_fields_3(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_34) },
};

NJS_MOTION chain_enemy_motion_08 = {
#include "assets/stg50D/chain_enemy_motion_08.inc"
    chain_enemy_motion_08_fields_0(mad_space_2p_scene_meshes_and_models_motion_tracks_08)
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_35[4] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_35
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_36[4] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_36
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_37[4] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_37
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_38[4] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_38
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_39[4] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_39
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_40[4] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_40
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_11_motion_tracks[11] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_11_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_3(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_35) },
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_4(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_36) },
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_5(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_37) },
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_8(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_38) },
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_9(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_39) },
    { mad_space_2p_scene_meshes_and_models_11_motion_tracks_fields_10(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_40) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_11 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_11.inc"
    mad_space_2p_scene_meshes_and_models_motion_11_fields_0(mad_space_2p_scene_meshes_and_models_11_motion_tracks)
};

Sint16 mad_space_2p_scene_meshes_and_models_64_model_polygons[439] = {
ASSET_mad_space_2p_scene_meshes_and_models_64_model_polygons
};

struct MadSpace2PSceneMesh64NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_64_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_64_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_64_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_64_model.inc"
    mad_space_2p_scene_meshes_and_models_64_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_64_model_vertices, mad_space_2p_scene_meshes_and_models_64_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_64 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_64.inc"
    mad_space_2p_scene_meshes_and_models_object_64_fields_0(&mad_space_2p_scene_meshes_and_models_64_model, NULL, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_65_model_polygons[493] = {
ASSET_mad_space_2p_scene_meshes_and_models_65_model_polygons
};

struct MadSpace2PSceneMesh65NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_65_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_65_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_65_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_65_model.inc"
    mad_space_2p_scene_meshes_and_models_65_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_65_model_vertices, mad_space_2p_scene_meshes_and_models_65_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_65 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_65.inc"
    mad_space_2p_scene_meshes_and_models_object_65_fields_0(&mad_space_2p_scene_meshes_and_models_65_model, &mad_space_2p_scene_meshes_and_models_object_64, NULL)
};

Sint16 mad_space_2p_scene_meshes_and_models_66_model_polygons[307] = {
ASSET_mad_space_2p_scene_meshes_and_models_66_model_polygons
};

struct MadSpace2PSceneMesh66NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_66_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_66_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_66_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_66_model.inc"
    mad_space_2p_scene_meshes_and_models_66_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_66_model_vertices, mad_space_2p_scene_meshes_and_models_66_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_66 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_66.inc"
    mad_space_2p_scene_meshes_and_models_object_66_fields_0(&mad_space_2p_scene_meshes_and_models_66_model, NULL, &mad_space_2p_scene_meshes_and_models_object_65)
};

Sint16 mad_space_2p_scene_meshes_and_models_67_model_polygons[113] = {
ASSET_mad_space_2p_scene_meshes_and_models_67_model_polygons
};

struct MadSpace2PSceneMesh67NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_67_model_vertices = {
ASSET_mad_space_2p_scene_meshes_and_models_67_model_vertices
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_67_model = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_67_model.inc"
    mad_space_2p_scene_meshes_and_models_67_model_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_67_model_vertices, mad_space_2p_scene_meshes_and_models_67_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scene_meshes_and_models_object_67 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_object_67.inc"
    mad_space_2p_scene_meshes_and_models_object_67_fields_0(&mad_space_2p_scene_meshes_and_models_67_model, &mad_space_2p_scene_meshes_and_models_object_66, NULL)
};

Sint16 chain_enemy_signed_halfword_09[423] = {
ASSET_chain_enemy_signed_halfword_09
};

struct MadSpace2PSceneMesh11NormalVertices66 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[66];
    } block_0;
    Uint32 end;
} mad_space_2p_scene_meshes_and_models_vertices_11 = {
ASSET_mad_space_2p_scene_meshes_and_models_vertices_11
};

NJS_CNK_MODEL mad_space_2p_scene_meshes_and_models_model_12 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_model_12.inc"
    mad_space_2p_scene_meshes_and_models_model_12_fields_0((Sint32 *)&mad_space_2p_scene_meshes_and_models_vertices_11, chain_enemy_signed_halfword_09)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_17 = {
#include "assets/stg50D/chain_enemy_chunk_object_17.inc"
    chain_enemy_chunk_object_17_fields_0(&mad_space_2p_scene_meshes_and_models_model_12, &mad_space_2p_scene_meshes_and_models_object_67, NULL)
};

NJS_MKEY_F mad_space_2p_scene_meshes_and_models_vector_keys_01[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_vector_keys_01
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_41[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_41
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_42[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_42
};

NJS_MKEY_F mad_space_2p_scene_meshes_and_models_vector_keys_02[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_vector_keys_02
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_43[12] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_43
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_44[11] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_44
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_12_motion_tracks[5] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_12_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_12_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_12_motion_tracks_fields_1(mad_space_2p_scene_meshes_and_models_vector_keys_01, mad_space_2p_scene_meshes_and_models_angle_keys_41) },
    { mad_space_2p_scene_meshes_and_models_12_motion_tracks_fields_2(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_42) },
    { mad_space_2p_scene_meshes_and_models_12_motion_tracks_fields_3(mad_space_2p_scene_meshes_and_models_vector_keys_02, mad_space_2p_scene_meshes_and_models_angle_keys_43) },
    { mad_space_2p_scene_meshes_and_models_12_motion_tracks_fields_4(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_44) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_12 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_12.inc"
    mad_space_2p_scene_meshes_and_models_motion_12_fields_0(mad_space_2p_scene_meshes_and_models_12_motion_tracks)
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_06[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_01_06
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02_04[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_02_04
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03_04[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_03_04
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_04_02[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_04_02
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_05_02[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_05_02
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_06[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_06
};

NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_06[7] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_shape_keys_06.inc"
    { mad_space_2p_scene_meshes_and_models_shape_keys_06_fields_0(mad_space_2p_scene_meshes_and_models_shape) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_06_fields_1(mad_space_2p_scene_meshes_and_models_shape_01_06) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_06_fields_2(mad_space_2p_scene_meshes_and_models_shape_02_04) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_06_fields_3(mad_space_2p_scene_meshes_and_models_shape_03_04) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_06_fields_4(mad_space_2p_scene_meshes_and_models_shape_04_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_06_fields_5(mad_space_2p_scene_meshes_and_models_shape_05_02) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_06_fields_6(mad_space_2p_scene_meshes_and_models_shape_06) },
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_09[5] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_tracks_09.inc"
    { mad_space_2p_scene_meshes_and_models_motion_tracks_09_fields_0(mad_space_2p_scene_meshes_and_models_shape_keys_06, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_09_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_09_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_09_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_09_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_09 = {
#include "assets/stg50D/chain_enemy_motion_09.inc"
    chain_enemy_motion_09_fields_0(mad_space_2p_scene_meshes_and_models_motion_tracks_09)
};

NJS_MKEY_F mad_space_2p_scene_meshes_and_models_vector_keys_03[7] = {
ASSET_mad_space_2p_scene_meshes_and_models_vector_keys_03
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_45[2] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_45
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_46[7] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_46
};

NJS_MKEY_F mad_space_2p_scene_meshes_and_models_vector_keys_04[2] = {
ASSET_mad_space_2p_scene_meshes_and_models_vector_keys_04
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_47[7] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_47
};

NJS_MKEY_A mad_space_2p_scene_meshes_and_models_angle_keys_48[7] = {
ASSET_mad_space_2p_scene_meshes_and_models_angle_keys_48
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_13_motion_tracks[5] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_13_motion_tracks.inc"
    { mad_space_2p_scene_meshes_and_models_13_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_13_motion_tracks_fields_1(mad_space_2p_scene_meshes_and_models_vector_keys_03, mad_space_2p_scene_meshes_and_models_angle_keys_45) },
    { mad_space_2p_scene_meshes_and_models_13_motion_tracks_fields_2(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_46) },
    { mad_space_2p_scene_meshes_and_models_13_motion_tracks_fields_3(mad_space_2p_scene_meshes_and_models_vector_keys_04, mad_space_2p_scene_meshes_and_models_angle_keys_47) },
    { mad_space_2p_scene_meshes_and_models_13_motion_tracks_fields_4(NULL, mad_space_2p_scene_meshes_and_models_angle_keys_48) },
};

NJS_MOTION mad_space_2p_scene_meshes_and_models_motion_13 = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_13.inc"
    mad_space_2p_scene_meshes_and_models_motion_13_fields_0(mad_space_2p_scene_meshes_and_models_13_motion_tracks)
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_07[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_07
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_01_07[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_01_07
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_02_05[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_02_05
};

NJS_VECTOR mad_space_2p_scene_meshes_and_models_shape_03_05[66] = {
ASSET_mad_space_2p_scene_meshes_and_models_shape_03_05
};

NJS_MKEY_P mad_space_2p_scene_meshes_and_models_shape_keys_07[4] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_shape_keys_07.inc"
    { mad_space_2p_scene_meshes_and_models_shape_keys_07_fields_0(mad_space_2p_scene_meshes_and_models_shape_07) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_07_fields_1(mad_space_2p_scene_meshes_and_models_shape_01_07) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_07_fields_2(mad_space_2p_scene_meshes_and_models_shape_02_05) },
    { mad_space_2p_scene_meshes_and_models_shape_keys_07_fields_3(mad_space_2p_scene_meshes_and_models_shape_03_05) },
};

NJS_MDATA2 mad_space_2p_scene_meshes_and_models_motion_tracks_10[5] = {
#include "assets/stg50D/mad_space_2p_scene_meshes_and_models_motion_tracks_10.inc"
    { mad_space_2p_scene_meshes_and_models_motion_tracks_10_fields_0(mad_space_2p_scene_meshes_and_models_shape_keys_07, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_10_fields_1(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_10_fields_2(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_10_fields_3(NULL, NULL) },
    { mad_space_2p_scene_meshes_and_models_motion_tracks_10_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_10 = {
#include "assets/stg50D/chain_enemy_motion_10.inc"
    chain_enemy_motion_10_fields_0(mad_space_2p_scene_meshes_and_models_motion_tracks_10)
};

size_assert(CCL_INFO, 48);

CCL_INFO chain_enemy_collision_shapes_01[2] = {
ASSET_chain_enemy_collision_shapes_01
};
CCL_INFO chain_enemy_collision_shapes_02[18] = {
ASSET_chain_enemy_collision_shapes_02
};
CCL_INFO chain_enemy_collision_shapes_03[18] = {
ASSET_chain_enemy_collision_shapes_03
};
CCL_INFO chain_enemy_collision_shapes_04[18] = {
ASSET_chain_enemy_collision_shapes_04
};

NJS_CNK_MODEL *chain_enemy_chunk_model_pointers_01[1] = { NULL };

GC_GolemMotionEntry chain_enemy_resource_descriptor_01[17] = {
#include "assets/stg50D/chain_enemy_resource_descriptor_01.inc"
    { chain_enemy_resource_descriptor_01_fields_0(&mad_space_2p_scene_meshes_and_models_motion_01) },
    { chain_enemy_resource_descriptor_01_fields_1(&mad_space_2p_scene_meshes_and_models_motion_04) },
    { chain_enemy_resource_descriptor_01_fields_2(&mad_space_2p_scene_meshes_and_models_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_3(&mad_space_2p_scene_meshes_and_models_motion_03) },
    { chain_enemy_resource_descriptor_01_fields_4(&mad_space_2p_scene_meshes_and_models_motion_03) },
    { chain_enemy_resource_descriptor_01_fields_5(&mad_space_2p_scene_meshes_and_models_motion_05) },
    { chain_enemy_resource_descriptor_01_fields_6(&mad_space_2p_scene_meshes_and_models_motion_07) },
    { chain_enemy_resource_descriptor_01_fields_7(&mad_space_2p_scene_meshes_and_models_motion_06) },
    { chain_enemy_resource_descriptor_01_fields_8(&mad_space_2p_scene_meshes_and_models_motion_08) },
    { chain_enemy_resource_descriptor_01_fields_9(&mad_space_2p_scene_meshes_and_models_motion_09) },
    { chain_enemy_resource_descriptor_01_fields_10(&mad_space_2p_scene_meshes_and_models_motion_09) },
    { chain_enemy_resource_descriptor_01_fields_11(&mad_space_2p_scene_meshes_and_models_motion_10) },
    { chain_enemy_resource_descriptor_01_fields_12(&chain_enemy_motion_08) },
    { chain_enemy_resource_descriptor_01_fields_13(&mad_space_2p_scene_meshes_and_models_motion_11) },
    { chain_enemy_resource_descriptor_01_fields_14(&mad_space_2p_scene_meshes_and_models_motion_12) },
    { chain_enemy_resource_descriptor_01_fields_15(&mad_space_2p_scene_meshes_and_models_motion_13) },
    { chain_enemy_resource_descriptor_01_fields_16(&mad_space_2p_scene_meshes_and_models_motion_12) },
};

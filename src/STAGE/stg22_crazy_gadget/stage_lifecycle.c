/** Crazy Gadget startup, scripted routes, gravity state and the scene update. */
#include "assets/stg22D/stage_player_paths.inc"
#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);
extern void path_rail_inverted_init(task *tp);
extern void path_rail_init(task *tp);

PATH_TABLE crazy_gadget_stage_player_paths_route_points_1[13] = {
    ASSET_crazy_gadget_stage_player_paths_route_points_1};

PATH_TAG crazy_gadget_stage_player_paths_route_1 = {
#include "assets/stg22D/crazy_gadget_stage_player_paths_route_1.inc"
    crazy_gadget_stage_player_paths_route_1_fields_0(crazy_gadget_stage_player_paths_route_points_1,
                                                     (void *)path_rail_inverted_init)};

PATH_TABLE crazy_gadget_stage_player_paths_route_points_2[13] = {
    ASSET_crazy_gadget_stage_player_paths_route_points_2};

PATH_TAG crazy_gadget_stage_player_paths_route_2 = {
#include "assets/stg22D/crazy_gadget_stage_player_paths_route_2.inc"
    crazy_gadget_stage_player_paths_route_2_fields_0(crazy_gadget_stage_player_paths_route_points_2,
                                                     (void *)path_rail_inverted_init)};

PATH_TABLE crazy_gadget_stage_player_paths_route_points_3[13] = {
    ASSET_crazy_gadget_stage_player_paths_route_points_3};

PATH_TAG crazy_gadget_stage_player_paths_route_3 = {
#include "assets/stg22D/crazy_gadget_stage_player_paths_route_3.inc"
    crazy_gadget_stage_player_paths_route_3_fields_0(crazy_gadget_stage_player_paths_route_points_3,
                                                     (void *)path_rail_inverted_init)};

PATH_TABLE crazy_gadget_stage_player_paths_route_points_4[13] = {
    ASSET_crazy_gadget_stage_player_paths_route_points_4};

PATH_TAG crazy_gadget_stage_player_paths_route_4 = {
#include "assets/stg22D/crazy_gadget_stage_player_paths_route_4.inc"
    crazy_gadget_stage_player_paths_route_4_fields_0(crazy_gadget_stage_player_paths_route_points_4,
                                                     (void *)path_rail_inverted_init)};

PATH_TABLE crazy_gadget_stage_player_paths_route_points_5[13] = {
    ASSET_crazy_gadget_stage_player_paths_route_points_5};

PATH_TAG crazy_gadget_stage_player_paths_route_5 = {
#include "assets/stg22D/crazy_gadget_stage_player_paths_route_5.inc"
    crazy_gadget_stage_player_paths_route_5_fields_0(crazy_gadget_stage_player_paths_route_points_5,
                                                     (void *)path_rail_inverted_init)};

PATH_TABLE crazy_gadget_stage_player_paths_route_points_6[21] = {
    ASSET_crazy_gadget_stage_player_paths_route_points_6};

PATH_TAG crazy_gadget_stage_player_paths_route_6 = {
#include "assets/stg22D/crazy_gadget_stage_player_paths_route_6.inc"
    crazy_gadget_stage_player_paths_route_6_fields_0(crazy_gadget_stage_player_paths_route_points_6,
                                                     (void *)path_rail_inverted_init)};

PATH_TABLE crazy_gadget_stage_player_paths_route_points_7[12] = {
    ASSET_crazy_gadget_stage_player_paths_route_points_7};

PATH_TAG crazy_gadget_stage_player_paths_route_7 = {
#include "assets/stg22D/crazy_gadget_stage_player_paths_route_7.inc"
    crazy_gadget_stage_player_paths_route_7_fields_0(crazy_gadget_stage_player_paths_route_points_7,
                                                     (void *)path_rail_init)};

PATH_TAG *crazy_gadget_stage_player_paths_route_table[8] = {
#include "assets/stg22D/crazy_gadget_stage_player_paths_route_table.inc"
    crazy_gadget_stage_player_paths_route_table_fields_0(
        &crazy_gadget_stage_player_paths_route_1, &crazy_gadget_stage_player_paths_route_2,
        &crazy_gadget_stage_player_paths_route_3, &crazy_gadget_stage_player_paths_route_4,
        &crazy_gadget_stage_player_paths_route_5, &crazy_gadget_stage_player_paths_route_6,
        &crazy_gadget_stage_player_paths_route_7),
};

#include "OBJECT/chunk_geometry.h"

#include "assets/stg22D/chunk_scene_assets.inc"

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[115];
    Uint32 end;
} CnkDiffuseStream115;
size_assert(CnkDiffuseStream115, 1852);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
size_assert(CnkDiffuseStream36, 588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[46];
    Uint32 end;
} CnkDiffuseStream46;
size_assert(CnkDiffuseStream46, 748);
extern char crazy_gadget_spacenbg128_label[12];
extern char crazy_gadget_spacenbg64_label[11];
extern NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_1_names[2];
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_1;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_1_model_polygon_list[926];
extern CnkDiffuseStream115 crazy_gadget_chunk_scene_assets_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_1_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_1;
extern char crazy_gadget_miu128_cg016_label_4[13];
extern NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_2_names[1];
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_2;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_2_model_polygon_list[182];
extern CnkDiffuseStream46 crazy_gadget_chunk_scene_assets_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_2_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_2;
extern char crazy_gadget_tx_poison001_label_2[13];
extern char crazy_gadget_tx_poison002_label_2[13];
extern char crazy_gadget_tx_poison003_label_2[13];
extern char crazy_gadget_tx_poison004_label_2[13];
extern char crazy_gadget_tx_poison005_label_2[13];
extern char crazy_gadget_tx_poison006_label_2[13];
extern char crazy_gadget_tx_poison007_label_2[13];
extern char crazy_gadget_tx_poison008_label_2[13];
extern char crazy_gadget_tx_poison009_label_2[13];
extern char crazy_gadget_tx_poison010_label_2[13];
extern char crazy_gadget_tx_poison011_label_2[13];
extern char crazy_gadget_tx_poison012_label_2[13];
extern char crazy_gadget_tx_poison013_label_2[13];
extern NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_3_names[13];
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_3;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_3_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_3_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_3;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_4_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_4_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_4;
extern NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_4_names[1];
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_4;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_5_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_5;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_5_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_5;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_6_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_6;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_6_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_6;
extern NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_5_names[1];
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_5;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_7_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_7;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_7_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_7;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_8_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_8;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_8_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_8;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_9_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_9;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_9_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_9;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_10_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_10;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_10_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_10;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_11_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_11;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_11_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_11;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_12_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_12;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_12_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_12;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_13_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_13;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_13_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_13;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_14_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_14;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_14_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_14;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_15_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_15;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_15_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_15;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_16_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_16;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_16_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_16;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_17_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_17;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_17_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_17;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_18_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_18;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_18_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_18;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_19_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_19;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_19_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_19;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_20_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_20;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_20_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_20;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_21_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_21;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_21_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_21;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_22_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_22;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_22_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_22;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_23_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_23;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_23_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_23;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_24_model_polygon_list[26];
extern CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_24;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_24_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_24;
extern char crazy_gadget_miu128_cg002_label_3[13];
extern char crazy_gadget_miu128_cg003_label_3[13];
extern char crazy_gadget_miu128_cg006_label[13];
extern char crazy_gadget_miu128_cg018_label_2[13];
extern char crazy_gadget_miu32_cg005_label[12];
extern char crazy_gadget_miu32_cg008_label_2[12];
extern char crazy_gadget_miu32_cg009_label_2[12];
extern char crazy_gadget_tx_light001_label_2[12];
extern char crazy_gadget_tx_light002_label_2[12];
extern char crazy_gadget_tx_light003_label_2[12];
extern char crazy_gadget_tx_light004_label_2[12];
extern char crazy_gadget_tx_light005_label_2[12];
extern NJS_TEXNAME Bgtex22TextureNames[28];
extern NJS_TEXLIST Bgtex22Textures;
extern NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_6_names[1];
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_6;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_25_model_polygon_list[130];
extern CnkDiffuseStream36 crazy_gadget_chunk_scene_assets_vertex_list_25;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_25_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_25;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_26_model_polygon_list[130];
extern CnkDiffuseStream36 crazy_gadget_chunk_scene_assets_vertex_list_26;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_26_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_26;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_27_model_polygon_list[130];
extern CnkDiffuseStream36 crazy_gadget_chunk_scene_assets_vertex_list_27;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_27_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_27;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_28_model_polygon_list[130];
extern CnkDiffuseStream36 crazy_gadget_chunk_scene_assets_vertex_list_28;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_28_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_28;
extern NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_7_names[1];
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_7;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_29_model_polygon_list[92];
extern CnkDiffuseStream24 crazy_gadget_chunk_scene_assets_vertex_list_29;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_29_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_29;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_30_model_polygon_list[92];
extern CnkDiffuseStream24 crazy_gadget_chunk_scene_assets_vertex_list_30;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_30_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_30;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_31_model_polygon_list[92];
extern CnkDiffuseStream24 crazy_gadget_chunk_scene_assets_vertex_list_31;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_31_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_31;
extern Sint16 crazy_gadget_chunk_scene_assets_chunk_object_32_model_polygon_list[92];
extern CnkDiffuseStream24 crazy_gadget_chunk_scene_assets_vertex_list_32;
extern NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_32_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_32;
extern NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_8_names[2];
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_8;

char crazy_gadget_spacenbg128_label[12] __attribute__((aligned(4))) = "spacenbg128";

char crazy_gadget_spacenbg64_label[11] __attribute__((aligned(4))) = "spacenbg64";

NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_1_names[2] = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_1_names.inc"
    {crazy_gadget_chunk_scene_assets_texture_list_1_names_fields_0(crazy_gadget_spacenbg128_label)},
    {crazy_gadget_chunk_scene_assets_texture_list_1_names_fields_1(crazy_gadget_spacenbg64_label)},
};

NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_1 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_1.inc"
    crazy_gadget_chunk_scene_assets_texture_list_1_fields_0(
        crazy_gadget_chunk_scene_assets_texture_list_1_names)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_1_model_polygon_list[926] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_1_model_polygon_list};

CnkDiffuseStream115 crazy_gadget_chunk_scene_assets_vertex_list_1 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_1};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_1_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_1_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_1_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_1,
        crazy_gadget_chunk_scene_assets_chunk_object_1_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_1.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_1_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_1_model, NULL, NULL)};

char crazy_gadget_miu128_cg016_label_4[13] __attribute__((aligned(4))) = "miu128_cg016";

NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_2_names[1] = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_2_names.inc"
    {crazy_gadget_chunk_scene_assets_texture_list_2_names_fields_0(
        crazy_gadget_miu128_cg016_label_4)},
};

NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_2 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_2.inc"
    crazy_gadget_chunk_scene_assets_texture_list_2_fields_0(
        crazy_gadget_chunk_scene_assets_texture_list_2_names)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_2_model_polygon_list[182] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_2_model_polygon_list};

CnkDiffuseStream46 crazy_gadget_chunk_scene_assets_vertex_list_2 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_2};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_2_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_2_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_2_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_2,
        crazy_gadget_chunk_scene_assets_chunk_object_2_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_2.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_2_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_2_model, NULL, NULL)};

char crazy_gadget_tx_poison001_label_2[13] __attribute__((aligned(4))) = "tx_poison001";

char crazy_gadget_tx_poison002_label_2[13] __attribute__((aligned(4))) = "tx_poison002";

char crazy_gadget_tx_poison003_label_2[13] __attribute__((aligned(4))) = "tx_poison003";

char crazy_gadget_tx_poison004_label_2[13] __attribute__((aligned(4))) = "tx_poison004";

char crazy_gadget_tx_poison005_label_2[13] __attribute__((aligned(4))) = "tx_poison005";

char crazy_gadget_tx_poison006_label_2[13] __attribute__((aligned(4))) = "tx_poison006";

char crazy_gadget_tx_poison007_label_2[13] __attribute__((aligned(4))) = "tx_poison007";

char crazy_gadget_tx_poison008_label_2[13] __attribute__((aligned(4))) = "tx_poison008";

char crazy_gadget_tx_poison009_label_2[13] __attribute__((aligned(4))) = "tx_poison009";

char crazy_gadget_tx_poison010_label_2[13] __attribute__((aligned(4))) = "tx_poison010";

char crazy_gadget_tx_poison011_label_2[13] __attribute__((aligned(4))) = "tx_poison011";

char crazy_gadget_tx_poison012_label_2[13] __attribute__((aligned(4))) = "tx_poison012";

char crazy_gadget_tx_poison013_label_2[13] __attribute__((aligned(4))) = "tx_poison013";

NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_3_names[13] = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_3_names.inc"
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_0(
        crazy_gadget_tx_poison001_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_1(
        crazy_gadget_tx_poison002_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_2(
        crazy_gadget_tx_poison003_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_3(
        crazy_gadget_tx_poison004_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_4(
        crazy_gadget_tx_poison005_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_5(
        crazy_gadget_tx_poison006_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_6(
        crazy_gadget_tx_poison007_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_7(
        crazy_gadget_tx_poison008_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_8(
        crazy_gadget_tx_poison009_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_9(
        crazy_gadget_tx_poison010_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_10(
        crazy_gadget_tx_poison011_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_11(
        crazy_gadget_tx_poison012_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_3_names_fields_12(
        crazy_gadget_tx_poison013_label_2)},
};

NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_3 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_3.inc"
    crazy_gadget_chunk_scene_assets_texture_list_3_fields_0(
        crazy_gadget_chunk_scene_assets_texture_list_3_names)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_3_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_3_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_3 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_3};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_3_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_3_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_3_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_3,
        crazy_gadget_chunk_scene_assets_chunk_object_3_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_3 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_3.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_3_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_3_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_4_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_4_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_4 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_4};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_4_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_4_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_4_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_4,
        crazy_gadget_chunk_scene_assets_chunk_object_4_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_4 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_4.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_4_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_4_model, NULL, NULL)};

NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_4_names[1] = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_4_names.inc"
    {crazy_gadget_chunk_scene_assets_texture_list_4_names_fields_0(
        crazy_gadget_tx_poison001_label_2)},
};

NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_4 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_4.inc"
    crazy_gadget_chunk_scene_assets_texture_list_4_fields_0(
        crazy_gadget_chunk_scene_assets_texture_list_4_names)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_5_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_5_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_5 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_5};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_5_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_5_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_5_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_5,
        crazy_gadget_chunk_scene_assets_chunk_object_5_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_5 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_5.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_5_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_5_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_6_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_6_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_6 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_6};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_6_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_6_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_6_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_6,
        crazy_gadget_chunk_scene_assets_chunk_object_6_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_6 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_6.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_6_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_6_model, NULL, NULL)};

NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_5_names[1] = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_5_names.inc"
    {crazy_gadget_chunk_scene_assets_texture_list_5_names_fields_0(
        crazy_gadget_tx_poison001_label_2)},
};

NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_5 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_5.inc"
    crazy_gadget_chunk_scene_assets_texture_list_5_fields_0(
        crazy_gadget_chunk_scene_assets_texture_list_5_names)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_7_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_7_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_7 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_7};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_7_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_7_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_7_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_7,
        crazy_gadget_chunk_scene_assets_chunk_object_7_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_7 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_7.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_7_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_7_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_8_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_8_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_8 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_8};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_8_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_8_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_8_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_8,
        crazy_gadget_chunk_scene_assets_chunk_object_8_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_8 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_8.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_8_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_8_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_9_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_9_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_9 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_9};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_9_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_9_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_9_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_9,
        crazy_gadget_chunk_scene_assets_chunk_object_9_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_9 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_9.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_9_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_9_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_10_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_10_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_10 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_10};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_10_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_10_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_10_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_10,
        crazy_gadget_chunk_scene_assets_chunk_object_10_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_10 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_10.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_10_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_10_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_11_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_11_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_11 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_11};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_11_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_11_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_11_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_11,
        crazy_gadget_chunk_scene_assets_chunk_object_11_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_11 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_11.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_11_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_11_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_12_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_12_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_12 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_12};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_12_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_12_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_12_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_12,
        crazy_gadget_chunk_scene_assets_chunk_object_12_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_12 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_12.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_12_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_12_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_13_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_13_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_13 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_13};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_13_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_13_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_13_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_13,
        crazy_gadget_chunk_scene_assets_chunk_object_13_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_13 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_13.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_13_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_13_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_14_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_14_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_14 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_14};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_14_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_14_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_14_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_14,
        crazy_gadget_chunk_scene_assets_chunk_object_14_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_14 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_14.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_14_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_14_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_15_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_15_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_15 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_15};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_15_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_15_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_15_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_15,
        crazy_gadget_chunk_scene_assets_chunk_object_15_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_15 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_15.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_15_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_15_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_16_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_16_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_16 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_16};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_16_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_16_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_16_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_16,
        crazy_gadget_chunk_scene_assets_chunk_object_16_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_16 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_16.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_16_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_16_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_17_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_17_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_17 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_17};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_17_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_17_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_17_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_17,
        crazy_gadget_chunk_scene_assets_chunk_object_17_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_17 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_17.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_17_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_17_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_18_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_18_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_18 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_18};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_18_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_18_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_18_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_18,
        crazy_gadget_chunk_scene_assets_chunk_object_18_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_18 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_18.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_18_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_18_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_19_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_19_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_19 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_19};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_19_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_19_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_19_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_19,
        crazy_gadget_chunk_scene_assets_chunk_object_19_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_19 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_19.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_19_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_19_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_20_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_20_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_20 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_20};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_20_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_20_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_20_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_20,
        crazy_gadget_chunk_scene_assets_chunk_object_20_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_20 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_20.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_20_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_20_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_21_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_21_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_21 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_21};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_21_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_21_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_21_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_21,
        crazy_gadget_chunk_scene_assets_chunk_object_21_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_21 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_21.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_21_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_21_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_22_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_22_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_22 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_22};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_22_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_22_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_22_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_22,
        crazy_gadget_chunk_scene_assets_chunk_object_22_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_22 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_22.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_22_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_22_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_23_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_23_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_23 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_23};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_23_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_23_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_23_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_23,
        crazy_gadget_chunk_scene_assets_chunk_object_23_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_23 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_23.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_23_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_23_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_24_model_polygon_list[26] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_24_model_polygon_list};

CnkDiffuseStream4 crazy_gadget_chunk_scene_assets_vertex_list_24 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_24};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_24_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_24_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_24_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_24,
        crazy_gadget_chunk_scene_assets_chunk_object_24_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_24 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_24.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_24_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_24_model, NULL, NULL)};

char crazy_gadget_miu128_cg002_label_3[13] __attribute__((aligned(4))) = "miu128_cg002";

char crazy_gadget_miu128_cg003_label_3[13] __attribute__((aligned(4))) = "miu128_cg003";

char crazy_gadget_miu128_cg006_label[13] __attribute__((aligned(4))) = "miu128_cg006";

char crazy_gadget_miu128_cg018_label_2[13] __attribute__((aligned(4))) = "miu128_cg018";

char crazy_gadget_miu32_cg005_label[12] __attribute__((aligned(4))) = "miu32_cg005";

char crazy_gadget_miu32_cg008_label_2[12] __attribute__((aligned(4))) = "miu32_cg008";

char crazy_gadget_miu32_cg009_label_2[12] __attribute__((aligned(4))) = "miu32_cg009";

char crazy_gadget_tx_light001_label_2[12] __attribute__((aligned(4))) = "tx_light001";

char crazy_gadget_tx_light002_label_2[12] __attribute__((aligned(4))) = "tx_light002";

char crazy_gadget_tx_light003_label_2[12] __attribute__((aligned(4))) = "tx_light003";

char crazy_gadget_tx_light004_label_2[12] __attribute__((aligned(4))) = "tx_light004";

char crazy_gadget_tx_light005_label_2[12] __attribute__((aligned(4))) = "tx_light005";

NJS_TEXNAME Bgtex22TextureNames[28] = {
#include "assets/stg22D/Bgtex22TextureNames.inc"
    {Bgtex22TextureNames_fields_0(crazy_gadget_miu128_cg002_label_3)},
    {Bgtex22TextureNames_fields_1(crazy_gadget_miu128_cg003_label_3)},
    {Bgtex22TextureNames_fields_2(crazy_gadget_miu128_cg006_label)},
    {Bgtex22TextureNames_fields_3(crazy_gadget_miu128_cg016_label_4)},
    {Bgtex22TextureNames_fields_4(crazy_gadget_miu128_cg018_label_2)},
    {Bgtex22TextureNames_fields_5(crazy_gadget_miu32_cg005_label)},
    {Bgtex22TextureNames_fields_6(crazy_gadget_miu32_cg008_label_2)},
    {Bgtex22TextureNames_fields_7(crazy_gadget_miu32_cg009_label_2)},
    {Bgtex22TextureNames_fields_8(crazy_gadget_spacenbg128_label)},
    {Bgtex22TextureNames_fields_9(crazy_gadget_spacenbg64_label)},
    {Bgtex22TextureNames_fields_10(crazy_gadget_tx_light001_label_2)},
    {Bgtex22TextureNames_fields_11(crazy_gadget_tx_light002_label_2)},
    {Bgtex22TextureNames_fields_12(crazy_gadget_tx_light003_label_2)},
    {Bgtex22TextureNames_fields_13(crazy_gadget_tx_light004_label_2)},
    {Bgtex22TextureNames_fields_14(crazy_gadget_tx_light005_label_2)},
    {Bgtex22TextureNames_fields_15(crazy_gadget_tx_poison001_label_2)},
    {Bgtex22TextureNames_fields_16(crazy_gadget_tx_poison002_label_2)},
    {Bgtex22TextureNames_fields_17(crazy_gadget_tx_poison003_label_2)},
    {Bgtex22TextureNames_fields_18(crazy_gadget_tx_poison004_label_2)},
    {Bgtex22TextureNames_fields_19(crazy_gadget_tx_poison005_label_2)},
    {Bgtex22TextureNames_fields_20(crazy_gadget_tx_poison006_label_2)},
    {Bgtex22TextureNames_fields_21(crazy_gadget_tx_poison007_label_2)},
    {Bgtex22TextureNames_fields_22(crazy_gadget_tx_poison008_label_2)},
    {Bgtex22TextureNames_fields_23(crazy_gadget_tx_poison009_label_2)},
    {Bgtex22TextureNames_fields_24(crazy_gadget_tx_poison010_label_2)},
    {Bgtex22TextureNames_fields_25(crazy_gadget_tx_poison011_label_2)},
    {Bgtex22TextureNames_fields_26(crazy_gadget_tx_poison012_label_2)},
    {Bgtex22TextureNames_fields_27(crazy_gadget_tx_poison013_label_2)},
};

NJS_TEXLIST Bgtex22Textures = {
#include "assets/stg22D/Bgtex22Textures.inc"
    Bgtex22Textures_fields_0(Bgtex22TextureNames)};

NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_6_names[1] = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_6_names.inc"
    {crazy_gadget_chunk_scene_assets_texture_list_6_names_fields_0(crazy_gadget_miu32_cg005_label)},
};

NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_6 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_6.inc"
    crazy_gadget_chunk_scene_assets_texture_list_6_fields_0(
        crazy_gadget_chunk_scene_assets_texture_list_6_names)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_25_model_polygon_list[130] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_25_model_polygon_list};

CnkDiffuseStream36 crazy_gadget_chunk_scene_assets_vertex_list_25 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_25};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_25_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_25_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_25_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_25,
        crazy_gadget_chunk_scene_assets_chunk_object_25_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_25 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_25.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_25_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_25_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_26_model_polygon_list[130] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_26_model_polygon_list};

CnkDiffuseStream36 crazy_gadget_chunk_scene_assets_vertex_list_26 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_26};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_26_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_26_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_26_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_26,
        crazy_gadget_chunk_scene_assets_chunk_object_26_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_26 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_26.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_26_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_26_model, NULL,
        &crazy_gadget_chunk_scene_assets_chunk_object_25)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_27_model_polygon_list[130] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_27_model_polygon_list};

CnkDiffuseStream36 crazy_gadget_chunk_scene_assets_vertex_list_27 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_27};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_27_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_27_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_27_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_27,
        crazy_gadget_chunk_scene_assets_chunk_object_27_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_27 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_27.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_27_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_27_model, NULL,
        &crazy_gadget_chunk_scene_assets_chunk_object_26)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_28_model_polygon_list[130] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_28_model_polygon_list};

CnkDiffuseStream36 crazy_gadget_chunk_scene_assets_vertex_list_28 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_28};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_28_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_28_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_28_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_28,
        crazy_gadget_chunk_scene_assets_chunk_object_28_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_28 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_28.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_28_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_28_model, NULL,
        &crazy_gadget_chunk_scene_assets_chunk_object_27)};

NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_7_names[1] = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_7_names.inc"
    {crazy_gadget_chunk_scene_assets_texture_list_7_names_fields_0(crazy_gadget_miu32_cg005_label)},
};

NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_7 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_7.inc"
    crazy_gadget_chunk_scene_assets_texture_list_7_fields_0(
        crazy_gadget_chunk_scene_assets_texture_list_7_names)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_29_model_polygon_list[92] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_29_model_polygon_list};

CnkDiffuseStream24 crazy_gadget_chunk_scene_assets_vertex_list_29 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_29};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_29_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_29_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_29_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_29,
        crazy_gadget_chunk_scene_assets_chunk_object_29_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_29 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_29.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_29_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_29_model, NULL, NULL)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_30_model_polygon_list[92] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_30_model_polygon_list};

CnkDiffuseStream24 crazy_gadget_chunk_scene_assets_vertex_list_30 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_30};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_30_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_30_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_30_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_30,
        crazy_gadget_chunk_scene_assets_chunk_object_30_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_30 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_30.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_30_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_30_model, NULL,
        &crazy_gadget_chunk_scene_assets_chunk_object_29)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_31_model_polygon_list[92] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_31_model_polygon_list};

CnkDiffuseStream24 crazy_gadget_chunk_scene_assets_vertex_list_31 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_31};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_31_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_31_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_31_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_31,
        crazy_gadget_chunk_scene_assets_chunk_object_31_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_31 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_31.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_31_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_31_model, NULL,
        &crazy_gadget_chunk_scene_assets_chunk_object_30)};

Sint16 crazy_gadget_chunk_scene_assets_chunk_object_32_model_polygon_list[92] = {
    ASSET_crazy_gadget_chunk_scene_assets_chunk_object_32_model_polygon_list};

CnkDiffuseStream24 crazy_gadget_chunk_scene_assets_vertex_list_32 = {
    ASSET_crazy_gadget_chunk_scene_assets_vertex_list_32};

NJS_CNK_MODEL crazy_gadget_chunk_scene_assets_chunk_object_32_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_32_model.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_32_model_fields_0(
        (Sint32 *)&crazy_gadget_chunk_scene_assets_vertex_list_32,
        crazy_gadget_chunk_scene_assets_chunk_object_32_model_polygon_list)};

NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_32 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_chunk_object_32.inc"
    crazy_gadget_chunk_scene_assets_chunk_object_32_fields_0(
        &crazy_gadget_chunk_scene_assets_chunk_object_32_model, NULL,
        &crazy_gadget_chunk_scene_assets_chunk_object_31)};

NJS_TEXNAME crazy_gadget_chunk_scene_assets_texture_list_8_names[2] = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_8_names.inc"
    {crazy_gadget_chunk_scene_assets_texture_list_8_names_fields_0(
        crazy_gadget_miu32_cg008_label_2)},
    {crazy_gadget_chunk_scene_assets_texture_list_8_names_fields_1(
        crazy_gadget_miu32_cg009_label_2)},
};

NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_8 = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_list_8.inc"
    crazy_gadget_chunk_scene_assets_texture_list_8_fields_0(
        crazy_gadget_chunk_scene_assets_texture_list_8_names)};

#include <samt/ninja/njbasic.h>
#include <samt/sonic/texture.h>

extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_2;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_3;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_4;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_5;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_6;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_7;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_1;
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_1;
extern NJS_TEXLIST crazy_gadget_ninja_vertex_assets_texture_list;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_8;

NJS_TEXLIST *crazy_gadget_chunk_scene_assets_texture_lists[11] = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_texture_lists.inc"
    crazy_gadget_chunk_scene_assets_texture_lists_fields_0(
        &crazy_gadget_chunk_scene_assets_texture_list_2,
        &crazy_gadget_chunk_scene_assets_texture_list_3,
        &crazy_gadget_chunk_scene_assets_texture_list_4,
        &crazy_gadget_chunk_scene_assets_texture_list_5,
        &crazy_gadget_chunk_scene_assets_texture_list_6,
        &crazy_gadget_chunk_scene_assets_texture_list_7,
        &crazy_gadget_chunk_scene_assets_texture_list_1, &crazy_gadget_stage_texture_lists_1,
        &crazy_gadget_ninja_vertex_assets_texture_list,
        &crazy_gadget_chunk_scene_assets_texture_list_8),
};

NJS_TEXLIST **BackgroundTextureGroups[2] = {crazy_gadget_chunk_scene_assets_texture_lists, NULL};

char Bgtex22ArchiveName[8] __attribute__((aligned(4))) = "bgtex22";
TEX_PVMTABLE BackgroundTextureArchives[2] = {
    {Bgtex22ArchiveName, &Bgtex22Textures},
    {NULL, NULL},
};
NJS_MATERIAL crazy_gadget_chunk_scene_assets_materials_1[1] = {
    ASSET_crazy_gadget_chunk_scene_assets_materials_1};
s16 crazy_gadget_chunk_scene_assets_object_model_meshes_1_indices[6] = {
    ASSET_crazy_gadget_chunk_scene_assets_object_model_meshes_1_indices};
NJS_MESHSET_GC24 crazy_gadget_chunk_scene_assets_object_model_meshes[1] = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_object_model_meshes.inc"
    {crazy_gadget_chunk_scene_assets_object_model_meshes_fields_0(
        crazy_gadget_chunk_scene_assets_object_model_meshes_1_indices, NULL, NULL, NULL, NULL)},
};
NJS_POINT3 crazy_gadget_chunk_scene_assets_points[4] = {
    ASSET_crazy_gadget_chunk_scene_assets_points};
NJS_VECTOR crazy_gadget_chunk_scene_assets_vectors[4] = {
    ASSET_crazy_gadget_chunk_scene_assets_vectors};
NJS_MODEL crazy_gadget_chunk_scene_assets_object_model = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_object_model.inc"
    crazy_gadget_chunk_scene_assets_object_model_fields_0(
        crazy_gadget_chunk_scene_assets_points, crazy_gadget_chunk_scene_assets_vectors,
        (NJS_MESHSET *)crazy_gadget_chunk_scene_assets_object_model_meshes,
        crazy_gadget_chunk_scene_assets_materials_1)};
NJS_OBJECT crazy_gadget_chunk_scene_assets_object = {
#include "assets/stg22D/crazy_gadget_chunk_scene_assets_object.inc"
    crazy_gadget_chunk_scene_assets_object_fields_0(&crazy_gadget_chunk_scene_assets_object_model)};
NJS_MATERIAL crazy_gadget_chunk_scene_assets_materials_2[1] = {
    ASSET_crazy_gadget_chunk_scene_assets_materials_2};

#include "assets/stg22D/stage_lifecycle.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"

#include <stddef.h>
#include <include/STAGE/stg22_crazy_gadget/initialization_context.h>
#include <samt/sonic/file_ctl.h>

typedef char NJS_MESHSET_GC24Layout
    [(sizeof(NJS_MESHSET_GC24) == 24 && offsetof(NJS_MESHSET_GC24, type_matId) == 0 &&
      offsetof(NJS_MESHSET_GC24, nbMesh) == 2 && offsetof(NJS_MESHSET_GC24, meshes) == 4 &&
      offsetof(NJS_MESHSET_GC24, attrs) == 8 && offsetof(NJS_MESHSET_GC24, normals) == 12 &&
      offsetof(NJS_MESHSET_GC24, vertcolor) == 16 && offsetof(NJS_MESHSET_GC24, vertuv) == 20)
         ? 1
         : -1];

extern NJS_OBJECT crazy_gadget_chunk_scene_assets_object;
extern NJS_MATERIAL crazy_gadget_chunk_scene_assets_materials_2[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_20[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_1[1];
extern NJS_POINT3 crazy_gadget_stage_points_1[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_1[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_1;
extern NJS_OBJECT crazy_gadget_stage_objects_1;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_1[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_21[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_2[1];
extern NJS_POINT3 crazy_gadget_stage_points_2[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_2[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_2;
extern NJS_OBJECT crazy_gadget_stage_objects_2;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_2[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_22[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_3[1];
extern NJS_POINT3 crazy_gadget_stage_points_3[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_3[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_3;
extern NJS_OBJECT crazy_gadget_stage_objects_3;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_3[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_23[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_4[1];
extern NJS_POINT3 crazy_gadget_stage_points_4[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_4[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_4;
extern NJS_OBJECT crazy_gadget_stage_objects_4;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_4[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_24[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_5[1];
extern NJS_POINT3 crazy_gadget_stage_points_5[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_5[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_5;
extern NJS_OBJECT crazy_gadget_stage_objects_5;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_5[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_25[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_6[1];
extern NJS_POINT3 crazy_gadget_stage_points_6[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_6[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_6;
extern NJS_OBJECT crazy_gadget_stage_objects_6;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_6[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_26[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_7[1];
extern NJS_POINT3 crazy_gadget_stage_points_7[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_7[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_7;
extern NJS_OBJECT crazy_gadget_stage_objects_7;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_7[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_27[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_8[1];
extern NJS_POINT3 crazy_gadget_stage_points_8[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_8[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_8;
extern NJS_OBJECT crazy_gadget_stage_objects_8;

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_20[6] = {
    ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_20};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_1[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_1.inc"
    {crazy_gadget_stage_basic_mesh_sets_1_fields_0(
        crazy_gadget_stage_resource_signed_halfwords_bank_20, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 crazy_gadget_stage_points_1[4] = {ASSET_crazy_gadget_stage_points_1};

NJS_VECTOR crazy_gadget_stage_vectors_1[4] = {ASSET_crazy_gadget_stage_vectors_1};

NJS_MODEL crazy_gadget_stage_ninja_models_1 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_1.inc"
    crazy_gadget_stage_ninja_models_1_fields_0(crazy_gadget_stage_points_1,
                                               crazy_gadget_stage_vectors_1,
                                               (NJS_MESHSET *)&crazy_gadget_stage_basic_mesh_sets_1,
                                               crazy_gadget_chunk_scene_assets_materials_2)};

NJS_OBJECT crazy_gadget_stage_objects_1 = {
#include "assets/stg22D/crazy_gadget_stage_objects_1.inc"
    crazy_gadget_stage_objects_1_fields_0(&crazy_gadget_stage_ninja_models_1, NULL, NULL)};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_1[1] = {ASSET_crazy_gadget_stage_ninja_materials_1};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_21[6] = {
    ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_21};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_2[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_2.inc"
    {crazy_gadget_stage_basic_mesh_sets_2_fields_0(
        crazy_gadget_stage_resource_signed_halfwords_bank_21, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 crazy_gadget_stage_points_2[4] = {ASSET_crazy_gadget_stage_points_2};

NJS_VECTOR crazy_gadget_stage_vectors_2[4] = {ASSET_crazy_gadget_stage_vectors_2};

NJS_MODEL crazy_gadget_stage_ninja_models_2 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_2.inc"
    crazy_gadget_stage_ninja_models_2_fields_0(crazy_gadget_stage_points_2,
                                               crazy_gadget_stage_vectors_2,
                                               (NJS_MESHSET *)&crazy_gadget_stage_basic_mesh_sets_2,
                                               crazy_gadget_stage_ninja_materials_1)};

NJS_OBJECT crazy_gadget_stage_objects_2 = {
#include "assets/stg22D/crazy_gadget_stage_objects_2.inc"
    crazy_gadget_stage_objects_2_fields_0(&crazy_gadget_stage_ninja_models_2, NULL, NULL)};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_2[1] = {ASSET_crazy_gadget_stage_ninja_materials_2};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_22[6] = {
    ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_22};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_3[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_3.inc"
    {crazy_gadget_stage_basic_mesh_sets_3_fields_0(
        crazy_gadget_stage_resource_signed_halfwords_bank_22, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 crazy_gadget_stage_points_3[4] = {ASSET_crazy_gadget_stage_points_3};

NJS_VECTOR crazy_gadget_stage_vectors_3[4] = {ASSET_crazy_gadget_stage_vectors_3};

NJS_MODEL crazy_gadget_stage_ninja_models_3 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_3.inc"
    crazy_gadget_stage_ninja_models_3_fields_0(crazy_gadget_stage_points_3,
                                               crazy_gadget_stage_vectors_3,
                                               (NJS_MESHSET *)&crazy_gadget_stage_basic_mesh_sets_3,
                                               crazy_gadget_stage_ninja_materials_2)};

NJS_OBJECT crazy_gadget_stage_objects_3 = {
#include "assets/stg22D/crazy_gadget_stage_objects_3.inc"
    crazy_gadget_stage_objects_3_fields_0(&crazy_gadget_stage_ninja_models_3, NULL, NULL)};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_3[1] = {ASSET_crazy_gadget_stage_ninja_materials_3};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_23[6] = {
    ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_23};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_4[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_4.inc"
    {crazy_gadget_stage_basic_mesh_sets_4_fields_0(
        crazy_gadget_stage_resource_signed_halfwords_bank_23, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 crazy_gadget_stage_points_4[4] = {ASSET_crazy_gadget_stage_points_4};

NJS_VECTOR crazy_gadget_stage_vectors_4[4] = {ASSET_crazy_gadget_stage_vectors_4};

NJS_MODEL crazy_gadget_stage_ninja_models_4 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_4.inc"
    crazy_gadget_stage_ninja_models_4_fields_0(crazy_gadget_stage_points_4,
                                               crazy_gadget_stage_vectors_4,
                                               (NJS_MESHSET *)&crazy_gadget_stage_basic_mesh_sets_4,
                                               crazy_gadget_stage_ninja_materials_3)};

NJS_OBJECT crazy_gadget_stage_objects_4 = {
#include "assets/stg22D/crazy_gadget_stage_objects_4.inc"
    crazy_gadget_stage_objects_4_fields_0(&crazy_gadget_stage_ninja_models_4, NULL, NULL)};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_4[1] = {ASSET_crazy_gadget_stage_ninja_materials_4};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_24[6] = {
    ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_24};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_5[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_5.inc"
    {crazy_gadget_stage_basic_mesh_sets_5_fields_0(
        crazy_gadget_stage_resource_signed_halfwords_bank_24, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 crazy_gadget_stage_points_5[4] = {ASSET_crazy_gadget_stage_points_5};

NJS_VECTOR crazy_gadget_stage_vectors_5[4] = {ASSET_crazy_gadget_stage_vectors_5};

NJS_MODEL crazy_gadget_stage_ninja_models_5 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_5.inc"
    crazy_gadget_stage_ninja_models_5_fields_0(crazy_gadget_stage_points_5,
                                               crazy_gadget_stage_vectors_5,
                                               (NJS_MESHSET *)&crazy_gadget_stage_basic_mesh_sets_5,
                                               crazy_gadget_stage_ninja_materials_4)};

NJS_OBJECT crazy_gadget_stage_objects_5 = {
#include "assets/stg22D/crazy_gadget_stage_objects_5.inc"
    crazy_gadget_stage_objects_5_fields_0(&crazy_gadget_stage_ninja_models_5, NULL, NULL)};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_5[1] = {ASSET_crazy_gadget_stage_ninja_materials_5};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_25[6] = {
    ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_25};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_6[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_6.inc"
    {crazy_gadget_stage_basic_mesh_sets_6_fields_0(
        crazy_gadget_stage_resource_signed_halfwords_bank_25, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 crazy_gadget_stage_points_6[4] = {ASSET_crazy_gadget_stage_points_6};

NJS_VECTOR crazy_gadget_stage_vectors_6[4] = {ASSET_crazy_gadget_stage_vectors_6};

NJS_MODEL crazy_gadget_stage_ninja_models_6 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_6.inc"
    crazy_gadget_stage_ninja_models_6_fields_0(crazy_gadget_stage_points_6,
                                               crazy_gadget_stage_vectors_6,
                                               (NJS_MESHSET *)&crazy_gadget_stage_basic_mesh_sets_6,
                                               crazy_gadget_stage_ninja_materials_5)};

NJS_OBJECT crazy_gadget_stage_objects_6 = {
#include "assets/stg22D/crazy_gadget_stage_objects_6.inc"
    crazy_gadget_stage_objects_6_fields_0(&crazy_gadget_stage_ninja_models_6, NULL, NULL)};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_6[1] = {ASSET_crazy_gadget_stage_ninja_materials_6};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_26[6] = {
    ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_26};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_7[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_7.inc"
    {crazy_gadget_stage_basic_mesh_sets_7_fields_0(
        crazy_gadget_stage_resource_signed_halfwords_bank_26, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 crazy_gadget_stage_points_7[4] = {ASSET_crazy_gadget_stage_points_7};

NJS_VECTOR crazy_gadget_stage_vectors_7[4] = {ASSET_crazy_gadget_stage_vectors_7};

NJS_MODEL crazy_gadget_stage_ninja_models_7 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_7.inc"
    crazy_gadget_stage_ninja_models_7_fields_0(crazy_gadget_stage_points_7,
                                               crazy_gadget_stage_vectors_7,
                                               (NJS_MESHSET *)&crazy_gadget_stage_basic_mesh_sets_7,
                                               crazy_gadget_stage_ninja_materials_6)};

NJS_OBJECT crazy_gadget_stage_objects_7 = {
#include "assets/stg22D/crazy_gadget_stage_objects_7.inc"
    crazy_gadget_stage_objects_7_fields_0(&crazy_gadget_stage_ninja_models_7, NULL, NULL)};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_7[1] = {ASSET_crazy_gadget_stage_ninja_materials_7};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_27[6] = {
    ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_27};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_8[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_8.inc"
    {crazy_gadget_stage_basic_mesh_sets_8_fields_0(
        crazy_gadget_stage_resource_signed_halfwords_bank_27, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 crazy_gadget_stage_points_8[4] = {ASSET_crazy_gadget_stage_points_8};

NJS_VECTOR crazy_gadget_stage_vectors_8[4] = {ASSET_crazy_gadget_stage_vectors_8};

NJS_MODEL crazy_gadget_stage_ninja_models_8 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_8.inc"
    crazy_gadget_stage_ninja_models_8_fields_0(crazy_gadget_stage_points_8,
                                               crazy_gadget_stage_vectors_8,
                                               (NJS_MESHSET *)&crazy_gadget_stage_basic_mesh_sets_8,
                                               crazy_gadget_stage_ninja_materials_7)};

NJS_OBJECT crazy_gadget_stage_objects_8 = {
#include "assets/stg22D/crazy_gadget_stage_objects_8.inc"
    crazy_gadget_stage_objects_8_fields_0(&crazy_gadget_stage_ninja_models_8, NULL, NULL)};

typedef char NJS_MODELSize[(sizeof(NJS_MODEL) == 40) ? 1 : -1];

PL_KILLCOLLI crazy_gadget_stage_resources_kill_collision_regions[10] = {
#include "assets/stg22D/crazy_gadget_stage_resources_kill_collision_regions.inc"
    {crazy_gadget_stage_resources_kill_collision_regions_fields_0(&crazy_gadget_stage_objects_2)},
    {crazy_gadget_stage_resources_kill_collision_regions_fields_1(
        &crazy_gadget_chunk_scene_assets_object)},
    {crazy_gadget_stage_resources_kill_collision_regions_fields_2(&crazy_gadget_stage_objects_3)},
    {crazy_gadget_stage_resources_kill_collision_regions_fields_3(&crazy_gadget_stage_objects_7)},
    {crazy_gadget_stage_resources_kill_collision_regions_fields_4(&crazy_gadget_stage_objects_6)},
    {crazy_gadget_stage_resources_kill_collision_regions_fields_5(&crazy_gadget_stage_objects_1)},
    {crazy_gadget_stage_resources_kill_collision_regions_fields_6(&crazy_gadget_stage_objects_4)},
    {crazy_gadget_stage_resources_kill_collision_regions_fields_7(&crazy_gadget_stage_objects_5)},
    {crazy_gadget_stage_resources_kill_collision_regions_fields_8(&crazy_gadget_stage_objects_8)},
    {crazy_gadget_stage_resources_kill_collision_regions_fields_9(NULL)},
};

LIGHT crazy_gadget_stage_lighting[2] = {ASSET_crazy_gadget_stage_lighting};

size_assert(SUBPRG_HEADER, 24);
SUBPRG_HEADER StageSubprogram = {
    "STG22   ",
    0,
    {LoadCrazyGadgetStage, CloseCrazyGadgetEnvironment, UpdateStageGravityAngles},
};

LandPaletteRow crazy_gadget_stg22_d_20_land_palette_row_records[13] = {
    ASSET_crazy_gadget_stg22_d_20_land_palette_row_records};

NJS_POINT3 crazy_gadget_stage_points_9 = {ASSET_crazy_gadget_stage_points_9};
NJS_POINT3 crazy_gadget_stage_points_10 = {ASSET_crazy_gadget_stage_points_10};

char crazy_gadget_crazy_bmp_text[10] __attribute__((aligned(4))) = "CRAZY.BMP";
char crazy_gadget_stg22_light_bin_filename[16] __attribute__((aligned(4))) = "stg22_light.bin";
char crazy_gadget_c_gadget_adx_filename[13] __attribute__((aligned(4))) = "c_gadget.adx";
char BgExecTaskName[7] __attribute__((aligned(4))) = "BgExec";
char crazy_gadget_stg22_fog_bin_filename[14] __attribute__((aligned(4))) = "stg22_fog.bin";
char crazy_gadget_mh0022_label[7] __attribute__((aligned(4))) = "mh0022";
char crazy_gadget_bh0022_label[7] __attribute__((aligned(4))) = "bh0022";
char crazy_gadget_se_ac_cg_mlt_text[13] __attribute__((aligned(4))) = "se_ac_cg.mlt";

NJS_POINT3 crazy_gadget_stage_points_11 = {ASSET_crazy_gadget_stage_points_11};
NJS_POINT3 crazy_gadget_stage_points_12 = {ASSET_crazy_gadget_stage_points_12};

#include <MAIN/c_colli_local.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njcommon.h>
#include <types.h>

const SE_TBL crazy_gadget_stg22_d_20_sound_table[28] = {
    {5, 0, 0, 0, 0, 0},  {5, 1, 0, 0, 0, 0},    {5, 2, 0, 0, 0, 0},  {5, 3, 0, 0, 0, 0},
    {5, 4, 0, 0, 0, 0},  {5, 5, 0, 0, 0, 0},    {5, 6, 0, 0, 0, 0},  {5, 7, 0, 0, 0, 0},
    {5, 8, 0, 0, 0, 0},  {5, 9, 0, 0, 0, 0},    {5, 10, 0, 0, 0, 0}, {5, 11, 0, 0, 0, 0},
    {5, 12, 0, 0, 0, 0}, {5, 13, 0, 0, 0, 0},   {5, 14, 0, 0, 0, 0}, {5, 15, 0, 0, 0, 0},
    {5, 16, 0, 0, 0, 0}, {5, 17, 0, 0, 0, 0},   {5, 18, 0, 0, 0, 0}, {5, 19, 0, 0, 0, 0},
    {5, 20, 0, 0, 0, 0}, {5, 21, 0, 0, 0, 900}, {5, 22, 0, 0, 0, 0}, {6, 0, 2, 2, 0, 0},
    {6, 1, 2, 2, 0, 0},  {6, 2, 2, 2, 0, 0},    {6, 3, 0, 2, 0, 0},  {6, 4, 2, 2, 0, 0},
};
const SE_ENTRY crazy_gadget_stg22_d_20_sound_entry = {
    ARRAY_COUNT(crazy_gadget_stg22_d_20_sound_table),
    (SE_TBL *)crazy_gadget_stg22_d_20_sound_table};

extern NJS_VECTOR activeLandGravityVector;
extern s32 activeGravityYaw;
extern s32 activeGravityPitch;
extern void *crazy_gadget_stage_entry_state_runtime_pointer;
extern char ObjSetManExecTaskName[14];
extern f32 asinf(f32);
extern f32 atan2f(f32, f32);
extern s32 GetRouteAxisDirection(const NJS_VECTOR *);
extern void ObjSetManExec(task *);

void GravityTaskDestroy(task *);

#include <samt/sonic/player.h>

#include <MAIN/save_payload_gc.h>

extern void CreateRouteControllers(task *);
extern void GetStageTimer(unsigned char *, unsigned char *, unsigned char *);
extern s32 voice_play(s32, s32);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);

#include <samt/shinobi/sg_maloc.h>

extern task *crazy_gadget_stage_entry_state_task;
extern f32 crazy_gadget_surface_projection_uv_coordinate_scale;

#include <samt/ninja/njtexture.h>

#include <MAIN/player_object_callbacks.h>

extern OBJ_EDITTABLE *crazy_gadget_stage_entry_state_word_state;
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern TEX_PVMTABLE ObjectTextureArchives[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern NJS_TEXLIST **ObjectTextureGroups[];

void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);

void PlayerMotionShutdown(void);
void DestroyTaskLightController(void);
void FogGCManagerFree(void);
void FreeStageDialogBanks(void);
void FreeCachedStageMessageFile(void);
void StageSceneExitHook(void);

s32 DestroyLandManagerTask(void);

void ReleaseTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);

s32 set_end(void);

void FreeResourceBuffer(void *);
void DeleteParticleCoreTask(void);

void njDisableFog(void);
void gjSetFog(void);

#include <stl/stddef.h>
size_assert(task, 0x50);
size_assert(NJS_POINT3, 0xC);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
size_assert(taskwk, 0x30);
size_assert(Sa2GameState, 0xF0);
static_assert(sizeof(save_sequence_gc.cardTransfer.header) == 0x28);
static_assert(offsetof(task, ctp) == 0xC);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(task, work.ptr) == 0x4C);
static_assert(offsetof(taskwk, btimer) == 3);
static_assert(offsetof(Sa2GameState, controllerAndMenuBytes[4]) == 0x42);

#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <MAIN/scene_draw_api.h>
extern f32 fabsf(f32 value);
extern const camposwk *pCameraLocations[];
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
extern u32 InterpolatePackedColors(u32, u32, f32);
extern s32 CurrentCameraNumber;

#include <samt/sonic/shadow.h>

#include <include/MAIN/chunk_texture_animation.h>

#include "include/STAGE/stg22_crazy_gadget/gravity_resources.h"

typedef struct {
    /* The stage asset has one model relocation and six zero words in every record. */
    NJS_OBJECT *object;
    u32 reserved[6];
} GravityDeathZone;
size_assert(GravityDeathZone, 0x1C);
extern GravityDeathZone crazy_gadget_gravity_death_zones_gravity_death_zone_records[38];
extern GravityMaterial crazy_gadget_stg22_d_20_gravity_material_records[13];
extern s16 crazy_gadget_stg22_d_20_signed_halfwords_1[4];
extern s16 crazy_gadget_stg22_d_20_signed_halfwords_2[4];
extern s32 crazy_gadget_stg22_d_20_signed_words_1;
extern s32 crazy_gadget_stg22_d_20_signed_words_2;
extern f32 crazy_gadget_surface_projection_probe_radius;
extern f32 crazy_gadget_surface_projection_opacity_falloff_scale;
extern task *playerMissedTaskParent;
void CreatePlayerMissedTask(int player);

/* The four queries are displaced along the two axes of the sampled plane. */
#define GRAVITY_PROBE(sample, member, operation) \
    (sample).pos = center; \
    (sample).pos.member operation crazy_gadget_surface_projection_probe_radius; \
    GetShadowPosXYZ(&(sample))

#define GRAVITY_NEAR(probe, flagSide, heightSide, member) \
    ((probe)->hit[flagSide].findflag && \
     fabsf((probe)->hit[heightSide].onpos - center.member) < 30.0f)

extern OBJ_LANDTABLE crazy_gadget_stage_land_table;
extern OBJ_LANDTABLE crazy_gadget_land_overlay_loader_data_land_table;
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_1;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_2;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_1;
extern NJS_TEXLIST crazy_gadget_ninja_vertex_assets_texture_list;
extern Stage22Beam crazy_gadget_stg22_d_20_stage22_beam_records[4];
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_2;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_1;
extern s32 crazy_gadget_stg22_d_20_signed_words_3;
extern f32 crazygadget_crazy_gadget_ninja_float_value;
extern NJS_CNK_MODEL crazy_gadget_ginja_scene_assets_geometry_model_62;
extern NJS_CNK_MODEL crazy_gadget_ginja_scene_assets_geometry_model_65;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_28;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_32;
extern NJS_POINT3 crazy_gadget_stage_points_51;
extern NJS_VECTOR crazy_gadget_stage_vectors_47;
extern NJS_CNK_OBJECT *crazy_gadget_stage_chunk_object_table[22];
extern s32 crazy_gadget_stg22_d_20_signed_words_4[];
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_3;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_6;
extern NJS_TEXLIST crazy_gadget_chunk_scene_assets_texture_list_8;
extern u32 crazy_gadget_stg22_d_20_unsigned_words;
s32 SetChunkVertexColors(u32 *, u32);
u32 MultiplyPackedColors(u32, u32);
void DrawFieldMarkerModel(const NJS_POINT3 *, const Angle3 *, const NJS_VECTOR *, s32);
void gjSetTextureClampMode(u32);
void gjSetTextureFlipMode(u32);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *, s32, s32);

void LoadCrazyGadgetStage(void)
{
    task *created;
    late_InitLandDraw(0x100, &crazy_gadget_crazy_gadget_land_land_table);
    LoadLandMaskBitmap(crazy_gadget_crazy_bmp_text,
                       crazy_gadget_stg22_d_20_land_palette_row_records,
                       &crazy_gadget_stage_points_9, &crazy_gadget_stage_points_10);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    crazy_gadget_stage_entry_state_word_state = set_read_stage(NULL, 0x800);
    set_start(&crazy_gadget_stage_object_registry_set_object_table,
              crazy_gadget_stage_entry_state_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint((0.0f), (1.0f), (0.0f));
    njCnkSetDirectLightIntensity((1.0f), (0.200000003f));
    njCnkSetDirectLightColor((1.0f), (1.0f), (1.0f));
    SetLightRecord(0, &crazy_gadget_stage_lighting[0]);
    SetLightRecord(1, &crazy_gadget_stage_lighting[1]);
    SetLightRecord(2, &crazy_gadget_stage_lighting[0]);
    SetLightRecord(3, &crazy_gadget_stage_lighting[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadLightFile(crazy_gadget_stg22_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(crazy_gadget_c_gadget_adx_filename);
    path_create_manager(crazy_gadget_stage_player_paths_route_table);
    created = CreateElementalTask(2, LEV_1, BgExec, BgExecTaskName);
    if (created) {
        created->disp = BgExec_Display;
        created->disp_sort = BgExec_DisplaySorted;
        created->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(crazy_gadget_stage_resources_kill_collision_regions);
    InstallStagePlayerMotionTable();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    CreateFogManager(crazy_gadget_stg22_fog_bin_filename, &crazy_gadget_stage_entry_state_fog_data);
    njEnableFog();
    gjSetFog();
    CreateTaskLightController();
    LoadCrazyGadgetDialogBanks(crazy_gadget_mh0022_label);
    LoadCachedStageMessageFile(crazy_gadget_bh0022_label);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.stageCallbackWords[0] = 0;
    chaos_drive_provider.stageCallbackWords[1] = 0;
    chaos_drive_provider.stageCallbackWords[2] = 0;
    chaos_drive_provider.stageCallbackWords[3] = 0;
    chaos_drive_provider.stageCallbackWords[4] = 0;
    chaos_drive_provider.stageCallbackWords[5] = 0;
    chaos_drive_provider.stageCallbackWords[6] = 0;
    chaos_drive_provider.stageCallbackWords[7] = 0;
    chaos_drive_provider.stageCallbackWords[8] = 0;
    chaos_drive_provider.stageCallbackWords[9] = 0;
    StageSceneInitHook();
    SoundLoadMenuBank(crazy_gadget_se_ac_cg_mlt_text, &crazy_gadget_stg22_d_20_sound_entry);
}

void CloseCrazyGadgetEnvironment(void)
{
    StageSceneExitHook();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (crazy_gadget_stage_entry_state_word_state) {
        FreeResourceBuffer(crazy_gadget_stage_entry_state_word_state);
        crazy_gadget_stage_entry_state_word_state = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}
/** Starts the guided route controllers and selects stage messages by progress and elapsed time. */
void ObjSetManExec(task *tp)
{
    taskwk *work = tp->twp;
    unsigned char minutes;
    unsigned char seconds;
    unsigned char frames;

    if (!tp->ctp) {
        CreateRouteControllers(tp);
    }

    if (save_sequence_gc.bytes[0x20] == 1) {
        GetStageTimer(&minutes, &seconds, &frames);
        if ((s8)minutes == 0 && (s8)seconds == 0 && (s8)frames == 5) {
            voice_play(1735, 0);
        }

        /* The complete SDK game-state object owns this unidentified byte at
         * 0x42. Its historical field name is unknown. */
        if ((s8)sa2GameState.controllerAndMenuBytes[4] == 0) {
            if ((s8)minutes == 2 && (s8)seconds == 0 && (s8)frames == 0) {
                voice_play(1736, 0);
            }
            if (!(work->btimer & 2) && (s8)minutes >= 4 && (s8)minutes % 2 == 0 &&
                (s8)seconds == 0 && (s8)frames == 0) {
                voice_play(1737, 0);
            }
        }

        if (!(work->btimer & 1) && EitherPlayerWithinSphere(&crazy_gadget_stage_points_11, 90.0f)) {
            voice_play(1738, 0);
            work->btimer |= 1;
        }
        if (!(work->btimer & 2) && EitherPlayerWithinSphere(&crazy_gadget_stage_points_12, 90.0f)) {
            voice_play(1739, 0);
            work->btimer |= 2;
        }
    }
}

void GravityTaskDestroy(task *object)

{

    if (object == crazy_gadget_stage_entry_state_runtime_pointer) {

        crazy_gadget_stage_entry_state_runtime_pointer = 0;
    }
}

s32 GetRouteAxisDirection(const NJS_VECTOR *direction)
{
    f32 x;
    f32 y;
    f32 z;
    s32 axisDirection;

    axisDirection = 0;
    x = direction->x;
    if (x > (0.899999976f)) {
        axisDirection = 0;
    }
    if (x < (-0.899999976f)) {
        axisDirection = 1;
    }
    y = direction->y;
    if (y > (0.899999976f)) {
        axisDirection = 2;
    }
    if (y < (-0.899999976f)) {
        axisDirection = 3;
    }
    z = direction->z;
    if (z > (0.899999976f)) {
        axisDirection = 4;
    }
    if (z < (-0.899999976f)) {
        axisDirection = 5;
    }
    return axisDirection;
}
/** Converts the active gravity into stage angles and updates collision for the new axis. */
void UpdateStageGravityAngles(task *tp)
{
    f64 angleBams;
    s32 angle;
    task *gravityTask;
    /* Preserve wide multiplication before truncating the angle. */
    angleBams = 10430.38043493439 * asinf(-activeLandGravityVector.z);
    angle = (s32)angleBams;
    activeGravityPitch = angle;
    if (0.0f != activeLandGravityVector.x || 0.0f != activeLandGravityVector.y) {
        angleBams =
            10430.38043493439 * atan2f(-activeLandGravityVector.x, -activeLandGravityVector.y);
        angle = (s32)angleBams;
        activeGravityYaw = -angle;
    } else
        activeGravityYaw = 0;
    CCL_SetOffsetAxisMode(GetRouteAxisDirection(&activeLandGravityVector));
    if (!crazy_gadget_stage_entry_state_runtime_pointer) {
        crazy_gadget_stage_entry_state_runtime_pointer =
            CreateElementalTask(2, 2, ObjSetManExec, ObjSetManExecTaskName);
        /* Reload the published singleton before setting its destructor. */
        gravityTask = crazy_gadget_stage_entry_state_runtime_pointer;
        if (gravityTask)
            gravityTask->dest = GravityTaskDestroy;
    }
}
/** Updates scene textures and tests for falls against the current gravity axis. */
void BgExec(task *tp)
{
    taskwk *work = tp->twp;
    int direction = 0;
    s32 i;
    GravityDeathZone *zone;
    s16 u;
    s16 v;
    int frame;
    ++work->wtimer;
    if (!tp->work.ptr)
        tp->work.ptr = syCalloc(1, sizeof(xyyzzxsdwstr));
    frame = ((s32)work->wtimer / crazy_gadget_stg22_d_20_signed_words_2) % 4;
    u = crazy_gadget_stg22_d_20_signed_halfwords_1[frame];
    v = crazy_gadget_stg22_d_20_signed_halfwords_2[frame];
    for (i = 0; (u32)i < ARRAY_SIZE(crazy_gadget_stg22_d_20_gravity_material_records); ++i) {
        GravityMaterial *material = &crazy_gadget_stg22_d_20_gravity_material_records[i];
        if (!material->scroll)
            AnimateChunkMaterial(material->object->model, material->animation,
                                 sa2GameState.stageFrameCount *
                                     crazy_gadget_stg22_d_20_signed_words_1);
        else
            OffsetChunkUVKeys(material->object->model, material->animation, u, v);
    }
    if (playertwp[0] && playerMissedTaskParent && !playerMissedTaskParent->ctp &&
        !(playerpwp[0]->item & 0x4000)) {
        NJS_POINT3 zonePoint;
        zone = crazy_gadget_gravity_death_zones_gravity_death_zone_records;
        njPushMatrixEx();
        for (i = 0;
             (u32)i < ARRAY_SIZE(crazy_gadget_gravity_death_zones_gravity_death_zone_records);
             ++i, ++zone) {
            njUnitMatrix(NULL);
            njTranslateEx(&zone->object->pos);
            njRotateEx(&zone->object->ang, 0);
            njScale(NULL, zone->object->scl[0], 1.0f, zone->object->scl[2]);
            njInvertMatrix(NULL);
            // DEV: The stage task's collision enables a read through the player's collision.
            if (work->cwp)
                njCalcPoint(NULL, &playertwp[0]->cwp->info->center, &zonePoint);
            else
                njCalcPoint(NULL, &playertwp[0]->pos, &zonePoint);
            if ((i != 5 || !(activeLandGravityVector.y <= -0.9f)) && zonePoint.x < 0.5f &&
                zonePoint.x > -0.5f && zonePoint.y > -30.0f && zonePoint.y < 0.0f &&
                zonePoint.z > -0.5f && zonePoint.z < 0.5f) {
                CreatePlayerMissedTask(0);
                break;
            }
        }
        njPopMatrixEx();
    }
    if (activeLandGravityVector.x > 0.9f)
        direction = XYZS_ASS_XU;
    if (activeLandGravityVector.x < -0.9f)
        direction = XYZS_ASS_XL;
    if (activeLandGravityVector.y > 0.9f)
        direction = XYZS_ASS_YU;
    if (activeLandGravityVector.y < -0.9f)
        direction = XYZS_ASS_YL;
    if (activeLandGravityVector.z > 0.9f)
        direction = XYZS_ASS_ZU;
    if (activeLandGravityVector.z < -0.9f)
        direction = XYZS_ASS_ZL;
    work->smode = 0;
    if (tp->work.ptr && playertwp[0]) {
        s32 found = 0;
        // DEV: Sampling reads player collision info without checking either pointer.
        NJS_POINT3 center = playertwp[0]->cwp->info->center;
        u8 padCenter
            [12]; // stack padding

        switch (direction) {
        case XYZS_ASS_YU:
        case XYZS_ASS_YL: {
            xyyzzxsdwstr samples[4];
            u8 padY
                [36]; // stack padding
            s32 i;
            s32 missing;
            f32 deltaA;
            f32 deltaB;
            f32 height;
            f32 rise;
            f32 run;
            Angle angleX;
            Angle angleZ;

            GRAVITY_PROBE(samples[0], x, +=);
            GRAVITY_PROBE(samples[1], x, -=);
            GRAVITY_PROBE(samples[2], z, +=);
            GRAVITY_PROBE(samples[3], z, -=);
            missing = 0;
            for (i = 0; i < 4; ++i) {
                if (samples[i].hit[direction].objatt & 0x800) {
                    missing = 1;
                    break;
                }
            }
            if (missing)
                break;

            missing = 0;
            for (i = 0; i < 4; ++i) {
                if (!samples[i].hit[direction].findflag) {
                    s32 nearSurface = 0;
                    s32 next;
                    s32 opposite;

                    switch (i) {
                    case 0:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_XL, XYZS_ASS_XL, x))
                            nearSurface = 1;
                        break;
                    case 1:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_XU, XYZS_ASS_XU, x))
                            nearSurface = 1;
                        break;
                    case 2:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_ZL, XYZS_ASS_ZL, z))
                            nearSurface = 1;
                        break;
                    case 3:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_ZU, XYZS_ASS_ZU, z))
                            nearSurface = 1;
                        break;
                    }
                    ++missing;
                    if (missing == 1 && nearSurface) {
                        next = (i + 1) % 4;
                        opposite = (next + 2) % 4;
                        if (samples[next].hit[direction].findflag &&
                            samples[opposite].hit[direction].findflag) {
                            // DEV: The discarded comparison leaves the interpolated hit unmarked.
                            samples[i].hit[direction].findflag == 1;
                            samples[i].hit[direction].onpos =
                                0.5f * (samples[next].hit[direction].onpos +
                                        samples[opposite].hit[direction].onpos);
                            continue;
                        }
                    }
                    break;
                }
            }
            if (missing > 1)
                break;
            deltaA = samples[0].hit[direction].onpos - samples[1].hit[direction].onpos;
            deltaB = samples[2].hit[direction].onpos - samples[3].hit[direction].onpos;
            if (fabsf(deltaA) > 2.1f * crazy_gadget_surface_projection_probe_radius ||
                fabsf(deltaB) > 2.1f * crazy_gadget_surface_projection_probe_radius)
                break;

            if (fabsf(deltaA) > fabsf(deltaB)) {
                run = samples[0].pos.x - samples[1].pos.x;
                rise = deltaA;
                height = 0.5f * (samples[0].hit[direction].onpos + samples[1].hit[direction].onpos);
                angleX = 0;
                angleZ = (Angle)(10430.38043493439 * atan2f(rise, run));
            } else {
                run = samples[2].pos.z - samples[3].pos.z;
                height = 0.5f * (samples[2].hit[direction].onpos + samples[3].hit[direction].onpos);
                angleZ = 0;
                angleX = (Angle)(10430.38043493439 * atan2f(-deltaB, run));
            }
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].findflag = direction;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].angx = angleX;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].angz = angleZ;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].onpos = height;
            ((xyyzzxsdwstr *)tp->work.ptr)->pos = center;
            found = 1;
            break;
        }
        case XYZS_ASS_XU:
        case XYZS_ASS_XL: {
            xyyzzxsdwstr samples[4];
            u8 padX
                [36]; // stack padding
            s32 i;
            s32 missing;
            f32 deltaA;
            f32 deltaB;
            f32 height;
            f32 rise;
            f32 run;
            Angle angleX;
            Angle angleZ;

            GRAVITY_PROBE(samples[0], y, +=);
            GRAVITY_PROBE(samples[1], y, -=);
            GRAVITY_PROBE(samples[2], z, +=);
            GRAVITY_PROBE(samples[3], z, -=);
            missing = 0;
            for (i = 0; i < 4; ++i) {
                if (samples[i].hit[direction].objatt & 0x800) {
                    missing = 1;
                    break;
                }
            }
            if (missing)
                break;

            missing = 0;
            for (i = 0; i < 4; ++i) {
                if (!samples[i].hit[direction].findflag) {
                    s32 nearSurface = 0;
                    s32 next;
                    s32 opposite;

                    switch (i) {
                    case 0:
                        // DEV: Both Y-side samples test the X-side hit flags.
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_XL, XYZS_ASS_YL, y))
                            nearSurface = 1;
                        break;
                    case 1:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_XU, XYZS_ASS_YU, y))
                            nearSurface = 1;
                        break;
                    case 2:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_ZL, XYZS_ASS_ZL, z))
                            nearSurface = 1;
                        break;
                    case 3:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_ZU, XYZS_ASS_ZU, z))
                            nearSurface = 1;
                        break;
                    }
                    ++missing;
                    if (missing == 1 && nearSurface) {
                        next = (i + 1) % 4;
                        opposite = (next + 2) % 4;
                        if (samples[next].hit[direction].findflag &&
                            samples[opposite].hit[direction].findflag) {
                            // DEV: The discarded comparison leaves the interpolated hit unmarked.
                            samples[i].hit[direction].findflag == 1;
                            samples[i].hit[direction].onpos =
                                0.5f * (samples[next].hit[direction].onpos +
                                        samples[opposite].hit[direction].onpos);
                            continue;
                        }
                    }
                    break;
                }
            }
            if (missing > 1)
                break;
            deltaA = samples[0].hit[direction].onpos - samples[1].hit[direction].onpos;
            deltaB = samples[2].hit[direction].onpos - samples[3].hit[direction].onpos;
            if (fabsf(deltaA) > 2.1f * crazy_gadget_surface_projection_probe_radius ||
                fabsf(deltaB) > 2.1f * crazy_gadget_surface_projection_probe_radius)
                break;

            if (fabsf(deltaA) > fabsf(deltaB)) {
                run = samples[0].pos.y - samples[1].pos.y;
                rise = deltaA;
                height = 0.5f * (samples[0].hit[direction].onpos + samples[1].hit[direction].onpos);
                angleX = 0;
                angleZ = (Angle)(10430.38043493439 * atan2f(rise, run)) + 0x4000;
            } else {
                run = samples[2].pos.z - samples[3].pos.z;
                height = 0.5f * (samples[2].hit[direction].onpos + samples[3].hit[direction].onpos);
                angleZ = 0x4000;
                angleX = (Angle)(10430.38043493439 * atan2f(-deltaB, run));
            }
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].findflag = direction;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].angx = angleX;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].angz = angleZ;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].onpos = height;
            ((xyyzzxsdwstr *)tp->work.ptr)->pos = center;
            found = 1;
            break;
        }
        case XYZS_ASS_ZU:
        case XYZS_ASS_ZL: {
            xyyzzxsdwstr samples[4];
            u8 padZ
                [48]; // stack padding
            s32 i;
            s32 missing;
            f32 deltaA;
            f32 deltaB;
            f32 height;
            f32 rise;
            f32 run;
            Angle angleX;
            Angle angleZ;

            GRAVITY_PROBE(samples[0], x, +=);
            GRAVITY_PROBE(samples[1], x, -=);
            GRAVITY_PROBE(samples[2], y, +=);
            GRAVITY_PROBE(samples[3], y, -=);
            missing = 0;
            for (i = 0; i < 4; ++i) {
                if (samples[i].hit[direction].objatt & 0x800) {
                    missing = 1;
                    break;
                }
            }
            if (missing)
                break;

            missing = 0;
            for (i = 0; i < 4; ++i) {
                if (!samples[i].hit[direction].findflag) {
                    s32 nearSurface = 0;
                    s32 next;
                    s32 opposite;

                    switch (i) {
                    case 0:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_XL, XYZS_ASS_XL, x))
                            nearSurface = 1;
                        break;
                    case 1:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_XU, XYZS_ASS_XU, x))
                            nearSurface = 1;
                        break;
                    case 2:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_YL, XYZS_ASS_YL, y))
                            nearSurface = 1;
                        break;
                    case 3:
                        if (GRAVITY_NEAR(&samples[i], XYZS_ASS_YU, XYZS_ASS_YU, y))
                            nearSurface = 1;
                        break;
                    }
                    ++missing;
                    if (missing == 1 && nearSurface) {
                        next = (i + 1) % 4;
                        opposite = (next + 2) % 4;
                        if (samples[next].hit[direction].findflag &&
                            samples[opposite].hit[direction].findflag) {
                            // DEV: The discarded comparison leaves the interpolated hit unmarked.
                            samples[i].hit[direction].findflag == 1;
                            samples[i].hit[direction].onpos =
                                0.5f * (samples[next].hit[direction].onpos +
                                        samples[opposite].hit[direction].onpos);
                            continue;
                        }
                    }
                    break;
                }
            }
            if (missing > 1)
                break;
            deltaA = samples[0].hit[direction].onpos - samples[1].hit[direction].onpos;
            deltaB = samples[2].hit[direction].onpos - samples[3].hit[direction].onpos;
            if (fabsf(deltaA) > 2.1f * crazy_gadget_surface_projection_probe_radius ||
                fabsf(deltaB) > 2.1f * crazy_gadget_surface_projection_probe_radius)
                break;

            if (fabsf(deltaA) > fabsf(deltaB)) {
                run = samples[0].pos.x - samples[1].pos.x;
                rise = deltaA;
                height = 0.5f * (samples[0].hit[direction].onpos + samples[1].hit[direction].onpos);
                angleX = 0;
                angleZ = (Angle)(10430.38043493439 * atan2f(rise, run)) + 0x4000;
            } else {
                run = samples[2].pos.y - samples[3].pos.y;
                height = 0.5f * (samples[2].hit[direction].onpos + samples[3].hit[direction].onpos);
                angleZ = 0;
                angleX = (Angle)(10430.38043493439 * atan2f(-deltaB, run)) + 0x4000;
            }
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].findflag = direction;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].angx = angleX;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].angz = angleZ;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].onpos = height;
            ((xyyzzxsdwstr *)tp->work.ptr)->pos = center;
            found = 1;
            break;
        }
        }
        if (found) {
            f32 opacity = njDistanceP2P(&playertwp[0]->cwp->info->center,
                                        &((xyyzzxsdwstr *)tp->work.ptr)->pos);
            if (opacity > 6.0f)
                opacity = crazy_gadget_surface_projection_opacity_falloff_scale /
                          ((opacity - 6.0f) + crazy_gadget_surface_projection_opacity_falloff_scale);
            else
                opacity = 1.0f;
            opacity *=
                (0.8f + 0.2f * (0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 0x280))));
            work->scl.y = opacity;
            work->scl.x += 0.2f * (work->scl.y - work->scl.x);
        } else
            work->scl.x *= 0.98f;
    }
}

void BgExec_Destroy(task *t)
{
    if (crazy_gadget_stage_entry_state_task == t)
        crazy_gadget_stage_entry_state_task = 0;
    if (t->work.ptr) {
        syFree(t->work.ptr);
        t->work.ptr = 0;
    }
}

f32 ScaleSceneTextureCoordinate(f32 value)
{
    return value * crazy_gadget_surface_projection_uv_coordinate_scale;
}

void BgExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 transformedCenter;
    NJS_TEXLIST animatedTexture;
    NJS_POINT3 beamCenter;
    NJS_POINT3 nearClip;
    NJS_POINT3 farClip;
    s32 count;
    OBJ_LANDENTRY *entry, *litEntry;
    f32 phase;
    f32 length;
    f32 distance;
    f32 x;
    Stage22Beam *beam;
    s32 mask;
    s32 litMask;
    s32 litCount;
    s32 frame;
    s32 lightingPhase;
    u32 i;

    NJS_CNK_OBJECT *litObject;
    NJS_CNK_OBJECT *object;

    if (CurrentCameraNumber == 0)
        mask = sa2GameState.playerStatus.landDrawMask[0];
    else
        mask = sa2GameState.playerStatus.landDrawMask[1];
    count = crazy_gadget_stage_land_table.ssCount;
    entry = crazy_gadget_stage_land_table.pLandEntry;
    njPushMatrixEx();
    {
        NJS_TEXLIST firstFrame = crazy_gadget_stage_texture_lists_1;
        animatedTexture = firstFrame;
    }
    frame = (sa2GameState.stageFrameCount / 2) % 9;
    if (frame >= 5)
        frame = 9 - frame;
    animatedTexture.textures += frame;
    animatedTexture.nbTexture = 1;
    njSetTexture(&animatedTexture);
    njDisableFog();
    gjSetFog();
    for (; count--; ++entry) {
        if (entry->blockbit == 0 || entry->blockbit & mask) {
            njCalcPoint(NULL, (NJS_POINT3 *)entry, &transformedCenter);
            transformedCenter.z = -transformedCenter.z;
            if (transformedCenter.z < 2000.0f && transformedCenter.z > -entry->radius) {
                object = entry->pObject;
                njTranslateEx(&object->pos);
                njRotateEx(&object->ang, 0);
                njCnkDrawDirectModel(object->model);
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
    }
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();

    phase = (f32)(sa2GameState.stageFrameCount % 300) / 300.0f;
    njPushMatrixEx();
    njSetTexture(&crazy_gadget_chunk_scene_assets_texture_list_2);
    i = 0;
    for (; i < 4; ++i) {
        f32 beamDirection;
        beam = &crazy_gadget_stg22_d_20_stage22_beam_records[i];
        beamCenter.x = 0.5f * (beam->start.x + beam->end.x);
        beamCenter.y = 0.5f * (beam->start.y + beam->end.y);
        beamCenter.z = 0.5f * (beam->start.z + beam->end.z);
        if (beam->yaw)
            beamDirection = 1.0f;
        else
            beamDirection = -1.0f;
        length = 400.0f + njDistanceP2P(&beam->end, &beam->start);
        distance = 0.0f;
        x = (100.0f + 200.0f * -phase) * beamDirection - 0.5f * length;
        njCalcPoint(NULL, &beamCenter, &nearClip);
        nearClip.z = -nearClip.z;
        if (nearClip.z > -length && nearClip.z < 2000.0f) {
            njTranslateEx(&beamCenter);
            njRotateY(NULL, beam->yaw);
            njPushMatrixEx();
            while (distance < length) {
                njTranslate(NULL, x, 0.0f, 0.0f);
                njCnkDrawDirectModel(crazy_gadget_chunk_scene_assets_chunk_object_2.model);
                njPopMatrixEx();
                njPushMatrixEx();
                x += 200.0f;
                distance += 200.0f;
            }
            njPopMatrixEx();
            njPopMatrixEx();
            njPushMatrixEx();
        }
    }
    njPopMatrixEx();
    if ((s32)(sa2GameState.playerStatus.landDrawMask[0] & 0x36C30) != 0) {
        njDisableFog();
        gjSetFog();
        njSetTexture(&crazy_gadget_chunk_scene_assets_texture_list_1);
        njPushMatrixEx();
        njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
        njCnkDrawDirectObject(&crazy_gadget_chunk_scene_assets_chunk_object_1);
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
    }
    njDisableFog();
    gjSetFog();
    {
        s32 selectedMask;

        if (CurrentCameraNumber == 0)
            selectedMask = sa2GameState.playerStatus.landDrawMask[0];
        else
            selectedMask = sa2GameState.playerStatus.landDrawMask[1];
        litMask = selectedMask;
    }
    litCount = crazy_gadget_land_overlay_loader_data_land_table.ssCount;
    litEntry = crazy_gadget_land_overlay_loader_data_land_table.pLandEntry;
    njPushMatrixEx();
    njSetTexture(&crazy_gadget_ninja_vertex_assets_texture_list);
    for (; litCount--; ++litEntry) {
        if (litEntry->blockbit == 0 || litEntry->blockbit & litMask) {
            njCalcPoint(NULL, (NJS_POINT3 *)litEntry, &farClip);
            farClip.z = -farClip.z;
            if (farClip.z < 2000.0f && farClip.z > -litEntry->radius) {
                litObject = litEntry->pObject;
                njTranslateEx(&litObject->pos);
                njRotateEx(&litObject->ang, 0);
                lightingPhase = (s32)(crazygadget_crazy_gadget_ninja_float_value *
                                      (fabsf(litEntry->zCenter) +
                                       (fabsf(litEntry->xCenter) + fabsf(litEntry->yCenter))));
                DrawChunkModelColorMultiply(
                    litObject->model,
                    InterpolatePackedColors(
                        0xFF202020, 0xFFFFFFFF,
                        0.5f + 0.5f * njSin(work->wtimer * crazy_gadget_stg22_d_20_signed_words_3 +
                                            lightingPhase)));
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
    }
    njPopMatrixEx();
}

void BgExec_DisplaySorted(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT2 ringPoint;
    NJS_POINT3 entryClip;
    NJS_POINT3 modelClip;
    NJS_CNK_OBJECT *obj;
    xyyzzxsdwstr *surface;
    u32 zoneIndex;
    GravityDeathZone *zone;

    njDisableFog();
    gjSetFog();
    if ((s8)sa2GameState.demoStateBytes[2] != 0) {
        zone = crazy_gadget_gravity_death_zones_gravity_death_zone_records;
        njPushMatrixEx();
        for (zoneIndex = 0;
             zoneIndex < ARRAY_SIZE(crazy_gadget_gravity_death_zones_gravity_death_zone_records);
             ++zoneIndex, ++zone) {
            njUnitMatrix(NULL);
            njTranslateEx(&zone->object->pos);
            njRotateEx(&zone->object->ang, 0);
            njScale(NULL, zone->object->scl[0], 1.0f, zone->object->scl[2]);
            DrawFieldMarkerModel(&crazy_gadget_stage_points_51, NULL,
                                 &crazy_gadget_stage_vectors_47, 1);
        }
        njPopMatrixEx();
    }

    {
        s32 i;
        s32 frame;
        s32 current;
        u32 color;
        NJS_CNK_OBJECT *left;
        NJS_CNK_OBJECT *right;
        s32 ticks;

        ticks = sa2GameState.stageFrameCount % 152U;
        current = 3 - ticks / 38;
        frame = ticks % 38;
        left = &crazy_gadget_chunk_scene_assets_chunk_object_28;
        right = &crazy_gadget_chunk_scene_assets_chunk_object_32;
        i = 0;
        for (; i < 4; ++i) {
            f32 weight;
            if (i == current) {
                if (frame < 10) {
                    weight = (f32)frame / 10.0f;
                    weight *= 2.0f;
                    if (weight > 1.0f)
                        weight = 1.0f;
                } else {
                    weight = 1.0f;
                }
            } else if (i == (current + 1) % 4) {
                if (frame < 10)
                    weight = (f32)(10 - frame) / 10.0f;
                else
                    weight = 0.0f;
            } else {
                weight = 0.0f;
            }
            color = InterpolatePackedColors(0xFF000000, 0xFFFFFFFF, weight);
            SetChunkVertexColors((u32 *)left->model->vlist, color);
            SetChunkVertexColors((u32 *)right->model->vlist, color);
            left = left->sibling;
            right = right->sibling;
        }
    }

    njSetTexture(&crazy_gadget_chunk_scene_assets_texture_list_6);
    {
        s32 count;
        OBJ_LANDENTRY *entry;
        s32 mask;

        count = crazy_gadget_crazy_gadget_land_land_table.ssCount;
        entry = crazy_gadget_crazy_gadget_land_land_table.pLandEntry;
        // DEV: Both cameras use player zero's land visibility mask.
        if (CurrentCameraNumber == 0) {
            mask = sa2GameState.playerStatus.landDrawMask[0];
        } else {
            mask = sa2GameState.playerStatus.landDrawMask[0];
        }
        njPushMatrixEx();
        for (; count--; ++entry) {
            if ((s32)(entry->slAttribute & 0x80000000) != 0) {
                if (entry->blockbit == 0 || entry->blockbit & mask) {
                    obj = entry->pObject;
                    if (obj->model == &crazy_gadget_ginja_scene_assets_geometry_model_62) {
                        njCalcPoint(NULL, (NJS_POINT3 *)entry, &entryClip);
                        entryClip.z = -entryClip.z;
                        if (entryClip.z > -50.0f && entryClip.z < 800.0f) {
                            njTranslateEx(&obj->pos);
                            njRotateEx(&obj->ang, 0);
                            njCnkDrawDirectObject(&crazy_gadget_chunk_scene_assets_chunk_object_28);
                            njPopMatrixEx();
                            njPushMatrixEx();
                        }
                    } else if (obj->model == &crazy_gadget_ginja_scene_assets_geometry_model_65) {
                        njCalcPoint(NULL, (NJS_POINT3 *)entry, &entryClip);
                        entryClip.z = -entryClip.z;
                        if (entryClip.z > -50.0f && entryClip.z < 800.0f) {
                            njTranslateEx(&obj->pos);
                            njRotateEx(&obj->ang, 0);
                            njCnkDrawDirectObject(&crazy_gadget_chunk_scene_assets_chunk_object_32);
                            njPopMatrixEx();
                            njPushMatrixEx();
                        }
                    }
                }
            }
        }
        njPopMatrixEx();
    }

    {
        s32 texFrame;
        u32 modelIndex;

        texFrame = (sa2GameState.stageFrameCount / 2) % 13;
        njSetTexture(&crazy_gadget_chunk_scene_assets_texture_list_3);
        njPushMatrixEx();
        for (modelIndex = 0; modelIndex < ARRAY_SIZE(crazy_gadget_stage_chunk_object_table);
             ++modelIndex) {
            s32 visible = sa2GameState.playerStatus.landDrawMask[0] &
                          crazy_gadget_stg22_d_20_signed_words_4[modelIndex];
            if (visible == 0)
                continue;
            obj = crazy_gadget_stage_chunk_object_table[modelIndex];
            obj->model->plist[7] = (obj->model->plist[7] & 0xc000) | texFrame;
            njTranslateEx(&obj->pos);
            njRotateEx(&obj->ang, 0);
            njCalcPoint(NULL, &obj->model->center, &modelClip);
            modelClip.z = -modelClip.z;
            if (modelClip.z > -1000.0f && modelClip.z < 1500.0f)
                njCnkDrawDirectModel(obj->model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njPopMatrixEx();
    }

    surface = tp->work.ptr;
    if (surface && playertwp[0]) {
        s32 triangle;
        Angle surfaceX;
        Angle surfaceZ;
        u32 color;
        Angle angle;
        s32 baseVertex;
        u32 edgeColor;
        u32 texture;
        NJS_POINT3 position;
        f32 u;
        f32 v;
        xssunit *hit;
        s32 alpha;
        NJS_TEXTURE_VTX vertices[97];

        position = surface->pos;
        hit = &((xyyzzxsdwstr *)tp->work.ptr)->hit[0];
        // DEV: An out-of-range stored axis leaves both texture coordinates unassigned.
        switch (hit->findflag) {
        case XYZS_ASS_XL:
        case XYZS_ASS_XU:
            position.x = hit->onpos;
            u = position.y;
            v = position.z;
            break;
        case XYZS_ASS_YL:
        case XYZS_ASS_YU:
            position.y = hit->onpos;
            u = position.x;
            v = position.z;
            break;
        case XYZS_ASS_ZL:
        case XYZS_ASS_ZU:
            position.z = hit->onpos;
            u = position.x;
            v = position.y;
            break;
        }
        alpha = (int)(255.0f * work->scl.x);
        if (alpha > 255)
            alpha = 255;
        if (alpha < 0)
            alpha = 0;
        color = ((u32)alpha << 24) | 0xFFFFFF;
        if (position.x > -3960.0f && position.x < -3700.0f && position.y > -17.0f &&
            position.y < 587.0f && position.z > -1485.0f && position.z < -1225.0f) {
            edgeColor = 0x10FFFFFF;
            texture = 1;
        } else {
            edgeColor = 0x10FFFFFF;
            texture = 0;
        }
        surfaceX = hit->angx;
        surfaceZ = hit->angz;
        angle = 0;
        for (triangle = 0; triangle < 32; ++triangle) {
            NJS_TEXTURE_VTX *point;
            NJS_TEXTURE_VTX *edge;
            f32 radius;
            baseVertex = triangle * 3;
            vertices[(u32)baseVertex].x = 0.0f;
            vertices[(u32)baseVertex].y = 0.0f;
            vertices[(u32)baseVertex].z = 0.0f;
            vertices[(u32)baseVertex].col =
                MultiplyPackedColors(crazy_gadget_stg22_d_20_unsigned_words, color);
            vertices[(u32)baseVertex].u = ScaleSceneTextureCoordinate(u);
            vertices[(u32)baseVertex].v = ScaleSceneTextureCoordinate(v);

            ringPoint.x = njSin(angle);
            ringPoint.y = njCos(angle);
            ringPoint.x *= 0.9f;
            radius = crazy_gadget_surface_projection_probe_radius;
            ringPoint.x *= radius;
            point = &vertices[baseVertex + 1];
            point->x = ringPoint.x;
            point->y = 0.0f;
            point->z = ringPoint.y * radius;
            point->col = MultiplyPackedColors(edgeColor, color);
            edge = &vertices[(u32)(baseVertex + 1)];
            point->u = ScaleSceneTextureCoordinate(u + edge->x);
            point->v = ScaleSceneTextureCoordinate(v + edge->z);

            angle += 0x800;
            ringPoint.x = njSin(angle);
            ringPoint.y = njCos(angle);
            ringPoint.x *= 0.9f;
            radius = crazy_gadget_surface_projection_probe_radius;
            ringPoint.x *= radius;
            point = &vertices[baseVertex + 2];
            point->x = ringPoint.x;
            point->y = 0.0f;
            point->z = ringPoint.y * radius;
            point->col = MultiplyPackedColors(edgeColor, color);
            edge = &vertices[(u32)(baseVertex + 2)];
            point->u = ScaleSceneTextureCoordinate(u + edge->x);
            point->v = ScaleSceneTextureCoordinate(v + edge->z);
        }
        vertices[96].x = 0.0f;
        vertices[96].y = 0.0f;
        vertices[96].z = 0.0f;
        vertices[96].col = MultiplyPackedColors(crazy_gadget_stg22_d_20_unsigned_words, color);
        vertices[96].u = ScaleSceneTextureCoordinate(u);
        vertices[96].v = ScaleSceneTextureCoordinate(v);
        njSetTexture(&crazy_gadget_chunk_scene_assets_texture_list_8);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        OnControl3D(0x2400);
        njPushMatrixEx();
        njTranslate(NULL, position.x + activeLandGravityVector.x,
                    position.y + activeLandGravityVector.y, position.z + activeLandGravityVector.z);
        njRotateZ(NULL, surfaceZ);
        njRotateX(NULL, surfaceX);
        gjSetTextureClampMode(0);
        gjSetTextureFlipMode(0x60000);
        njSetTextureNum(texture);
        njDrawTexture3DEx(vertices, 97, 1);
        gjSetTextureFlipMode(0);
        gjSetTextureClampMode(0x18000);
        njPopMatrixEx();
        OffControl3D(0x2400);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    njEnableFog();
    gjSetFog();
}

#undef GRAVITY_PROBE
#undef GRAVITY_NEAR

#include <OBJECT/fog_data_gc.h>
#include <include/MAIN/set_manager.h>

GC_FOG_DATA crazy_gadget_stage_entry_state_fog_data;
void *crazy_gadget_stage_entry_state_runtime_pointer;
task *crazy_gadget_stage_entry_state_task;
OBJ_EDITTABLE *crazy_gadget_stage_entry_state_word_state;

#include <stddef.h>

extern char ObjSetManExecTaskName[14];

char ObjSetManExecTaskName[14] ATTRIBUTE_ALIGN(4) = "ObjSetManExec";

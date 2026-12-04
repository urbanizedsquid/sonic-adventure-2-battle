#include "assets/boss_bigbogyD/chunk_scene_assets.inc"

#define TEXTURE_NAME(symbol, resource) char symbol[] __attribute__((aligned(4))) = resource

TEXTURE_NAME(king_boom_boo_gfireb0_label, "gfireb0");
TEXTURE_NAME(king_boom_boo_gfireb1_label, "gfireb1");
TEXTURE_NAME(king_boom_boo_gfireb2_label, "gfireb2");
TEXTURE_NAME(king_boom_boo_gfireb3_label, "gfireb3");
TEXTURE_NAME(king_boom_boo_gfireb4_label, "gfireb4");
TEXTURE_NAME(king_boom_boo_gfireb5_label, "gfireb5");
TEXTURE_NAME(king_boom_boo_gfireb6_label, "gfireb6");
TEXTURE_NAME(king_boom_boo_gfireb7_label, "gfireb7");
TEXTURE_NAME(king_boom_boo_gfireb8_label, "gfireb8");
TEXTURE_NAME(king_boom_boo_gfireb9_label, "gfireb9");

TEXTURE_NAME(king_boom_boo_gexpb00_label, "gexpb00");
TEXTURE_NAME(king_boom_boo_gexpb01_label, "gexpb01");
TEXTURE_NAME(king_boom_boo_gexpb02_label, "gexpb02");
TEXTURE_NAME(king_boom_boo_gexpb03_label, "gexpb03");
TEXTURE_NAME(king_boom_boo_gexpb04_label, "gexpb04");
TEXTURE_NAME(king_boom_boo_gexpb05_label, "gexpb05");
TEXTURE_NAME(king_boom_boo_gexpb06_label, "gexpb06");
TEXTURE_NAME(king_boom_boo_gexpb07_label, "gexpb07");
TEXTURE_NAME(king_boom_boo_gexpb08_label, "gexpb08");
TEXTURE_NAME(king_boom_boo_gexpb09_label, "gexpb09");
TEXTURE_NAME(king_boom_boo_gexpb10_label, "gexpb10");
TEXTURE_NAME(king_boom_boo_gexpb11_label, "gexpb11");
TEXTURE_NAME(king_boom_boo_gexpb12_label, "gexpb12");
TEXTURE_NAME(king_boom_boo_gexpb13_label, "gexpb13");
TEXTURE_NAME(king_boom_boo_gexpb14_label, "gexpb14");
TEXTURE_NAME(king_boom_boo_gexpb15_label, "gexpb15");

TEXTURE_NAME(king_boom_boo_ghf00_label, "ghf00");
TEXTURE_NAME(king_boom_boo_ghf01_label, "ghf01");
TEXTURE_NAME(king_boom_boo_ghf02_label, "ghf02");
TEXTURE_NAME(king_boom_boo_ghf03_label, "ghf03");
TEXTURE_NAME(king_boom_boo_ghf04_label, "ghf04");
TEXTURE_NAME(king_boom_boo_ghf05_label, "ghf05");
TEXTURE_NAME(king_boom_boo_ghf06_label, "ghf06");
TEXTURE_NAME(king_boom_boo_ghf07_label, "ghf07");
TEXTURE_NAME(king_boom_boo_ghf08_label, "ghf08");
TEXTURE_NAME(king_boom_boo_ghf09_label, "ghf09");
TEXTURE_NAME(king_boom_boo_ghf10_label, "ghf10");
TEXTURE_NAME(king_boom_boo_ghf11_label, "ghf11");
TEXTURE_NAME(king_boom_boo_ghf12_label, "ghf12");
TEXTURE_NAME(king_boom_boo_ghf13_label, "ghf13");
TEXTURE_NAME(king_boom_boo_ghf14_label, "ghf14");
TEXTURE_NAME(king_boom_boo_ghf15_label, "ghf15");

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_TEXNAME king_boom_boo_chunk_scene_assets_texture_list_names[42];
extern NJS_TEXLIST king_boom_boo_chunk_scene_assets_texture_list;
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_3_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_5_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_6_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_7_rotation_keys[2];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_8_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_11_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_12_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_13_rotation_keys[2];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_14_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_18_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_20_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_24_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_25_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_28_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_34_rotation_keys[32];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_35_rotation_keys[32];
extern NJS_MDATA2 king_boom_boo_chunk_scene_assets_motion_1_tracks[38];
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_1;
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_3_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_5_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_6_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_7_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_8_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_11_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_12_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_13_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_14_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_18_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_20_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_24_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_25_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_28_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_34_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_35_rotation_keys[8];
extern NJS_MDATA2 king_boom_boo_chunk_scene_assets_motion_2_tracks[38];
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_2;
extern NJS_MKEY_F king_boom_boo_chunk_scene_assets_motion_3_node_0_position_keys[8];
extern NJS_MKEY_F king_boom_boo_chunk_scene_assets_motion_3_node_1_position_keys[2];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_3_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_5_rotation_keys[2];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_6_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_7_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_8_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_11_rotation_keys[2];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_12_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_13_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_14_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_18_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_20_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_24_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_25_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_28_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_34_rotation_keys[8];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_35_rotation_keys[8];
extern NJS_MDATA2 king_boom_boo_chunk_scene_assets_motion_3_tracks[38];
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_3;
extern NJS_MKEY_F king_boom_boo_chunk_scene_assets_motion_4_node_0_position_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_3_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_5_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_6_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_7_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_8_rotation_keys[2];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_11_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_12_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_13_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_14_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_18_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_20_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_24_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_25_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_28_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_34_rotation_keys[9];
extern NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_35_rotation_keys[9];
extern NJS_MDATA2 king_boom_boo_chunk_scene_assets_motion_4_tracks[38];
extern NJS_MOTION king_boom_boo_chunk_scene_assets_motion_4;
extern char king_boom_boo_gfireb0_label[8];
extern char king_boom_boo_gfireb1_label[8];
extern char king_boom_boo_gfireb2_label[8];
extern char king_boom_boo_gfireb3_label[8];
extern char king_boom_boo_gfireb4_label[8];
extern char king_boom_boo_gfireb5_label[8];
extern char king_boom_boo_gfireb6_label[8];
extern char king_boom_boo_gfireb7_label[8];
extern char king_boom_boo_gfireb8_label[8];
extern char king_boom_boo_gfireb9_label[8];
extern char king_boom_boo_gexpb00_label[8];
extern char king_boom_boo_gexpb01_label[8];
extern char king_boom_boo_gexpb02_label[8];
extern char king_boom_boo_gexpb03_label[8];
extern char king_boom_boo_gexpb04_label[8];
extern char king_boom_boo_gexpb05_label[8];
extern char king_boom_boo_gexpb06_label[8];
extern char king_boom_boo_gexpb07_label[8];
extern char king_boom_boo_gexpb08_label[8];
extern char king_boom_boo_gexpb09_label[8];
extern char king_boom_boo_gexpb10_label[8];
extern char king_boom_boo_gexpb11_label[8];
extern char king_boom_boo_gexpb12_label[8];
extern char king_boom_boo_gexpb13_label[8];
extern char king_boom_boo_gexpb14_label[8];
extern char king_boom_boo_gexpb15_label[8];
extern char king_boom_boo_ghf00_label[6];
extern char king_boom_boo_ghf01_label[6];
extern char king_boom_boo_ghf02_label[6];
extern char king_boom_boo_ghf03_label[6];
extern char king_boom_boo_ghf04_label[6];
extern char king_boom_boo_ghf05_label[6];
extern char king_boom_boo_ghf06_label[6];
extern char king_boom_boo_ghf07_label[6];
extern char king_boom_boo_ghf08_label[6];
extern char king_boom_boo_ghf09_label[6];
extern char king_boom_boo_ghf10_label[6];
extern char king_boom_boo_ghf11_label[6];
extern char king_boom_boo_ghf12_label[6];
extern char king_boom_boo_ghf13_label[6];
extern char king_boom_boo_ghf14_label[6];
extern char king_boom_boo_ghf15_label[6];

NJS_TEXNAME king_boom_boo_chunk_scene_assets_texture_list_names[42] = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_scene_assets_texture_list_names.inc"
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_0(king_boom_boo_gfireb0_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_1(king_boom_boo_gfireb1_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_2(king_boom_boo_gfireb2_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_3(king_boom_boo_gfireb3_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_4(king_boom_boo_gfireb4_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_5(king_boom_boo_gfireb5_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_6(king_boom_boo_gfireb6_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_7(king_boom_boo_gfireb7_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_8(king_boom_boo_gfireb8_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_9(king_boom_boo_gfireb9_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_10(king_boom_boo_gexpb00_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_11(king_boom_boo_gexpb01_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_12(king_boom_boo_gexpb02_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_13(king_boom_boo_gexpb03_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_14(king_boom_boo_gexpb04_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_15(king_boom_boo_gexpb05_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_16(king_boom_boo_gexpb06_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_17(king_boom_boo_gexpb07_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_18(king_boom_boo_gexpb08_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_19(king_boom_boo_gexpb09_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_20(king_boom_boo_gexpb10_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_21(king_boom_boo_gexpb11_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_22(king_boom_boo_gexpb12_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_23(king_boom_boo_gexpb13_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_24(king_boom_boo_gexpb14_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_25(king_boom_boo_gexpb15_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_26(king_boom_boo_ghf00_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_27(king_boom_boo_ghf01_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_28(king_boom_boo_ghf02_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_29(king_boom_boo_ghf03_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_30(king_boom_boo_ghf04_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_31(king_boom_boo_ghf05_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_32(king_boom_boo_ghf06_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_33(king_boom_boo_ghf07_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_34(king_boom_boo_ghf08_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_35(king_boom_boo_ghf09_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_36(king_boom_boo_ghf10_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_37(king_boom_boo_ghf11_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_38(king_boom_boo_ghf12_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_39(king_boom_boo_ghf13_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_40(king_boom_boo_ghf14_label) },
    { king_boom_boo_chunk_scene_assets_texture_list_names_fields_41(king_boom_boo_ghf15_label) },
};

NJS_TEXLIST king_boom_boo_chunk_scene_assets_texture_list = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_scene_assets_texture_list.inc"
    king_boom_boo_chunk_scene_assets_texture_list_fields_0(king_boom_boo_chunk_scene_assets_texture_list_names)
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_3_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_3_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_5_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_5_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_6_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_6_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_7_rotation_keys[2] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_7_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_8_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_8_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_11_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_11_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_12_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_12_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_13_rotation_keys[2] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_13_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_14_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_14_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_18_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_18_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_20_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_20_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_24_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_24_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_25_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_25_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_28_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_28_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_34_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_34_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_1_node_35_rotation_keys[32] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_1_node_35_rotation_keys
};

NJS_MDATA2 king_boom_boo_chunk_scene_assets_motion_1_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_scene_assets_motion_1_tracks.inc"
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_0(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_3(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_3_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_5(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_5_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_6(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_6_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_7(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_7_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_8(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_8_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_11(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_11_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_12(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_12_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_13(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_13_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_14(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_14_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_18(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_18_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_20(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_20_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_24(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_24_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_25(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_25_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_28(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_28_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_34(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_34_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_35(NULL, king_boom_boo_chunk_scene_assets_motion_1_node_35_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_1_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_chunk_scene_assets_motion_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_scene_assets_motion_1.inc"
    king_boom_boo_chunk_scene_assets_motion_1_fields_0(king_boom_boo_chunk_scene_assets_motion_1_tracks)
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_3_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_3_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_5_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_5_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_6_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_6_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_7_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_7_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_8_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_8_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_11_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_11_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_12_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_12_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_13_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_13_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_14_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_14_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_18_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_18_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_20_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_20_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_24_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_24_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_25_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_25_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_28_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_28_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_34_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_34_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_2_node_35_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_2_node_35_rotation_keys
};

NJS_MDATA2 king_boom_boo_chunk_scene_assets_motion_2_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_scene_assets_motion_2_tracks.inc"
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_0(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_3(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_3_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_5(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_5_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_6(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_6_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_7(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_7_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_8(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_8_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_11(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_11_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_12(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_12_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_13(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_13_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_14(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_14_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_18(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_18_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_20(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_20_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_24(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_24_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_25(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_25_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_28(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_28_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_34(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_34_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_35(NULL, king_boom_boo_chunk_scene_assets_motion_2_node_35_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_2_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_chunk_scene_assets_motion_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_scene_assets_motion_2.inc"
    king_boom_boo_chunk_scene_assets_motion_2_fields_0(king_boom_boo_chunk_scene_assets_motion_2_tracks)
};

NJS_MKEY_F king_boom_boo_chunk_scene_assets_motion_3_node_0_position_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_0_position_keys
};

NJS_MKEY_F king_boom_boo_chunk_scene_assets_motion_3_node_1_position_keys[2] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_1_position_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_3_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_3_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_5_rotation_keys[2] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_5_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_6_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_6_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_7_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_7_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_8_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_8_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_11_rotation_keys[2] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_11_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_12_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_12_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_13_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_13_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_14_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_14_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_18_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_18_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_20_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_20_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_24_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_24_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_25_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_25_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_28_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_28_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_34_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_34_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_3_node_35_rotation_keys[8] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_3_node_35_rotation_keys
};

NJS_MDATA2 king_boom_boo_chunk_scene_assets_motion_3_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_scene_assets_motion_3_tracks.inc"
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_0(king_boom_boo_chunk_scene_assets_motion_3_node_0_position_keys, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_1(king_boom_boo_chunk_scene_assets_motion_3_node_1_position_keys, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_3(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_3_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_5(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_5_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_6(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_6_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_7(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_7_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_8(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_8_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_11(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_11_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_12(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_12_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_13(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_13_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_14(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_14_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_18(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_18_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_20(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_20_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_24(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_24_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_25(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_25_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_28(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_28_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_34(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_34_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_35(NULL, king_boom_boo_chunk_scene_assets_motion_3_node_35_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_3_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_chunk_scene_assets_motion_3 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_scene_assets_motion_3.inc"
    king_boom_boo_chunk_scene_assets_motion_3_fields_0(king_boom_boo_chunk_scene_assets_motion_3_tracks)
};

NJS_MKEY_F king_boom_boo_chunk_scene_assets_motion_4_node_0_position_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_0_position_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_3_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_3_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_5_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_5_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_6_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_6_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_7_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_7_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_8_rotation_keys[2] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_8_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_11_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_11_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_12_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_12_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_13_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_13_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_14_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_14_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_18_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_18_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_20_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_20_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_24_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_24_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_25_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_25_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_28_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_28_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_34_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_34_rotation_keys
};

NJS_MKEY_A king_boom_boo_chunk_scene_assets_motion_4_node_35_rotation_keys[9] = {
ASSET_king_boom_boo_chunk_scene_assets_motion_4_node_35_rotation_keys
};

NJS_MDATA2 king_boom_boo_chunk_scene_assets_motion_4_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_scene_assets_motion_4_tracks.inc"
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_0(king_boom_boo_chunk_scene_assets_motion_4_node_0_position_keys, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_3(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_3_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_5(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_5_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_6(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_6_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_7(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_7_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_8(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_8_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_11(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_11_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_12(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_12_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_13(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_13_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_14(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_14_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_18(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_18_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_20(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_20_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_24(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_24_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_25(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_25_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_28(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_28_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_34(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_34_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_35(NULL, king_boom_boo_chunk_scene_assets_motion_4_node_35_rotation_keys) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_chunk_scene_assets_motion_4_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_chunk_scene_assets_motion_4 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_scene_assets_motion_4.inc"
    king_boom_boo_chunk_scene_assets_motion_4_fields_0(king_boom_boo_chunk_scene_assets_motion_4_tracks)
};

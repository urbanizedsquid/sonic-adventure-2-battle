#include "assets/boss_hotshotD/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_1[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_1[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_2[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_3[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_4[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_5[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_6[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_7[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_8[8];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_2[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_9[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_10[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_11[8];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_1_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_1;
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_12[9];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_3[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_13[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_14[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_15[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_16[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_17[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_18[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_19[9];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_4[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_20[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_21[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_22[9];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_2_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_2;
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_23[3];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_5[3];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_24[3];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_25[3];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_26[3];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_27[3];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_28[3];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_29[3];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_3_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_3;
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_6[11];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_30[11];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_7[10];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_8[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_31[11];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_32[11];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_33[11];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_34[11];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_35[11];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_36[11];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_37[11];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_9[10];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_10[11];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_38[11];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_39[11];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_40[11];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_4_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_4;
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_11[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_41[2];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_12[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_42[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_43[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_44[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_45[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_46[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_47[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_48[2];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_13[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_49[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_50[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_51[2];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_5_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_5;
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_14[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_52[5];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_15[5];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_16[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_53[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_54[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_55[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_56[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_57[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_58[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_59[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_60[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_61[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_62[5];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_6_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_6;
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_17[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_63[4];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_18[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_64[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_65[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_66[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_67[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_68[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_69[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_70[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_71[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_72[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_73[4];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_7_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_7;
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_19[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_74[8];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_20[2];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_75[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_76[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_77[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_78[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_79[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_80[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_81[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_82[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_83[8];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_84[8];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_8_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_8;
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_21[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_85[4];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_22[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_86[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_87[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_88[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_89[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_90[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_91[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_92[4];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_93[4];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_9_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_9;
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_23[13];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_94[13];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_24[13];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_95[13];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_96[13];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_97[13];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_98[13];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_99[13];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_100[13];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_101[13];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_25[3];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_102[13];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_103[13];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_104[13];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_10_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_10;
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_26[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_105[9];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_27[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_106[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_107[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_108[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_109[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_110[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_111[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_112[9];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_28[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_113[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_114[9];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_115[9];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_11_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_11;
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_29[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_116[5];
extern NJS_MKEY_F hot_shot_vertex_resources_float_keys_30[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_117[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_118[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_119[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_120[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_121[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_122[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_123[5];
extern NJS_MKEY_A hot_shot_vertex_resources_angle_keys_124[5];
extern NJS_MDATA2 hot_shot_vertex_resources_motion_12_tracks[14];
extern NJS_MOTION hot_shot_vertex_resources_motion_12;

NJS_MKEY_F hot_shot_vertex_resources_float_keys_1[8] = {
ASSET_hot_shot_vertex_resources_float_keys_1
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_1[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_1
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_2[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_2
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_3[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_3
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_4[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_4
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_5[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_5
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_6[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_6
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_7[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_7
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_8[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_8
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_2[8] = {
ASSET_hot_shot_vertex_resources_float_keys_2
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_9[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_9
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_10[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_10
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_11[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_11
};

NJS_MDATA2 hot_shot_vertex_resources_motion_1_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_1_tracks.inc"
    { hot_shot_vertex_resources_motion_1_tracks_fields_0(hot_shot_vertex_resources_float_keys_1, hot_shot_vertex_resources_angle_keys_1) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_1(NULL, NULL) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_2(NULL, NULL) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_2) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_3) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_4) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_5) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_6) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_8(NULL, hot_shot_vertex_resources_angle_keys_7) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_9(NULL, hot_shot_vertex_resources_angle_keys_8) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_10(hot_shot_vertex_resources_float_keys_2, NULL) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_11(NULL, hot_shot_vertex_resources_angle_keys_9) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_10) },
    { hot_shot_vertex_resources_motion_1_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_11) },
};

NJS_MOTION hot_shot_vertex_resources_motion_1 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_1.inc"
    hot_shot_vertex_resources_motion_1_fields_0(hot_shot_vertex_resources_motion_1_tracks)
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_12[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_12
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_3[9] = {
ASSET_hot_shot_vertex_resources_float_keys_3
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_13[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_13
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_14[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_14
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_15[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_15
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_16[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_16
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_17[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_17
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_18[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_18
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_19[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_19
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_4[9] = {
ASSET_hot_shot_vertex_resources_float_keys_4
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_20[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_20
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_21[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_21
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_22[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_22
};

NJS_MDATA2 hot_shot_vertex_resources_motion_2_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_2_tracks.inc"
    { hot_shot_vertex_resources_motion_2_tracks_fields_0(NULL, hot_shot_vertex_resources_angle_keys_12) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_1(hot_shot_vertex_resources_float_keys_3, NULL) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_2(NULL, NULL) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_13) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_14) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_15) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_16) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_17) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_8(NULL, hot_shot_vertex_resources_angle_keys_18) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_9(NULL, hot_shot_vertex_resources_angle_keys_19) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_10(hot_shot_vertex_resources_float_keys_4, NULL) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_11(NULL, hot_shot_vertex_resources_angle_keys_20) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_21) },
    { hot_shot_vertex_resources_motion_2_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_22) },
};

NJS_MOTION hot_shot_vertex_resources_motion_2 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_2.inc"
    hot_shot_vertex_resources_motion_2_fields_0(hot_shot_vertex_resources_motion_2_tracks)
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_23[3] = {
ASSET_hot_shot_vertex_resources_angle_keys_23
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_5[3] = {
ASSET_hot_shot_vertex_resources_float_keys_5
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_24[3] = {
ASSET_hot_shot_vertex_resources_angle_keys_24
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_25[3] = {
ASSET_hot_shot_vertex_resources_angle_keys_25
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_26[3] = {
ASSET_hot_shot_vertex_resources_angle_keys_26
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_27[3] = {
ASSET_hot_shot_vertex_resources_angle_keys_27
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_28[3] = {
ASSET_hot_shot_vertex_resources_angle_keys_28
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_29[3] = {
ASSET_hot_shot_vertex_resources_angle_keys_29
};

NJS_MDATA2 hot_shot_vertex_resources_motion_3_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_3_tracks.inc"
    { hot_shot_vertex_resources_motion_3_tracks_fields_0(NULL, hot_shot_vertex_resources_angle_keys_23) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_1(hot_shot_vertex_resources_float_keys_5, NULL) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_2(NULL, NULL) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_3(NULL, NULL) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_4(NULL, NULL) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_24) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_25) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_26) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_8(NULL, NULL) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_9(NULL, NULL) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_10(NULL, NULL) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_11(NULL, hot_shot_vertex_resources_angle_keys_27) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_28) },
    { hot_shot_vertex_resources_motion_3_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_29) },
};

NJS_MOTION hot_shot_vertex_resources_motion_3 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_3.inc"
    hot_shot_vertex_resources_motion_3_fields_0(hot_shot_vertex_resources_motion_3_tracks)
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_6[11] = {
ASSET_hot_shot_vertex_resources_float_keys_6
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_30[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_30
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_7[10] = {
ASSET_hot_shot_vertex_resources_float_keys_7
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_8[2] = {
ASSET_hot_shot_vertex_resources_float_keys_8
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_31[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_31
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_32[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_32
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_33[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_33
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_34[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_34
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_35[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_35
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_36[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_36
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_37[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_37
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_9[10] = {
ASSET_hot_shot_vertex_resources_float_keys_9
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_10[11] = {
ASSET_hot_shot_vertex_resources_float_keys_10
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_38[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_38
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_39[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_39
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_40[11] = {
ASSET_hot_shot_vertex_resources_angle_keys_40
};

NJS_MDATA2 hot_shot_vertex_resources_motion_4_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_4_tracks.inc"
    { hot_shot_vertex_resources_motion_4_tracks_fields_0(hot_shot_vertex_resources_float_keys_6, hot_shot_vertex_resources_angle_keys_30) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_1(hot_shot_vertex_resources_float_keys_7, NULL) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_2(hot_shot_vertex_resources_float_keys_8, NULL) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_31) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_32) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_33) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_34) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_35) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_8(NULL, hot_shot_vertex_resources_angle_keys_36) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_9(NULL, hot_shot_vertex_resources_angle_keys_37) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_10(hot_shot_vertex_resources_float_keys_9, NULL) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_11(hot_shot_vertex_resources_float_keys_10, hot_shot_vertex_resources_angle_keys_38) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_39) },
    { hot_shot_vertex_resources_motion_4_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_40) },
};

NJS_MOTION hot_shot_vertex_resources_motion_4 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_4.inc"
    hot_shot_vertex_resources_motion_4_fields_0(hot_shot_vertex_resources_motion_4_tracks)
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_11[2] = {
ASSET_hot_shot_vertex_resources_float_keys_11
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_41[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_41
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_12[2] = {
ASSET_hot_shot_vertex_resources_float_keys_12
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_42[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_42
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_43[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_43
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_44[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_44
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_45[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_45
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_46[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_46
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_47[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_47
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_48[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_48
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_13[2] = {
ASSET_hot_shot_vertex_resources_float_keys_13
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_49[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_49
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_50[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_50
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_51[2] = {
ASSET_hot_shot_vertex_resources_angle_keys_51
};

NJS_MDATA2 hot_shot_vertex_resources_motion_5_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_5_tracks.inc"
    { hot_shot_vertex_resources_motion_5_tracks_fields_0(hot_shot_vertex_resources_float_keys_11, hot_shot_vertex_resources_angle_keys_41) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_1(NULL, NULL) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_2(hot_shot_vertex_resources_float_keys_12, NULL) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_42) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_43) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_44) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_45) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_46) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_8(NULL, hot_shot_vertex_resources_angle_keys_47) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_9(NULL, hot_shot_vertex_resources_angle_keys_48) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_10(NULL, NULL) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_11(hot_shot_vertex_resources_float_keys_13, hot_shot_vertex_resources_angle_keys_49) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_50) },
    { hot_shot_vertex_resources_motion_5_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_51) },
};

NJS_MOTION hot_shot_vertex_resources_motion_5 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_5.inc"
    hot_shot_vertex_resources_motion_5_fields_0(hot_shot_vertex_resources_motion_5_tracks)
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_14[5] = {
ASSET_hot_shot_vertex_resources_float_keys_14
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_52[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_52
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_15[5] = {
ASSET_hot_shot_vertex_resources_float_keys_15
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_16[2] = {
ASSET_hot_shot_vertex_resources_float_keys_16
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_53[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_53
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_54[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_54
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_55[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_55
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_56[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_56
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_57[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_57
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_58[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_58
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_59[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_59
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_60[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_60
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_61[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_61
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_62[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_62
};

NJS_MDATA2 hot_shot_vertex_resources_motion_6_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_6_tracks.inc"
    { hot_shot_vertex_resources_motion_6_tracks_fields_0(hot_shot_vertex_resources_float_keys_14, hot_shot_vertex_resources_angle_keys_52) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_1(hot_shot_vertex_resources_float_keys_15, NULL) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_2(hot_shot_vertex_resources_float_keys_16, NULL) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_53) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_54) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_55) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_56) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_57) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_8(NULL, hot_shot_vertex_resources_angle_keys_58) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_9(NULL, hot_shot_vertex_resources_angle_keys_59) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_10(NULL, NULL) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_11(NULL, hot_shot_vertex_resources_angle_keys_60) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_61) },
    { hot_shot_vertex_resources_motion_6_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_62) },
};

NJS_MOTION hot_shot_vertex_resources_motion_6 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_6.inc"
    hot_shot_vertex_resources_motion_6_fields_0(hot_shot_vertex_resources_motion_6_tracks)
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_17[4] = {
ASSET_hot_shot_vertex_resources_float_keys_17
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_63[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_63
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_18[4] = {
ASSET_hot_shot_vertex_resources_float_keys_18
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_64[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_64
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_65[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_65
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_66[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_66
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_67[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_67
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_68[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_68
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_69[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_69
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_70[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_70
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_71[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_71
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_72[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_72
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_73[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_73
};

NJS_MDATA2 hot_shot_vertex_resources_motion_7_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_7_tracks.inc"
    { hot_shot_vertex_resources_motion_7_tracks_fields_0(hot_shot_vertex_resources_float_keys_17, hot_shot_vertex_resources_angle_keys_63) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_1(hot_shot_vertex_resources_float_keys_18, NULL) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_2(NULL, NULL) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_64) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_65) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_66) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_67) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_68) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_8(NULL, hot_shot_vertex_resources_angle_keys_69) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_9(NULL, hot_shot_vertex_resources_angle_keys_70) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_10(NULL, NULL) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_11(NULL, hot_shot_vertex_resources_angle_keys_71) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_72) },
    { hot_shot_vertex_resources_motion_7_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_73) },
};

NJS_MOTION hot_shot_vertex_resources_motion_7 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_7.inc"
    hot_shot_vertex_resources_motion_7_fields_0(hot_shot_vertex_resources_motion_7_tracks)
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_19[8] = {
ASSET_hot_shot_vertex_resources_float_keys_19
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_74[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_74
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_20[2] = {
ASSET_hot_shot_vertex_resources_float_keys_20
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_75[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_75
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_76[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_76
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_77[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_77
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_78[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_78
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_79[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_79
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_80[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_80
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_81[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_81
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_82[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_82
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_83[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_83
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_84[8] = {
ASSET_hot_shot_vertex_resources_angle_keys_84
};

NJS_MDATA2 hot_shot_vertex_resources_motion_8_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_8_tracks.inc"
    { hot_shot_vertex_resources_motion_8_tracks_fields_0(hot_shot_vertex_resources_float_keys_19, hot_shot_vertex_resources_angle_keys_74) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_1(NULL, NULL) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_2(hot_shot_vertex_resources_float_keys_20, NULL) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_75) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_76) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_77) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_78) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_79) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_8(NULL, hot_shot_vertex_resources_angle_keys_80) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_9(NULL, hot_shot_vertex_resources_angle_keys_81) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_10(NULL, NULL) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_11(NULL, hot_shot_vertex_resources_angle_keys_82) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_83) },
    { hot_shot_vertex_resources_motion_8_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_84) },
};

NJS_MOTION hot_shot_vertex_resources_motion_8 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_8.inc"
    hot_shot_vertex_resources_motion_8_fields_0(hot_shot_vertex_resources_motion_8_tracks)
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_21[4] = {
ASSET_hot_shot_vertex_resources_float_keys_21
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_85[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_85
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_22[4] = {
ASSET_hot_shot_vertex_resources_float_keys_22
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_86[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_86
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_87[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_87
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_88[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_88
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_89[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_89
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_90[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_90
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_91[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_91
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_92[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_92
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_93[4] = {
ASSET_hot_shot_vertex_resources_angle_keys_93
};

NJS_MDATA2 hot_shot_vertex_resources_motion_9_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_9_tracks.inc"
    { hot_shot_vertex_resources_motion_9_tracks_fields_0(hot_shot_vertex_resources_float_keys_21, hot_shot_vertex_resources_angle_keys_85) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_1(hot_shot_vertex_resources_float_keys_22, NULL) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_2(NULL, NULL) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_86) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_87) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_88) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_89) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_90) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_8(NULL, NULL) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_9(NULL, NULL) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_10(NULL, NULL) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_11(NULL, hot_shot_vertex_resources_angle_keys_91) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_92) },
    { hot_shot_vertex_resources_motion_9_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_93) },
};

NJS_MOTION hot_shot_vertex_resources_motion_9 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_9.inc"
    hot_shot_vertex_resources_motion_9_fields_0(hot_shot_vertex_resources_motion_9_tracks)
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_23[13] = {
ASSET_hot_shot_vertex_resources_float_keys_23
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_94[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_94
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_24[13] = {
ASSET_hot_shot_vertex_resources_float_keys_24
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_95[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_95
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_96[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_96
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_97[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_97
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_98[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_98
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_99[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_99
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_100[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_100
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_101[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_101
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_25[3] = {
ASSET_hot_shot_vertex_resources_float_keys_25
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_102[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_102
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_103[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_103
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_104[13] = {
ASSET_hot_shot_vertex_resources_angle_keys_104
};

NJS_MDATA2 hot_shot_vertex_resources_motion_10_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_10_tracks.inc"
    { hot_shot_vertex_resources_motion_10_tracks_fields_0(hot_shot_vertex_resources_float_keys_23, hot_shot_vertex_resources_angle_keys_94) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_1(hot_shot_vertex_resources_float_keys_24, NULL) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_2(NULL, NULL) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_95) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_96) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_97) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_98) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_99) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_8(NULL, hot_shot_vertex_resources_angle_keys_100) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_9(NULL, hot_shot_vertex_resources_angle_keys_101) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_10(hot_shot_vertex_resources_float_keys_25, NULL) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_11(NULL, hot_shot_vertex_resources_angle_keys_102) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_103) },
    { hot_shot_vertex_resources_motion_10_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_104) },
};

NJS_MOTION hot_shot_vertex_resources_motion_10 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_10.inc"
    hot_shot_vertex_resources_motion_10_fields_0(hot_shot_vertex_resources_motion_10_tracks)
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_26[9] = {
ASSET_hot_shot_vertex_resources_float_keys_26
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_105[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_105
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_27[9] = {
ASSET_hot_shot_vertex_resources_float_keys_27
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_106[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_106
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_107[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_107
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_108[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_108
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_109[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_109
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_110[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_110
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_111[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_111
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_112[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_112
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_28[9] = {
ASSET_hot_shot_vertex_resources_float_keys_28
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_113[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_113
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_114[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_114
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_115[9] = {
ASSET_hot_shot_vertex_resources_angle_keys_115
};

NJS_MDATA2 hot_shot_vertex_resources_motion_11_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_11_tracks.inc"
    { hot_shot_vertex_resources_motion_11_tracks_fields_0(hot_shot_vertex_resources_float_keys_26, hot_shot_vertex_resources_angle_keys_105) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_1(hot_shot_vertex_resources_float_keys_27, NULL) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_2(NULL, NULL) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_106) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_107) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_108) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_109) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_110) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_8(NULL, hot_shot_vertex_resources_angle_keys_111) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_9(NULL, hot_shot_vertex_resources_angle_keys_112) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_10(hot_shot_vertex_resources_float_keys_28, NULL) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_11(NULL, hot_shot_vertex_resources_angle_keys_113) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_114) },
    { hot_shot_vertex_resources_motion_11_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_115) },
};

NJS_MOTION hot_shot_vertex_resources_motion_11 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_11.inc"
    hot_shot_vertex_resources_motion_11_fields_0(hot_shot_vertex_resources_motion_11_tracks)
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_29[5] = {
ASSET_hot_shot_vertex_resources_float_keys_29
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_116[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_116
};

NJS_MKEY_F hot_shot_vertex_resources_float_keys_30[5] = {
ASSET_hot_shot_vertex_resources_float_keys_30
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_117[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_117
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_118[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_118
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_119[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_119
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_120[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_120
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_121[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_121
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_122[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_122
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_123[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_123
};

NJS_MKEY_A hot_shot_vertex_resources_angle_keys_124[5] = {
ASSET_hot_shot_vertex_resources_angle_keys_124
};

NJS_MDATA2 hot_shot_vertex_resources_motion_12_tracks[14] = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_12_tracks.inc"
    { hot_shot_vertex_resources_motion_12_tracks_fields_0(hot_shot_vertex_resources_float_keys_29, hot_shot_vertex_resources_angle_keys_116) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_1(hot_shot_vertex_resources_float_keys_30, NULL) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_2(NULL, NULL) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_3(NULL, hot_shot_vertex_resources_angle_keys_117) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_4(NULL, hot_shot_vertex_resources_angle_keys_118) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_5(NULL, hot_shot_vertex_resources_angle_keys_119) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_6(NULL, hot_shot_vertex_resources_angle_keys_120) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_7(NULL, hot_shot_vertex_resources_angle_keys_121) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_8(NULL, NULL) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_9(NULL, NULL) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_10(NULL, NULL) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_11(NULL, hot_shot_vertex_resources_angle_keys_122) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_12(NULL, hot_shot_vertex_resources_angle_keys_123) },
    { hot_shot_vertex_resources_motion_12_tracks_fields_13(NULL, hot_shot_vertex_resources_angle_keys_124) },
};

NJS_MOTION hot_shot_vertex_resources_motion_12 = {
#include "assets/boss_hotshotD/hot_shot_vertex_resources_motion_12.inc"
    hot_shot_vertex_resources_motion_12_fields_0(hot_shot_vertex_resources_motion_12_tracks)
};


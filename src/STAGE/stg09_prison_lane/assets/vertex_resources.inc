#include "assets/stg09D/golem_runtime_resourc.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F shared_vertex_resources_float_keys_1[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_1[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_2[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_3[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_4[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_5[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_6[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_7[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_8[8];
extern NJS_MKEY_F shared_vertex_resources_float_keys_2[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_9[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_10[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_11[8];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_1[14];
extern NJS_MOTION shared_vertex_resources_motion_1;
extern NJS_MKEY_A shared_vertex_resources_angle_keys_12[9];
extern NJS_MKEY_F shared_vertex_resources_float_keys_3[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_13[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_14[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_15[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_16[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_17[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_18[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_19[9];
extern NJS_MKEY_F shared_vertex_resources_float_keys_4[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_20[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_21[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_22[9];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_2[14];
extern NJS_MOTION shared_vertex_resources_motion_2;
extern NJS_MKEY_A shared_vertex_resources_angle_keys_23[3];
extern NJS_MKEY_F shared_vertex_resources_float_keys_5[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_24[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_25[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_26[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_27[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_28[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_29[3];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_3[14];
extern NJS_MOTION shared_vertex_resources_motion_3;
extern NJS_MKEY_F shared_vertex_resources_float_keys_6[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_30[11];
extern NJS_MKEY_F shared_vertex_resources_float_keys_7[10];
extern NJS_MKEY_F shared_vertex_resources_float_keys_8[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_31[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_32[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_33[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_34[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_35[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_36[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_37[11];
extern NJS_MKEY_F shared_vertex_resources_float_keys_9[10];
extern NJS_MKEY_F shared_vertex_resources_float_keys_10[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_38[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_39[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_40[11];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_4[14];
extern NJS_MOTION shared_vertex_resources_motion_4;
extern NJS_MKEY_F shared_vertex_resources_float_keys_11[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_41[2];
extern NJS_MKEY_F shared_vertex_resources_float_keys_12[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_42[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_43[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_44[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_45[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_46[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_47[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_48[2];
extern NJS_MKEY_F shared_vertex_resources_float_keys_13[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_49[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_50[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_51[2];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_5[14];
extern NJS_MOTION shared_vertex_resources_motion_5;
extern NJS_MKEY_F shared_vertex_resources_float_keys_14[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_52[5];
extern NJS_MKEY_F shared_vertex_resources_float_keys_15[5];
extern NJS_MKEY_F shared_vertex_resources_float_keys_16[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_53[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_54[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_55[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_56[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_57[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_58[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_59[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_60[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_61[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_62[5];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_6[14];
extern NJS_MOTION shared_vertex_resources_motion_6;
extern NJS_MKEY_F shared_vertex_resources_float_keys_17[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_63[4];
extern NJS_MKEY_F shared_vertex_resources_float_keys_18[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_64[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_65[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_66[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_67[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_68[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_69[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_70[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_71[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_72[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_73[4];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_7[14];
extern NJS_MOTION shared_vertex_resources_motion_7;
extern NJS_MKEY_F shared_vertex_resources_float_keys_19[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_74[8];
extern NJS_MKEY_F shared_vertex_resources_float_keys_20[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_75[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_76[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_77[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_78[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_79[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_80[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_81[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_82[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_83[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_84[8];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_8[14];
extern NJS_MOTION shared_vertex_resources_motion_8;
extern NJS_MKEY_F shared_vertex_resources_float_keys_21[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_85[4];
extern NJS_MKEY_F shared_vertex_resources_float_keys_22[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_86[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_87[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_88[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_89[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_90[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_91[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_92[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_93[4];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_9[14];
extern NJS_MOTION shared_vertex_resources_motion_9;
extern NJS_MKEY_F shared_vertex_resources_float_keys_23[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_94[13];
extern NJS_MKEY_F shared_vertex_resources_float_keys_24[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_95[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_96[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_97[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_98[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_99[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_100[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_101[13];
extern NJS_MKEY_F shared_vertex_resources_float_keys_25[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_102[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_103[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_104[13];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_10[14];
extern NJS_MOTION shared_vertex_resources_motion_10;
extern NJS_MKEY_F shared_vertex_resources_float_keys_26[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_105[9];
extern NJS_MKEY_F shared_vertex_resources_float_keys_27[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_106[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_107[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_108[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_109[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_110[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_111[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_112[9];
extern NJS_MKEY_F shared_vertex_resources_float_keys_28[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_113[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_114[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_115[9];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_11[14];
extern NJS_MOTION shared_vertex_resources_motion_11;
extern NJS_MKEY_F shared_vertex_resources_float_keys_29[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_116[5];
extern NJS_MKEY_F shared_vertex_resources_float_keys_30[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_117[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_118[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_119[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_120[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_121[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_122[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_123[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_124[5];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_12[14];
extern NJS_MOTION shared_vertex_resources_motion_12;

NJS_MKEY_F shared_vertex_resources_float_keys_1[8] = {
ASSET_shared_vertex_resources_float_keys_1
};

NJS_MKEY_A shared_vertex_resources_angle_keys_1[8] = {
ASSET_shared_vertex_resources_angle_keys_1
};

NJS_MKEY_A shared_vertex_resources_angle_keys_2[8] = {
ASSET_shared_vertex_resources_angle_keys_2
};

NJS_MKEY_A shared_vertex_resources_angle_keys_3[8] = {
ASSET_shared_vertex_resources_angle_keys_3
};

NJS_MKEY_A shared_vertex_resources_angle_keys_4[8] = {
ASSET_shared_vertex_resources_angle_keys_4
};

NJS_MKEY_A shared_vertex_resources_angle_keys_5[8] = {
ASSET_shared_vertex_resources_angle_keys_5
};

NJS_MKEY_A shared_vertex_resources_angle_keys_6[8] = {
ASSET_shared_vertex_resources_angle_keys_6
};

NJS_MKEY_A shared_vertex_resources_angle_keys_7[8] = {
ASSET_shared_vertex_resources_angle_keys_7
};

NJS_MKEY_A shared_vertex_resources_angle_keys_8[8] = {
ASSET_shared_vertex_resources_angle_keys_8
};

NJS_MKEY_F shared_vertex_resources_float_keys_2[8] = {
ASSET_shared_vertex_resources_float_keys_2
};

NJS_MKEY_A shared_vertex_resources_angle_keys_9[8] = {
ASSET_shared_vertex_resources_angle_keys_9
};

NJS_MKEY_A shared_vertex_resources_angle_keys_10[8] = {
ASSET_shared_vertex_resources_angle_keys_10
};

NJS_MKEY_A shared_vertex_resources_angle_keys_11[8] = {
ASSET_shared_vertex_resources_angle_keys_11
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_1[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_1.inc"
    { shared_vertex_resources_motion_tracks_1_fields_0(shared_vertex_resources_float_keys_1, shared_vertex_resources_angle_keys_1) },
    { shared_vertex_resources_motion_tracks_1_fields_1(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_1_fields_3(NULL, shared_vertex_resources_angle_keys_2) },
    { shared_vertex_resources_motion_tracks_1_fields_4(NULL, shared_vertex_resources_angle_keys_3) },
    { shared_vertex_resources_motion_tracks_1_fields_5(NULL, shared_vertex_resources_angle_keys_4) },
    { shared_vertex_resources_motion_tracks_1_fields_6(NULL, shared_vertex_resources_angle_keys_5) },
    { shared_vertex_resources_motion_tracks_1_fields_7(NULL, shared_vertex_resources_angle_keys_6) },
    { shared_vertex_resources_motion_tracks_1_fields_8(NULL, shared_vertex_resources_angle_keys_7) },
    { shared_vertex_resources_motion_tracks_1_fields_9(NULL, shared_vertex_resources_angle_keys_8) },
    { shared_vertex_resources_motion_tracks_1_fields_10(shared_vertex_resources_float_keys_2, NULL) },
    { shared_vertex_resources_motion_tracks_1_fields_11(NULL, shared_vertex_resources_angle_keys_9) },
    { shared_vertex_resources_motion_tracks_1_fields_12(NULL, shared_vertex_resources_angle_keys_10) },
    { shared_vertex_resources_motion_tracks_1_fields_13(NULL, shared_vertex_resources_angle_keys_11) },
};

NJS_MOTION shared_vertex_resources_motion_1 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_1.inc"
    shared_vertex_resources_motion_1_fields_0(shared_vertex_resources_motion_tracks_1)
};

NJS_MKEY_A shared_vertex_resources_angle_keys_12[9] = {
ASSET_shared_vertex_resources_angle_keys_12
};

NJS_MKEY_F shared_vertex_resources_float_keys_3[9] = {
ASSET_shared_vertex_resources_float_keys_3
};

NJS_MKEY_A shared_vertex_resources_angle_keys_13[9] = {
ASSET_shared_vertex_resources_angle_keys_13
};

NJS_MKEY_A shared_vertex_resources_angle_keys_14[9] = {
ASSET_shared_vertex_resources_angle_keys_14
};

NJS_MKEY_A shared_vertex_resources_angle_keys_15[9] = {
ASSET_shared_vertex_resources_angle_keys_15
};

NJS_MKEY_A shared_vertex_resources_angle_keys_16[9] = {
ASSET_shared_vertex_resources_angle_keys_16
};

NJS_MKEY_A shared_vertex_resources_angle_keys_17[9] = {
ASSET_shared_vertex_resources_angle_keys_17
};

NJS_MKEY_A shared_vertex_resources_angle_keys_18[9] = {
ASSET_shared_vertex_resources_angle_keys_18
};

NJS_MKEY_A shared_vertex_resources_angle_keys_19[9] = {
ASSET_shared_vertex_resources_angle_keys_19
};

NJS_MKEY_F shared_vertex_resources_float_keys_4[9] = {
ASSET_shared_vertex_resources_float_keys_4
};

NJS_MKEY_A shared_vertex_resources_angle_keys_20[9] = {
ASSET_shared_vertex_resources_angle_keys_20
};

NJS_MKEY_A shared_vertex_resources_angle_keys_21[9] = {
ASSET_shared_vertex_resources_angle_keys_21
};

NJS_MKEY_A shared_vertex_resources_angle_keys_22[9] = {
ASSET_shared_vertex_resources_angle_keys_22
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_2[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_2.inc"
    { shared_vertex_resources_motion_tracks_2_fields_0(NULL, shared_vertex_resources_angle_keys_12) },
    { shared_vertex_resources_motion_tracks_2_fields_1(shared_vertex_resources_float_keys_3, NULL) },
    { shared_vertex_resources_motion_tracks_2_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_2_fields_3(NULL, shared_vertex_resources_angle_keys_13) },
    { shared_vertex_resources_motion_tracks_2_fields_4(NULL, shared_vertex_resources_angle_keys_14) },
    { shared_vertex_resources_motion_tracks_2_fields_5(NULL, shared_vertex_resources_angle_keys_15) },
    { shared_vertex_resources_motion_tracks_2_fields_6(NULL, shared_vertex_resources_angle_keys_16) },
    { shared_vertex_resources_motion_tracks_2_fields_7(NULL, shared_vertex_resources_angle_keys_17) },
    { shared_vertex_resources_motion_tracks_2_fields_8(NULL, shared_vertex_resources_angle_keys_18) },
    { shared_vertex_resources_motion_tracks_2_fields_9(NULL, shared_vertex_resources_angle_keys_19) },
    { shared_vertex_resources_motion_tracks_2_fields_10(shared_vertex_resources_float_keys_4, NULL) },
    { shared_vertex_resources_motion_tracks_2_fields_11(NULL, shared_vertex_resources_angle_keys_20) },
    { shared_vertex_resources_motion_tracks_2_fields_12(NULL, shared_vertex_resources_angle_keys_21) },
    { shared_vertex_resources_motion_tracks_2_fields_13(NULL, shared_vertex_resources_angle_keys_22) },
};

NJS_MOTION shared_vertex_resources_motion_2 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_2.inc"
    shared_vertex_resources_motion_2_fields_0(shared_vertex_resources_motion_tracks_2)
};

NJS_MKEY_A shared_vertex_resources_angle_keys_23[3] = {
ASSET_shared_vertex_resources_angle_keys_23
};

NJS_MKEY_F shared_vertex_resources_float_keys_5[3] = {
ASSET_shared_vertex_resources_float_keys_5
};

NJS_MKEY_A shared_vertex_resources_angle_keys_24[3] = {
ASSET_shared_vertex_resources_angle_keys_24
};

NJS_MKEY_A shared_vertex_resources_angle_keys_25[3] = {
ASSET_shared_vertex_resources_angle_keys_25
};

NJS_MKEY_A shared_vertex_resources_angle_keys_26[3] = {
ASSET_shared_vertex_resources_angle_keys_26
};

NJS_MKEY_A shared_vertex_resources_angle_keys_27[3] = {
ASSET_shared_vertex_resources_angle_keys_27
};

NJS_MKEY_A shared_vertex_resources_angle_keys_28[3] = {
ASSET_shared_vertex_resources_angle_keys_28
};

NJS_MKEY_A shared_vertex_resources_angle_keys_29[3] = {
ASSET_shared_vertex_resources_angle_keys_29
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_3[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_3.inc"
    { shared_vertex_resources_motion_tracks_3_fields_0(NULL, shared_vertex_resources_angle_keys_23) },
    { shared_vertex_resources_motion_tracks_3_fields_1(shared_vertex_resources_float_keys_5, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_3(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_4(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_5(NULL, shared_vertex_resources_angle_keys_24) },
    { shared_vertex_resources_motion_tracks_3_fields_6(NULL, shared_vertex_resources_angle_keys_25) },
    { shared_vertex_resources_motion_tracks_3_fields_7(NULL, shared_vertex_resources_angle_keys_26) },
    { shared_vertex_resources_motion_tracks_3_fields_8(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_9(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_11(NULL, shared_vertex_resources_angle_keys_27) },
    { shared_vertex_resources_motion_tracks_3_fields_12(NULL, shared_vertex_resources_angle_keys_28) },
    { shared_vertex_resources_motion_tracks_3_fields_13(NULL, shared_vertex_resources_angle_keys_29) },
};

NJS_MOTION shared_vertex_resources_motion_3 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_3.inc"
    shared_vertex_resources_motion_3_fields_0(shared_vertex_resources_motion_tracks_3)
};

NJS_MKEY_F shared_vertex_resources_float_keys_6[11] = {
ASSET_shared_vertex_resources_float_keys_6
};

NJS_MKEY_A shared_vertex_resources_angle_keys_30[11] = {
ASSET_shared_vertex_resources_angle_keys_30
};

NJS_MKEY_F shared_vertex_resources_float_keys_7[10] = {
ASSET_shared_vertex_resources_float_keys_7
};

NJS_MKEY_F shared_vertex_resources_float_keys_8[2] = {
ASSET_shared_vertex_resources_float_keys_8
};

NJS_MKEY_A shared_vertex_resources_angle_keys_31[11] = {
ASSET_shared_vertex_resources_angle_keys_31
};

NJS_MKEY_A shared_vertex_resources_angle_keys_32[11] = {
ASSET_shared_vertex_resources_angle_keys_32
};

NJS_MKEY_A shared_vertex_resources_angle_keys_33[11] = {
ASSET_shared_vertex_resources_angle_keys_33
};

NJS_MKEY_A shared_vertex_resources_angle_keys_34[11] = {
ASSET_shared_vertex_resources_angle_keys_34
};

NJS_MKEY_A shared_vertex_resources_angle_keys_35[11] = {
ASSET_shared_vertex_resources_angle_keys_35
};

NJS_MKEY_A shared_vertex_resources_angle_keys_36[11] = {
ASSET_shared_vertex_resources_angle_keys_36
};

NJS_MKEY_A shared_vertex_resources_angle_keys_37[11] = {
ASSET_shared_vertex_resources_angle_keys_37
};

NJS_MKEY_F shared_vertex_resources_float_keys_9[10] = {
ASSET_shared_vertex_resources_float_keys_9
};

NJS_MKEY_F shared_vertex_resources_float_keys_10[11] = {
ASSET_shared_vertex_resources_float_keys_10
};

NJS_MKEY_A shared_vertex_resources_angle_keys_38[11] = {
ASSET_shared_vertex_resources_angle_keys_38
};

NJS_MKEY_A shared_vertex_resources_angle_keys_39[11] = {
ASSET_shared_vertex_resources_angle_keys_39
};

NJS_MKEY_A shared_vertex_resources_angle_keys_40[11] = {
ASSET_shared_vertex_resources_angle_keys_40
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_4[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_4.inc"
    { shared_vertex_resources_motion_tracks_4_fields_0(shared_vertex_resources_float_keys_6, shared_vertex_resources_angle_keys_30) },
    { shared_vertex_resources_motion_tracks_4_fields_1(shared_vertex_resources_float_keys_7, NULL) },
    { shared_vertex_resources_motion_tracks_4_fields_2(shared_vertex_resources_float_keys_8, NULL) },
    { shared_vertex_resources_motion_tracks_4_fields_3(NULL, shared_vertex_resources_angle_keys_31) },
    { shared_vertex_resources_motion_tracks_4_fields_4(NULL, shared_vertex_resources_angle_keys_32) },
    { shared_vertex_resources_motion_tracks_4_fields_5(NULL, shared_vertex_resources_angle_keys_33) },
    { shared_vertex_resources_motion_tracks_4_fields_6(NULL, shared_vertex_resources_angle_keys_34) },
    { shared_vertex_resources_motion_tracks_4_fields_7(NULL, shared_vertex_resources_angle_keys_35) },
    { shared_vertex_resources_motion_tracks_4_fields_8(NULL, shared_vertex_resources_angle_keys_36) },
    { shared_vertex_resources_motion_tracks_4_fields_9(NULL, shared_vertex_resources_angle_keys_37) },
    { shared_vertex_resources_motion_tracks_4_fields_10(shared_vertex_resources_float_keys_9, NULL) },
    { shared_vertex_resources_motion_tracks_4_fields_11(shared_vertex_resources_float_keys_10, shared_vertex_resources_angle_keys_38) },
    { shared_vertex_resources_motion_tracks_4_fields_12(NULL, shared_vertex_resources_angle_keys_39) },
    { shared_vertex_resources_motion_tracks_4_fields_13(NULL, shared_vertex_resources_angle_keys_40) },
};

NJS_MOTION shared_vertex_resources_motion_4 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_4.inc"
    shared_vertex_resources_motion_4_fields_0(shared_vertex_resources_motion_tracks_4)
};

NJS_MKEY_F shared_vertex_resources_float_keys_11[2] = {
ASSET_shared_vertex_resources_float_keys_11
};

NJS_MKEY_A shared_vertex_resources_angle_keys_41[2] = {
ASSET_shared_vertex_resources_angle_keys_41
};

NJS_MKEY_F shared_vertex_resources_float_keys_12[2] = {
ASSET_shared_vertex_resources_float_keys_12
};

NJS_MKEY_A shared_vertex_resources_angle_keys_42[2] = {
ASSET_shared_vertex_resources_angle_keys_42
};

NJS_MKEY_A shared_vertex_resources_angle_keys_43[2] = {
ASSET_shared_vertex_resources_angle_keys_43
};

NJS_MKEY_A shared_vertex_resources_angle_keys_44[2] = {
ASSET_shared_vertex_resources_angle_keys_44
};

NJS_MKEY_A shared_vertex_resources_angle_keys_45[2] = {
ASSET_shared_vertex_resources_angle_keys_45
};

NJS_MKEY_A shared_vertex_resources_angle_keys_46[2] = {
ASSET_shared_vertex_resources_angle_keys_46
};

NJS_MKEY_A shared_vertex_resources_angle_keys_47[2] = {
ASSET_shared_vertex_resources_angle_keys_47
};

NJS_MKEY_A shared_vertex_resources_angle_keys_48[2] = {
ASSET_shared_vertex_resources_angle_keys_48
};

NJS_MKEY_F shared_vertex_resources_float_keys_13[2] = {
ASSET_shared_vertex_resources_float_keys_13
};

NJS_MKEY_A shared_vertex_resources_angle_keys_49[2] = {
ASSET_shared_vertex_resources_angle_keys_49
};

NJS_MKEY_A shared_vertex_resources_angle_keys_50[2] = {
ASSET_shared_vertex_resources_angle_keys_50
};

NJS_MKEY_A shared_vertex_resources_angle_keys_51[2] = {
ASSET_shared_vertex_resources_angle_keys_51
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_5[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_5.inc"
    { shared_vertex_resources_motion_tracks_5_fields_0(shared_vertex_resources_float_keys_11, shared_vertex_resources_angle_keys_41) },
    { shared_vertex_resources_motion_tracks_5_fields_1(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_5_fields_2(shared_vertex_resources_float_keys_12, NULL) },
    { shared_vertex_resources_motion_tracks_5_fields_3(NULL, shared_vertex_resources_angle_keys_42) },
    { shared_vertex_resources_motion_tracks_5_fields_4(NULL, shared_vertex_resources_angle_keys_43) },
    { shared_vertex_resources_motion_tracks_5_fields_5(NULL, shared_vertex_resources_angle_keys_44) },
    { shared_vertex_resources_motion_tracks_5_fields_6(NULL, shared_vertex_resources_angle_keys_45) },
    { shared_vertex_resources_motion_tracks_5_fields_7(NULL, shared_vertex_resources_angle_keys_46) },
    { shared_vertex_resources_motion_tracks_5_fields_8(NULL, shared_vertex_resources_angle_keys_47) },
    { shared_vertex_resources_motion_tracks_5_fields_9(NULL, shared_vertex_resources_angle_keys_48) },
    { shared_vertex_resources_motion_tracks_5_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_5_fields_11(shared_vertex_resources_float_keys_13, shared_vertex_resources_angle_keys_49) },
    { shared_vertex_resources_motion_tracks_5_fields_12(NULL, shared_vertex_resources_angle_keys_50) },
    { shared_vertex_resources_motion_tracks_5_fields_13(NULL, shared_vertex_resources_angle_keys_51) },
};

NJS_MOTION shared_vertex_resources_motion_5 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_5.inc"
    shared_vertex_resources_motion_5_fields_0(shared_vertex_resources_motion_tracks_5)
};

NJS_MKEY_F shared_vertex_resources_float_keys_14[5] = {
ASSET_shared_vertex_resources_float_keys_14
};

NJS_MKEY_A shared_vertex_resources_angle_keys_52[5] = {
ASSET_shared_vertex_resources_angle_keys_52
};

NJS_MKEY_F shared_vertex_resources_float_keys_15[5] = {
ASSET_shared_vertex_resources_float_keys_15
};

NJS_MKEY_F shared_vertex_resources_float_keys_16[2] = {
ASSET_shared_vertex_resources_float_keys_16
};

NJS_MKEY_A shared_vertex_resources_angle_keys_53[5] = {
ASSET_shared_vertex_resources_angle_keys_53
};

NJS_MKEY_A shared_vertex_resources_angle_keys_54[5] = {
ASSET_shared_vertex_resources_angle_keys_54
};

NJS_MKEY_A shared_vertex_resources_angle_keys_55[5] = {
ASSET_shared_vertex_resources_angle_keys_55
};

NJS_MKEY_A shared_vertex_resources_angle_keys_56[5] = {
ASSET_shared_vertex_resources_angle_keys_56
};

NJS_MKEY_A shared_vertex_resources_angle_keys_57[5] = {
ASSET_shared_vertex_resources_angle_keys_57
};

NJS_MKEY_A shared_vertex_resources_angle_keys_58[5] = {
ASSET_shared_vertex_resources_angle_keys_58
};

NJS_MKEY_A shared_vertex_resources_angle_keys_59[5] = {
ASSET_shared_vertex_resources_angle_keys_59
};

NJS_MKEY_A shared_vertex_resources_angle_keys_60[5] = {
ASSET_shared_vertex_resources_angle_keys_60
};

NJS_MKEY_A shared_vertex_resources_angle_keys_61[5] = {
ASSET_shared_vertex_resources_angle_keys_61
};

NJS_MKEY_A shared_vertex_resources_angle_keys_62[5] = {
ASSET_shared_vertex_resources_angle_keys_62
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_6[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_6.inc"
    { shared_vertex_resources_motion_tracks_6_fields_0(shared_vertex_resources_float_keys_14, shared_vertex_resources_angle_keys_52) },
    { shared_vertex_resources_motion_tracks_6_fields_1(shared_vertex_resources_float_keys_15, NULL) },
    { shared_vertex_resources_motion_tracks_6_fields_2(shared_vertex_resources_float_keys_16, NULL) },
    { shared_vertex_resources_motion_tracks_6_fields_3(NULL, shared_vertex_resources_angle_keys_53) },
    { shared_vertex_resources_motion_tracks_6_fields_4(NULL, shared_vertex_resources_angle_keys_54) },
    { shared_vertex_resources_motion_tracks_6_fields_5(NULL, shared_vertex_resources_angle_keys_55) },
    { shared_vertex_resources_motion_tracks_6_fields_6(NULL, shared_vertex_resources_angle_keys_56) },
    { shared_vertex_resources_motion_tracks_6_fields_7(NULL, shared_vertex_resources_angle_keys_57) },
    { shared_vertex_resources_motion_tracks_6_fields_8(NULL, shared_vertex_resources_angle_keys_58) },
    { shared_vertex_resources_motion_tracks_6_fields_9(NULL, shared_vertex_resources_angle_keys_59) },
    { shared_vertex_resources_motion_tracks_6_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_6_fields_11(NULL, shared_vertex_resources_angle_keys_60) },
    { shared_vertex_resources_motion_tracks_6_fields_12(NULL, shared_vertex_resources_angle_keys_61) },
    { shared_vertex_resources_motion_tracks_6_fields_13(NULL, shared_vertex_resources_angle_keys_62) },
};

NJS_MOTION shared_vertex_resources_motion_6 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_6.inc"
    shared_vertex_resources_motion_6_fields_0(shared_vertex_resources_motion_tracks_6)
};

NJS_MKEY_F shared_vertex_resources_float_keys_17[4] = {
ASSET_shared_vertex_resources_float_keys_17
};

NJS_MKEY_A shared_vertex_resources_angle_keys_63[4] = {
ASSET_shared_vertex_resources_angle_keys_63
};

NJS_MKEY_F shared_vertex_resources_float_keys_18[4] = {
ASSET_shared_vertex_resources_float_keys_18
};

NJS_MKEY_A shared_vertex_resources_angle_keys_64[4] = {
ASSET_shared_vertex_resources_angle_keys_64
};

NJS_MKEY_A shared_vertex_resources_angle_keys_65[4] = {
ASSET_shared_vertex_resources_angle_keys_65
};

NJS_MKEY_A shared_vertex_resources_angle_keys_66[4] = {
ASSET_shared_vertex_resources_angle_keys_66
};

NJS_MKEY_A shared_vertex_resources_angle_keys_67[4] = {
ASSET_shared_vertex_resources_angle_keys_67
};

NJS_MKEY_A shared_vertex_resources_angle_keys_68[4] = {
ASSET_shared_vertex_resources_angle_keys_68
};

NJS_MKEY_A shared_vertex_resources_angle_keys_69[4] = {
ASSET_shared_vertex_resources_angle_keys_69
};

NJS_MKEY_A shared_vertex_resources_angle_keys_70[4] = {
ASSET_shared_vertex_resources_angle_keys_70
};

NJS_MKEY_A shared_vertex_resources_angle_keys_71[4] = {
ASSET_shared_vertex_resources_angle_keys_71
};

NJS_MKEY_A shared_vertex_resources_angle_keys_72[4] = {
ASSET_shared_vertex_resources_angle_keys_72
};

NJS_MKEY_A shared_vertex_resources_angle_keys_73[4] = {
ASSET_shared_vertex_resources_angle_keys_73
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_7[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_7.inc"
    { shared_vertex_resources_motion_tracks_7_fields_0(shared_vertex_resources_float_keys_17, shared_vertex_resources_angle_keys_63) },
    { shared_vertex_resources_motion_tracks_7_fields_1(shared_vertex_resources_float_keys_18, NULL) },
    { shared_vertex_resources_motion_tracks_7_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_7_fields_3(NULL, shared_vertex_resources_angle_keys_64) },
    { shared_vertex_resources_motion_tracks_7_fields_4(NULL, shared_vertex_resources_angle_keys_65) },
    { shared_vertex_resources_motion_tracks_7_fields_5(NULL, shared_vertex_resources_angle_keys_66) },
    { shared_vertex_resources_motion_tracks_7_fields_6(NULL, shared_vertex_resources_angle_keys_67) },
    { shared_vertex_resources_motion_tracks_7_fields_7(NULL, shared_vertex_resources_angle_keys_68) },
    { shared_vertex_resources_motion_tracks_7_fields_8(NULL, shared_vertex_resources_angle_keys_69) },
    { shared_vertex_resources_motion_tracks_7_fields_9(NULL, shared_vertex_resources_angle_keys_70) },
    { shared_vertex_resources_motion_tracks_7_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_7_fields_11(NULL, shared_vertex_resources_angle_keys_71) },
    { shared_vertex_resources_motion_tracks_7_fields_12(NULL, shared_vertex_resources_angle_keys_72) },
    { shared_vertex_resources_motion_tracks_7_fields_13(NULL, shared_vertex_resources_angle_keys_73) },
};

NJS_MOTION shared_vertex_resources_motion_7 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_7.inc"
    shared_vertex_resources_motion_7_fields_0(shared_vertex_resources_motion_tracks_7)
};

NJS_MKEY_F shared_vertex_resources_float_keys_19[8] = {
ASSET_shared_vertex_resources_float_keys_19
};

NJS_MKEY_A shared_vertex_resources_angle_keys_74[8] = {
ASSET_shared_vertex_resources_angle_keys_74
};

NJS_MKEY_F shared_vertex_resources_float_keys_20[2] = {
ASSET_shared_vertex_resources_float_keys_20
};

NJS_MKEY_A shared_vertex_resources_angle_keys_75[8] = {
ASSET_shared_vertex_resources_angle_keys_75
};

NJS_MKEY_A shared_vertex_resources_angle_keys_76[8] = {
ASSET_shared_vertex_resources_angle_keys_76
};

NJS_MKEY_A shared_vertex_resources_angle_keys_77[8] = {
ASSET_shared_vertex_resources_angle_keys_77
};

NJS_MKEY_A shared_vertex_resources_angle_keys_78[8] = {
ASSET_shared_vertex_resources_angle_keys_78
};

NJS_MKEY_A shared_vertex_resources_angle_keys_79[8] = {
ASSET_shared_vertex_resources_angle_keys_79
};

NJS_MKEY_A shared_vertex_resources_angle_keys_80[8] = {
ASSET_shared_vertex_resources_angle_keys_80
};

NJS_MKEY_A shared_vertex_resources_angle_keys_81[8] = {
ASSET_shared_vertex_resources_angle_keys_81
};

NJS_MKEY_A shared_vertex_resources_angle_keys_82[8] = {
ASSET_shared_vertex_resources_angle_keys_82
};

NJS_MKEY_A shared_vertex_resources_angle_keys_83[8] = {
ASSET_shared_vertex_resources_angle_keys_83
};

NJS_MKEY_A shared_vertex_resources_angle_keys_84[8] = {
ASSET_shared_vertex_resources_angle_keys_84
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_8[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_8.inc"
    { shared_vertex_resources_motion_tracks_8_fields_0(shared_vertex_resources_float_keys_19, shared_vertex_resources_angle_keys_74) },
    { shared_vertex_resources_motion_tracks_8_fields_1(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_8_fields_2(shared_vertex_resources_float_keys_20, NULL) },
    { shared_vertex_resources_motion_tracks_8_fields_3(NULL, shared_vertex_resources_angle_keys_75) },
    { shared_vertex_resources_motion_tracks_8_fields_4(NULL, shared_vertex_resources_angle_keys_76) },
    { shared_vertex_resources_motion_tracks_8_fields_5(NULL, shared_vertex_resources_angle_keys_77) },
    { shared_vertex_resources_motion_tracks_8_fields_6(NULL, shared_vertex_resources_angle_keys_78) },
    { shared_vertex_resources_motion_tracks_8_fields_7(NULL, shared_vertex_resources_angle_keys_79) },
    { shared_vertex_resources_motion_tracks_8_fields_8(NULL, shared_vertex_resources_angle_keys_80) },
    { shared_vertex_resources_motion_tracks_8_fields_9(NULL, shared_vertex_resources_angle_keys_81) },
    { shared_vertex_resources_motion_tracks_8_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_8_fields_11(NULL, shared_vertex_resources_angle_keys_82) },
    { shared_vertex_resources_motion_tracks_8_fields_12(NULL, shared_vertex_resources_angle_keys_83) },
    { shared_vertex_resources_motion_tracks_8_fields_13(NULL, shared_vertex_resources_angle_keys_84) },
};

NJS_MOTION shared_vertex_resources_motion_8 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_8.inc"
    shared_vertex_resources_motion_8_fields_0(shared_vertex_resources_motion_tracks_8)
};

NJS_MKEY_F shared_vertex_resources_float_keys_21[4] = {
ASSET_shared_vertex_resources_float_keys_21
};

NJS_MKEY_A shared_vertex_resources_angle_keys_85[4] = {
ASSET_shared_vertex_resources_angle_keys_85
};

NJS_MKEY_F shared_vertex_resources_float_keys_22[4] = {
ASSET_shared_vertex_resources_float_keys_22
};

NJS_MKEY_A shared_vertex_resources_angle_keys_86[4] = {
ASSET_shared_vertex_resources_angle_keys_86
};

NJS_MKEY_A shared_vertex_resources_angle_keys_87[4] = {
ASSET_shared_vertex_resources_angle_keys_87
};

NJS_MKEY_A shared_vertex_resources_angle_keys_88[4] = {
ASSET_shared_vertex_resources_angle_keys_88
};

NJS_MKEY_A shared_vertex_resources_angle_keys_89[4] = {
ASSET_shared_vertex_resources_angle_keys_89
};

NJS_MKEY_A shared_vertex_resources_angle_keys_90[4] = {
ASSET_shared_vertex_resources_angle_keys_90
};

NJS_MKEY_A shared_vertex_resources_angle_keys_91[4] = {
ASSET_shared_vertex_resources_angle_keys_91
};

NJS_MKEY_A shared_vertex_resources_angle_keys_92[4] = {
ASSET_shared_vertex_resources_angle_keys_92
};

NJS_MKEY_A shared_vertex_resources_angle_keys_93[4] = {
ASSET_shared_vertex_resources_angle_keys_93
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_9[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_9.inc"
    { shared_vertex_resources_motion_tracks_9_fields_0(shared_vertex_resources_float_keys_21, shared_vertex_resources_angle_keys_85) },
    { shared_vertex_resources_motion_tracks_9_fields_1(shared_vertex_resources_float_keys_22, NULL) },
    { shared_vertex_resources_motion_tracks_9_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_9_fields_3(NULL, shared_vertex_resources_angle_keys_86) },
    { shared_vertex_resources_motion_tracks_9_fields_4(NULL, shared_vertex_resources_angle_keys_87) },
    { shared_vertex_resources_motion_tracks_9_fields_5(NULL, shared_vertex_resources_angle_keys_88) },
    { shared_vertex_resources_motion_tracks_9_fields_6(NULL, shared_vertex_resources_angle_keys_89) },
    { shared_vertex_resources_motion_tracks_9_fields_7(NULL, shared_vertex_resources_angle_keys_90) },
    { shared_vertex_resources_motion_tracks_9_fields_8(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_9_fields_9(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_9_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_9_fields_11(NULL, shared_vertex_resources_angle_keys_91) },
    { shared_vertex_resources_motion_tracks_9_fields_12(NULL, shared_vertex_resources_angle_keys_92) },
    { shared_vertex_resources_motion_tracks_9_fields_13(NULL, shared_vertex_resources_angle_keys_93) },
};

NJS_MOTION shared_vertex_resources_motion_9 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_9.inc"
    shared_vertex_resources_motion_9_fields_0(shared_vertex_resources_motion_tracks_9)
};

NJS_MKEY_F shared_vertex_resources_float_keys_23[13] = {
ASSET_shared_vertex_resources_float_keys_23
};

NJS_MKEY_A shared_vertex_resources_angle_keys_94[13] = {
ASSET_shared_vertex_resources_angle_keys_94
};

NJS_MKEY_F shared_vertex_resources_float_keys_24[13] = {
ASSET_shared_vertex_resources_float_keys_24
};

NJS_MKEY_A shared_vertex_resources_angle_keys_95[13] = {
ASSET_shared_vertex_resources_angle_keys_95
};

NJS_MKEY_A shared_vertex_resources_angle_keys_96[13] = {
ASSET_shared_vertex_resources_angle_keys_96
};

NJS_MKEY_A shared_vertex_resources_angle_keys_97[13] = {
ASSET_shared_vertex_resources_angle_keys_97
};

NJS_MKEY_A shared_vertex_resources_angle_keys_98[13] = {
ASSET_shared_vertex_resources_angle_keys_98
};

NJS_MKEY_A shared_vertex_resources_angle_keys_99[13] = {
ASSET_shared_vertex_resources_angle_keys_99
};

NJS_MKEY_A shared_vertex_resources_angle_keys_100[13] = {
ASSET_shared_vertex_resources_angle_keys_100
};

NJS_MKEY_A shared_vertex_resources_angle_keys_101[13] = {
ASSET_shared_vertex_resources_angle_keys_101
};

NJS_MKEY_F shared_vertex_resources_float_keys_25[3] = {
ASSET_shared_vertex_resources_float_keys_25
};

NJS_MKEY_A shared_vertex_resources_angle_keys_102[13] = {
ASSET_shared_vertex_resources_angle_keys_102
};

NJS_MKEY_A shared_vertex_resources_angle_keys_103[13] = {
ASSET_shared_vertex_resources_angle_keys_103
};

NJS_MKEY_A shared_vertex_resources_angle_keys_104[13] = {
ASSET_shared_vertex_resources_angle_keys_104
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_10[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_10.inc"
    { shared_vertex_resources_motion_tracks_10_fields_0(shared_vertex_resources_float_keys_23, shared_vertex_resources_angle_keys_94) },
    { shared_vertex_resources_motion_tracks_10_fields_1(shared_vertex_resources_float_keys_24, NULL) },
    { shared_vertex_resources_motion_tracks_10_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_10_fields_3(NULL, shared_vertex_resources_angle_keys_95) },
    { shared_vertex_resources_motion_tracks_10_fields_4(NULL, shared_vertex_resources_angle_keys_96) },
    { shared_vertex_resources_motion_tracks_10_fields_5(NULL, shared_vertex_resources_angle_keys_97) },
    { shared_vertex_resources_motion_tracks_10_fields_6(NULL, shared_vertex_resources_angle_keys_98) },
    { shared_vertex_resources_motion_tracks_10_fields_7(NULL, shared_vertex_resources_angle_keys_99) },
    { shared_vertex_resources_motion_tracks_10_fields_8(NULL, shared_vertex_resources_angle_keys_100) },
    { shared_vertex_resources_motion_tracks_10_fields_9(NULL, shared_vertex_resources_angle_keys_101) },
    { shared_vertex_resources_motion_tracks_10_fields_10(shared_vertex_resources_float_keys_25, NULL) },
    { shared_vertex_resources_motion_tracks_10_fields_11(NULL, shared_vertex_resources_angle_keys_102) },
    { shared_vertex_resources_motion_tracks_10_fields_12(NULL, shared_vertex_resources_angle_keys_103) },
    { shared_vertex_resources_motion_tracks_10_fields_13(NULL, shared_vertex_resources_angle_keys_104) },
};

NJS_MOTION shared_vertex_resources_motion_10 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_10.inc"
    shared_vertex_resources_motion_10_fields_0(shared_vertex_resources_motion_tracks_10)
};

NJS_MKEY_F shared_vertex_resources_float_keys_26[9] = {
ASSET_shared_vertex_resources_float_keys_26
};

NJS_MKEY_A shared_vertex_resources_angle_keys_105[9] = {
ASSET_shared_vertex_resources_angle_keys_105
};

NJS_MKEY_F shared_vertex_resources_float_keys_27[9] = {
ASSET_shared_vertex_resources_float_keys_27
};

NJS_MKEY_A shared_vertex_resources_angle_keys_106[9] = {
ASSET_shared_vertex_resources_angle_keys_106
};

NJS_MKEY_A shared_vertex_resources_angle_keys_107[9] = {
ASSET_shared_vertex_resources_angle_keys_107
};

NJS_MKEY_A shared_vertex_resources_angle_keys_108[9] = {
ASSET_shared_vertex_resources_angle_keys_108
};

NJS_MKEY_A shared_vertex_resources_angle_keys_109[9] = {
ASSET_shared_vertex_resources_angle_keys_109
};

NJS_MKEY_A shared_vertex_resources_angle_keys_110[9] = {
ASSET_shared_vertex_resources_angle_keys_110
};

NJS_MKEY_A shared_vertex_resources_angle_keys_111[9] = {
ASSET_shared_vertex_resources_angle_keys_111
};

NJS_MKEY_A shared_vertex_resources_angle_keys_112[9] = {
ASSET_shared_vertex_resources_angle_keys_112
};

NJS_MKEY_F shared_vertex_resources_float_keys_28[9] = {
ASSET_shared_vertex_resources_float_keys_28
};

NJS_MKEY_A shared_vertex_resources_angle_keys_113[9] = {
ASSET_shared_vertex_resources_angle_keys_113
};

NJS_MKEY_A shared_vertex_resources_angle_keys_114[9] = {
ASSET_shared_vertex_resources_angle_keys_114
};

NJS_MKEY_A shared_vertex_resources_angle_keys_115[9] = {
ASSET_shared_vertex_resources_angle_keys_115
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_11[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_11.inc"
    { shared_vertex_resources_motion_tracks_11_fields_0(shared_vertex_resources_float_keys_26, shared_vertex_resources_angle_keys_105) },
    { shared_vertex_resources_motion_tracks_11_fields_1(shared_vertex_resources_float_keys_27, NULL) },
    { shared_vertex_resources_motion_tracks_11_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_11_fields_3(NULL, shared_vertex_resources_angle_keys_106) },
    { shared_vertex_resources_motion_tracks_11_fields_4(NULL, shared_vertex_resources_angle_keys_107) },
    { shared_vertex_resources_motion_tracks_11_fields_5(NULL, shared_vertex_resources_angle_keys_108) },
    { shared_vertex_resources_motion_tracks_11_fields_6(NULL, shared_vertex_resources_angle_keys_109) },
    { shared_vertex_resources_motion_tracks_11_fields_7(NULL, shared_vertex_resources_angle_keys_110) },
    { shared_vertex_resources_motion_tracks_11_fields_8(NULL, shared_vertex_resources_angle_keys_111) },
    { shared_vertex_resources_motion_tracks_11_fields_9(NULL, shared_vertex_resources_angle_keys_112) },
    { shared_vertex_resources_motion_tracks_11_fields_10(shared_vertex_resources_float_keys_28, NULL) },
    { shared_vertex_resources_motion_tracks_11_fields_11(NULL, shared_vertex_resources_angle_keys_113) },
    { shared_vertex_resources_motion_tracks_11_fields_12(NULL, shared_vertex_resources_angle_keys_114) },
    { shared_vertex_resources_motion_tracks_11_fields_13(NULL, shared_vertex_resources_angle_keys_115) },
};

NJS_MOTION shared_vertex_resources_motion_11 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_11.inc"
    shared_vertex_resources_motion_11_fields_0(shared_vertex_resources_motion_tracks_11)
};

NJS_MKEY_F shared_vertex_resources_float_keys_29[5] = {
ASSET_shared_vertex_resources_float_keys_29
};

NJS_MKEY_A shared_vertex_resources_angle_keys_116[5] = {
ASSET_shared_vertex_resources_angle_keys_116
};

NJS_MKEY_F shared_vertex_resources_float_keys_30[5] = {
ASSET_shared_vertex_resources_float_keys_30
};

NJS_MKEY_A shared_vertex_resources_angle_keys_117[5] = {
ASSET_shared_vertex_resources_angle_keys_117
};

NJS_MKEY_A shared_vertex_resources_angle_keys_118[5] = {
ASSET_shared_vertex_resources_angle_keys_118
};

NJS_MKEY_A shared_vertex_resources_angle_keys_119[5] = {
ASSET_shared_vertex_resources_angle_keys_119
};

NJS_MKEY_A shared_vertex_resources_angle_keys_120[5] = {
ASSET_shared_vertex_resources_angle_keys_120
};

NJS_MKEY_A shared_vertex_resources_angle_keys_121[5] = {
ASSET_shared_vertex_resources_angle_keys_121
};

NJS_MKEY_A shared_vertex_resources_angle_keys_122[5] = {
ASSET_shared_vertex_resources_angle_keys_122
};

NJS_MKEY_A shared_vertex_resources_angle_keys_123[5] = {
ASSET_shared_vertex_resources_angle_keys_123
};

NJS_MKEY_A shared_vertex_resources_angle_keys_124[5] = {
ASSET_shared_vertex_resources_angle_keys_124
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_12[14] = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_tracks_12.inc"
    { shared_vertex_resources_motion_tracks_12_fields_0(shared_vertex_resources_float_keys_29, shared_vertex_resources_angle_keys_116) },
    { shared_vertex_resources_motion_tracks_12_fields_1(shared_vertex_resources_float_keys_30, NULL) },
    { shared_vertex_resources_motion_tracks_12_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_12_fields_3(NULL, shared_vertex_resources_angle_keys_117) },
    { shared_vertex_resources_motion_tracks_12_fields_4(NULL, shared_vertex_resources_angle_keys_118) },
    { shared_vertex_resources_motion_tracks_12_fields_5(NULL, shared_vertex_resources_angle_keys_119) },
    { shared_vertex_resources_motion_tracks_12_fields_6(NULL, shared_vertex_resources_angle_keys_120) },
    { shared_vertex_resources_motion_tracks_12_fields_7(NULL, shared_vertex_resources_angle_keys_121) },
    { shared_vertex_resources_motion_tracks_12_fields_8(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_12_fields_9(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_12_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_12_fields_11(NULL, shared_vertex_resources_angle_keys_122) },
    { shared_vertex_resources_motion_tracks_12_fields_12(NULL, shared_vertex_resources_angle_keys_123) },
    { shared_vertex_resources_motion_tracks_12_fields_13(NULL, shared_vertex_resources_angle_keys_124) },
};

NJS_MOTION shared_vertex_resources_motion_12 = {
#include "assets/boss_bigbogyD/shared_vertex_resources_motion_12.inc"
    shared_vertex_resources_motion_12_fields_0(shared_vertex_resources_motion_tracks_12)
};


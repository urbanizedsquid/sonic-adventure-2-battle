#include "assets/stg37D/player_motion_shutdown.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_01[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_01[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_02[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_03[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_04[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_05[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_06[7];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_07[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_08[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_09[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_10[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_11[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_12[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_13[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_14[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_15[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_16[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_17[6];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_18[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_19[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_20[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_21[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_22[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_23[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_24[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_25[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_26[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_27[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_28[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_29[8];
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_02[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_30[8];
extern NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_01_motion_tracks[62];
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_01;
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_03[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_31[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_32[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_33[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_34[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_35[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_36[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_37[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_38[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_39[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_40[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_41[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_42[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_43[3];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_44[3];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_45[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_46[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_47[8];
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_04[2];
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_05[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_48[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_49[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_50[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_51[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_52[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_53[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_54[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_55[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_56[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_57[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_58[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_59[8];
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_06[3];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_60[8];
extern NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_02_motion_tracks[62];
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_02;

NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_01[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_float_keys_01
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_01[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_01
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_02[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_02
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_03[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_03
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_04[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_04
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_05[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_05
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_06[7] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_06
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_07[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_07
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_08[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_08
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_09[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_09
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_10[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_10
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_11[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_11
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_12[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_12
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_13[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_13
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_14[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_14
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_15[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_15
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_16[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_16
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_17[6] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_17
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_18[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_18
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_19[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_19
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_20[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_20
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_21[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_21
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_22[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_22
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_23[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_23
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_24[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_24
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_25[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_25
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_26[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_26
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_27[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_27
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_28[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_28
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_29[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_29
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_02[2] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_float_keys_02
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_30[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_30
};

NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_01_motion_tracks[62] = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_01_motion_tracks.inc"
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_2(cannons_core_rouge_keyframe_motion_pair_float_keys_01, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_4(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_01) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_7(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_02) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_8(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_03) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_9(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_04) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_10(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_13(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_05) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_14(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_06) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_17(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_07) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_18(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_08) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_19(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_09) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_23(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_10) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_24(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_11) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_25(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_26(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_27(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_12) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_28(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_13) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_29(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_14) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_30(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_31(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_15) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_32(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_16) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_33(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_17) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_34(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_35(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_36(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_37(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_18) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_38(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_19) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_39(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_20) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_40(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_21) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_41(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_22) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_42(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_43(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_44(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_23) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_45(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_46(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_47(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_48(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_49(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_50(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_51(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_24) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_52(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_53(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_25) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_54(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_55(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_56(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_26) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_57(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_27) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_58(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_28) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_59(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_29) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_60(cannons_core_rouge_keyframe_motion_pair_float_keys_02, cannons_core_rouge_keyframe_motion_pair_angle_keys_30) },
    { cannons_core_rouge_keyframe_motion_bank_01_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_01 = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_motion_01.inc"
    cannons_core_rouge_keyframe_motion_bank_motion_01_fields_0(cannons_core_rouge_keyframe_motion_bank_01_motion_tracks)
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_03[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_float_keys_03
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_31[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_31
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_32[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_32
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_33[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_33
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_34[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_34
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_35[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_35
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_36[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_36
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_37[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_37
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_38[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_38
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_39[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_39
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_40[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_40
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_41[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_41
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_42[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_42
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_43[3] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_43
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_44[3] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_44
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_45[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_45
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_46[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_46
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_47[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_47
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_04[2] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_float_keys_04
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_05[2] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_float_keys_05
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_48[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_48
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_49[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_49
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_50[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_50
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_51[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_51
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_52[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_52
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_53[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_53
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_54[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_54
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_55[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_55
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_56[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_56
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_57[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_57
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_58[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_58
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_59[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_59
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_pair_float_keys_06[3] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_float_keys_06
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_pair_angle_keys_60[8] = {
ASSET_cannons_core_rouge_keyframe_motion_pair_angle_keys_60
};

NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_02_motion_tracks[62] = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_02_motion_tracks.inc"
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_2(cannons_core_rouge_keyframe_motion_pair_float_keys_03, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_4(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_31) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_7(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_32) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_8(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_33) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_9(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_34) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_10(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_13(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_35) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_14(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_36) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_17(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_37) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_18(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_38) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_19(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_39) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_23(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_40) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_24(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_41) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_25(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_26(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_27(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_42) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_28(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_43) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_29(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_44) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_30(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_31(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_45) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_32(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_46) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_33(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_47) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_34(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_35(cannons_core_rouge_keyframe_motion_pair_float_keys_04, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_36(cannons_core_rouge_keyframe_motion_pair_float_keys_05, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_37(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_48) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_38(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_49) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_39(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_50) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_40(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_51) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_41(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_52) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_42(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_43(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_44(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_53) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_45(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_46(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_47(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_48(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_49(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_50(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_51(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_54) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_52(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_53(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_55) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_54(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_55(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_56(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_56) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_57(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_57) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_58(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_58) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_59(NULL, cannons_core_rouge_keyframe_motion_pair_angle_keys_59) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_60(cannons_core_rouge_keyframe_motion_pair_float_keys_06, cannons_core_rouge_keyframe_motion_pair_angle_keys_60) },
    { cannons_core_rouge_keyframe_motion_bank_02_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_02 = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_motion_02.inc"
    cannons_core_rouge_keyframe_motion_bank_motion_02_fields_0(cannons_core_rouge_keyframe_motion_bank_02_motion_tracks)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_01[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_01[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_02[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_03[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_04[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_05[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_06[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_07[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_08[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_09[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_10[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_11[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_12[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_13[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_14[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_15[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_16[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_17[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_18[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_19[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_20[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_21[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_22[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_23[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_24[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_25[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_26[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_27[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_28[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_29[4];
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_02[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_30[4];
extern NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_03_motion_tracks[62];
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_03;
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_03[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_31[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_32[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_33[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_34[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_35[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_36[15];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_37[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_38[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_39[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_40[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_41[15];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_42[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_43[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_44[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_45[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_46[16];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_47[7];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_48[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_49[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_50[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_51[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_52[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_53[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_54[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_55[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_56[17];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_57[14];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_58[14];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_59[17];
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_04[9];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_60[17];
extern NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_04_motion_tracks[62];
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_04;
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_05[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_61[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_62[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_63[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_64[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_65[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_66[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_67[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_68[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_69[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_70[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_71[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_72[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_73[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_74[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_75[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_76[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_77[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_78[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_79[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_80[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_81[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_82[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_83[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_84[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_85[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_86[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_87[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_88[8];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_89[8];
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_06[3];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_90[8];
extern NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_05_motion_tracks[62];
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_05;
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_07[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_91[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_92[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_93[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_94[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_95[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_96[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_97[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_98[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_99[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_100[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_101[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_102[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_103[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_104[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_105[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_106[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_107[3];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_108[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_109[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_110[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_111[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_112[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_113[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_114[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_115[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_116[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_117[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_118[4];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_119[4];
extern NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_08[2];
extern NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_120[4];
extern NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_06_motion_tracks[62];
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_06;

NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_01[2] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_float_keys_01
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_01[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_01
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_02[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_02
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_03[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_03
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_04[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_04
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_05[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_05
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_06[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_06
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_07[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_07
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_08[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_08
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_09[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_09
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_10[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_10
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_11[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_11
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_12[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_12
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_13[2] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_13
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_14[2] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_14
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_15[2] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_15
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_16[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_16
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_17[2] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_17
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_18[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_18
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_19[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_19
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_20[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_20
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_21[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_21
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_22[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_22
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_23[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_23
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_24[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_24
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_25[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_25
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_26[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_26
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_27[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_27
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_28[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_28
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_29[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_29
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_02[2] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_float_keys_02
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_30[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_30
};

NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_03_motion_tracks[62] = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_03_motion_tracks.inc"
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_2(cannons_core_rouge_keyframe_motion_bank_float_keys_01, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_4(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_01) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_7(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_02) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_8(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_03) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_9(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_04) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_10(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_13(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_05) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_14(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_06) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_17(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_07) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_18(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_08) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_19(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_09) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_23(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_10) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_24(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_11) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_25(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_26(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_27(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_12) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_28(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_13) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_29(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_14) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_30(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_31(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_15) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_32(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_16) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_33(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_17) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_34(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_35(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_36(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_37(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_18) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_38(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_19) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_39(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_20) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_40(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_21) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_41(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_22) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_42(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_43(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_44(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_23) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_45(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_46(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_47(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_48(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_49(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_50(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_51(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_24) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_52(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_53(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_25) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_54(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_55(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_56(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_26) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_57(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_27) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_58(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_28) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_59(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_29) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_60(cannons_core_rouge_keyframe_motion_bank_float_keys_02, cannons_core_rouge_keyframe_motion_bank_angle_keys_30) },
    { cannons_core_rouge_keyframe_motion_bank_03_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_03 = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_motion_03.inc"
    cannons_core_rouge_keyframe_motion_bank_motion_03_fields_0(cannons_core_rouge_keyframe_motion_bank_03_motion_tracks)
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_03[2] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_float_keys_03
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_31[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_31
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_32[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_32
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_33[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_33
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_34[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_34
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_35[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_35
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_36[15] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_36
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_37[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_37
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_38[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_38
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_39[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_39
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_40[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_40
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_41[15] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_41
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_42[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_42
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_43[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_43
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_44[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_44
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_45[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_45
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_46[16] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_46
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_47[7] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_47
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_48[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_48
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_49[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_49
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_50[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_50
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_51[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_51
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_52[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_52
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_53[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_53
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_54[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_54
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_55[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_55
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_56[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_56
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_57[14] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_57
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_58[14] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_58
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_59[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_59
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_04[9] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_float_keys_04
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_60[17] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_60
};

NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_04_motion_tracks[62] = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_04_motion_tracks.inc"
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_2(cannons_core_rouge_keyframe_motion_bank_float_keys_03, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_4(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_31) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_7(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_32) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_8(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_33) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_9(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_34) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_10(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_13(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_35) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_14(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_36) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_17(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_37) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_18(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_38) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_19(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_39) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_23(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_40) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_24(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_41) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_25(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_26(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_27(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_42) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_28(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_43) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_29(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_44) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_30(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_31(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_45) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_32(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_46) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_33(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_47) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_34(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_35(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_36(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_37(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_48) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_38(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_49) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_39(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_50) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_40(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_51) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_41(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_52) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_42(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_43(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_44(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_53) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_45(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_46(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_47(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_48(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_49(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_50(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_51(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_54) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_52(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_53(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_55) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_54(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_55(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_56(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_56) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_57(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_57) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_58(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_58) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_59(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_59) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_60(cannons_core_rouge_keyframe_motion_bank_float_keys_04, cannons_core_rouge_keyframe_motion_bank_angle_keys_60) },
    { cannons_core_rouge_keyframe_motion_bank_04_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_04 = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_motion_04.inc"
    cannons_core_rouge_keyframe_motion_bank_motion_04_fields_0(cannons_core_rouge_keyframe_motion_bank_04_motion_tracks)
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_05[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_float_keys_05
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_61[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_61
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_62[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_62
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_63[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_63
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_64[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_64
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_65[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_65
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_66[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_66
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_67[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_67
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_68[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_68
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_69[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_69
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_70[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_70
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_71[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_71
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_72[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_72
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_73[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_73
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_74[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_74
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_75[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_75
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_76[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_76
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_77[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_77
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_78[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_78
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_79[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_79
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_80[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_80
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_81[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_81
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_82[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_82
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_83[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_83
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_84[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_84
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_85[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_85
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_86[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_86
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_87[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_87
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_88[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_88
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_89[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_89
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_06[3] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_float_keys_06
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_90[8] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_90
};

NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_05_motion_tracks[62] = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_05_motion_tracks.inc"
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_2(cannons_core_rouge_keyframe_motion_bank_float_keys_05, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_4(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_61) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_7(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_62) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_8(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_63) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_9(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_64) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_10(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_13(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_65) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_14(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_66) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_17(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_67) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_18(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_68) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_19(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_69) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_23(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_70) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_24(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_71) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_25(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_26(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_27(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_72) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_28(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_73) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_29(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_74) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_30(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_31(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_75) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_32(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_76) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_33(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_77) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_34(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_35(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_36(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_37(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_78) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_38(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_79) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_39(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_80) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_40(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_81) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_41(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_82) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_42(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_43(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_44(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_83) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_45(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_46(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_47(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_48(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_49(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_50(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_51(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_84) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_52(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_53(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_85) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_54(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_55(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_56(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_86) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_57(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_87) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_58(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_88) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_59(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_89) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_60(cannons_core_rouge_keyframe_motion_bank_float_keys_06, cannons_core_rouge_keyframe_motion_bank_angle_keys_90) },
    { cannons_core_rouge_keyframe_motion_bank_05_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_05 = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_motion_05.inc"
    cannons_core_rouge_keyframe_motion_bank_motion_05_fields_0(cannons_core_rouge_keyframe_motion_bank_05_motion_tracks)
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_07[2] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_float_keys_07
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_91[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_91
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_92[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_92
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_93[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_93
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_94[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_94
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_95[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_95
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_96[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_96
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_97[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_97
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_98[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_98
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_99[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_99
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_100[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_100
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_101[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_101
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_102[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_102
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_103[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_103
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_104[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_104
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_105[2] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_105
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_106[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_106
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_107[3] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_107
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_108[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_108
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_109[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_109
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_110[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_110
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_111[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_111
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_112[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_112
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_113[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_113
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_114[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_114
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_115[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_115
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_116[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_116
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_117[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_117
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_118[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_118
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_119[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_119
};

NJS_MKEY_F cannons_core_rouge_keyframe_motion_bank_float_keys_08[2] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_float_keys_08
};

NJS_MKEY_A cannons_core_rouge_keyframe_motion_bank_angle_keys_120[4] = {
ASSET_cannons_core_rouge_keyframe_motion_bank_angle_keys_120
};

NJS_MDATA2 cannons_core_rouge_keyframe_motion_bank_06_motion_tracks[62] = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_06_motion_tracks.inc"
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_2(cannons_core_rouge_keyframe_motion_bank_float_keys_07, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_4(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_91) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_7(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_92) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_8(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_93) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_9(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_94) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_10(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_13(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_95) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_14(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_96) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_17(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_97) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_18(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_98) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_19(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_99) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_23(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_100) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_24(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_101) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_25(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_26(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_27(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_102) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_28(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_103) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_29(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_104) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_30(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_31(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_105) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_32(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_106) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_33(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_107) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_34(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_35(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_36(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_37(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_108) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_38(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_109) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_39(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_110) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_40(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_111) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_41(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_112) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_42(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_43(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_44(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_113) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_45(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_46(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_47(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_48(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_49(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_50(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_51(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_114) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_52(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_53(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_115) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_54(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_55(NULL, NULL) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_56(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_116) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_57(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_117) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_58(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_118) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_59(NULL, cannons_core_rouge_keyframe_motion_bank_angle_keys_119) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_60(cannons_core_rouge_keyframe_motion_bank_float_keys_08, cannons_core_rouge_keyframe_motion_bank_angle_keys_120) },
    { cannons_core_rouge_keyframe_motion_bank_06_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_06 = {
#include "assets/stg37D/cannons_core_rouge_keyframe_motion_bank_motion_06.inc"
    cannons_core_rouge_keyframe_motion_bank_motion_06_fields_0(cannons_core_rouge_keyframe_motion_bank_06_motion_tracks)
};

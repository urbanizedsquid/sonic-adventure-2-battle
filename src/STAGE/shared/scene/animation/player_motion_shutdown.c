
#include "assets/stg03D/sdk_scene_assets.inc"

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

extern NJS_MKEY_A green_forest_motion_pair_angle_keys_1[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_2[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_3[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_4[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_5[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_6[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_7[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_8[14];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_9[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_10[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_11[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_12[13];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_13[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_14[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_15[13];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_16[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_17[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_18[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_19[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_20[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_21[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_22[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_23[16];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_24[13];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_25[13];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_26[16];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_1_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_1;
extern NJS_MKEY_F green_forest_motion_pair_float_keys_1[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_27[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_28[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_29[7];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_30[7];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_31[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_32[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_33[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_34[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_35[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_36[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_37[7];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_38[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_39[4];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_40[4];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_41[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_42[7];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_43[7];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_44[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_45[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_46[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_47[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_48[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_49[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_50[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_51[8];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_52[2];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_53[2];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_54[8];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_2_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_2;
extern NJS_MKEY_F green_forest_motion_pair_float_keys_2[2];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_55[4];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_56[4];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_57[4];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_58[4];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_59[4];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_60[4];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_61[4];
extern NJS_MKEY_A green_forest_motion_pair_angle_keys_62[3];

NJS_MKEY_A green_forest_motion_pair_angle_keys_1[16] = {
ASSET_green_forest_motion_pair_angle_keys_1
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_2[16] = {
ASSET_green_forest_motion_pair_angle_keys_2
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_3[16] = {
ASSET_green_forest_motion_pair_angle_keys_3
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_4[16] = {
ASSET_green_forest_motion_pair_angle_keys_4
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_5[16] = {
ASSET_green_forest_motion_pair_angle_keys_5
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_6[16] = {
ASSET_green_forest_motion_pair_angle_keys_6
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_7[16] = {
ASSET_green_forest_motion_pair_angle_keys_7
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_8[14] = {
ASSET_green_forest_motion_pair_angle_keys_8
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_9[16] = {
ASSET_green_forest_motion_pair_angle_keys_9
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_10[16] = {
ASSET_green_forest_motion_pair_angle_keys_10
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_11[16] = {
ASSET_green_forest_motion_pair_angle_keys_11
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_12[13] = {
ASSET_green_forest_motion_pair_angle_keys_12
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_13[16] = {
ASSET_green_forest_motion_pair_angle_keys_13
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_14[16] = {
ASSET_green_forest_motion_pair_angle_keys_14
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_15[13] = {
ASSET_green_forest_motion_pair_angle_keys_15
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_16[16] = {
ASSET_green_forest_motion_pair_angle_keys_16
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_17[16] = {
ASSET_green_forest_motion_pair_angle_keys_17
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_18[16] = {
ASSET_green_forest_motion_pair_angle_keys_18
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_19[16] = {
ASSET_green_forest_motion_pair_angle_keys_19
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_20[16] = {
ASSET_green_forest_motion_pair_angle_keys_20
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_21[16] = {
ASSET_green_forest_motion_pair_angle_keys_21
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_22[16] = {
ASSET_green_forest_motion_pair_angle_keys_22
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_23[16] = {
ASSET_green_forest_motion_pair_angle_keys_23
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_24[13] = {
ASSET_green_forest_motion_pair_angle_keys_24
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_25[13] = {
ASSET_green_forest_motion_pair_angle_keys_25
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_26[16] = {
ASSET_green_forest_motion_pair_angle_keys_26
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_1_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_1_tracks.inc"
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_0(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_2(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_4(NULL, green_forest_motion_pair_angle_keys_1) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_7(NULL, green_forest_motion_pair_angle_keys_2) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_8(NULL, green_forest_motion_pair_angle_keys_3) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_9(NULL, green_forest_motion_pair_angle_keys_4) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_13(NULL, green_forest_motion_pair_angle_keys_5) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_14(NULL, green_forest_motion_pair_angle_keys_6) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_17(NULL, green_forest_motion_pair_angle_keys_7) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_18(NULL, green_forest_motion_pair_angle_keys_8) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_19(NULL, green_forest_motion_pair_angle_keys_9) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_23(NULL, green_forest_motion_pair_angle_keys_10) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_24(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_27(NULL, green_forest_motion_pair_angle_keys_11) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_28(NULL, green_forest_motion_pair_angle_keys_12) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_29(NULL, green_forest_motion_pair_angle_keys_13) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_31(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_32(NULL, green_forest_motion_pair_angle_keys_14) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_33(NULL, green_forest_motion_pair_angle_keys_15) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_37(NULL, green_forest_motion_pair_angle_keys_16) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_38(NULL, green_forest_motion_pair_angle_keys_17) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_39(NULL, green_forest_motion_pair_angle_keys_18) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_41(NULL, green_forest_motion_pair_angle_keys_19) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_44(NULL, green_forest_motion_pair_angle_keys_20) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_51(NULL, green_forest_motion_pair_angle_keys_21) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_53(NULL, green_forest_motion_pair_angle_keys_22) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_56(NULL, green_forest_motion_pair_angle_keys_23) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_57(NULL, green_forest_motion_pair_angle_keys_24) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_58(NULL, green_forest_motion_pair_angle_keys_25) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_60(NULL, green_forest_motion_pair_angle_keys_26) },
    { green_forest_sdk_scene_assets_motion_1_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_1 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_1.inc"
    green_forest_sdk_scene_assets_motion_1_fields_0(green_forest_sdk_scene_assets_motion_1_tracks)
};

NJS_MKEY_F green_forest_motion_pair_float_keys_1[8] = {
ASSET_green_forest_motion_pair_float_keys_1
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_27[8] = {
ASSET_green_forest_motion_pair_angle_keys_27
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_28[8] = {
ASSET_green_forest_motion_pair_angle_keys_28
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_29[7] = {
ASSET_green_forest_motion_pair_angle_keys_29
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_30[7] = {
ASSET_green_forest_motion_pair_angle_keys_30
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_31[8] = {
ASSET_green_forest_motion_pair_angle_keys_31
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_32[8] = {
ASSET_green_forest_motion_pair_angle_keys_32
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_33[8] = {
ASSET_green_forest_motion_pair_angle_keys_33
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_34[8] = {
ASSET_green_forest_motion_pair_angle_keys_34
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_35[8] = {
ASSET_green_forest_motion_pair_angle_keys_35
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_36[8] = {
ASSET_green_forest_motion_pair_angle_keys_36
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_37[7] = {
ASSET_green_forest_motion_pair_angle_keys_37
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_38[8] = {
ASSET_green_forest_motion_pair_angle_keys_38
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_39[4] = {
ASSET_green_forest_motion_pair_angle_keys_39
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_40[4] = {
ASSET_green_forest_motion_pair_angle_keys_40
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_41[8] = {
ASSET_green_forest_motion_pair_angle_keys_41
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_42[7] = {
ASSET_green_forest_motion_pair_angle_keys_42
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_43[7] = {
ASSET_green_forest_motion_pair_angle_keys_43
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_44[8] = {
ASSET_green_forest_motion_pair_angle_keys_44
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_45[8] = {
ASSET_green_forest_motion_pair_angle_keys_45
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_46[8] = {
ASSET_green_forest_motion_pair_angle_keys_46
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_47[8] = {
ASSET_green_forest_motion_pair_angle_keys_47
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_48[8] = {
ASSET_green_forest_motion_pair_angle_keys_48
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_49[8] = {
ASSET_green_forest_motion_pair_angle_keys_49
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_50[8] = {
ASSET_green_forest_motion_pair_angle_keys_50
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_51[8] = {
ASSET_green_forest_motion_pair_angle_keys_51
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_52[2] = {
ASSET_green_forest_motion_pair_angle_keys_52
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_53[2] = {
ASSET_green_forest_motion_pair_angle_keys_53
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_54[8] = {
ASSET_green_forest_motion_pair_angle_keys_54
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_2_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_2_tracks.inc"
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_0(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_2(green_forest_motion_pair_float_keys_1, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_4(NULL, green_forest_motion_pair_angle_keys_27) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_7(NULL, green_forest_motion_pair_angle_keys_28) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_8(NULL, green_forest_motion_pair_angle_keys_29) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_9(NULL, green_forest_motion_pair_angle_keys_30) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_13(NULL, green_forest_motion_pair_angle_keys_31) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_14(NULL, green_forest_motion_pair_angle_keys_32) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_17(NULL, green_forest_motion_pair_angle_keys_33) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_18(NULL, green_forest_motion_pair_angle_keys_34) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_19(NULL, green_forest_motion_pair_angle_keys_35) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_23(NULL, green_forest_motion_pair_angle_keys_36) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_24(NULL, green_forest_motion_pair_angle_keys_37) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_27(NULL, green_forest_motion_pair_angle_keys_38) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_28(NULL, green_forest_motion_pair_angle_keys_39) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_29(NULL, green_forest_motion_pair_angle_keys_40) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_31(NULL, green_forest_motion_pair_angle_keys_41) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_32(NULL, green_forest_motion_pair_angle_keys_42) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_33(NULL, green_forest_motion_pair_angle_keys_43) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_37(NULL, green_forest_motion_pair_angle_keys_44) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_38(NULL, green_forest_motion_pair_angle_keys_45) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_39(NULL, green_forest_motion_pair_angle_keys_46) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_41(NULL, green_forest_motion_pair_angle_keys_47) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_44(NULL, green_forest_motion_pair_angle_keys_48) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_51(NULL, green_forest_motion_pair_angle_keys_49) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_53(NULL, green_forest_motion_pair_angle_keys_50) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_56(NULL, green_forest_motion_pair_angle_keys_51) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_57(NULL, green_forest_motion_pair_angle_keys_52) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_58(NULL, green_forest_motion_pair_angle_keys_53) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_60(NULL, green_forest_motion_pair_angle_keys_54) },
    { green_forest_sdk_scene_assets_motion_2_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_2 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_2.inc"
    green_forest_sdk_scene_assets_motion_2_fields_0(green_forest_sdk_scene_assets_motion_2_tracks)
};

NJS_MKEY_F green_forest_motion_pair_float_keys_2[2] = {
ASSET_green_forest_motion_pair_float_keys_2
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_55[4] = {
ASSET_green_forest_motion_pair_angle_keys_55
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_56[4] = {
ASSET_green_forest_motion_pair_angle_keys_56
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_57[4] = {
ASSET_green_forest_motion_pair_angle_keys_57
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_58[4] = {
ASSET_green_forest_motion_pair_angle_keys_58
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_59[4] = {
ASSET_green_forest_motion_pair_angle_keys_59
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_60[4] = {
ASSET_green_forest_motion_pair_angle_keys_60
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_61[4] = {
ASSET_green_forest_motion_pair_angle_keys_61
};

NJS_MKEY_A green_forest_motion_pair_angle_keys_62[3] = {
ASSET_green_forest_motion_pair_angle_keys_62
};

#include "OBJECT/chunk_geometry.h"

/* SDK scene geometry and resource records, in original order. */
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_1[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_2[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_3[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_4[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_5[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_6[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_7[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_8[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_9[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_10[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_11[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_12[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_13[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_14[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_15[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_16[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_17[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_18[4];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_3_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_3;
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_19[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_20[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_21[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_22[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_23[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_24[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_25[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_26[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_27[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_28[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_29[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_30[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_31[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_32[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_33[12];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_34[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_35[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_36[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_37[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_38[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_39[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_40[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_41[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_42[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_43[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_44[17];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_4_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_4;
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_45[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_46[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_47[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_48[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_49[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_50[11];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_51[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_52[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_53[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_54[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_55[15];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_56[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_57[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_58[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_59[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_60[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_61[13];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_62[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_63[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_64[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_65[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_66[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_67[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_68[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_69[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_70[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_71[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_72[16];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_5_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_5;
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_73[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_74[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_75[14];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_76[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_77[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_78[14];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_79[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_80[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_81[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_82[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_83[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_84[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_85[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_86[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_87[13];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_88[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_89[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_90[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_91[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_92[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_93[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_94[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_95[16];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_96[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_97[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_98[16];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_6_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_6;
extern NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_1[2];
extern NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_2[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_99[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_100[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_101[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_102[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_103[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_104[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_105[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_106[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_107[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_108[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_109[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_110[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_111[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_112[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_113[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_114[25];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_115[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_116[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_117[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_118[17];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_119[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_120[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_121[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_122[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_123[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_124[32];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_125[17];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_7_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_7;
extern NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_3[2];
extern NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_4[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_126[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_127[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_128[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_129[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_130[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_131[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_132[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_133[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_134[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_135[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_136[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_137[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_138[15];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_139[15];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_140[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_141[26];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_142[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_143[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_144[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_145[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_146[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_147[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_148[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_149[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_150[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_151[33];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_152[2];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_8_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_8;
extern NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_5[2];
extern NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_6[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_153[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_154[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_155[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_156[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_157[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_158[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_159[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_160[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_161[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_162[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_163[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_164[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_165[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_166[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_167[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_168[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_169[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_170[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_171[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_172[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_173[6];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_174[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_175[3];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_176[2];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_9_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_9;
extern NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_7[2];
extern NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_8[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_177[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_178[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_179[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_180[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_181[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_182[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_183[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_184[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_185[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_186[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_187[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_188[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_189[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_190[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_191[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_192[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_193[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_194[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_195[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_196[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_197[3];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_198[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_199[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_200[2];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_10_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_10;
extern NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_9[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_201[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_202[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_203[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_204[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_205[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_206[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_207[2];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_208[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_209[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_210[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_211[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_212[4];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_213[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_214[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_215[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_216[6];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_217[6];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_218[5];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_219[5];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_220[5];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_221[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_222[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_223[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_224[9];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_225[8];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_226[5];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_227[5];
extern NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_228[9];
extern NJS_MDATA2 green_forest_sdk_scene_assets_motion_11_tracks[62];
extern NJS_MOTION green_forest_sdk_scene_assets_motion_11;

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_1[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_1
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_2[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_2
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_3[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_3
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_4[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_4
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_5[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_5
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_6[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_6
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_7[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_7
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_8[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_8
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_9[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_9
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_10[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_10
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_11[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_11
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_12[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_12
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_13[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_13
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_14[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_14
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_15[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_15
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_16[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_16
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_17[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_17
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_18[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_18
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_3_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_3_tracks.inc"
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_0(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_2(green_forest_motion_pair_float_keys_2, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_4(NULL, green_forest_motion_pair_angle_keys_55) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_7(NULL, green_forest_motion_pair_angle_keys_56) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_8(NULL, green_forest_motion_pair_angle_keys_57) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_9(NULL, green_forest_motion_pair_angle_keys_58) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_13(NULL, green_forest_motion_pair_angle_keys_59) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_14(NULL, green_forest_motion_pair_angle_keys_60) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_17(NULL, green_forest_motion_pair_angle_keys_61) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_18(NULL, green_forest_motion_pair_angle_keys_62) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_19(NULL, green_forest_sdk_scene_assets_angle_keys_1) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_23(NULL, green_forest_sdk_scene_assets_angle_keys_2) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_24(NULL, green_forest_sdk_scene_assets_angle_keys_3) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_27(NULL, green_forest_sdk_scene_assets_angle_keys_4) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_28(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_29(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_31(NULL, green_forest_sdk_scene_assets_angle_keys_5) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_32(NULL, green_forest_sdk_scene_assets_angle_keys_6) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_33(NULL, green_forest_sdk_scene_assets_angle_keys_7) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_37(NULL, green_forest_sdk_scene_assets_angle_keys_8) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_38(NULL, green_forest_sdk_scene_assets_angle_keys_9) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_39(NULL, green_forest_sdk_scene_assets_angle_keys_10) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_41(NULL, green_forest_sdk_scene_assets_angle_keys_11) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_44(NULL, green_forest_sdk_scene_assets_angle_keys_12) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_51(NULL, green_forest_sdk_scene_assets_angle_keys_13) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_53(NULL, green_forest_sdk_scene_assets_angle_keys_14) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_56(NULL, green_forest_sdk_scene_assets_angle_keys_15) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_57(NULL, green_forest_sdk_scene_assets_angle_keys_16) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_58(NULL, green_forest_sdk_scene_assets_angle_keys_17) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_60(NULL, green_forest_sdk_scene_assets_angle_keys_18) },
    { green_forest_sdk_scene_assets_motion_3_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_3 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_3.inc"
    green_forest_sdk_scene_assets_motion_3_fields_0(green_forest_sdk_scene_assets_motion_3_tracks)
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_19[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_19
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_20[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_20
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_21[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_21
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_22[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_22
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_23[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_23
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_24[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_24
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_25[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_25
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_26[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_26
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_27[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_27
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_28[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_28
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_29[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_29
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_30[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_30
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_31[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_31
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_32[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_32
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_33[12] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_33
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_34[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_34
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_35[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_35
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_36[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_36
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_37[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_37
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_38[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_38
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_39[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_39
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_40[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_40
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_41[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_41
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_42[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_42
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_43[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_43
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_44[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_44
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_4_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_4_tracks.inc"
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_0(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_2(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_4(NULL, green_forest_sdk_scene_assets_angle_keys_19) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_7(NULL, green_forest_sdk_scene_assets_angle_keys_20) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_8(NULL, green_forest_sdk_scene_assets_angle_keys_21) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_9(NULL, green_forest_sdk_scene_assets_angle_keys_22) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_13(NULL, green_forest_sdk_scene_assets_angle_keys_23) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_14(NULL, green_forest_sdk_scene_assets_angle_keys_24) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_17(NULL, green_forest_sdk_scene_assets_angle_keys_25) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_18(NULL, green_forest_sdk_scene_assets_angle_keys_26) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_19(NULL, green_forest_sdk_scene_assets_angle_keys_27) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_23(NULL, green_forest_sdk_scene_assets_angle_keys_28) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_24(NULL, green_forest_sdk_scene_assets_angle_keys_29) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_27(NULL, green_forest_sdk_scene_assets_angle_keys_30) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_28(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_29(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_31(NULL, green_forest_sdk_scene_assets_angle_keys_31) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_32(NULL, green_forest_sdk_scene_assets_angle_keys_32) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_33(NULL, green_forest_sdk_scene_assets_angle_keys_33) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_37(NULL, green_forest_sdk_scene_assets_angle_keys_34) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_38(NULL, green_forest_sdk_scene_assets_angle_keys_35) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_39(NULL, green_forest_sdk_scene_assets_angle_keys_36) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_41(NULL, green_forest_sdk_scene_assets_angle_keys_37) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_44(NULL, green_forest_sdk_scene_assets_angle_keys_38) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_51(NULL, green_forest_sdk_scene_assets_angle_keys_39) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_53(NULL, green_forest_sdk_scene_assets_angle_keys_40) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_56(NULL, green_forest_sdk_scene_assets_angle_keys_41) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_57(NULL, green_forest_sdk_scene_assets_angle_keys_42) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_58(NULL, green_forest_sdk_scene_assets_angle_keys_43) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_60(NULL, green_forest_sdk_scene_assets_angle_keys_44) },
    { green_forest_sdk_scene_assets_motion_4_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_4 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_4.inc"
    green_forest_sdk_scene_assets_motion_4_fields_0(green_forest_sdk_scene_assets_motion_4_tracks)
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_45[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_45
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_46[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_46
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_47[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_47
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_48[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_48
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_49[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_49
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_50[11] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_50
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_51[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_51
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_52[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_52
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_53[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_53
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_54[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_54
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_55[15] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_55
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_56[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_56
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_57[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_57
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_58[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_58
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_59[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_59
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_60[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_60
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_61[13] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_61
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_62[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_62
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_63[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_63
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_64[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_64
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_65[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_65
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_66[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_66
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_67[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_67
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_68[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_68
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_69[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_69
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_70[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_70
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_71[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_71
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_72[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_72
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_5_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_5_tracks.inc"
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_0(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_2(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_4(NULL, green_forest_sdk_scene_assets_angle_keys_45) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_7(NULL, green_forest_sdk_scene_assets_angle_keys_46) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_8(NULL, green_forest_sdk_scene_assets_angle_keys_47) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_9(NULL, green_forest_sdk_scene_assets_angle_keys_48) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_13(NULL, green_forest_sdk_scene_assets_angle_keys_49) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_14(NULL, green_forest_sdk_scene_assets_angle_keys_50) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_17(NULL, green_forest_sdk_scene_assets_angle_keys_51) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_18(NULL, green_forest_sdk_scene_assets_angle_keys_52) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_19(NULL, green_forest_sdk_scene_assets_angle_keys_53) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_23(NULL, green_forest_sdk_scene_assets_angle_keys_54) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_24(NULL, green_forest_sdk_scene_assets_angle_keys_55) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_27(NULL, green_forest_sdk_scene_assets_angle_keys_56) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_28(NULL, green_forest_sdk_scene_assets_angle_keys_57) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_29(NULL, green_forest_sdk_scene_assets_angle_keys_58) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_31(NULL, green_forest_sdk_scene_assets_angle_keys_59) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_32(NULL, green_forest_sdk_scene_assets_angle_keys_60) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_33(NULL, green_forest_sdk_scene_assets_angle_keys_61) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_37(NULL, green_forest_sdk_scene_assets_angle_keys_62) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_38(NULL, green_forest_sdk_scene_assets_angle_keys_63) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_39(NULL, green_forest_sdk_scene_assets_angle_keys_64) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_41(NULL, green_forest_sdk_scene_assets_angle_keys_65) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_44(NULL, green_forest_sdk_scene_assets_angle_keys_66) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_51(NULL, green_forest_sdk_scene_assets_angle_keys_67) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_53(NULL, green_forest_sdk_scene_assets_angle_keys_68) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_56(NULL, green_forest_sdk_scene_assets_angle_keys_69) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_57(NULL, green_forest_sdk_scene_assets_angle_keys_70) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_58(NULL, green_forest_sdk_scene_assets_angle_keys_71) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_60(NULL, green_forest_sdk_scene_assets_angle_keys_72) },
    { green_forest_sdk_scene_assets_motion_5_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_5 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_5.inc"
    green_forest_sdk_scene_assets_motion_5_fields_0(green_forest_sdk_scene_assets_motion_5_tracks)
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_73[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_73
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_74[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_74
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_75[14] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_75
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_76[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_76
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_77[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_77
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_78[14] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_78
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_79[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_79
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_80[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_80
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_81[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_81
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_82[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_82
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_83[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_83
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_84[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_84
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_85[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_85
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_86[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_86
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_87[13] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_87
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_88[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_88
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_89[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_89
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_90[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_90
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_91[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_91
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_92[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_92
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_93[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_93
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_94[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_94
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_95[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_95
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_96[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_96
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_97[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_97
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_98[16] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_98
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_6_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_6_tracks.inc"
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_0(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_2(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_4(NULL, green_forest_sdk_scene_assets_angle_keys_73) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_7(NULL, green_forest_sdk_scene_assets_angle_keys_74) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_8(NULL, green_forest_sdk_scene_assets_angle_keys_75) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_9(NULL, green_forest_sdk_scene_assets_angle_keys_76) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_13(NULL, green_forest_sdk_scene_assets_angle_keys_77) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_14(NULL, green_forest_sdk_scene_assets_angle_keys_78) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_17(NULL, green_forest_sdk_scene_assets_angle_keys_79) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_18(NULL, green_forest_sdk_scene_assets_angle_keys_80) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_19(NULL, green_forest_sdk_scene_assets_angle_keys_81) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_23(NULL, green_forest_sdk_scene_assets_angle_keys_82) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_24(NULL, green_forest_sdk_scene_assets_angle_keys_83) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_27(NULL, green_forest_sdk_scene_assets_angle_keys_84) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_28(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_29(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_31(NULL, green_forest_sdk_scene_assets_angle_keys_85) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_32(NULL, green_forest_sdk_scene_assets_angle_keys_86) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_33(NULL, green_forest_sdk_scene_assets_angle_keys_87) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_37(NULL, green_forest_sdk_scene_assets_angle_keys_88) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_38(NULL, green_forest_sdk_scene_assets_angle_keys_89) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_39(NULL, green_forest_sdk_scene_assets_angle_keys_90) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_41(NULL, green_forest_sdk_scene_assets_angle_keys_91) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_44(NULL, green_forest_sdk_scene_assets_angle_keys_92) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_51(NULL, green_forest_sdk_scene_assets_angle_keys_93) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_53(NULL, green_forest_sdk_scene_assets_angle_keys_94) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_56(NULL, green_forest_sdk_scene_assets_angle_keys_95) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_57(NULL, green_forest_sdk_scene_assets_angle_keys_96) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_58(NULL, green_forest_sdk_scene_assets_angle_keys_97) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_60(NULL, green_forest_sdk_scene_assets_angle_keys_98) },
    { green_forest_sdk_scene_assets_motion_6_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_6 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_6.inc"
    green_forest_sdk_scene_assets_motion_6_fields_0(green_forest_sdk_scene_assets_motion_6_tracks)
};

NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_1[2] = {
ASSET_green_forest_sdk_scene_assets_float_keys_1
};

NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_2[2] = {
ASSET_green_forest_sdk_scene_assets_float_keys_2
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_99[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_99
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_100[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_100
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_101[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_101
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_102[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_102
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_103[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_103
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_104[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_104
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_105[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_105
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_106[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_106
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_107[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_107
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_108[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_108
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_109[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_109
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_110[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_110
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_111[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_111
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_112[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_112
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_113[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_113
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_114[25] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_114
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_115[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_115
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_116[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_116
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_117[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_117
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_118[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_118
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_119[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_119
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_120[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_120
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_121[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_121
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_122[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_122
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_123[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_123
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_124[32] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_124
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_125[17] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_125
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_7_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_7_tracks.inc"
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_0(green_forest_sdk_scene_assets_float_keys_1, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_2(green_forest_sdk_scene_assets_float_keys_2, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_4(NULL, green_forest_sdk_scene_assets_angle_keys_99) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_7(NULL, green_forest_sdk_scene_assets_angle_keys_100) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_8(NULL, green_forest_sdk_scene_assets_angle_keys_101) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_9(NULL, green_forest_sdk_scene_assets_angle_keys_102) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_13(NULL, green_forest_sdk_scene_assets_angle_keys_103) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_14(NULL, green_forest_sdk_scene_assets_angle_keys_104) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_17(NULL, green_forest_sdk_scene_assets_angle_keys_105) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_18(NULL, green_forest_sdk_scene_assets_angle_keys_106) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_19(NULL, green_forest_sdk_scene_assets_angle_keys_107) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_23(NULL, green_forest_sdk_scene_assets_angle_keys_108) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_24(NULL, green_forest_sdk_scene_assets_angle_keys_109) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_27(NULL, green_forest_sdk_scene_assets_angle_keys_110) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_28(NULL, green_forest_sdk_scene_assets_angle_keys_111) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_29(NULL, green_forest_sdk_scene_assets_angle_keys_112) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_31(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_32(NULL, green_forest_sdk_scene_assets_angle_keys_113) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_33(NULL, green_forest_sdk_scene_assets_angle_keys_114) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_37(NULL, green_forest_sdk_scene_assets_angle_keys_115) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_38(NULL, green_forest_sdk_scene_assets_angle_keys_116) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_39(NULL, green_forest_sdk_scene_assets_angle_keys_117) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_41(NULL, green_forest_sdk_scene_assets_angle_keys_118) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_44(NULL, green_forest_sdk_scene_assets_angle_keys_119) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_51(NULL, green_forest_sdk_scene_assets_angle_keys_120) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_53(NULL, green_forest_sdk_scene_assets_angle_keys_121) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_56(NULL, green_forest_sdk_scene_assets_angle_keys_122) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_57(NULL, green_forest_sdk_scene_assets_angle_keys_123) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_58(NULL, green_forest_sdk_scene_assets_angle_keys_124) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_60(NULL, green_forest_sdk_scene_assets_angle_keys_125) },
    { green_forest_sdk_scene_assets_motion_7_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_7 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_7.inc"
    green_forest_sdk_scene_assets_motion_7_fields_0(green_forest_sdk_scene_assets_motion_7_tracks)
};

NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_3[2] = {
ASSET_green_forest_sdk_scene_assets_float_keys_3
};

NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_4[2] = {
ASSET_green_forest_sdk_scene_assets_float_keys_4
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_126[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_126
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_127[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_127
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_128[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_128
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_129[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_129
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_130[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_130
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_131[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_131
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_132[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_132
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_133[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_133
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_134[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_134
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_135[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_135
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_136[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_136
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_137[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_137
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_138[15] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_138
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_139[15] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_139
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_140[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_140
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_141[26] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_141
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_142[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_142
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_143[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_143
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_144[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_144
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_145[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_145
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_146[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_146
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_147[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_147
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_148[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_148
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_149[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_149
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_150[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_150
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_151[33] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_151
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_152[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_152
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_8_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_8_tracks.inc"
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_0(green_forest_sdk_scene_assets_float_keys_3, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_2(green_forest_sdk_scene_assets_float_keys_4, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_4(NULL, green_forest_sdk_scene_assets_angle_keys_126) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_7(NULL, green_forest_sdk_scene_assets_angle_keys_127) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_8(NULL, green_forest_sdk_scene_assets_angle_keys_128) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_9(NULL, green_forest_sdk_scene_assets_angle_keys_129) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_13(NULL, green_forest_sdk_scene_assets_angle_keys_130) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_14(NULL, green_forest_sdk_scene_assets_angle_keys_131) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_17(NULL, green_forest_sdk_scene_assets_angle_keys_132) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_18(NULL, green_forest_sdk_scene_assets_angle_keys_133) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_19(NULL, green_forest_sdk_scene_assets_angle_keys_134) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_23(NULL, green_forest_sdk_scene_assets_angle_keys_135) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_24(NULL, green_forest_sdk_scene_assets_angle_keys_136) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_27(NULL, green_forest_sdk_scene_assets_angle_keys_137) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_28(NULL, green_forest_sdk_scene_assets_angle_keys_138) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_29(NULL, green_forest_sdk_scene_assets_angle_keys_139) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_31(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_32(NULL, green_forest_sdk_scene_assets_angle_keys_140) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_33(NULL, green_forest_sdk_scene_assets_angle_keys_141) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_37(NULL, green_forest_sdk_scene_assets_angle_keys_142) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_38(NULL, green_forest_sdk_scene_assets_angle_keys_143) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_39(NULL, green_forest_sdk_scene_assets_angle_keys_144) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_41(NULL, green_forest_sdk_scene_assets_angle_keys_145) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_44(NULL, green_forest_sdk_scene_assets_angle_keys_146) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_51(NULL, green_forest_sdk_scene_assets_angle_keys_147) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_53(NULL, green_forest_sdk_scene_assets_angle_keys_148) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_56(NULL, green_forest_sdk_scene_assets_angle_keys_149) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_57(NULL, green_forest_sdk_scene_assets_angle_keys_150) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_58(NULL, green_forest_sdk_scene_assets_angle_keys_151) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_60(NULL, green_forest_sdk_scene_assets_angle_keys_152) },
    { green_forest_sdk_scene_assets_motion_8_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_8 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_8.inc"
    green_forest_sdk_scene_assets_motion_8_fields_0(green_forest_sdk_scene_assets_motion_8_tracks)
};

NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_5[2] = {
ASSET_green_forest_sdk_scene_assets_float_keys_5
};

NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_6[2] = {
ASSET_green_forest_sdk_scene_assets_float_keys_6
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_153[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_153
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_154[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_154
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_155[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_155
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_156[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_156
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_157[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_157
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_158[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_158
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_159[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_159
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_160[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_160
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_161[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_161
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_162[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_162
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_163[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_163
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_164[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_164
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_165[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_165
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_166[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_166
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_167[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_167
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_168[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_168
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_169[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_169
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_170[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_170
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_171[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_171
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_172[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_172
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_173[6] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_173
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_174[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_174
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_175[3] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_175
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_176[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_176
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_9_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_9_tracks.inc"
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_0(green_forest_sdk_scene_assets_float_keys_5, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_2(green_forest_sdk_scene_assets_float_keys_6, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_4(NULL, green_forest_sdk_scene_assets_angle_keys_153) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_7(NULL, green_forest_sdk_scene_assets_angle_keys_154) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_8(NULL, green_forest_sdk_scene_assets_angle_keys_155) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_9(NULL, green_forest_sdk_scene_assets_angle_keys_156) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_13(NULL, green_forest_sdk_scene_assets_angle_keys_157) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_14(NULL, green_forest_sdk_scene_assets_angle_keys_158) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_17(NULL, green_forest_sdk_scene_assets_angle_keys_159) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_18(NULL, green_forest_sdk_scene_assets_angle_keys_160) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_19(NULL, green_forest_sdk_scene_assets_angle_keys_161) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_23(NULL, green_forest_sdk_scene_assets_angle_keys_162) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_24(NULL, green_forest_sdk_scene_assets_angle_keys_163) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_27(NULL, green_forest_sdk_scene_assets_angle_keys_164) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_28(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_29(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_31(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_32(NULL, green_forest_sdk_scene_assets_angle_keys_165) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_33(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_37(NULL, green_forest_sdk_scene_assets_angle_keys_166) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_38(NULL, green_forest_sdk_scene_assets_angle_keys_167) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_39(NULL, green_forest_sdk_scene_assets_angle_keys_168) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_41(NULL, green_forest_sdk_scene_assets_angle_keys_169) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_44(NULL, green_forest_sdk_scene_assets_angle_keys_170) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_51(NULL, green_forest_sdk_scene_assets_angle_keys_171) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_53(NULL, green_forest_sdk_scene_assets_angle_keys_172) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_56(NULL, green_forest_sdk_scene_assets_angle_keys_173) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_57(NULL, green_forest_sdk_scene_assets_angle_keys_174) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_58(NULL, green_forest_sdk_scene_assets_angle_keys_175) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_60(NULL, green_forest_sdk_scene_assets_angle_keys_176) },
    { green_forest_sdk_scene_assets_motion_9_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_9 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_9.inc"
    green_forest_sdk_scene_assets_motion_9_fields_0(green_forest_sdk_scene_assets_motion_9_tracks)
};

NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_7[2] = {
ASSET_green_forest_sdk_scene_assets_float_keys_7
};

NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_8[2] = {
ASSET_green_forest_sdk_scene_assets_float_keys_8
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_177[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_177
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_178[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_178
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_179[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_179
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_180[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_180
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_181[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_181
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_182[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_182
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_183[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_183
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_184[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_184
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_185[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_185
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_186[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_186
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_187[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_187
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_188[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_188
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_189[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_189
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_190[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_190
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_191[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_191
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_192[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_192
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_193[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_193
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_194[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_194
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_195[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_195
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_196[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_196
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_197[3] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_197
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_198[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_198
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_199[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_199
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_200[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_200
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_10_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_10_tracks.inc"
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_0(green_forest_sdk_scene_assets_float_keys_7, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_2(green_forest_sdk_scene_assets_float_keys_8, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_4(NULL, green_forest_sdk_scene_assets_angle_keys_177) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_7(NULL, green_forest_sdk_scene_assets_angle_keys_178) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_8(NULL, green_forest_sdk_scene_assets_angle_keys_179) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_9(NULL, green_forest_sdk_scene_assets_angle_keys_180) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_13(NULL, green_forest_sdk_scene_assets_angle_keys_181) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_14(NULL, green_forest_sdk_scene_assets_angle_keys_182) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_17(NULL, green_forest_sdk_scene_assets_angle_keys_183) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_18(NULL, green_forest_sdk_scene_assets_angle_keys_184) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_19(NULL, green_forest_sdk_scene_assets_angle_keys_185) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_23(NULL, green_forest_sdk_scene_assets_angle_keys_186) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_24(NULL, green_forest_sdk_scene_assets_angle_keys_187) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_27(NULL, green_forest_sdk_scene_assets_angle_keys_188) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_28(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_29(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_31(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_32(NULL, green_forest_sdk_scene_assets_angle_keys_189) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_33(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_37(NULL, green_forest_sdk_scene_assets_angle_keys_190) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_38(NULL, green_forest_sdk_scene_assets_angle_keys_191) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_39(NULL, green_forest_sdk_scene_assets_angle_keys_192) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_41(NULL, green_forest_sdk_scene_assets_angle_keys_193) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_44(NULL, green_forest_sdk_scene_assets_angle_keys_194) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_51(NULL, green_forest_sdk_scene_assets_angle_keys_195) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_53(NULL, green_forest_sdk_scene_assets_angle_keys_196) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_56(NULL, green_forest_sdk_scene_assets_angle_keys_197) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_57(NULL, green_forest_sdk_scene_assets_angle_keys_198) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_58(NULL, green_forest_sdk_scene_assets_angle_keys_199) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_60(NULL, green_forest_sdk_scene_assets_angle_keys_200) },
    { green_forest_sdk_scene_assets_motion_10_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_10 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_10.inc"
    green_forest_sdk_scene_assets_motion_10_fields_0(green_forest_sdk_scene_assets_motion_10_tracks)
};

NJS_MKEY_F green_forest_sdk_scene_assets_float_keys_9[9] = {
ASSET_green_forest_sdk_scene_assets_float_keys_9
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_201[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_201
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_202[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_202
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_203[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_203
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_204[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_204
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_205[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_205
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_206[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_206
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_207[2] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_207
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_208[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_208
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_209[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_209
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_210[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_210
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_211[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_211
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_212[4] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_212
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_213[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_213
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_214[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_214
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_215[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_215
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_216[6] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_216
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_217[6] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_217
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_218[5] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_218
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_219[5] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_219
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_220[5] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_220
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_221[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_221
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_222[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_222
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_223[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_223
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_224[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_224
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_225[8] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_225
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_226[5] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_226
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_227[5] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_227
};

NJS_MKEY_A green_forest_sdk_scene_assets_angle_keys_228[9] = {
ASSET_green_forest_sdk_scene_assets_angle_keys_228
};

NJS_MDATA2 green_forest_sdk_scene_assets_motion_11_tracks[62] = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_11_tracks.inc"
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_0(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_1(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_2(green_forest_sdk_scene_assets_float_keys_9, green_forest_sdk_scene_assets_angle_keys_201) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_3(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_4(NULL, green_forest_sdk_scene_assets_angle_keys_202) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_5(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_6(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_7(NULL, green_forest_sdk_scene_assets_angle_keys_203) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_8(NULL, green_forest_sdk_scene_assets_angle_keys_204) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_9(NULL, green_forest_sdk_scene_assets_angle_keys_205) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_10(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_11(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_12(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_13(NULL, green_forest_sdk_scene_assets_angle_keys_206) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_14(NULL, green_forest_sdk_scene_assets_angle_keys_207) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_15(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_16(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_17(NULL, green_forest_sdk_scene_assets_angle_keys_208) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_18(NULL, green_forest_sdk_scene_assets_angle_keys_209) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_19(NULL, green_forest_sdk_scene_assets_angle_keys_210) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_20(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_21(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_22(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_23(NULL, green_forest_sdk_scene_assets_angle_keys_211) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_24(NULL, green_forest_sdk_scene_assets_angle_keys_212) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_25(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_26(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_27(NULL, green_forest_sdk_scene_assets_angle_keys_213) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_28(NULL, green_forest_sdk_scene_assets_angle_keys_214) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_29(NULL, green_forest_sdk_scene_assets_angle_keys_215) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_30(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_31(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_32(NULL, green_forest_sdk_scene_assets_angle_keys_216) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_33(NULL, green_forest_sdk_scene_assets_angle_keys_217) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_34(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_35(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_36(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_37(NULL, green_forest_sdk_scene_assets_angle_keys_218) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_38(NULL, green_forest_sdk_scene_assets_angle_keys_219) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_39(NULL, green_forest_sdk_scene_assets_angle_keys_220) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_40(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_41(NULL, green_forest_sdk_scene_assets_angle_keys_221) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_42(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_43(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_44(NULL, green_forest_sdk_scene_assets_angle_keys_222) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_45(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_46(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_47(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_48(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_49(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_50(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_51(NULL, green_forest_sdk_scene_assets_angle_keys_223) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_52(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_53(NULL, green_forest_sdk_scene_assets_angle_keys_224) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_54(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_55(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_56(NULL, green_forest_sdk_scene_assets_angle_keys_225) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_57(NULL, green_forest_sdk_scene_assets_angle_keys_226) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_58(NULL, green_forest_sdk_scene_assets_angle_keys_227) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_59(NULL, NULL) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_60(NULL, green_forest_sdk_scene_assets_angle_keys_228) },
    { green_forest_sdk_scene_assets_motion_11_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION green_forest_sdk_scene_assets_motion_11 = {
#include "assets/stg03D/green_forest_sdk_scene_assets_motion_11.inc"
    green_forest_sdk_scene_assets_motion_11_fields_0(green_forest_sdk_scene_assets_motion_11_tracks)
};

#include <MAIN/player_resource_tables_gc.h>

playermot green_forest_player_motion_shutdown_table[12] = {
#include "assets/stg03D/green_forest_player_motion_shutdown_table.inc"
    { green_forest_player_motion_shutdown_table_fields_0(&green_forest_sdk_scene_assets_motion_2) },
    { green_forest_player_motion_shutdown_table_fields_1(&green_forest_sdk_scene_assets_motion_3) },
    { green_forest_player_motion_shutdown_table_fields_2(&green_forest_sdk_scene_assets_motion_4) },
    { green_forest_player_motion_shutdown_table_fields_3(&green_forest_sdk_scene_assets_motion_5) },
    { green_forest_player_motion_shutdown_table_fields_4(&green_forest_sdk_scene_assets_motion_6) },
    { green_forest_player_motion_shutdown_table_fields_5(&green_forest_sdk_scene_assets_motion_7) },
    { green_forest_player_motion_shutdown_table_fields_6(&green_forest_sdk_scene_assets_motion_8) },
    { green_forest_player_motion_shutdown_table_fields_7(&green_forest_sdk_scene_assets_motion_9) },
    { green_forest_player_motion_shutdown_table_fields_8(&green_forest_sdk_scene_assets_motion_10) },
    { green_forest_player_motion_shutdown_table_fields_9(&green_forest_sdk_scene_assets_motion_11) },
    { green_forest_player_motion_shutdown_table_fields_10(&green_forest_sdk_scene_assets_motion_1) },
    { green_forest_player_motion_shutdown_table_fields_11(NULL) },
};

/* Original module aliases and, where present, code-owned runtime state. */

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot green_forest_player_motion_shutdown_table[];

#include <MAIN/player_motion_api.h>


void JungleRegisterPlayerMotions(void)
{
    playermot *entry = green_forest_player_motion_shutdown_table;
    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *data = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = data;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *entry = green_forest_player_motion_shutdown_table;
    playerwk *player;
    if ((player = playerpwp[0]) != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = NULL;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}

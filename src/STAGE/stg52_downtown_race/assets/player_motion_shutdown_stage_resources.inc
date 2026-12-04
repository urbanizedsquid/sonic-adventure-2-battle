#include "assets/stg52D/motion_pair_53_angle_tracks.inc"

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

extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_01[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_02[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_03[14];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_04[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_05[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_06[2];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_07[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_08[2];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_09[8];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_10[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_11[2];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_12[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_13[2];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_14[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_15[12];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_16[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_17[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_18[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_19[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_20[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_21[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_22[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_23[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_24[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_25[16];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_26[16];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_01;
extern NJS_MKEY_F short_city_2p_motion_pair_53_angle_tracks_float_keys_01[2];
extern NJS_MKEY_F short_city_2p_motion_pair_53_angle_tracks_float_keys_02[2];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_27[2];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_28[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_29[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_30[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_31[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_32[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_33[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_34[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_35[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_36[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_37[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_38[2];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_39[2];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_40[2];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_41[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_42[25];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_43[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_44[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_45[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_46[17];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_47[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_48[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_49[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_50[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_51[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_52[32];
extern NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_53[17];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_02;

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_01[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_01
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_02[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_02
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_03[14] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_03
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_04[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_04
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_05[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_05
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_06[2] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_06
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_07[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_07
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_08[2] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_08
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_09[8] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_09
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_10[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_10
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_11[2] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_11
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_12[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_12
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_13[2] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_13
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_14[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_14
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_15[12] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_15
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_16[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_16
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_17[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_17
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_18[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_18
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_19[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_19
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_20[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_20
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_21[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_21
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_22[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_22
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_23[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_23
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_24[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_24
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_25[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_25
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_26[16] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_26
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_2(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_4(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_01) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_7(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_02) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_8(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_03) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_9(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_04) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_13(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_05) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_14(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_06) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_17(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_07) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_18(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_08) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_19(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_09) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_23(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_10) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_24(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_11) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_27(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_12) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_31(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_13) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_32(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_14) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_33(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_15) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_37(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_16) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_38(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_17) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_39(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_18) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_41(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_19) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_44(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_20) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_51(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_21) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_53(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_22) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_56(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_23) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_57(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_24) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_58(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_25) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_60(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_26) },
    { short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_01 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_01.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_01_fields_0(short_city_2p_motion_pair_53_angle_tracks_01_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_pair_53_angle_tracks_float_keys_01[2] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_float_keys_01
};

NJS_MKEY_F short_city_2p_motion_pair_53_angle_tracks_float_keys_02[2] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_float_keys_02
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_27[2] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_27
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_28[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_28
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_29[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_29
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_30[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_30
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_31[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_31
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_32[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_32
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_33[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_33
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_34[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_34
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_35[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_35
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_36[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_36
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_37[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_37
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_38[2] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_38
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_39[2] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_39
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_40[2] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_40
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_41[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_41
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_42[25] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_42
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_43[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_43
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_44[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_44
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_45[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_45
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_46[17] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_46
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_47[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_47
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_48[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_48
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_49[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_49
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_50[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_50
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_51[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_51
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_52[32] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_52
};

NJS_MKEY_A short_city_2p_motion_pair_53_angle_tracks_angle_keys_53[17] = {
ASSET_short_city_2p_motion_pair_53_angle_tracks_angle_keys_53
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_0(short_city_2p_motion_pair_53_angle_tracks_float_keys_01, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_2(short_city_2p_motion_pair_53_angle_tracks_float_keys_02, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_4(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_27) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_7(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_28) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_8(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_29) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_9(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_30) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_13(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_31) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_14(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_32) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_17(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_33) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_18(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_34) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_19(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_35) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_23(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_36) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_24(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_37) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_27(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_38) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_28(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_39) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_29(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_40) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_31(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_32(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_41) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_33(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_42) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_37(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_43) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_38(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_44) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_39(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_45) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_41(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_46) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_44(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_47) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_51(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_48) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_53(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_49) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_56(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_50) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_57(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_51) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_58(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_52) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_60(NULL, short_city_2p_motion_pair_53_angle_tracks_angle_keys_53) },
    { short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_02 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_02.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_02_fields_0(short_city_2p_motion_pair_53_angle_tracks_02_motion_tracks)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_01[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_02[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_01[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_02[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_03[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_04[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_05[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_06[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_07[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_08[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_09[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_10[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_11[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_12[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_13[15];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_14[15];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_15[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_16[26];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_17[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_18[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_19[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_20[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_21[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_22[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_23[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_24[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_25[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_26[33];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_27[2];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_03;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_03[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_04[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_28[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_29[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_30[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_31[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_32[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_33[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_34[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_35[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_36[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_37[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_38[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_39[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_40[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_41[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_42[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_43[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_44[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_45[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_46[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_47[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_48[6];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_49[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_50[3];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_51[2];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_04;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_05[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_06[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_52[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_53[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_54[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_55[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_56[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_57[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_58[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_59[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_60[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_61[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_62[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_63[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_64[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_65[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_66[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_67[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_68[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_69[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_70[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_71[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_72[3];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_73[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_74[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_75[2];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_05;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_07[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_08[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_76[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_77[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_78[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_79[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_80[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_81[25];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_82[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_83[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_84[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_85[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_86[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_87[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_88[28];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_89[29];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_90[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_91[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_92[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_93[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_94[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_95[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_96[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_97[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_98[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_99[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_100[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_101[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_102[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_103[2];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_06;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_09[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_10[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_104[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_105[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_106[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_107[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_108[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_109[28];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_110[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_111[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_112[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_113[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_114[28];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_115[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_116[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_117[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_118[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_119[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_120[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_121[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_122[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_123[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_124[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_125[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_126[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_127[32];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_128[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_129[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_130[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_131[2];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_07;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_11[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_132[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_133[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_134[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_135[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_136[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_137[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_138[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_139[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_140[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_141[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_142[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_143[4];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_144[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_145[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_146[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_147[6];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_148[6];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_149[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_150[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_151[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_152[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_153[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_154[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_155[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_156[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_157[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_158[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_159[9];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_08;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_12[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_160[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_161[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_162[130];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_163[131];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_164[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_165[113];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_166[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_167[137];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_168[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_169[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_170[107];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_171[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_172[48];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_173[49];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_174[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_175[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_176[113];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_177[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_178[99];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_179[99];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_180[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_181[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_182[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_183[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_184[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_185[86];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_186[86];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_187[140];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_09;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_13[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_188[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_189[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_190[106];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_191[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_192[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_193[105];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_194[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_195[94];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_196[94];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_197[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_198[106];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_199[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_200[83];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_201[91];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_202[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_203[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_204[85];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_205[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_206[105];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_207[105];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_208[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_209[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_210[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_211[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_212[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_213[118];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_214[118];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_215[121];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_10;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_14[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_216[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_217[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_218[137];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_219[145];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_220[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_221[138];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_222[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_223[143];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_224[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_225[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_226[143];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_227[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_228[40];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_229[40];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_230[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_231[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_232[108];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_233[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_234[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_235[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_236[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_237[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_238[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_239[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_240[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_241[43];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_242[43];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_243[146];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_11;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_15[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_244[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_245[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_246[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_247[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_248[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_249[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_250[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_251[15];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_252[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_253[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_254[10];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_255[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_256[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_257[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_258[12];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_259[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_260[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_261[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_262[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_263[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_264[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_265[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_266[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_267[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_268[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_269[17];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_12;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_16[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_270[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_271[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_272[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_273[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_274[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_275[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_276[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_277[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_278[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_279[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_280[12];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_281[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_282[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_283[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_284[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_285[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_286[13];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_287[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_288[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_289[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_290[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_291[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_292[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_293[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_294[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_295[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_296[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_297[17];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_13;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_17[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_298[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_299[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_300[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_301[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_302[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_303[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_304[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_305[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_306[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_307[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_308[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_309[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_310[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_311[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_312[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_313[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_314[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_315[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_316[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_317[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_318[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_319[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_320[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_321[9];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_14;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_18[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_322[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_323[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_324[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_325[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_326[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_327[6];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_328[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_329[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_330[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_331[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_332[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_333[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_334[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_335[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_336[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_337[6];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_338[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_339[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_340[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_341[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_342[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_343[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_344[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_345[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_346[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_347[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_348[8];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_15;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_19[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_349[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_350[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_351[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_352[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_353[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_354[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_355[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_356[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_357[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_358[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_359[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_360[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_361[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_362[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_363[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_364[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_365[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_366[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_367[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_368[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_369[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_370[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_371[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_372[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_373[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_374[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_375[8];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_16;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_20[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_376[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_377[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_378[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_379[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_380[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_381[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_382[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_383[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_384[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_385[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_386[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_387[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_388[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_389[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_390[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_391[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_392[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_393[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_394[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_395[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_396[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_397[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_398[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_399[8];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_17;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_21[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_400[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_401[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_402[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_403[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_404[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_405[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_406[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_407[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_408[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_409[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_410[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_411[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_412[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_413[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_414[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_415[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_416[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_417[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_418[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_419[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_420[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_421[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_422[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_423[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_424[9];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_18;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_22[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_425[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_426[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_427[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_428[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_429[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_430[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_431[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_432[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_433[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_434[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_435[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_436[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_437[14];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_438[14];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_439[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_440[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_441[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_442[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_443[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_444[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_445[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_446[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_447[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_448[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_449[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_450[19];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_451[19];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_452[20];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_19;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_23[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_453[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_454[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_455[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_456[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_457[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_458[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_459[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_460[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_461[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_462[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_463[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_464[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_465[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_466[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_467[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_468[6];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_469[6];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_470[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_471[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_472[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_473[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_474[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_475[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_476[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_477[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_478[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_479[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_480[8];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_20;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_24[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_481[140];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_21_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_21;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_25[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_482[121];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_22_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_22;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_26[146];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_483[38];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_484[146];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_23_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_23;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_27[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_485[17];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_24_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_24;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_28[17];
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_29[17];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_486[17];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_25_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_25;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_30[9];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_487[3];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_26_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_26;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_31[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_488[8];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_27_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_27;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_32[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_489[8];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_28_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_28;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_33[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_490[7];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_491[8];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_29_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_29;
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_492[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_493[5];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_30_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_30;
extern NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_34[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_494[20];
extern NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_31_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_31;

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_01[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_01
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_02[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_02
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_01[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_01
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_02[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_02
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_03[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_03
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_04[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_04
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_05[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_05
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_06[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_06
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_07[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_07
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_08[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_08
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_09[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_09
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_10[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_10
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_11[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_11
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_12[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_12
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_13[15] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_13
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_14[15] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_14
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_15[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_15
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_16[26] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_16
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_17[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_17
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_18[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_18
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_19[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_19
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_20[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_20
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_21[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_21
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_22[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_22
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_23[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_23
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_24[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_24
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_25[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_25
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_26[33] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_26
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_27[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_27
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_01, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_02, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_01) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_02) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_03) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_04) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_05) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_06) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_07) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_08) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_09) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_10) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_11) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_12) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_13) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_14) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_31(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_15) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_16) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_17) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_18) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_19) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_20) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_21) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_22) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_23) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_24) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_25) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_26) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_27) },
    { short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_03 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_03.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_03_fields_0(short_city_2p_motion_pair_53_angle_tracks_03_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_03[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_03
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_04[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_04
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_28[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_28
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_29[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_29
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_30[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_30
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_31[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_31
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_32[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_32
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_33[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_33
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_34[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_34
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_35[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_35
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_36[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_36
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_37[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_37
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_38[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_38
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_39[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_39
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_40[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_40
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_41[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_41
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_42[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_42
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_43[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_43
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_44[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_44
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_45[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_45
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_46[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_46
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_47[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_47
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_48[6] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_48
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_49[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_49
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_50[3] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_50
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_51[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_51
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_03, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_04, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_28) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_29) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_30) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_31) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_32) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_33) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_34) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_35) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_36) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_37) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_38) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_39) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_31(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_40) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_33(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_41) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_42) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_43) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_44) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_45) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_46) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_47) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_48) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_49) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_50) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_51) },
    { short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_04 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_04.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_04_fields_0(short_city_2p_motion_pair_53_angle_tracks_04_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_05[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_05
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_06[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_06
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_52[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_52
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_53[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_53
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_54[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_54
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_55[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_55
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_56[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_56
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_57[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_57
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_58[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_58
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_59[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_59
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_60[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_60
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_61[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_61
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_62[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_62
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_63[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_63
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_64[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_64
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_65[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_65
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_66[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_66
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_67[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_67
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_68[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_68
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_69[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_69
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_70[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_70
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_71[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_71
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_72[3] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_72
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_73[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_73
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_74[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_74
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_75[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_75
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_05, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_06, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_52) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_53) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_54) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_55) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_56) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_57) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_58) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_59) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_60) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_61) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_62) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_63) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_31(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_64) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_33(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_65) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_66) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_67) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_68) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_69) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_70) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_71) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_72) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_73) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_74) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_75) },
    { short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_05 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_05.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_05_fields_0(short_city_2p_motion_pair_53_angle_tracks_05_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_07[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_07
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_08[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_08
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_76[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_76
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_77[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_77
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_78[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_78
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_79[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_79
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_80[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_80
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_81[25] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_81
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_82[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_82
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_83[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_83
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_84[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_84
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_85[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_85
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_86[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_86
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_87[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_87
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_88[28] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_88
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_89[29] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_89
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_90[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_90
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_91[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_91
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_92[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_92
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_93[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_93
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_94[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_94
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_95[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_95
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_96[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_96
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_97[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_97
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_98[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_98
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_99[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_99
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_100[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_100
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_101[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_101
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_102[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_102
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_103[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_103
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_07, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_08, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_76) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_77) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_78) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_79) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_80) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_81) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_82) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_83) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_84) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_85) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_86) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_87) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_88) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_89) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_90) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_91) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_92) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_93) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_94) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_95) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_96) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_97) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_98) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_99) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_100) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_101) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_102) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_103) },
    { short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_06 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_06.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_06_fields_0(short_city_2p_motion_pair_53_angle_tracks_06_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_09[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_09
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_10[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_10
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_104[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_104
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_105[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_105
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_106[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_106
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_107[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_107
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_108[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_108
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_109[28] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_109
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_110[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_110
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_111[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_111
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_112[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_112
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_113[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_113
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_114[28] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_114
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_115[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_115
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_116[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_116
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_117[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_117
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_118[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_118
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_119[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_119
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_120[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_120
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_121[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_121
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_122[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_122
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_123[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_123
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_124[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_124
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_125[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_125
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_126[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_126
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_127[32] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_127
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_128[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_128
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_129[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_129
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_130[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_130
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_131[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_131
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_09, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_10, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_104) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_105) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_106) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_107) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_108) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_109) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_110) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_111) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_112) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_113) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_114) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_115) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_116) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_117) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_118) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_119) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_120) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_121) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_122) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_123) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_124) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_125) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_126) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_127) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_128) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_129) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_130) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_131) },
    { short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_07 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_07.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_07_fields_0(short_city_2p_motion_pair_53_angle_tracks_07_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_11[9] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_11
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_132[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_132
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_133[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_133
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_134[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_134
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_135[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_135
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_136[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_136
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_137[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_137
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_138[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_138
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_139[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_139
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_140[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_140
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_141[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_141
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_142[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_142
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_143[4] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_143
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_144[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_144
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_145[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_145
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_146[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_146
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_147[6] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_147
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_148[6] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_148
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_149[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_149
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_150[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_150
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_151[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_151
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_152[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_152
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_153[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_153
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_154[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_154
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_155[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_155
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_156[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_156
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_157[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_157
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_158[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_158
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_159[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_159
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_11, short_city_2p_motion_sequences_29_angle_keys_132) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_133) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_134) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_135) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_136) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_137) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_138) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_139) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_140) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_141) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_142) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_143) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_144) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_145) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_146) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_31(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_147) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_148) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_149) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_150) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_151) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_152) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_153) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_154) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_155) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_156) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_157) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_158) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_159) },
    { short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_08 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_08.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_08_fields_0(short_city_2p_motion_pair_53_angle_tracks_08_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_12[140] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_12
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_160[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_160
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_161[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_161
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_162[130] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_162
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_163[131] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_163
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_164[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_164
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_165[113] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_165
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_166[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_166
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_167[137] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_167
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_168[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_168
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_169[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_169
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_170[107] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_170
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_171[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_171
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_172[48] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_172
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_173[49] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_173
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_174[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_174
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_175[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_175
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_176[113] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_176
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_177[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_177
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_178[99] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_178
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_179[99] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_179
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_180[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_180
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_181[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_181
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_182[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_182
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_183[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_183
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_184[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_184
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_185[86] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_185
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_186[86] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_186
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_187[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_187
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_12, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_160) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_161) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_162) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_163) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_164) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_165) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_166) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_167) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_168) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_169) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_170) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_171) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_172) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_173) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_174) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_175) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_176) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_177) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_178) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_179) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_180) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_181) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_182) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_183) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_184) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_185) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_186) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_187) },
    { short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_09 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_09.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_09_fields_0(short_city_2p_motion_pair_53_angle_tracks_09_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_13[121] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_13
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_188[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_188
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_189[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_189
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_190[106] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_190
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_191[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_191
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_192[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_192
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_193[105] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_193
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_194[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_194
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_195[94] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_195
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_196[94] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_196
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_197[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_197
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_198[106] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_198
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_199[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_199
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_200[83] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_200
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_201[91] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_201
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_202[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_202
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_203[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_203
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_204[85] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_204
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_205[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_205
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_206[105] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_206
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_207[105] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_207
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_208[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_208
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_209[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_209
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_210[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_210
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_211[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_211
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_212[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_212
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_213[118] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_213
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_214[118] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_214
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_215[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_215
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_13, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_188) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_189) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_190) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_191) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_192) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_193) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_194) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_195) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_196) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_197) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_198) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_199) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_200) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_201) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_202) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_203) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_204) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_205) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_206) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_207) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_208) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_209) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_210) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_211) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_212) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_213) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_214) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_215) },
    { short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_10 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_10.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_10_fields_0(short_city_2p_motion_pair_53_angle_tracks_10_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_14[146] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_14
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_216[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_216
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_217[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_217
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_218[137] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_218
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_219[145] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_219
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_220[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_220
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_221[138] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_221
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_222[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_222
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_223[143] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_223
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_224[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_224
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_225[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_225
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_226[143] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_226
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_227[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_227
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_228[40] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_228
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_229[40] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_229
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_230[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_230
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_231[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_231
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_232[108] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_232
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_233[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_233
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_234[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_234
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_235[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_235
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_236[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_236
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_237[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_237
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_238[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_238
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_239[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_239
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_240[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_240
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_241[43] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_241
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_242[43] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_242
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_243[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_243
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_14, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_216) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_217) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_218) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_219) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_220) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_221) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_222) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_223) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_224) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_225) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_226) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_227) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_228) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_229) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_230) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_231) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_232) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_233) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_234) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_235) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_236) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_237) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_238) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_239) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_240) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_241) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_242) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_243) },
    { short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_11 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_11.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_11_fields_0(short_city_2p_motion_pair_53_angle_tracks_11_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_15[17] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_15
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_244[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_244
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_245[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_245
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_246[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_246
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_247[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_247
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_248[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_248
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_249[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_249
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_250[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_250
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_251[15] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_251
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_252[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_252
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_253[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_253
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_254[10] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_254
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_255[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_255
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_256[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_256
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_257[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_257
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_258[12] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_258
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_259[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_259
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_260[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_260
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_261[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_261
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_262[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_262
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_263[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_263
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_264[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_264
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_265[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_265
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_266[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_266
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_267[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_267
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_268[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_268
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_269[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_269
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_15, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_244) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_245) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_246) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_247) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_248) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_249) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_250) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_251) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_252) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_253) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_254) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_255) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_256) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_257) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_258) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_259) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_260) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_261) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_262) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_263) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_264) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_265) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_266) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_267) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_268) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_269) },
    { short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_12 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_12.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_12_fields_0(short_city_2p_motion_pair_53_angle_tracks_12_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_16[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_16
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_270[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_270
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_271[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_271
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_272[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_272
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_273[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_273
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_274[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_274
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_275[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_275
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_276[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_276
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_277[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_277
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_278[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_278
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_279[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_279
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_280[12] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_280
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_281[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_281
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_282[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_282
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_283[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_283
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_284[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_284
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_285[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_285
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_286[13] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_286
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_287[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_287
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_288[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_288
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_289[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_289
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_290[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_290
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_291[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_291
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_292[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_292
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_293[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_293
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_294[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_294
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_295[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_295
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_296[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_296
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_297[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_297
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_16, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_270) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_271) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_272) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_273) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_274) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_275) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_276) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_277) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_278) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_279) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_280) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_281) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_282) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_283) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_284) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_285) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_286) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_287) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_288) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_289) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_290) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_291) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_292) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_293) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_294) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_295) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_296) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_297) },
    { short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_13 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_13.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_13_fields_0(short_city_2p_motion_pair_53_angle_tracks_13_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_17[9] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_17
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_298[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_298
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_299[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_299
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_300[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_300
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_301[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_301
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_302[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_302
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_303[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_303
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_304[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_304
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_305[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_305
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_306[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_306
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_307[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_307
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_308[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_308
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_309[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_309
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_310[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_310
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_311[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_311
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_312[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_312
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_313[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_313
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_314[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_314
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_315[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_315
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_316[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_316
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_317[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_317
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_318[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_318
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_319[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_319
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_320[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_320
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_321[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_321
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_17, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_298) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_299) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_300) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_301) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_302) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_14(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_303) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_304) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_305) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_306) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_24(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_307) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_308) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_309) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_310) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_311) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_312) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_313) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_314) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_315) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_316) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_317) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_318) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_319) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_320) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_321) },
    { short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_14 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_14.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_14_fields_0(short_city_2p_motion_pair_53_angle_tracks_14_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_18[8] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_18
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_322[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_322
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_323[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_323
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_324[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_324
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_325[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_325
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_326[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_326
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_327[6] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_327
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_328[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_328
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_329[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_329
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_330[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_330
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_331[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_331
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_332[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_332
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_333[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_333
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_334[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_334
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_335[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_335
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_336[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_336
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_337[6] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_337
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_338[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_338
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_339[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_339
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_340[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_340
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_341[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_341
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_342[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_342
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_343[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_343
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_344[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_344
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_345[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_345
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_346[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_346
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_347[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_347
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_348[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_348
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_18, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_322) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_323) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_324) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_325) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_326) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_327) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_328) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_329) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_330) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_331) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_24(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_332) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_333) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_334) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_335) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_336) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_337) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_338) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_339) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_340) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_341) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_342) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_343) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_344) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_345) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_346) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_347) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_348) },
    { short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_15 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_15.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_15_fields_0(short_city_2p_motion_pair_53_angle_tracks_15_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_19[8] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_19
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_349[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_349
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_350[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_350
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_351[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_351
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_352[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_352
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_353[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_353
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_354[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_354
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_355[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_355
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_356[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_356
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_357[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_357
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_358[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_358
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_359[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_359
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_360[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_360
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_361[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_361
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_362[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_362
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_363[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_363
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_364[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_364
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_365[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_365
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_366[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_366
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_367[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_367
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_368[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_368
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_369[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_369
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_370[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_370
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_371[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_371
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_372[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_372
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_373[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_373
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_374[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_374
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_375[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_375
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_19, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_349) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_350) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_351) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_352) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_353) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_354) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_355) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_356) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_357) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_358) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_24(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_359) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_360) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_361) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_362) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_363) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_364) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_365) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_366) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_367) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_368) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_369) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_370) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_371) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_372) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_373) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_374) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_375) },
    { short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_16 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_16.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_16_fields_0(short_city_2p_motion_pair_53_angle_tracks_16_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_20[8] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_20
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_376[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_376
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_377[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_377
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_378[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_378
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_379[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_379
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_380[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_380
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_381[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_381
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_382[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_382
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_383[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_383
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_384[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_384
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_385[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_385
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_386[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_386
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_387[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_387
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_388[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_388
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_389[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_389
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_390[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_390
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_391[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_391
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_392[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_392
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_393[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_393
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_394[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_394
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_395[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_395
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_396[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_396
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_397[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_397
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_398[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_398
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_399[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_399
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_20, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_376) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_377) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_378) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_379) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_380) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_14(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_381) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_382) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_383) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_384) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_24(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_385) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_386) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_387) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_388) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_389) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_390) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_391) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_392) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_393) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_394) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_395) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_396) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_397) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_398) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_399) },
    { short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_17 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_17.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_17_fields_0(short_city_2p_motion_pair_53_angle_tracks_17_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_21[2] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_21
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_400[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_400
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_401[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_401
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_402[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_402
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_403[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_403
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_404[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_404
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_405[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_405
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_406[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_406
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_407[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_407
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_408[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_408
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_409[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_409
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_410[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_410
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_411[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_411
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_412[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_412
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_413[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_413
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_414[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_414
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_415[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_415
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_416[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_416
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_417[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_417
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_418[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_418
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_419[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_419
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_420[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_420
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_421[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_421
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_422[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_422
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_423[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_423
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_424[9] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_424
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_21, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_400) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_401) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_402) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_403) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_404) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_405) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_406) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_407) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_408) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_409) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_24(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_410) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_411) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_412) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_413) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_414) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_415) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_416) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_417) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_418) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_419) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_420) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_421) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_422) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_423) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_424) },
    { short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_18 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_18.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_18_fields_0(short_city_2p_motion_pair_53_angle_tracks_18_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_22[20] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_22
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_425[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_425
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_426[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_426
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_427[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_427
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_428[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_428
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_429[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_429
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_430[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_430
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_431[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_431
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_432[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_432
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_433[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_433
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_434[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_434
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_435[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_435
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_436[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_436
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_437[14] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_437
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_438[14] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_438
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_439[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_439
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_440[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_440
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_441[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_441
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_442[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_442
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_443[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_443
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_444[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_444
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_445[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_445
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_446[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_446
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_447[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_447
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_448[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_448
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_449[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_449
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_450[19] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_450
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_451[19] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_451
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_452[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_452
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_22, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_425) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_426) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_427) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_428) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_429) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_430) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_431) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_432) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_433) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_434) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_435) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_436) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_437) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_438) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_439) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_440) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_441) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_442) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_443) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_444) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_445) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_446) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_447) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_448) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_449) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_450) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_451) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_452) },
    { short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_19 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_19.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_19_fields_0(short_city_2p_motion_pair_53_angle_tracks_19_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_23[8] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_23
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_453[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_453
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_454[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_454
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_455[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_455
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_456[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_456
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_457[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_457
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_458[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_458
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_459[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_459
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_460[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_460
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_461[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_461
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_462[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_462
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_463[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_463
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_464[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_464
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_465[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_465
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_466[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_466
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_467[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_467
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_468[6] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_468
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_469[6] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_469
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_470[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_470
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_471[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_471
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_472[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_472
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_473[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_473
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_474[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_474
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_475[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_475
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_476[2] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_476
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_477[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_477
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_478[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_478
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_479[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_479
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_480[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_480
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_2(short_city_2p_motion_sequences_29_float_keys_23, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_29_angle_keys_453) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_29_angle_keys_454) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_29_angle_keys_455) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_29_angle_keys_456) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_29_angle_keys_457) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_29_angle_keys_458) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_29_angle_keys_459) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_29_angle_keys_460) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_29_angle_keys_461) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_29_angle_keys_462) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_29_angle_keys_463) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_29_angle_keys_464) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_29_angle_keys_465) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_29_angle_keys_466) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_29_angle_keys_467) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_29_angle_keys_468) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_29_angle_keys_469) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_29_angle_keys_470) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_29_angle_keys_471) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_29_angle_keys_472) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_29_angle_keys_473) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_29_angle_keys_474) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_29_angle_keys_475) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_29_angle_keys_476) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_29_angle_keys_477) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_29_angle_keys_478) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_29_angle_keys_479) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_29_angle_keys_480) },
    { short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_20 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_20.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_20_fields_0(short_city_2p_motion_pair_53_angle_tracks_20_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_24[140] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_24
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_481[140] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_481
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_21_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_21_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_21_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_24, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_21_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_29_angle_keys_481) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_21 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_21.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_21_fields_0(short_city_2p_motion_pair_53_angle_tracks_21_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_25[121] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_25
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_482[121] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_482
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_22_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_22_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_22_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_25, short_city_2p_motion_sequences_29_angle_keys_482) },
    { short_city_2p_motion_pair_53_angle_tracks_22_motion_tracks_fields_1(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_22 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_22.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_22_fields_0(short_city_2p_motion_pair_53_angle_tracks_22_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_26[146] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_26
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_483[38] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_483
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_484[146] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_484
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_23_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_23_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_23_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_26, short_city_2p_motion_sequences_29_angle_keys_483) },
    { short_city_2p_motion_pair_53_angle_tracks_23_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_29_angle_keys_484) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_23 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_23.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_23_fields_0(short_city_2p_motion_pair_53_angle_tracks_23_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_27[17] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_27
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_485[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_485
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_24_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_24_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_24_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_27, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_24_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_29_angle_keys_485) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_24 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_24.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_24_fields_0(short_city_2p_motion_pair_53_angle_tracks_24_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_28[17] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_28
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_29[17] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_29
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_486[17] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_486
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_25_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_25_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_25_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_28, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_25_motion_tracks_fields_1(short_city_2p_motion_sequences_29_float_keys_29, short_city_2p_motion_sequences_29_angle_keys_486) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_25 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_25.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_25_fields_0(short_city_2p_motion_pair_53_angle_tracks_25_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_30[9] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_30
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_487[3] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_487
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_26_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_26_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_26_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_30, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_26_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_29_angle_keys_487) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_26 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_26.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_26_fields_0(short_city_2p_motion_pair_53_angle_tracks_26_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_31[8] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_31
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_488[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_488
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_27_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_27_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_27_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_31, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_27_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_29_angle_keys_488) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_27 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_27.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_27_fields_0(short_city_2p_motion_pair_53_angle_tracks_27_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_32[8] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_32
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_489[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_489
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_28_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_28_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_28_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_32, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_28_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_29_angle_keys_489) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_28 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_28.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_28_fields_0(short_city_2p_motion_pair_53_angle_tracks_28_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_33[8] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_33
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_490[7] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_490
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_491[8] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_491
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_29_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_29_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_29_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_33, short_city_2p_motion_sequences_29_angle_keys_490) },
    { short_city_2p_motion_pair_53_angle_tracks_29_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_29_angle_keys_491) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_29 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_29.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_29_fields_0(short_city_2p_motion_pair_53_angle_tracks_29_motion_tracks)
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_492[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_492
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_493[5] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_493
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_30_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_30_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_30_motion_tracks_fields_0(NULL, short_city_2p_motion_sequences_29_angle_keys_492) },
    { short_city_2p_motion_pair_53_angle_tracks_30_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_29_angle_keys_493) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_30 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_30.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_30_fields_0(short_city_2p_motion_pair_53_angle_tracks_30_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_29_float_keys_34[20] = {
ASSET_short_city_2p_motion_sequences_29_float_keys_34
};

NJS_MKEY_A short_city_2p_motion_sequences_29_angle_keys_494[20] = {
ASSET_short_city_2p_motion_sequences_29_angle_keys_494
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_31_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_31_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_31_motion_tracks_fields_0(short_city_2p_motion_sequences_29_float_keys_34, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_31_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_29_angle_keys_494) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_31 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_31.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_31_fields_0(short_city_2p_motion_pair_53_angle_tracks_31_motion_tracks)
};

NJS_MDATA2 short_city_2p_motion_pair_53_angle_tracks_32_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_32_motion_tracks.inc"
    { short_city_2p_motion_pair_53_angle_tracks_32_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_53_angle_tracks_32_motion_tracks_fields_1(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_32 = {
#include "assets/stg52D/short_city_2p_motion_pair_53_angle_tracks_motion_32.inc"
    short_city_2p_motion_pair_53_angle_tracks_motion_32_fields_0(short_city_2p_motion_pair_53_angle_tracks_32_motion_tracks)
};
#include "assets/stg52D/motion_pair_29_angle_tracks.inc"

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

extern NJS_MKEY_F short_city_2p_motion_pair_29_angle_tracks_float_keys_01[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_01[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_02[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_03[76];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_04[87];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_05[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_06[81];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_07[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_08[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_09[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_10[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_11[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_12[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_13[64];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_14[64];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_15[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_16[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_17[75];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_18[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_19[66];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_20[66];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_21[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_22[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_23[2];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_24[2];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_25[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_26[64];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_27[64];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_28[90];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_01;
extern NJS_MKEY_F short_city_2p_motion_pair_29_angle_tracks_float_keys_02[90];
extern NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_29[90];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_02_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_02;

NJS_MKEY_F short_city_2p_motion_pair_29_angle_tracks_float_keys_01[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_float_keys_01
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_01[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_01
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_02[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_02
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_03[76] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_03
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_04[87] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_04
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_05[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_05
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_06[81] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_06
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_07[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_07
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_08[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_08
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_09[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_09
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_10[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_10
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_11[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_11
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_12[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_12
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_13[64] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_13
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_14[64] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_14
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_15[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_15
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_16[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_16
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_17[75] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_17
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_18[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_18
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_19[66] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_19
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_20[66] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_20
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_21[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_21
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_22[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_22
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_23[2] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_23
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_24[2] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_24
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_25[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_25
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_26[64] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_26
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_27[64] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_27
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_28[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_28
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_2(short_city_2p_motion_pair_29_angle_tracks_float_keys_01, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_4(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_01) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_7(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_02) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_8(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_03) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_9(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_04) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_13(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_05) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_14(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_06) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_17(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_07) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_18(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_08) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_19(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_09) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_23(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_10) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_24(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_11) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_27(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_12) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_28(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_13) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_29(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_14) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_31(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_15) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_32(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_16) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_33(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_17) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_37(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_18) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_38(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_19) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_39(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_20) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_41(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_21) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_44(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_22) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_51(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_23) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_53(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_24) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_56(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_25) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_57(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_26) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_58(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_27) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_60(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_28) },
    { short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_01 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_01.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_01_fields_0(short_city_2p_motion_pair_29_angle_tracks_01_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_pair_29_angle_tracks_float_keys_02[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_float_keys_02
};

NJS_MKEY_A short_city_2p_motion_pair_29_angle_tracks_angle_keys_29[90] = {
ASSET_short_city_2p_motion_pair_29_angle_tracks_angle_keys_29
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_02_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_02_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_02_motion_tracks_fields_0(short_city_2p_motion_pair_29_angle_tracks_float_keys_02, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_02_motion_tracks_fields_1(NULL, short_city_2p_motion_pair_29_angle_tracks_angle_keys_29) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_02 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_02.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_02_fields_0(short_city_2p_motion_pair_29_angle_tracks_02_motion_tracks)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_01[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_02[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_01[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_02[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_03[137];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_04[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_05[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_06[8];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_07[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_08[130];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_09[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_10[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_11[6];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_12[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_13[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_14[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_15[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_16[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_17[109];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_03[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_18[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_19[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_20[126];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_21[126];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_22[140];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_04[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_23[140];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_05[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_24[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_25[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_06[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_26[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_27[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_28[95];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_29[95];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_30[140];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_03;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_07[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_31[138];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_04_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_04;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_08[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_09[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_32[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_33[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_34[121];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_35[139];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_36[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_37[13];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_38[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_39[139];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_40[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_41[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_42[18];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_43[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_44[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_45[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_46[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_47[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_48[102];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_10[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_49[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_50[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_51[131];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_52[131];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_53[140];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_11[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_54[140];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_12[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_55[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_56[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_13[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_57[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_58[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_59[117];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_60[117];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_61[140];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_05;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_14[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_62[131];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_06_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_06;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_15[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_16[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_63[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_64[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_65[73];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_66[78];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_67[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_68[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_69[89];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_17[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_70[17];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_18[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_71[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_72[56];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_73[62];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_74[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_75[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_76[88];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_19[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_77[24];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_20[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_78[82];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_79[81];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_80[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_81[61];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_21[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_22[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_82[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_83[83];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_84[83];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_85[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_86[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_87[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_88[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_23[2];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_24[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_89[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_90[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_91[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_92[90];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_07;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_25[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_93[80];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_08_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_08;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_26[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_94[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_95[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_96[108];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_97[116];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_98[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_99[29];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_100[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_101[115];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_102[116];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_103[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_104[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_105[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_106[37];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_107[138];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_108[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_109[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_110[107];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_111[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_112[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_113[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_114[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_115[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_116[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_117[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_118[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_119[126];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_120[126];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_121[140];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_09;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_27[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_122[140];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_10_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_10;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_28[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_123[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_124[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_125[133];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_126[133];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_127[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_128[20];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_129[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_130[124];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_131[125];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_132[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_133[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_134[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_135[26];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_136[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_137[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_138[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_139[122];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_140[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_141[138];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_142[138];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_143[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_144[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_145[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_146[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_147[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_148[133];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_149[133];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_150[141];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_11;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_29[141];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_151[141];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_12_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_12;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_30[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_152[87];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_153[81];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_154[65];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_155[72];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_156[69];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_157[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_158[78];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_159[66];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_160[69];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_161[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_162[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_163[69];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_164[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_165[75];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_166[87];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_167[87];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_168[69];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_169[87];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_170[81];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_171[81];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_172[87];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_173[87];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_174[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_175[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_176[87];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_177[84];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_178[84];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_179[87];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_13;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_31[90];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_180[87];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_14_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_14;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_32[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_181[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_182[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_183[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_184[99];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_185[130];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_186[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_187[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_188[103];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_189[139];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_190[138];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_191[5];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_192[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_193[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_194[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_195[103];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_33[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_196[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_197[127];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_198[127];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_34[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_199[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_200[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_201[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_202[140];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_35[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_203[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_204[104];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_205[104];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_206[140];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_15;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_36[140];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_207[132];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_16_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_16;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_37[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_208[102];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_209[108];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_210[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_211[119];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_212[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_213[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_214[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_215[115];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_216[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_217[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_218[4];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_219[110];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_220[38];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_221[48];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_222[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_223[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_224[82];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_38[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_225[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_226[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_227[120];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_39[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_228[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_229[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_230[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_231[120];
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_40[2];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_232[120];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_233[118];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_234[119];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_235[120];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks[62];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_17;
extern NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_41[115];
extern NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_236[96];
extern NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_18_motion_tracks[2];
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_18;

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_01[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_01
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_02[140] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_02
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_01[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_01
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_02[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_02
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_03[137] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_03
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_04[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_04
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_05[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_05
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_06[8] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_06
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_07[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_07
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_08[130] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_08
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_09[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_09
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_10[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_10
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_11[6] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_11
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_12[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_12
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_13[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_13
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_14[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_14
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_15[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_15
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_16[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_16
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_17[109] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_17
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_03[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_03
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_18[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_18
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_19[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_19
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_20[126] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_20
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_21[126] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_21
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_22[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_22
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_04[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_04
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_23[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_23
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_05[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_05
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_24[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_24
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_25[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_25
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_06[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_06
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_26[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_26
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_27[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_27
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_28[95] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_28
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_29[95] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_29
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_30[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_30
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_1(short_city_2p_motion_sequences_16_float_keys_01, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_2(short_city_2p_motion_sequences_16_float_keys_02, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_16_angle_keys_01) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_16_angle_keys_02) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_16_angle_keys_03) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_16_angle_keys_04) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_16_angle_keys_05) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_16_angle_keys_06) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_16_angle_keys_07) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_16_angle_keys_08) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_16_angle_keys_09) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_16_angle_keys_10) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_16_angle_keys_11) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_16_angle_keys_12) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_16_angle_keys_13) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_16_angle_keys_14) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_16_angle_keys_15) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_16_angle_keys_16) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_16_angle_keys_17) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_35(short_city_2p_motion_sequences_16_float_keys_03, short_city_2p_motion_sequences_16_angle_keys_18) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_16_angle_keys_19) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_16_angle_keys_20) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_16_angle_keys_21) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_16_angle_keys_22) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_43(short_city_2p_motion_sequences_16_float_keys_04, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_16_angle_keys_23) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_49(short_city_2p_motion_sequences_16_float_keys_05, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_16_angle_keys_24) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_16_angle_keys_25) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_54(short_city_2p_motion_sequences_16_float_keys_06, short_city_2p_motion_sequences_16_angle_keys_26) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_16_angle_keys_27) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_16_angle_keys_28) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_16_angle_keys_29) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_16_angle_keys_30) },
    { short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_03 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_03.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_03_fields_0(short_city_2p_motion_pair_29_angle_tracks_03_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_07[140] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_07
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_31[138] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_31
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_04_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_04_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_04_motion_tracks_fields_0(short_city_2p_motion_sequences_16_float_keys_07, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_04_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_16_angle_keys_31) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_04 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_04.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_04_fields_0(short_city_2p_motion_pair_29_angle_tracks_04_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_08[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_08
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_09[140] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_09
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_32[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_32
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_33[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_33
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_34[121] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_34
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_35[139] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_35
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_36[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_36
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_37[13] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_37
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_38[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_38
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_39[139] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_39
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_40[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_40
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_41[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_41
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_42[18] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_42
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_43[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_43
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_44[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_44
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_45[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_45
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_46[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_46
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_47[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_47
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_48[102] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_48
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_10[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_10
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_49[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_49
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_50[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_50
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_51[131] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_51
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_52[131] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_52
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_53[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_53
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_11[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_11
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_54[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_54
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_12[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_12
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_55[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_55
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_56[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_56
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_13[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_13
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_57[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_57
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_58[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_58
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_59[117] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_59
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_60[117] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_60
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_61[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_61
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_1(short_city_2p_motion_sequences_16_float_keys_08, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_2(short_city_2p_motion_sequences_16_float_keys_09, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_16_angle_keys_32) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_16_angle_keys_33) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_16_angle_keys_34) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_16_angle_keys_35) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_16_angle_keys_36) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_16_angle_keys_37) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_16_angle_keys_38) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_16_angle_keys_39) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_16_angle_keys_40) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_16_angle_keys_41) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_16_angle_keys_42) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_16_angle_keys_43) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_16_angle_keys_44) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_16_angle_keys_45) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_16_angle_keys_46) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_16_angle_keys_47) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_16_angle_keys_48) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_35(short_city_2p_motion_sequences_16_float_keys_10, short_city_2p_motion_sequences_16_angle_keys_49) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_16_angle_keys_50) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_16_angle_keys_51) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_16_angle_keys_52) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_16_angle_keys_53) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_43(short_city_2p_motion_sequences_16_float_keys_11, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_16_angle_keys_54) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_49(short_city_2p_motion_sequences_16_float_keys_12, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_16_angle_keys_55) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_16_angle_keys_56) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_54(short_city_2p_motion_sequences_16_float_keys_13, short_city_2p_motion_sequences_16_angle_keys_57) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_16_angle_keys_58) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_16_angle_keys_59) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_16_angle_keys_60) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_16_angle_keys_61) },
    { short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_05 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_05.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_05_fields_0(short_city_2p_motion_pair_29_angle_tracks_05_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_14[140] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_14
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_62[131] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_62
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_06_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_06_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_06_motion_tracks_fields_0(short_city_2p_motion_sequences_16_float_keys_14, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_06_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_16_angle_keys_62) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_06 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_06.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_06_fields_0(short_city_2p_motion_pair_29_angle_tracks_06_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_15[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_15
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_16[90] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_16
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_63[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_63
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_64[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_64
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_65[73] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_65
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_66[78] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_66
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_67[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_67
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_68[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_68
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_69[89] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_69
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_17[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_17
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_70[17] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_70
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_18[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_18
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_71[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_71
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_72[56] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_72
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_73[62] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_73
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_74[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_74
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_75[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_75
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_76[88] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_76
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_19[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_19
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_77[24] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_77
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_20[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_20
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_78[82] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_78
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_79[81] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_79
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_80[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_80
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_81[61] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_81
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_21[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_21
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_22[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_22
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_82[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_82
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_83[83] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_83
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_84[83] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_84
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_85[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_85
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_86[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_86
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_87[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_87
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_88[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_88
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_23[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_23
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_24[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_24
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_89[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_89
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_90[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_90
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_91[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_91
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_92[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_92
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_1(short_city_2p_motion_sequences_16_float_keys_15, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_2(short_city_2p_motion_sequences_16_float_keys_16, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_16_angle_keys_63) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_16_angle_keys_64) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_16_angle_keys_65) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_16_angle_keys_66) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_11(NULL, short_city_2p_motion_sequences_16_angle_keys_67) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_12(NULL, short_city_2p_motion_sequences_16_angle_keys_68) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_16_angle_keys_69) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_14(short_city_2p_motion_sequences_16_float_keys_17, short_city_2p_motion_sequences_16_angle_keys_70) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_15(short_city_2p_motion_sequences_16_float_keys_18, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_16_angle_keys_71) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_16_angle_keys_72) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_16_angle_keys_73) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_21(NULL, short_city_2p_motion_sequences_16_angle_keys_74) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_22(NULL, short_city_2p_motion_sequences_16_angle_keys_75) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_16_angle_keys_76) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_24(short_city_2p_motion_sequences_16_float_keys_19, short_city_2p_motion_sequences_16_angle_keys_77) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_25(short_city_2p_motion_sequences_16_float_keys_20, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_16_angle_keys_78) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_16_angle_keys_79) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_16_angle_keys_80) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_16_angle_keys_81) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_35(short_city_2p_motion_sequences_16_float_keys_21, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_36(short_city_2p_motion_sequences_16_float_keys_22, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_16_angle_keys_82) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_16_angle_keys_83) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_16_angle_keys_84) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_16_angle_keys_85) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_16_angle_keys_86) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_16_angle_keys_87) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_16_angle_keys_88) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_54(short_city_2p_motion_sequences_16_float_keys_23, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_55(short_city_2p_motion_sequences_16_float_keys_24, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_16_angle_keys_89) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_16_angle_keys_90) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_16_angle_keys_91) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_16_angle_keys_92) },
    { short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_07 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_07.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_07_fields_0(short_city_2p_motion_pair_29_angle_tracks_07_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_25[90] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_25
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_93[80] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_93
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_08_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_08_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_08_motion_tracks_fields_0(short_city_2p_motion_sequences_16_float_keys_25, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_08_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_16_angle_keys_93) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_08 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_08.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_08_fields_0(short_city_2p_motion_pair_29_angle_tracks_08_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_26[140] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_26
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_94[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_94
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_95[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_95
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_96[108] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_96
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_97[116] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_97
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_98[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_98
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_99[29] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_99
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_100[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_100
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_101[115] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_101
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_102[116] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_102
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_103[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_103
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_104[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_104
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_105[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_105
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_106[37] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_106
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_107[138] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_107
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_108[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_108
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_109[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_109
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_110[107] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_110
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_111[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_111
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_112[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_112
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_113[90] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_113
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_114[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_114
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_115[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_115
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_116[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_116
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_117[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_117
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_118[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_118
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_119[126] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_119
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_120[126] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_120
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_121[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_121
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_2(short_city_2p_motion_sequences_16_float_keys_26, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_16_angle_keys_94) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_16_angle_keys_95) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_16_angle_keys_96) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_16_angle_keys_97) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_16_angle_keys_98) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_16_angle_keys_99) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_16_angle_keys_100) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_16_angle_keys_101) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_16_angle_keys_102) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_21(NULL, short_city_2p_motion_sequences_16_angle_keys_103) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_22(NULL, short_city_2p_motion_sequences_16_angle_keys_104) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_16_angle_keys_105) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_16_angle_keys_106) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_16_angle_keys_107) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_16_angle_keys_108) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_16_angle_keys_109) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_16_angle_keys_110) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_16_angle_keys_111) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_16_angle_keys_112) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_16_angle_keys_113) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_16_angle_keys_114) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_16_angle_keys_115) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_16_angle_keys_116) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_16_angle_keys_117) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_16_angle_keys_118) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_16_angle_keys_119) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_16_angle_keys_120) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_16_angle_keys_121) },
    { short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_09 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_09.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_09_fields_0(short_city_2p_motion_pair_29_angle_tracks_09_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_27[140] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_27
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_122[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_122
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_10_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_10_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_10_motion_tracks_fields_0(short_city_2p_motion_sequences_16_float_keys_27, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_10_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_16_angle_keys_122) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_10 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_10.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_10_fields_0(short_city_2p_motion_pair_29_angle_tracks_10_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_28[141] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_28
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_123[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_123
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_124[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_124
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_125[133] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_125
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_126[133] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_126
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_127[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_127
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_128[20] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_128
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_129[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_129
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_130[124] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_130
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_131[125] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_131
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_132[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_132
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_133[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_133
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_134[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_134
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_135[26] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_135
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_136[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_136
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_137[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_137
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_138[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_138
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_139[122] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_139
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_140[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_140
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_141[138] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_141
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_142[138] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_142
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_143[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_143
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_144[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_144
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_145[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_145
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_146[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_146
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_147[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_147
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_148[133] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_148
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_149[133] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_149
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_150[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_150
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_2(short_city_2p_motion_sequences_16_float_keys_28, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_16_angle_keys_123) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_16_angle_keys_124) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_16_angle_keys_125) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_16_angle_keys_126) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_16_angle_keys_127) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_16_angle_keys_128) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_16_angle_keys_129) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_16_angle_keys_130) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_16_angle_keys_131) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_21(NULL, short_city_2p_motion_sequences_16_angle_keys_132) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_22(NULL, short_city_2p_motion_sequences_16_angle_keys_133) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_16_angle_keys_134) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_16_angle_keys_135) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_16_angle_keys_136) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_16_angle_keys_137) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_16_angle_keys_138) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_16_angle_keys_139) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_16_angle_keys_140) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_16_angle_keys_141) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_16_angle_keys_142) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_16_angle_keys_143) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_16_angle_keys_144) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_16_angle_keys_145) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_16_angle_keys_146) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_16_angle_keys_147) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_16_angle_keys_148) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_16_angle_keys_149) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_16_angle_keys_150) },
    { short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_11 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_11.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_11_fields_0(short_city_2p_motion_pair_29_angle_tracks_11_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_29[141] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_29
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_151[141] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_151
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_12_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_12_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_12_motion_tracks_fields_0(short_city_2p_motion_sequences_16_float_keys_29, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_12_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_16_angle_keys_151) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_12 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_12.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_12_fields_0(short_city_2p_motion_pair_29_angle_tracks_12_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_30[90] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_30
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_152[87] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_152
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_153[81] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_153
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_154[65] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_154
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_155[72] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_155
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_156[69] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_156
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_157[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_157
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_158[78] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_158
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_159[66] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_159
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_160[69] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_160
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_161[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_161
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_162[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_162
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_163[69] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_163
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_164[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_164
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_165[75] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_165
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_166[87] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_166
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_167[87] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_167
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_168[69] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_168
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_169[87] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_169
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_170[81] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_170
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_171[81] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_171
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_172[87] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_172
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_173[87] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_173
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_174[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_174
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_175[2] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_175
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_176[87] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_176
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_177[84] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_177
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_178[84] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_178
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_179[87] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_179
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_2(short_city_2p_motion_sequences_16_float_keys_30, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_16_angle_keys_152) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_16_angle_keys_153) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_16_angle_keys_154) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_16_angle_keys_155) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_16_angle_keys_156) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_14(NULL, short_city_2p_motion_sequences_16_angle_keys_157) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_16_angle_keys_158) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_16_angle_keys_159) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_16_angle_keys_160) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_21(NULL, short_city_2p_motion_sequences_16_angle_keys_161) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_22(NULL, short_city_2p_motion_sequences_16_angle_keys_162) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_16_angle_keys_163) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_16_angle_keys_164) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_16_angle_keys_165) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_16_angle_keys_166) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_16_angle_keys_167) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_16_angle_keys_168) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_35(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_16_angle_keys_169) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_16_angle_keys_170) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_16_angle_keys_171) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_41(NULL, short_city_2p_motion_sequences_16_angle_keys_172) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_16_angle_keys_173) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_16_angle_keys_174) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_16_angle_keys_175) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_54(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_16_angle_keys_176) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_16_angle_keys_177) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_16_angle_keys_178) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_16_angle_keys_179) },
    { short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_13 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_13.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_13_fields_0(short_city_2p_motion_pair_29_angle_tracks_13_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_31[90] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_31
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_180[87] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_180
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_14_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_14_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_14_motion_tracks_fields_0(short_city_2p_motion_sequences_16_float_keys_31, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_14_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_16_angle_keys_180) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_14 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_14.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_14_fields_0(short_city_2p_motion_pair_29_angle_tracks_14_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_32[140] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_32
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_181[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_181
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_182[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_182
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_183[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_183
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_184[99] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_184
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_185[130] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_185
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_186[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_186
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_187[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_187
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_188[103] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_188
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_189[139] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_189
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_190[138] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_190
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_191[5] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_191
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_192[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_192
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_193[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_193
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_194[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_194
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_195[103] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_195
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_33[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_33
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_196[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_196
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_197[127] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_197
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_198[127] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_198
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_34[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_34
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_199[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_199
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_200[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_200
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_201[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_201
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_202[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_202
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_35[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_35
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_203[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_203
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_204[104] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_204
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_205[104] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_205
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_206[140] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_206
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_2(short_city_2p_motion_sequences_16_float_keys_32, short_city_2p_motion_sequences_16_angle_keys_181) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_16_angle_keys_182) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_16_angle_keys_183) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_16_angle_keys_184) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_16_angle_keys_185) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_16_angle_keys_186) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_14(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_16_angle_keys_187) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_16_angle_keys_188) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_16_angle_keys_189) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_16_angle_keys_190) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_16_angle_keys_191) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_16_angle_keys_192) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_28(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_29(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_16_angle_keys_193) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_16_angle_keys_194) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_16_angle_keys_195) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_35(short_city_2p_motion_sequences_16_float_keys_33, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_16_angle_keys_196) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_16_angle_keys_197) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_16_angle_keys_198) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_41(short_city_2p_motion_sequences_16_float_keys_34, short_city_2p_motion_sequences_16_angle_keys_199) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_16_angle_keys_200) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_16_angle_keys_201) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_16_angle_keys_202) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_54(short_city_2p_motion_sequences_16_float_keys_35, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_16_angle_keys_203) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_16_angle_keys_204) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_16_angle_keys_205) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_16_angle_keys_206) },
    { short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_15 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_15.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_15_fields_0(short_city_2p_motion_pair_29_angle_tracks_15_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_36[140] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_36
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_207[132] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_207
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_16_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_16_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_16_motion_tracks_fields_0(short_city_2p_motion_sequences_16_float_keys_36, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_16_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_16_angle_keys_207) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_16 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_16.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_16_fields_0(short_city_2p_motion_pair_29_angle_tracks_16_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_37[120] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_37
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_208[102] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_208
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_209[108] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_209
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_210[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_210
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_211[119] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_211
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_212[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_212
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_213[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_213
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_214[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_214
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_215[115] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_215
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_216[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_216
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_217[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_217
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_218[4] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_218
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_219[110] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_219
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_220[38] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_220
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_221[48] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_221
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_222[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_222
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_223[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_223
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_224[82] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_224
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_38[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_38
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_225[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_225
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_226[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_226
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_227[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_227
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_39[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_39
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_228[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_228
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_229[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_229
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_230[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_230
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_231[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_231
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_40[2] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_40
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_232[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_232
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_233[118] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_233
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_234[119] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_234
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_235[120] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_235
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks[62] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_1(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_2(short_city_2p_motion_sequences_16_float_keys_37, short_city_2p_motion_sequences_16_angle_keys_208) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_3(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_4(NULL, short_city_2p_motion_sequences_16_angle_keys_209) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_5(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_6(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_7(NULL, short_city_2p_motion_sequences_16_angle_keys_210) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_8(NULL, short_city_2p_motion_sequences_16_angle_keys_211) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_9(NULL, short_city_2p_motion_sequences_16_angle_keys_212) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_10(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_11(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_12(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_13(NULL, short_city_2p_motion_sequences_16_angle_keys_213) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_14(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_15(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_16(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_17(NULL, short_city_2p_motion_sequences_16_angle_keys_214) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_18(NULL, short_city_2p_motion_sequences_16_angle_keys_215) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_19(NULL, short_city_2p_motion_sequences_16_angle_keys_216) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_20(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_21(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_22(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_23(NULL, short_city_2p_motion_sequences_16_angle_keys_217) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_24(NULL, short_city_2p_motion_sequences_16_angle_keys_218) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_25(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_26(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_27(NULL, short_city_2p_motion_sequences_16_angle_keys_219) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_28(NULL, short_city_2p_motion_sequences_16_angle_keys_220) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_29(NULL, short_city_2p_motion_sequences_16_angle_keys_221) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_30(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_31(NULL, short_city_2p_motion_sequences_16_angle_keys_222) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_32(NULL, short_city_2p_motion_sequences_16_angle_keys_223) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_33(NULL, short_city_2p_motion_sequences_16_angle_keys_224) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_34(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_35(short_city_2p_motion_sequences_16_float_keys_38, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_36(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_37(NULL, short_city_2p_motion_sequences_16_angle_keys_225) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_38(NULL, short_city_2p_motion_sequences_16_angle_keys_226) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_39(NULL, short_city_2p_motion_sequences_16_angle_keys_227) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_40(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_41(short_city_2p_motion_sequences_16_float_keys_39, short_city_2p_motion_sequences_16_angle_keys_228) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_42(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_43(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_44(NULL, short_city_2p_motion_sequences_16_angle_keys_229) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_45(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_46(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_47(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_48(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_49(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_50(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_51(NULL, short_city_2p_motion_sequences_16_angle_keys_230) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_52(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_53(NULL, short_city_2p_motion_sequences_16_angle_keys_231) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_54(short_city_2p_motion_sequences_16_float_keys_40, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_55(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_56(NULL, short_city_2p_motion_sequences_16_angle_keys_232) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_57(NULL, short_city_2p_motion_sequences_16_angle_keys_233) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_58(NULL, short_city_2p_motion_sequences_16_angle_keys_234) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_59(NULL, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_60(NULL, short_city_2p_motion_sequences_16_angle_keys_235) },
    { short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_17 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_17.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_17_fields_0(short_city_2p_motion_pair_29_angle_tracks_17_motion_tracks)
};

NJS_MKEY_F short_city_2p_motion_sequences_16_float_keys_41[115] = {
ASSET_short_city_2p_motion_sequences_16_float_keys_41
};

NJS_MKEY_A short_city_2p_motion_sequences_16_angle_keys_236[96] = {
ASSET_short_city_2p_motion_sequences_16_angle_keys_236
};

NJS_MDATA2 short_city_2p_motion_pair_29_angle_tracks_18_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_18_motion_tracks.inc"
    { short_city_2p_motion_pair_29_angle_tracks_18_motion_tracks_fields_0(short_city_2p_motion_sequences_16_float_keys_41, NULL) },
    { short_city_2p_motion_pair_29_angle_tracks_18_motion_tracks_fields_1(NULL, short_city_2p_motion_sequences_16_angle_keys_236) },
};

NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_18 = {
#include "assets/stg52D/short_city_2p_motion_pair_29_angle_tracks_motion_18.inc"
    short_city_2p_motion_pair_29_angle_tracks_motion_18_fields_0(short_city_2p_motion_pair_29_angle_tracks_18_motion_tracks)
};

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/player_resource_records.h"

size_assert(playermot, 8);

extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_01;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_02;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_03;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_04;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_05;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_06;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_07;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_08;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_09;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_10;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_11;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_12;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_13;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_14;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_15;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_16;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_17;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_18;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_19;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_20;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_21;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_22;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_23;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_24;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_25;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_26;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_27;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_28;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_29;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_30;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_31;
extern NJS_MOTION short_city_2p_motion_pair_53_angle_tracks_motion_32;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_01;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_02;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_03;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_04;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_05;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_06;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_07;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_08;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_09;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_10;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_11;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_12;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_13;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_14;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_15;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_16;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_17;
extern NJS_MOTION short_city_2p_motion_pair_29_angle_tracks_motion_18;

playermot ShortCity2pPlayerMotionShutdownTable[57] = {
#include "assets/stg52D/ShortCity2pPlayerMotionShutdownTable.inc"
    { ShortCity2pPlayerMotionShutdownTable_fields_0(&short_city_2p_motion_pair_53_angle_tracks_motion_07) },
    { ShortCity2pPlayerMotionShutdownTable_fields_1(&short_city_2p_motion_pair_53_angle_tracks_motion_06) },
    { ShortCity2pPlayerMotionShutdownTable_fields_2(&short_city_2p_motion_pair_53_angle_tracks_motion_02) },
    { ShortCity2pPlayerMotionShutdownTable_fields_3(&short_city_2p_motion_pair_53_angle_tracks_motion_03) },
    { ShortCity2pPlayerMotionShutdownTable_fields_4(&short_city_2p_motion_pair_53_angle_tracks_motion_04) },
    { ShortCity2pPlayerMotionShutdownTable_fields_5(&short_city_2p_motion_pair_53_angle_tracks_motion_05) },
    { ShortCity2pPlayerMotionShutdownTable_fields_6(&short_city_2p_motion_pair_53_angle_tracks_motion_08) },
    { ShortCity2pPlayerMotionShutdownTable_fields_7(&short_city_2p_motion_pair_53_angle_tracks_motion_13) },
    { ShortCity2pPlayerMotionShutdownTable_fields_8(&short_city_2p_motion_pair_53_angle_tracks_motion_13) },
    { ShortCity2pPlayerMotionShutdownTable_fields_9(&short_city_2p_motion_pair_53_angle_tracks_motion_12) },
    { ShortCity2pPlayerMotionShutdownTable_fields_10(&short_city_2p_motion_pair_53_angle_tracks_motion_12) },
    { ShortCity2pPlayerMotionShutdownTable_fields_11(&short_city_2p_motion_pair_53_angle_tracks_motion_15) },
    { ShortCity2pPlayerMotionShutdownTable_fields_12(&short_city_2p_motion_pair_53_angle_tracks_motion_14) },
    { ShortCity2pPlayerMotionShutdownTable_fields_13(&short_city_2p_motion_pair_53_angle_tracks_motion_16) },
    { ShortCity2pPlayerMotionShutdownTable_fields_14(&short_city_2p_motion_pair_53_angle_tracks_motion_17) },
    { ShortCity2pPlayerMotionShutdownTable_fields_15(&short_city_2p_motion_pair_53_angle_tracks_motion_18) },
    { ShortCity2pPlayerMotionShutdownTable_fields_16(&short_city_2p_motion_pair_53_angle_tracks_motion_20) },
    { ShortCity2pPlayerMotionShutdownTable_fields_17(&short_city_2p_motion_pair_53_angle_tracks_motion_19) },
    { ShortCity2pPlayerMotionShutdownTable_fields_18(&short_city_2p_motion_pair_53_angle_tracks_motion_19) },
    { ShortCity2pPlayerMotionShutdownTable_fields_19(&short_city_2p_motion_pair_53_angle_tracks_motion_11) },
    { ShortCity2pPlayerMotionShutdownTable_fields_20(&short_city_2p_motion_pair_53_angle_tracks_motion_09) },
    { ShortCity2pPlayerMotionShutdownTable_fields_21(&short_city_2p_motion_pair_53_angle_tracks_motion_10) },
    { ShortCity2pPlayerMotionShutdownTable_fields_22(&short_city_2p_motion_pair_53_angle_tracks_motion_25) },
    { ShortCity2pPlayerMotionShutdownTable_fields_23(&short_city_2p_motion_pair_53_angle_tracks_motion_25) },
    { ShortCity2pPlayerMotionShutdownTable_fields_24(&short_city_2p_motion_pair_53_angle_tracks_motion_24) },
    { ShortCity2pPlayerMotionShutdownTable_fields_25(&short_city_2p_motion_pair_53_angle_tracks_motion_24) },
    { ShortCity2pPlayerMotionShutdownTable_fields_26(&short_city_2p_motion_pair_53_angle_tracks_motion_27) },
    { ShortCity2pPlayerMotionShutdownTable_fields_27(&short_city_2p_motion_pair_53_angle_tracks_motion_26) },
    { ShortCity2pPlayerMotionShutdownTable_fields_28(&short_city_2p_motion_pair_53_angle_tracks_motion_28) },
    { ShortCity2pPlayerMotionShutdownTable_fields_29(&short_city_2p_motion_pair_53_angle_tracks_motion_29) },
    { ShortCity2pPlayerMotionShutdownTable_fields_30(&short_city_2p_motion_pair_53_angle_tracks_motion_30) },
    { ShortCity2pPlayerMotionShutdownTable_fields_31(&short_city_2p_motion_pair_53_angle_tracks_motion_32) },
    { ShortCity2pPlayerMotionShutdownTable_fields_32(&short_city_2p_motion_pair_53_angle_tracks_motion_31) },
    { ShortCity2pPlayerMotionShutdownTable_fields_33(&short_city_2p_motion_pair_53_angle_tracks_motion_31) },
    { ShortCity2pPlayerMotionShutdownTable_fields_34(&short_city_2p_motion_pair_53_angle_tracks_motion_23) },
    { ShortCity2pPlayerMotionShutdownTable_fields_35(&short_city_2p_motion_pair_53_angle_tracks_motion_21) },
    { ShortCity2pPlayerMotionShutdownTable_fields_36(&short_city_2p_motion_pair_53_angle_tracks_motion_22) },
    { ShortCity2pPlayerMotionShutdownTable_fields_37(&short_city_2p_motion_pair_29_angle_tracks_motion_03) },
    { ShortCity2pPlayerMotionShutdownTable_fields_38(&short_city_2p_motion_pair_29_angle_tracks_motion_05) },
    { ShortCity2pPlayerMotionShutdownTable_fields_39(&short_city_2p_motion_pair_29_angle_tracks_motion_01) },
    { ShortCity2pPlayerMotionShutdownTable_fields_40(&short_city_2p_motion_pair_29_angle_tracks_motion_11) },
    { ShortCity2pPlayerMotionShutdownTable_fields_41(&short_city_2p_motion_pair_29_angle_tracks_motion_09) },
    { ShortCity2pPlayerMotionShutdownTable_fields_42(&short_city_2p_motion_pair_29_angle_tracks_motion_13) },
    { ShortCity2pPlayerMotionShutdownTable_fields_43(&short_city_2p_motion_pair_29_angle_tracks_motion_15) },
    { ShortCity2pPlayerMotionShutdownTable_fields_44(&short_city_2p_motion_pair_29_angle_tracks_motion_17) },
    { ShortCity2pPlayerMotionShutdownTable_fields_45(&short_city_2p_motion_pair_29_angle_tracks_motion_07) },
    { ShortCity2pPlayerMotionShutdownTable_fields_46(&short_city_2p_motion_pair_29_angle_tracks_motion_04) },
    { ShortCity2pPlayerMotionShutdownTable_fields_47(&short_city_2p_motion_pair_29_angle_tracks_motion_06) },
    { ShortCity2pPlayerMotionShutdownTable_fields_48(&short_city_2p_motion_pair_29_angle_tracks_motion_02) },
    { ShortCity2pPlayerMotionShutdownTable_fields_49(&short_city_2p_motion_pair_29_angle_tracks_motion_12) },
    { ShortCity2pPlayerMotionShutdownTable_fields_50(&short_city_2p_motion_pair_29_angle_tracks_motion_10) },
    { ShortCity2pPlayerMotionShutdownTable_fields_51(&short_city_2p_motion_pair_29_angle_tracks_motion_14) },
    { ShortCity2pPlayerMotionShutdownTable_fields_52(&short_city_2p_motion_pair_29_angle_tracks_motion_16) },
    { ShortCity2pPlayerMotionShutdownTable_fields_53(&short_city_2p_motion_pair_29_angle_tracks_motion_18) },
    { ShortCity2pPlayerMotionShutdownTable_fields_54(&short_city_2p_motion_pair_29_angle_tracks_motion_08) },
    { ShortCity2pPlayerMotionShutdownTable_fields_55(&short_city_2p_motion_pair_53_angle_tracks_motion_01) },
    { ShortCity2pPlayerMotionShutdownTable_fields_56(NULL) },
};

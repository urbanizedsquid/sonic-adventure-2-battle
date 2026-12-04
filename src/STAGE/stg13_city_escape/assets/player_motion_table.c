#include "assets/stg13D/motion_pair_53_angle_tracks.inc"
#include "assets/stg13D/motion_pair_29_angle_tracks.inc"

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

extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_1[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_2[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_3[14];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_4[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_5[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_6[2];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_7[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_8[2];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_9[8];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_10[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_11[2];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_12[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_13[2];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_14[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_15[12];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_16[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_17[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_18[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_19[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_20[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_21[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_22[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_23[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_24[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_25[16];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_26[16];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_1[62];
extern NJS_MOTION city_escape_player_motion_table_motions_1;
extern NJS_MKEY_F city_escape_motion_pair_53_angle_tracks_float_keys_1[2];
extern NJS_MKEY_F city_escape_motion_pair_53_angle_tracks_float_keys_2[2];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_27[2];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_28[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_29[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_30[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_31[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_32[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_33[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_34[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_35[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_36[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_37[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_38[2];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_39[2];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_40[2];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_41[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_42[25];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_43[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_44[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_45[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_46[17];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_47[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_48[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_49[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_50[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_51[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_52[32];
extern NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_53[17];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_2[62];
extern NJS_MOTION city_escape_player_motion_table_motions_2;

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_1[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_1
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_2[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_2
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_3[14] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_3
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_4[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_4
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_5[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_5
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_6[2] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_6
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_7[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_7
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_8[2] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_8
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_9[8] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_9
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_10[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_10
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_11[2] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_11
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_12[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_12
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_13[2] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_13
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_14[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_14
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_15[12] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_15
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_16[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_16
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_17[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_17
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_18[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_18
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_19[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_19
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_20[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_20
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_21[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_21
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_22[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_22
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_23[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_23
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_24[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_24
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_25[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_25
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_26[16] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_26
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_1[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_1.inc"
    { city_escape_player_motion_table_motion_tracks_1_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_2(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_4(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_1) },
    { city_escape_player_motion_table_motion_tracks_1_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_7(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_2) },
    { city_escape_player_motion_table_motion_tracks_1_fields_8(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_3) },
    { city_escape_player_motion_table_motion_tracks_1_fields_9(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_4) },
    { city_escape_player_motion_table_motion_tracks_1_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_13(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_5) },
    { city_escape_player_motion_table_motion_tracks_1_fields_14(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_6) },
    { city_escape_player_motion_table_motion_tracks_1_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_17(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_7) },
    { city_escape_player_motion_table_motion_tracks_1_fields_18(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_8) },
    { city_escape_player_motion_table_motion_tracks_1_fields_19(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_9) },
    { city_escape_player_motion_table_motion_tracks_1_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_23(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_10) },
    { city_escape_player_motion_table_motion_tracks_1_fields_24(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_11) },
    { city_escape_player_motion_table_motion_tracks_1_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_27(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_12) },
    { city_escape_player_motion_table_motion_tracks_1_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_31(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_13) },
    { city_escape_player_motion_table_motion_tracks_1_fields_32(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_14) },
    { city_escape_player_motion_table_motion_tracks_1_fields_33(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_15) },
    { city_escape_player_motion_table_motion_tracks_1_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_37(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_16) },
    { city_escape_player_motion_table_motion_tracks_1_fields_38(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_17) },
    { city_escape_player_motion_table_motion_tracks_1_fields_39(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_18) },
    { city_escape_player_motion_table_motion_tracks_1_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_41(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_19) },
    { city_escape_player_motion_table_motion_tracks_1_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_44(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_20) },
    { city_escape_player_motion_table_motion_tracks_1_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_51(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_21) },
    { city_escape_player_motion_table_motion_tracks_1_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_53(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_22) },
    { city_escape_player_motion_table_motion_tracks_1_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_56(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_23) },
    { city_escape_player_motion_table_motion_tracks_1_fields_57(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_24) },
    { city_escape_player_motion_table_motion_tracks_1_fields_58(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_25) },
    { city_escape_player_motion_table_motion_tracks_1_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_1_fields_60(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_26) },
    { city_escape_player_motion_table_motion_tracks_1_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_1 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_1.inc"
    city_escape_player_motion_table_motions_1_fields_0(city_escape_player_motion_table_motion_tracks_1)
};

NJS_MKEY_F city_escape_motion_pair_53_angle_tracks_float_keys_1[2] = {
ASSET_city_escape_motion_pair_53_angle_tracks_float_keys_1
};

NJS_MKEY_F city_escape_motion_pair_53_angle_tracks_float_keys_2[2] = {
ASSET_city_escape_motion_pair_53_angle_tracks_float_keys_2
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_27[2] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_27
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_28[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_28
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_29[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_29
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_30[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_30
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_31[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_31
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_32[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_32
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_33[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_33
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_34[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_34
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_35[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_35
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_36[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_36
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_37[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_37
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_38[2] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_38
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_39[2] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_39
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_40[2] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_40
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_41[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_41
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_42[25] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_42
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_43[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_43
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_44[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_44
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_45[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_45
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_46[17] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_46
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_47[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_47
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_48[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_48
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_49[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_49
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_50[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_50
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_51[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_51
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_52[32] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_52
};

NJS_MKEY_A city_escape_motion_pair_53_angle_tracks_angle_keys_53[17] = {
ASSET_city_escape_motion_pair_53_angle_tracks_angle_keys_53
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_2[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_2.inc"
    { city_escape_player_motion_table_motion_tracks_2_fields_0(city_escape_motion_pair_53_angle_tracks_float_keys_1, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_2(city_escape_motion_pair_53_angle_tracks_float_keys_2, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_4(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_27) },
    { city_escape_player_motion_table_motion_tracks_2_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_7(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_28) },
    { city_escape_player_motion_table_motion_tracks_2_fields_8(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_29) },
    { city_escape_player_motion_table_motion_tracks_2_fields_9(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_30) },
    { city_escape_player_motion_table_motion_tracks_2_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_13(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_31) },
    { city_escape_player_motion_table_motion_tracks_2_fields_14(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_32) },
    { city_escape_player_motion_table_motion_tracks_2_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_17(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_33) },
    { city_escape_player_motion_table_motion_tracks_2_fields_18(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_34) },
    { city_escape_player_motion_table_motion_tracks_2_fields_19(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_35) },
    { city_escape_player_motion_table_motion_tracks_2_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_23(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_36) },
    { city_escape_player_motion_table_motion_tracks_2_fields_24(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_37) },
    { city_escape_player_motion_table_motion_tracks_2_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_27(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_38) },
    { city_escape_player_motion_table_motion_tracks_2_fields_28(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_39) },
    { city_escape_player_motion_table_motion_tracks_2_fields_29(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_40) },
    { city_escape_player_motion_table_motion_tracks_2_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_31(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_32(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_41) },
    { city_escape_player_motion_table_motion_tracks_2_fields_33(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_42) },
    { city_escape_player_motion_table_motion_tracks_2_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_37(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_43) },
    { city_escape_player_motion_table_motion_tracks_2_fields_38(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_44) },
    { city_escape_player_motion_table_motion_tracks_2_fields_39(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_45) },
    { city_escape_player_motion_table_motion_tracks_2_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_41(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_46) },
    { city_escape_player_motion_table_motion_tracks_2_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_44(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_47) },
    { city_escape_player_motion_table_motion_tracks_2_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_51(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_48) },
    { city_escape_player_motion_table_motion_tracks_2_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_53(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_49) },
    { city_escape_player_motion_table_motion_tracks_2_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_56(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_50) },
    { city_escape_player_motion_table_motion_tracks_2_fields_57(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_51) },
    { city_escape_player_motion_table_motion_tracks_2_fields_58(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_52) },
    { city_escape_player_motion_table_motion_tracks_2_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_2_fields_60(NULL, city_escape_motion_pair_53_angle_tracks_angle_keys_53) },
    { city_escape_player_motion_table_motion_tracks_2_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_2 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_2.inc"
    city_escape_player_motion_table_motions_2_fields_0(city_escape_player_motion_table_motion_tracks_2)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_1[2];
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_2[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_1[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_2[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_3[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_4[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_5[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_6[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_7[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_8[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_9[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_10[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_11[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_12[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_13[15];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_14[15];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_15[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_16[26];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_17[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_18[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_19[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_20[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_21[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_22[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_23[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_24[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_25[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_26[33];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_27[2];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_3[62];
extern NJS_MOTION city_escape_player_motion_table_motions_3;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_3[2];
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_4[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_28[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_29[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_30[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_31[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_32[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_33[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_34[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_35[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_36[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_37[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_38[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_39[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_40[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_41[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_42[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_43[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_44[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_45[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_46[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_47[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_48[6];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_49[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_50[3];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_51[2];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_4[62];
extern NJS_MOTION city_escape_player_motion_table_motions_4;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_5[2];
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_6[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_52[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_53[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_54[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_55[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_56[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_57[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_58[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_59[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_60[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_61[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_62[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_63[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_64[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_65[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_66[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_67[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_68[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_69[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_70[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_71[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_72[3];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_73[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_74[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_75[2];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_5[62];
extern NJS_MOTION city_escape_player_motion_table_motions_5;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_7[2];
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_8[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_76[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_77[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_78[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_79[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_80[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_81[25];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_82[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_83[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_84[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_85[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_86[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_87[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_88[28];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_89[29];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_90[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_91[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_92[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_93[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_94[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_95[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_96[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_97[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_98[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_99[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_100[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_101[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_102[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_103[2];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_6[62];
extern NJS_MOTION city_escape_player_motion_table_motions_6;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_9[2];
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_10[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_104[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_105[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_106[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_107[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_108[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_109[28];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_110[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_111[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_112[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_113[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_114[28];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_115[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_116[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_117[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_118[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_119[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_120[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_121[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_122[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_123[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_124[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_125[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_126[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_127[32];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_128[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_129[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_130[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_131[2];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_7[62];
extern NJS_MOTION city_escape_player_motion_table_motions_7;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_11[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_132[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_133[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_134[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_135[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_136[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_137[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_138[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_139[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_140[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_141[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_142[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_143[4];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_144[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_145[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_146[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_147[6];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_148[6];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_149[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_150[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_151[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_152[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_153[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_154[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_155[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_156[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_157[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_158[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_159[9];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_8[62];
extern NJS_MOTION city_escape_player_motion_table_motions_8;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_12[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_160[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_161[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_162[130];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_163[131];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_164[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_165[113];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_166[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_167[137];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_168[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_169[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_170[107];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_171[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_172[48];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_173[49];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_174[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_175[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_176[113];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_177[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_178[99];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_179[99];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_180[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_181[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_182[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_183[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_184[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_185[86];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_186[86];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_187[140];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_9[62];
extern NJS_MOTION city_escape_player_motion_table_motions_9;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_13[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_188[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_189[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_190[106];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_191[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_192[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_193[105];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_194[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_195[94];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_196[94];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_197[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_198[106];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_199[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_200[83];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_201[91];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_202[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_203[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_204[85];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_205[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_206[105];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_207[105];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_208[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_209[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_210[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_211[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_212[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_213[118];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_214[118];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_215[121];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_10[62];
extern NJS_MOTION city_escape_player_motion_table_motions_10;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_14[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_216[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_217[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_218[137];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_219[145];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_220[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_221[138];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_222[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_223[143];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_224[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_225[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_226[143];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_227[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_228[40];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_229[40];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_230[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_231[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_232[108];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_233[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_234[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_235[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_236[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_237[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_238[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_239[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_240[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_241[43];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_242[43];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_243[146];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_11[62];
extern NJS_MOTION city_escape_player_motion_table_motions_11;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_15[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_244[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_245[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_246[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_247[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_248[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_249[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_250[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_251[15];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_252[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_253[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_254[10];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_255[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_256[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_257[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_258[12];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_259[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_260[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_261[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_262[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_263[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_264[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_265[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_266[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_267[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_268[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_269[17];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_12[62];
extern NJS_MOTION city_escape_player_motion_table_motions_12;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_16[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_270[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_271[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_272[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_273[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_274[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_275[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_276[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_277[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_278[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_279[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_280[12];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_281[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_282[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_283[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_284[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_285[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_286[13];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_287[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_288[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_289[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_290[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_291[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_292[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_293[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_294[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_295[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_296[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_297[17];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_13[62];
extern NJS_MOTION city_escape_player_motion_table_motions_13;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_17[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_298[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_299[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_300[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_301[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_302[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_303[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_304[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_305[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_306[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_307[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_308[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_309[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_310[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_311[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_312[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_313[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_314[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_315[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_316[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_317[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_318[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_319[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_320[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_321[9];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_14[62];
extern NJS_MOTION city_escape_player_motion_table_motions_14;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_18[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_322[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_323[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_324[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_325[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_326[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_327[6];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_328[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_329[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_330[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_331[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_332[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_333[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_334[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_335[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_336[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_337[6];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_338[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_339[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_340[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_341[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_342[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_343[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_344[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_345[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_346[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_347[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_348[8];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_15[62];
extern NJS_MOTION city_escape_player_motion_table_motions_15;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_19[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_349[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_350[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_351[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_352[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_353[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_354[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_355[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_356[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_357[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_358[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_359[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_360[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_361[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_362[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_363[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_364[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_365[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_366[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_367[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_368[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_369[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_370[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_371[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_372[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_373[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_374[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_375[8];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_16[62];
extern NJS_MOTION city_escape_player_motion_table_motions_16;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_20[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_376[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_377[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_378[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_379[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_380[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_381[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_382[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_383[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_384[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_385[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_386[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_387[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_388[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_389[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_390[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_391[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_392[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_393[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_394[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_395[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_396[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_397[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_398[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_399[8];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_17[62];
extern NJS_MOTION city_escape_player_motion_table_motions_17;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_21[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_400[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_401[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_402[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_403[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_404[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_405[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_406[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_407[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_408[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_409[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_410[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_411[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_412[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_413[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_414[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_415[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_416[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_417[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_418[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_419[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_420[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_421[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_422[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_423[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_424[9];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_18[62];
extern NJS_MOTION city_escape_player_motion_table_motions_18;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_22[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_425[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_426[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_427[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_428[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_429[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_430[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_431[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_432[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_433[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_434[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_435[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_436[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_437[14];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_438[14];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_439[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_440[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_441[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_442[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_443[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_444[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_445[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_446[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_447[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_448[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_449[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_450[19];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_451[19];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_452[20];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_19[62];
extern NJS_MOTION city_escape_player_motion_table_motions_19;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_23[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_453[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_454[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_455[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_456[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_457[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_458[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_459[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_460[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_461[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_462[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_463[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_464[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_465[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_466[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_467[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_468[6];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_469[6];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_470[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_471[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_472[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_473[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_474[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_475[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_476[2];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_477[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_478[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_479[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_480[8];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_20[62];
extern NJS_MOTION city_escape_player_motion_table_motions_20;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_24[140];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_481[140];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_21[2];
extern NJS_MOTION city_escape_player_motion_table_motions_21;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_25[121];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_482[121];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_22[2];
extern NJS_MOTION city_escape_player_motion_table_motions_22;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_26[146];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_483[38];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_484[146];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_23[2];
extern NJS_MOTION city_escape_player_motion_table_motions_23;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_27[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_485[17];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_24[2];
extern NJS_MOTION city_escape_player_motion_table_motions_24;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_28[17];
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_29[17];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_486[17];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_25[2];
extern NJS_MOTION city_escape_player_motion_table_motions_25;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_30[9];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_487[3];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_26[2];
extern NJS_MOTION city_escape_player_motion_table_motions_26;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_31[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_488[8];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_27[2];
extern NJS_MOTION city_escape_player_motion_table_motions_27;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_32[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_489[8];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_28[2];
extern NJS_MOTION city_escape_player_motion_table_motions_28;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_33[8];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_490[7];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_491[8];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_29[2];
extern NJS_MOTION city_escape_player_motion_table_motions_29;
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_492[5];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_493[5];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_30[2];
extern NJS_MOTION city_escape_player_motion_table_motions_30;
extern NJS_MKEY_F city_escape_motion_sequences_29_float_keys_34[20];
extern NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_494[20];
extern NJS_MDATA2 city_escape_player_motion_table_motion_tracks_31[2];
extern NJS_MOTION city_escape_player_motion_table_motions_31;

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_1[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_1
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_2[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_2
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_1[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_1
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_2[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_2
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_3[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_3
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_4[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_4
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_5[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_5
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_6[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_6
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_7[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_7
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_8[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_8
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_9[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_9
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_10[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_10
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_11[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_11
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_12[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_12
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_13[15] = {
ASSET_city_escape_motion_sequences_29_angle_keys_13
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_14[15] = {
ASSET_city_escape_motion_sequences_29_angle_keys_14
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_15[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_15
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_16[26] = {
ASSET_city_escape_motion_sequences_29_angle_keys_16
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_17[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_17
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_18[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_18
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_19[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_19
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_20[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_20
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_21[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_21
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_22[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_22
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_23[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_23
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_24[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_24
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_25[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_25
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_26[33] = {
ASSET_city_escape_motion_sequences_29_angle_keys_26
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_27[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_27
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_3[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_3.inc"
    { city_escape_player_motion_table_motion_tracks_3_fields_0(city_escape_motion_sequences_29_float_keys_1, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_2(city_escape_motion_sequences_29_float_keys_2, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_1) },
    { city_escape_player_motion_table_motion_tracks_3_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_2) },
    { city_escape_player_motion_table_motion_tracks_3_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_3) },
    { city_escape_player_motion_table_motion_tracks_3_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_4) },
    { city_escape_player_motion_table_motion_tracks_3_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_5) },
    { city_escape_player_motion_table_motion_tracks_3_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_6) },
    { city_escape_player_motion_table_motion_tracks_3_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_7) },
    { city_escape_player_motion_table_motion_tracks_3_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_8) },
    { city_escape_player_motion_table_motion_tracks_3_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_9) },
    { city_escape_player_motion_table_motion_tracks_3_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_10) },
    { city_escape_player_motion_table_motion_tracks_3_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_11) },
    { city_escape_player_motion_table_motion_tracks_3_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_12) },
    { city_escape_player_motion_table_motion_tracks_3_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_13) },
    { city_escape_player_motion_table_motion_tracks_3_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_14) },
    { city_escape_player_motion_table_motion_tracks_3_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_31(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_15) },
    { city_escape_player_motion_table_motion_tracks_3_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_16) },
    { city_escape_player_motion_table_motion_tracks_3_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_17) },
    { city_escape_player_motion_table_motion_tracks_3_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_18) },
    { city_escape_player_motion_table_motion_tracks_3_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_19) },
    { city_escape_player_motion_table_motion_tracks_3_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_20) },
    { city_escape_player_motion_table_motion_tracks_3_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_21) },
    { city_escape_player_motion_table_motion_tracks_3_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_22) },
    { city_escape_player_motion_table_motion_tracks_3_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_23) },
    { city_escape_player_motion_table_motion_tracks_3_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_24) },
    { city_escape_player_motion_table_motion_tracks_3_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_25) },
    { city_escape_player_motion_table_motion_tracks_3_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_26) },
    { city_escape_player_motion_table_motion_tracks_3_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_3_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_27) },
    { city_escape_player_motion_table_motion_tracks_3_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_3 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_3.inc"
    city_escape_player_motion_table_motions_3_fields_0(city_escape_player_motion_table_motion_tracks_3)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_3[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_3
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_4[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_4
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_28[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_28
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_29[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_29
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_30[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_30
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_31[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_31
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_32[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_32
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_33[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_33
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_34[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_34
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_35[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_35
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_36[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_36
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_37[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_37
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_38[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_38
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_39[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_39
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_40[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_40
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_41[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_41
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_42[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_42
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_43[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_43
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_44[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_44
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_45[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_45
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_46[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_46
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_47[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_47
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_48[6] = {
ASSET_city_escape_motion_sequences_29_angle_keys_48
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_49[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_49
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_50[3] = {
ASSET_city_escape_motion_sequences_29_angle_keys_50
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_51[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_51
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_4[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_4.inc"
    { city_escape_player_motion_table_motion_tracks_4_fields_0(city_escape_motion_sequences_29_float_keys_3, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_2(city_escape_motion_sequences_29_float_keys_4, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_28) },
    { city_escape_player_motion_table_motion_tracks_4_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_29) },
    { city_escape_player_motion_table_motion_tracks_4_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_30) },
    { city_escape_player_motion_table_motion_tracks_4_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_31) },
    { city_escape_player_motion_table_motion_tracks_4_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_32) },
    { city_escape_player_motion_table_motion_tracks_4_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_33) },
    { city_escape_player_motion_table_motion_tracks_4_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_34) },
    { city_escape_player_motion_table_motion_tracks_4_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_35) },
    { city_escape_player_motion_table_motion_tracks_4_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_36) },
    { city_escape_player_motion_table_motion_tracks_4_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_37) },
    { city_escape_player_motion_table_motion_tracks_4_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_38) },
    { city_escape_player_motion_table_motion_tracks_4_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_39) },
    { city_escape_player_motion_table_motion_tracks_4_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_31(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_40) },
    { city_escape_player_motion_table_motion_tracks_4_fields_33(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_41) },
    { city_escape_player_motion_table_motion_tracks_4_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_42) },
    { city_escape_player_motion_table_motion_tracks_4_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_43) },
    { city_escape_player_motion_table_motion_tracks_4_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_44) },
    { city_escape_player_motion_table_motion_tracks_4_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_45) },
    { city_escape_player_motion_table_motion_tracks_4_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_46) },
    { city_escape_player_motion_table_motion_tracks_4_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_47) },
    { city_escape_player_motion_table_motion_tracks_4_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_48) },
    { city_escape_player_motion_table_motion_tracks_4_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_49) },
    { city_escape_player_motion_table_motion_tracks_4_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_50) },
    { city_escape_player_motion_table_motion_tracks_4_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_4_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_51) },
    { city_escape_player_motion_table_motion_tracks_4_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_4 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_4.inc"
    city_escape_player_motion_table_motions_4_fields_0(city_escape_player_motion_table_motion_tracks_4)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_5[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_5
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_6[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_6
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_52[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_52
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_53[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_53
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_54[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_54
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_55[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_55
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_56[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_56
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_57[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_57
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_58[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_58
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_59[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_59
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_60[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_60
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_61[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_61
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_62[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_62
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_63[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_63
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_64[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_64
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_65[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_65
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_66[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_66
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_67[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_67
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_68[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_68
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_69[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_69
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_70[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_70
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_71[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_71
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_72[3] = {
ASSET_city_escape_motion_sequences_29_angle_keys_72
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_73[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_73
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_74[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_74
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_75[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_75
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_5[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_5.inc"
    { city_escape_player_motion_table_motion_tracks_5_fields_0(city_escape_motion_sequences_29_float_keys_5, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_2(city_escape_motion_sequences_29_float_keys_6, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_52) },
    { city_escape_player_motion_table_motion_tracks_5_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_53) },
    { city_escape_player_motion_table_motion_tracks_5_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_54) },
    { city_escape_player_motion_table_motion_tracks_5_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_55) },
    { city_escape_player_motion_table_motion_tracks_5_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_56) },
    { city_escape_player_motion_table_motion_tracks_5_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_57) },
    { city_escape_player_motion_table_motion_tracks_5_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_58) },
    { city_escape_player_motion_table_motion_tracks_5_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_59) },
    { city_escape_player_motion_table_motion_tracks_5_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_60) },
    { city_escape_player_motion_table_motion_tracks_5_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_61) },
    { city_escape_player_motion_table_motion_tracks_5_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_62) },
    { city_escape_player_motion_table_motion_tracks_5_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_63) },
    { city_escape_player_motion_table_motion_tracks_5_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_31(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_64) },
    { city_escape_player_motion_table_motion_tracks_5_fields_33(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_65) },
    { city_escape_player_motion_table_motion_tracks_5_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_66) },
    { city_escape_player_motion_table_motion_tracks_5_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_67) },
    { city_escape_player_motion_table_motion_tracks_5_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_68) },
    { city_escape_player_motion_table_motion_tracks_5_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_69) },
    { city_escape_player_motion_table_motion_tracks_5_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_70) },
    { city_escape_player_motion_table_motion_tracks_5_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_71) },
    { city_escape_player_motion_table_motion_tracks_5_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_72) },
    { city_escape_player_motion_table_motion_tracks_5_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_73) },
    { city_escape_player_motion_table_motion_tracks_5_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_74) },
    { city_escape_player_motion_table_motion_tracks_5_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_5_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_75) },
    { city_escape_player_motion_table_motion_tracks_5_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_5 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_5.inc"
    city_escape_player_motion_table_motions_5_fields_0(city_escape_player_motion_table_motion_tracks_5)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_7[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_7
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_8[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_8
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_76[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_76
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_77[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_77
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_78[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_78
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_79[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_79
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_80[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_80
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_81[25] = {
ASSET_city_escape_motion_sequences_29_angle_keys_81
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_82[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_82
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_83[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_83
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_84[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_84
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_85[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_85
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_86[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_86
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_87[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_87
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_88[28] = {
ASSET_city_escape_motion_sequences_29_angle_keys_88
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_89[29] = {
ASSET_city_escape_motion_sequences_29_angle_keys_89
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_90[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_90
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_91[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_91
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_92[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_92
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_93[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_93
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_94[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_94
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_95[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_95
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_96[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_96
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_97[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_97
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_98[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_98
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_99[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_99
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_100[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_100
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_101[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_101
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_102[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_102
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_103[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_103
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_6[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_6.inc"
    { city_escape_player_motion_table_motion_tracks_6_fields_0(city_escape_motion_sequences_29_float_keys_7, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_2(city_escape_motion_sequences_29_float_keys_8, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_76) },
    { city_escape_player_motion_table_motion_tracks_6_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_77) },
    { city_escape_player_motion_table_motion_tracks_6_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_78) },
    { city_escape_player_motion_table_motion_tracks_6_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_79) },
    { city_escape_player_motion_table_motion_tracks_6_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_80) },
    { city_escape_player_motion_table_motion_tracks_6_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_81) },
    { city_escape_player_motion_table_motion_tracks_6_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_82) },
    { city_escape_player_motion_table_motion_tracks_6_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_83) },
    { city_escape_player_motion_table_motion_tracks_6_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_84) },
    { city_escape_player_motion_table_motion_tracks_6_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_85) },
    { city_escape_player_motion_table_motion_tracks_6_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_86) },
    { city_escape_player_motion_table_motion_tracks_6_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_87) },
    { city_escape_player_motion_table_motion_tracks_6_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_88) },
    { city_escape_player_motion_table_motion_tracks_6_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_89) },
    { city_escape_player_motion_table_motion_tracks_6_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_90) },
    { city_escape_player_motion_table_motion_tracks_6_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_91) },
    { city_escape_player_motion_table_motion_tracks_6_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_92) },
    { city_escape_player_motion_table_motion_tracks_6_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_93) },
    { city_escape_player_motion_table_motion_tracks_6_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_94) },
    { city_escape_player_motion_table_motion_tracks_6_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_95) },
    { city_escape_player_motion_table_motion_tracks_6_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_96) },
    { city_escape_player_motion_table_motion_tracks_6_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_97) },
    { city_escape_player_motion_table_motion_tracks_6_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_98) },
    { city_escape_player_motion_table_motion_tracks_6_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_99) },
    { city_escape_player_motion_table_motion_tracks_6_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_100) },
    { city_escape_player_motion_table_motion_tracks_6_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_101) },
    { city_escape_player_motion_table_motion_tracks_6_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_102) },
    { city_escape_player_motion_table_motion_tracks_6_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_6_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_103) },
    { city_escape_player_motion_table_motion_tracks_6_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_6 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_6.inc"
    city_escape_player_motion_table_motions_6_fields_0(city_escape_player_motion_table_motion_tracks_6)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_9[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_9
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_10[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_10
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_104[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_104
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_105[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_105
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_106[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_106
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_107[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_107
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_108[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_108
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_109[28] = {
ASSET_city_escape_motion_sequences_29_angle_keys_109
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_110[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_110
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_111[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_111
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_112[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_112
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_113[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_113
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_114[28] = {
ASSET_city_escape_motion_sequences_29_angle_keys_114
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_115[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_115
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_116[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_116
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_117[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_117
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_118[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_118
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_119[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_119
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_120[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_120
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_121[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_121
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_122[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_122
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_123[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_123
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_124[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_124
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_125[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_125
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_126[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_126
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_127[32] = {
ASSET_city_escape_motion_sequences_29_angle_keys_127
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_128[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_128
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_129[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_129
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_130[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_130
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_131[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_131
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_7[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_7.inc"
    { city_escape_player_motion_table_motion_tracks_7_fields_0(city_escape_motion_sequences_29_float_keys_9, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_2(city_escape_motion_sequences_29_float_keys_10, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_104) },
    { city_escape_player_motion_table_motion_tracks_7_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_105) },
    { city_escape_player_motion_table_motion_tracks_7_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_106) },
    { city_escape_player_motion_table_motion_tracks_7_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_107) },
    { city_escape_player_motion_table_motion_tracks_7_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_108) },
    { city_escape_player_motion_table_motion_tracks_7_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_109) },
    { city_escape_player_motion_table_motion_tracks_7_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_110) },
    { city_escape_player_motion_table_motion_tracks_7_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_111) },
    { city_escape_player_motion_table_motion_tracks_7_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_112) },
    { city_escape_player_motion_table_motion_tracks_7_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_113) },
    { city_escape_player_motion_table_motion_tracks_7_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_114) },
    { city_escape_player_motion_table_motion_tracks_7_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_115) },
    { city_escape_player_motion_table_motion_tracks_7_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_116) },
    { city_escape_player_motion_table_motion_tracks_7_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_117) },
    { city_escape_player_motion_table_motion_tracks_7_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_118) },
    { city_escape_player_motion_table_motion_tracks_7_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_119) },
    { city_escape_player_motion_table_motion_tracks_7_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_120) },
    { city_escape_player_motion_table_motion_tracks_7_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_121) },
    { city_escape_player_motion_table_motion_tracks_7_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_122) },
    { city_escape_player_motion_table_motion_tracks_7_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_123) },
    { city_escape_player_motion_table_motion_tracks_7_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_124) },
    { city_escape_player_motion_table_motion_tracks_7_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_125) },
    { city_escape_player_motion_table_motion_tracks_7_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_126) },
    { city_escape_player_motion_table_motion_tracks_7_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_127) },
    { city_escape_player_motion_table_motion_tracks_7_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_128) },
    { city_escape_player_motion_table_motion_tracks_7_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_129) },
    { city_escape_player_motion_table_motion_tracks_7_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_130) },
    { city_escape_player_motion_table_motion_tracks_7_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_7_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_131) },
    { city_escape_player_motion_table_motion_tracks_7_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_7 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_7.inc"
    city_escape_player_motion_table_motions_7_fields_0(city_escape_player_motion_table_motion_tracks_7)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_11[9] = {
ASSET_city_escape_motion_sequences_29_float_keys_11
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_132[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_132
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_133[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_133
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_134[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_134
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_135[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_135
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_136[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_136
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_137[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_137
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_138[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_138
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_139[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_139
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_140[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_140
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_141[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_141
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_142[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_142
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_143[4] = {
ASSET_city_escape_motion_sequences_29_angle_keys_143
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_144[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_144
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_145[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_145
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_146[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_146
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_147[6] = {
ASSET_city_escape_motion_sequences_29_angle_keys_147
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_148[6] = {
ASSET_city_escape_motion_sequences_29_angle_keys_148
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_149[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_149
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_150[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_150
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_151[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_151
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_152[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_152
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_153[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_153
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_154[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_154
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_155[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_155
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_156[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_156
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_157[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_157
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_158[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_158
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_159[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_159
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_8[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_8.inc"
    { city_escape_player_motion_table_motion_tracks_8_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_2(city_escape_motion_sequences_29_float_keys_11, city_escape_motion_sequences_29_angle_keys_132) },
    { city_escape_player_motion_table_motion_tracks_8_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_133) },
    { city_escape_player_motion_table_motion_tracks_8_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_134) },
    { city_escape_player_motion_table_motion_tracks_8_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_135) },
    { city_escape_player_motion_table_motion_tracks_8_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_136) },
    { city_escape_player_motion_table_motion_tracks_8_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_137) },
    { city_escape_player_motion_table_motion_tracks_8_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_138) },
    { city_escape_player_motion_table_motion_tracks_8_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_139) },
    { city_escape_player_motion_table_motion_tracks_8_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_140) },
    { city_escape_player_motion_table_motion_tracks_8_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_141) },
    { city_escape_player_motion_table_motion_tracks_8_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_142) },
    { city_escape_player_motion_table_motion_tracks_8_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_143) },
    { city_escape_player_motion_table_motion_tracks_8_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_144) },
    { city_escape_player_motion_table_motion_tracks_8_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_145) },
    { city_escape_player_motion_table_motion_tracks_8_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_146) },
    { city_escape_player_motion_table_motion_tracks_8_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_31(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_147) },
    { city_escape_player_motion_table_motion_tracks_8_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_148) },
    { city_escape_player_motion_table_motion_tracks_8_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_149) },
    { city_escape_player_motion_table_motion_tracks_8_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_150) },
    { city_escape_player_motion_table_motion_tracks_8_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_151) },
    { city_escape_player_motion_table_motion_tracks_8_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_152) },
    { city_escape_player_motion_table_motion_tracks_8_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_153) },
    { city_escape_player_motion_table_motion_tracks_8_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_154) },
    { city_escape_player_motion_table_motion_tracks_8_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_155) },
    { city_escape_player_motion_table_motion_tracks_8_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_156) },
    { city_escape_player_motion_table_motion_tracks_8_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_157) },
    { city_escape_player_motion_table_motion_tracks_8_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_158) },
    { city_escape_player_motion_table_motion_tracks_8_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_8_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_159) },
    { city_escape_player_motion_table_motion_tracks_8_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_8 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_8.inc"
    city_escape_player_motion_table_motions_8_fields_0(city_escape_player_motion_table_motion_tracks_8)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_12[140] = {
ASSET_city_escape_motion_sequences_29_float_keys_12
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_160[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_160
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_161[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_161
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_162[130] = {
ASSET_city_escape_motion_sequences_29_angle_keys_162
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_163[131] = {
ASSET_city_escape_motion_sequences_29_angle_keys_163
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_164[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_164
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_165[113] = {
ASSET_city_escape_motion_sequences_29_angle_keys_165
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_166[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_166
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_167[137] = {
ASSET_city_escape_motion_sequences_29_angle_keys_167
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_168[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_168
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_169[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_169
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_170[107] = {
ASSET_city_escape_motion_sequences_29_angle_keys_170
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_171[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_171
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_172[48] = {
ASSET_city_escape_motion_sequences_29_angle_keys_172
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_173[49] = {
ASSET_city_escape_motion_sequences_29_angle_keys_173
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_174[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_174
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_175[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_175
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_176[113] = {
ASSET_city_escape_motion_sequences_29_angle_keys_176
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_177[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_177
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_178[99] = {
ASSET_city_escape_motion_sequences_29_angle_keys_178
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_179[99] = {
ASSET_city_escape_motion_sequences_29_angle_keys_179
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_180[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_180
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_181[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_181
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_182[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_182
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_183[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_183
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_184[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_184
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_185[86] = {
ASSET_city_escape_motion_sequences_29_angle_keys_185
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_186[86] = {
ASSET_city_escape_motion_sequences_29_angle_keys_186
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_187[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_187
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_9[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_9.inc"
    { city_escape_player_motion_table_motion_tracks_9_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_2(city_escape_motion_sequences_29_float_keys_12, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_160) },
    { city_escape_player_motion_table_motion_tracks_9_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_161) },
    { city_escape_player_motion_table_motion_tracks_9_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_162) },
    { city_escape_player_motion_table_motion_tracks_9_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_163) },
    { city_escape_player_motion_table_motion_tracks_9_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_164) },
    { city_escape_player_motion_table_motion_tracks_9_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_165) },
    { city_escape_player_motion_table_motion_tracks_9_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_166) },
    { city_escape_player_motion_table_motion_tracks_9_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_167) },
    { city_escape_player_motion_table_motion_tracks_9_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_168) },
    { city_escape_player_motion_table_motion_tracks_9_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_169) },
    { city_escape_player_motion_table_motion_tracks_9_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_170) },
    { city_escape_player_motion_table_motion_tracks_9_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_171) },
    { city_escape_player_motion_table_motion_tracks_9_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_172) },
    { city_escape_player_motion_table_motion_tracks_9_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_173) },
    { city_escape_player_motion_table_motion_tracks_9_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_174) },
    { city_escape_player_motion_table_motion_tracks_9_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_175) },
    { city_escape_player_motion_table_motion_tracks_9_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_176) },
    { city_escape_player_motion_table_motion_tracks_9_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_177) },
    { city_escape_player_motion_table_motion_tracks_9_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_178) },
    { city_escape_player_motion_table_motion_tracks_9_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_179) },
    { city_escape_player_motion_table_motion_tracks_9_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_180) },
    { city_escape_player_motion_table_motion_tracks_9_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_181) },
    { city_escape_player_motion_table_motion_tracks_9_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_182) },
    { city_escape_player_motion_table_motion_tracks_9_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_183) },
    { city_escape_player_motion_table_motion_tracks_9_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_184) },
    { city_escape_player_motion_table_motion_tracks_9_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_185) },
    { city_escape_player_motion_table_motion_tracks_9_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_186) },
    { city_escape_player_motion_table_motion_tracks_9_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_9_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_187) },
    { city_escape_player_motion_table_motion_tracks_9_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_9 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_9.inc"
    city_escape_player_motion_table_motions_9_fields_0(city_escape_player_motion_table_motion_tracks_9)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_13[121] = {
ASSET_city_escape_motion_sequences_29_float_keys_13
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_188[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_188
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_189[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_189
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_190[106] = {
ASSET_city_escape_motion_sequences_29_angle_keys_190
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_191[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_191
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_192[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_192
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_193[105] = {
ASSET_city_escape_motion_sequences_29_angle_keys_193
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_194[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_194
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_195[94] = {
ASSET_city_escape_motion_sequences_29_angle_keys_195
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_196[94] = {
ASSET_city_escape_motion_sequences_29_angle_keys_196
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_197[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_197
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_198[106] = {
ASSET_city_escape_motion_sequences_29_angle_keys_198
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_199[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_199
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_200[83] = {
ASSET_city_escape_motion_sequences_29_angle_keys_200
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_201[91] = {
ASSET_city_escape_motion_sequences_29_angle_keys_201
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_202[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_202
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_203[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_203
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_204[85] = {
ASSET_city_escape_motion_sequences_29_angle_keys_204
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_205[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_205
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_206[105] = {
ASSET_city_escape_motion_sequences_29_angle_keys_206
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_207[105] = {
ASSET_city_escape_motion_sequences_29_angle_keys_207
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_208[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_208
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_209[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_209
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_210[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_210
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_211[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_211
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_212[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_212
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_213[118] = {
ASSET_city_escape_motion_sequences_29_angle_keys_213
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_214[118] = {
ASSET_city_escape_motion_sequences_29_angle_keys_214
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_215[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_215
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_10[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_10.inc"
    { city_escape_player_motion_table_motion_tracks_10_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_2(city_escape_motion_sequences_29_float_keys_13, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_188) },
    { city_escape_player_motion_table_motion_tracks_10_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_189) },
    { city_escape_player_motion_table_motion_tracks_10_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_190) },
    { city_escape_player_motion_table_motion_tracks_10_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_191) },
    { city_escape_player_motion_table_motion_tracks_10_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_192) },
    { city_escape_player_motion_table_motion_tracks_10_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_193) },
    { city_escape_player_motion_table_motion_tracks_10_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_194) },
    { city_escape_player_motion_table_motion_tracks_10_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_195) },
    { city_escape_player_motion_table_motion_tracks_10_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_196) },
    { city_escape_player_motion_table_motion_tracks_10_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_197) },
    { city_escape_player_motion_table_motion_tracks_10_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_198) },
    { city_escape_player_motion_table_motion_tracks_10_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_199) },
    { city_escape_player_motion_table_motion_tracks_10_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_200) },
    { city_escape_player_motion_table_motion_tracks_10_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_201) },
    { city_escape_player_motion_table_motion_tracks_10_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_202) },
    { city_escape_player_motion_table_motion_tracks_10_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_203) },
    { city_escape_player_motion_table_motion_tracks_10_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_204) },
    { city_escape_player_motion_table_motion_tracks_10_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_205) },
    { city_escape_player_motion_table_motion_tracks_10_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_206) },
    { city_escape_player_motion_table_motion_tracks_10_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_207) },
    { city_escape_player_motion_table_motion_tracks_10_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_208) },
    { city_escape_player_motion_table_motion_tracks_10_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_209) },
    { city_escape_player_motion_table_motion_tracks_10_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_210) },
    { city_escape_player_motion_table_motion_tracks_10_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_211) },
    { city_escape_player_motion_table_motion_tracks_10_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_212) },
    { city_escape_player_motion_table_motion_tracks_10_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_213) },
    { city_escape_player_motion_table_motion_tracks_10_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_214) },
    { city_escape_player_motion_table_motion_tracks_10_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_10_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_215) },
    { city_escape_player_motion_table_motion_tracks_10_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_10 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_10.inc"
    city_escape_player_motion_table_motions_10_fields_0(city_escape_player_motion_table_motion_tracks_10)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_14[146] = {
ASSET_city_escape_motion_sequences_29_float_keys_14
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_216[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_216
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_217[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_217
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_218[137] = {
ASSET_city_escape_motion_sequences_29_angle_keys_218
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_219[145] = {
ASSET_city_escape_motion_sequences_29_angle_keys_219
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_220[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_220
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_221[138] = {
ASSET_city_escape_motion_sequences_29_angle_keys_221
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_222[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_222
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_223[143] = {
ASSET_city_escape_motion_sequences_29_angle_keys_223
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_224[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_224
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_225[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_225
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_226[143] = {
ASSET_city_escape_motion_sequences_29_angle_keys_226
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_227[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_227
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_228[40] = {
ASSET_city_escape_motion_sequences_29_angle_keys_228
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_229[40] = {
ASSET_city_escape_motion_sequences_29_angle_keys_229
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_230[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_230
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_231[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_231
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_232[108] = {
ASSET_city_escape_motion_sequences_29_angle_keys_232
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_233[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_233
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_234[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_234
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_235[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_235
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_236[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_236
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_237[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_237
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_238[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_238
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_239[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_239
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_240[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_240
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_241[43] = {
ASSET_city_escape_motion_sequences_29_angle_keys_241
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_242[43] = {
ASSET_city_escape_motion_sequences_29_angle_keys_242
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_243[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_243
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_11[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_11.inc"
    { city_escape_player_motion_table_motion_tracks_11_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_2(city_escape_motion_sequences_29_float_keys_14, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_216) },
    { city_escape_player_motion_table_motion_tracks_11_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_217) },
    { city_escape_player_motion_table_motion_tracks_11_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_218) },
    { city_escape_player_motion_table_motion_tracks_11_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_219) },
    { city_escape_player_motion_table_motion_tracks_11_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_220) },
    { city_escape_player_motion_table_motion_tracks_11_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_221) },
    { city_escape_player_motion_table_motion_tracks_11_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_222) },
    { city_escape_player_motion_table_motion_tracks_11_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_223) },
    { city_escape_player_motion_table_motion_tracks_11_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_224) },
    { city_escape_player_motion_table_motion_tracks_11_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_225) },
    { city_escape_player_motion_table_motion_tracks_11_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_226) },
    { city_escape_player_motion_table_motion_tracks_11_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_227) },
    { city_escape_player_motion_table_motion_tracks_11_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_228) },
    { city_escape_player_motion_table_motion_tracks_11_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_229) },
    { city_escape_player_motion_table_motion_tracks_11_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_230) },
    { city_escape_player_motion_table_motion_tracks_11_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_231) },
    { city_escape_player_motion_table_motion_tracks_11_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_232) },
    { city_escape_player_motion_table_motion_tracks_11_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_233) },
    { city_escape_player_motion_table_motion_tracks_11_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_234) },
    { city_escape_player_motion_table_motion_tracks_11_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_235) },
    { city_escape_player_motion_table_motion_tracks_11_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_236) },
    { city_escape_player_motion_table_motion_tracks_11_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_237) },
    { city_escape_player_motion_table_motion_tracks_11_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_238) },
    { city_escape_player_motion_table_motion_tracks_11_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_239) },
    { city_escape_player_motion_table_motion_tracks_11_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_240) },
    { city_escape_player_motion_table_motion_tracks_11_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_241) },
    { city_escape_player_motion_table_motion_tracks_11_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_242) },
    { city_escape_player_motion_table_motion_tracks_11_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_11_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_243) },
    { city_escape_player_motion_table_motion_tracks_11_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_11 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_11.inc"
    city_escape_player_motion_table_motions_11_fields_0(city_escape_player_motion_table_motion_tracks_11)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_15[17] = {
ASSET_city_escape_motion_sequences_29_float_keys_15
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_244[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_244
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_245[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_245
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_246[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_246
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_247[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_247
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_248[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_248
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_249[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_249
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_250[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_250
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_251[15] = {
ASSET_city_escape_motion_sequences_29_angle_keys_251
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_252[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_252
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_253[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_253
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_254[10] = {
ASSET_city_escape_motion_sequences_29_angle_keys_254
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_255[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_255
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_256[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_256
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_257[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_257
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_258[12] = {
ASSET_city_escape_motion_sequences_29_angle_keys_258
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_259[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_259
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_260[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_260
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_261[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_261
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_262[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_262
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_263[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_263
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_264[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_264
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_265[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_265
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_266[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_266
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_267[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_267
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_268[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_268
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_269[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_269
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_12[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_12.inc"
    { city_escape_player_motion_table_motion_tracks_12_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_2(city_escape_motion_sequences_29_float_keys_15, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_244) },
    { city_escape_player_motion_table_motion_tracks_12_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_245) },
    { city_escape_player_motion_table_motion_tracks_12_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_246) },
    { city_escape_player_motion_table_motion_tracks_12_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_247) },
    { city_escape_player_motion_table_motion_tracks_12_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_248) },
    { city_escape_player_motion_table_motion_tracks_12_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_249) },
    { city_escape_player_motion_table_motion_tracks_12_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_250) },
    { city_escape_player_motion_table_motion_tracks_12_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_251) },
    { city_escape_player_motion_table_motion_tracks_12_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_252) },
    { city_escape_player_motion_table_motion_tracks_12_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_253) },
    { city_escape_player_motion_table_motion_tracks_12_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_254) },
    { city_escape_player_motion_table_motion_tracks_12_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_255) },
    { city_escape_player_motion_table_motion_tracks_12_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_256) },
    { city_escape_player_motion_table_motion_tracks_12_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_257) },
    { city_escape_player_motion_table_motion_tracks_12_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_258) },
    { city_escape_player_motion_table_motion_tracks_12_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_259) },
    { city_escape_player_motion_table_motion_tracks_12_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_260) },
    { city_escape_player_motion_table_motion_tracks_12_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_261) },
    { city_escape_player_motion_table_motion_tracks_12_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_262) },
    { city_escape_player_motion_table_motion_tracks_12_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_263) },
    { city_escape_player_motion_table_motion_tracks_12_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_264) },
    { city_escape_player_motion_table_motion_tracks_12_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_265) },
    { city_escape_player_motion_table_motion_tracks_12_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_266) },
    { city_escape_player_motion_table_motion_tracks_12_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_267) },
    { city_escape_player_motion_table_motion_tracks_12_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_268) },
    { city_escape_player_motion_table_motion_tracks_12_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_12_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_269) },
    { city_escape_player_motion_table_motion_tracks_12_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_12 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_12.inc"
    city_escape_player_motion_table_motions_12_fields_0(city_escape_player_motion_table_motion_tracks_12)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_16[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_16
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_270[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_270
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_271[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_271
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_272[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_272
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_273[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_273
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_274[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_274
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_275[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_275
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_276[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_276
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_277[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_277
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_278[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_278
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_279[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_279
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_280[12] = {
ASSET_city_escape_motion_sequences_29_angle_keys_280
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_281[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_281
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_282[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_282
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_283[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_283
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_284[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_284
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_285[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_285
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_286[13] = {
ASSET_city_escape_motion_sequences_29_angle_keys_286
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_287[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_287
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_288[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_288
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_289[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_289
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_290[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_290
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_291[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_291
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_292[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_292
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_293[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_293
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_294[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_294
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_295[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_295
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_296[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_296
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_297[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_297
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_13[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_13.inc"
    { city_escape_player_motion_table_motion_tracks_13_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_2(city_escape_motion_sequences_29_float_keys_16, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_270) },
    { city_escape_player_motion_table_motion_tracks_13_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_271) },
    { city_escape_player_motion_table_motion_tracks_13_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_272) },
    { city_escape_player_motion_table_motion_tracks_13_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_273) },
    { city_escape_player_motion_table_motion_tracks_13_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_274) },
    { city_escape_player_motion_table_motion_tracks_13_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_275) },
    { city_escape_player_motion_table_motion_tracks_13_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_276) },
    { city_escape_player_motion_table_motion_tracks_13_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_277) },
    { city_escape_player_motion_table_motion_tracks_13_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_278) },
    { city_escape_player_motion_table_motion_tracks_13_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_279) },
    { city_escape_player_motion_table_motion_tracks_13_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_280) },
    { city_escape_player_motion_table_motion_tracks_13_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_281) },
    { city_escape_player_motion_table_motion_tracks_13_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_282) },
    { city_escape_player_motion_table_motion_tracks_13_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_283) },
    { city_escape_player_motion_table_motion_tracks_13_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_284) },
    { city_escape_player_motion_table_motion_tracks_13_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_285) },
    { city_escape_player_motion_table_motion_tracks_13_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_286) },
    { city_escape_player_motion_table_motion_tracks_13_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_287) },
    { city_escape_player_motion_table_motion_tracks_13_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_288) },
    { city_escape_player_motion_table_motion_tracks_13_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_289) },
    { city_escape_player_motion_table_motion_tracks_13_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_290) },
    { city_escape_player_motion_table_motion_tracks_13_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_291) },
    { city_escape_player_motion_table_motion_tracks_13_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_292) },
    { city_escape_player_motion_table_motion_tracks_13_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_293) },
    { city_escape_player_motion_table_motion_tracks_13_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_294) },
    { city_escape_player_motion_table_motion_tracks_13_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_295) },
    { city_escape_player_motion_table_motion_tracks_13_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_296) },
    { city_escape_player_motion_table_motion_tracks_13_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_13_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_297) },
    { city_escape_player_motion_table_motion_tracks_13_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_13 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_13.inc"
    city_escape_player_motion_table_motions_13_fields_0(city_escape_player_motion_table_motion_tracks_13)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_17[9] = {
ASSET_city_escape_motion_sequences_29_float_keys_17
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_298[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_298
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_299[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_299
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_300[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_300
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_301[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_301
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_302[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_302
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_303[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_303
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_304[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_304
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_305[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_305
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_306[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_306
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_307[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_307
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_308[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_308
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_309[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_309
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_310[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_310
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_311[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_311
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_312[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_312
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_313[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_313
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_314[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_314
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_315[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_315
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_316[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_316
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_317[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_317
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_318[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_318
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_319[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_319
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_320[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_320
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_321[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_321
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_14[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_14.inc"
    { city_escape_player_motion_table_motion_tracks_14_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_2(city_escape_motion_sequences_29_float_keys_17, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_298) },
    { city_escape_player_motion_table_motion_tracks_14_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_299) },
    { city_escape_player_motion_table_motion_tracks_14_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_300) },
    { city_escape_player_motion_table_motion_tracks_14_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_301) },
    { city_escape_player_motion_table_motion_tracks_14_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_302) },
    { city_escape_player_motion_table_motion_tracks_14_fields_14(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_303) },
    { city_escape_player_motion_table_motion_tracks_14_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_304) },
    { city_escape_player_motion_table_motion_tracks_14_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_305) },
    { city_escape_player_motion_table_motion_tracks_14_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_306) },
    { city_escape_player_motion_table_motion_tracks_14_fields_24(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_307) },
    { city_escape_player_motion_table_motion_tracks_14_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_308) },
    { city_escape_player_motion_table_motion_tracks_14_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_309) },
    { city_escape_player_motion_table_motion_tracks_14_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_310) },
    { city_escape_player_motion_table_motion_tracks_14_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_311) },
    { city_escape_player_motion_table_motion_tracks_14_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_312) },
    { city_escape_player_motion_table_motion_tracks_14_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_313) },
    { city_escape_player_motion_table_motion_tracks_14_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_314) },
    { city_escape_player_motion_table_motion_tracks_14_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_315) },
    { city_escape_player_motion_table_motion_tracks_14_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_316) },
    { city_escape_player_motion_table_motion_tracks_14_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_317) },
    { city_escape_player_motion_table_motion_tracks_14_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_318) },
    { city_escape_player_motion_table_motion_tracks_14_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_319) },
    { city_escape_player_motion_table_motion_tracks_14_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_320) },
    { city_escape_player_motion_table_motion_tracks_14_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_14_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_321) },
    { city_escape_player_motion_table_motion_tracks_14_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_14 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_14.inc"
    city_escape_player_motion_table_motions_14_fields_0(city_escape_player_motion_table_motion_tracks_14)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_18[8] = {
ASSET_city_escape_motion_sequences_29_float_keys_18
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_322[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_322
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_323[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_323
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_324[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_324
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_325[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_325
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_326[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_326
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_327[6] = {
ASSET_city_escape_motion_sequences_29_angle_keys_327
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_328[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_328
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_329[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_329
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_330[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_330
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_331[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_331
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_332[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_332
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_333[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_333
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_334[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_334
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_335[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_335
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_336[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_336
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_337[6] = {
ASSET_city_escape_motion_sequences_29_angle_keys_337
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_338[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_338
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_339[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_339
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_340[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_340
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_341[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_341
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_342[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_342
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_343[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_343
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_344[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_344
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_345[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_345
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_346[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_346
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_347[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_347
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_348[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_348
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_15[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_15.inc"
    { city_escape_player_motion_table_motion_tracks_15_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_2(city_escape_motion_sequences_29_float_keys_18, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_322) },
    { city_escape_player_motion_table_motion_tracks_15_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_323) },
    { city_escape_player_motion_table_motion_tracks_15_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_324) },
    { city_escape_player_motion_table_motion_tracks_15_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_325) },
    { city_escape_player_motion_table_motion_tracks_15_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_326) },
    { city_escape_player_motion_table_motion_tracks_15_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_327) },
    { city_escape_player_motion_table_motion_tracks_15_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_328) },
    { city_escape_player_motion_table_motion_tracks_15_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_329) },
    { city_escape_player_motion_table_motion_tracks_15_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_330) },
    { city_escape_player_motion_table_motion_tracks_15_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_331) },
    { city_escape_player_motion_table_motion_tracks_15_fields_24(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_332) },
    { city_escape_player_motion_table_motion_tracks_15_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_333) },
    { city_escape_player_motion_table_motion_tracks_15_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_334) },
    { city_escape_player_motion_table_motion_tracks_15_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_335) },
    { city_escape_player_motion_table_motion_tracks_15_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_336) },
    { city_escape_player_motion_table_motion_tracks_15_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_337) },
    { city_escape_player_motion_table_motion_tracks_15_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_338) },
    { city_escape_player_motion_table_motion_tracks_15_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_339) },
    { city_escape_player_motion_table_motion_tracks_15_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_340) },
    { city_escape_player_motion_table_motion_tracks_15_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_341) },
    { city_escape_player_motion_table_motion_tracks_15_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_342) },
    { city_escape_player_motion_table_motion_tracks_15_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_343) },
    { city_escape_player_motion_table_motion_tracks_15_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_344) },
    { city_escape_player_motion_table_motion_tracks_15_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_345) },
    { city_escape_player_motion_table_motion_tracks_15_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_346) },
    { city_escape_player_motion_table_motion_tracks_15_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_347) },
    { city_escape_player_motion_table_motion_tracks_15_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_15_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_348) },
    { city_escape_player_motion_table_motion_tracks_15_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_15 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_15.inc"
    city_escape_player_motion_table_motions_15_fields_0(city_escape_player_motion_table_motion_tracks_15)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_19[8] = {
ASSET_city_escape_motion_sequences_29_float_keys_19
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_349[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_349
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_350[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_350
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_351[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_351
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_352[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_352
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_353[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_353
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_354[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_354
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_355[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_355
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_356[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_356
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_357[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_357
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_358[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_358
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_359[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_359
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_360[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_360
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_361[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_361
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_362[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_362
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_363[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_363
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_364[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_364
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_365[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_365
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_366[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_366
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_367[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_367
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_368[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_368
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_369[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_369
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_370[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_370
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_371[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_371
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_372[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_372
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_373[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_373
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_374[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_374
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_375[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_375
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_16[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_16.inc"
    { city_escape_player_motion_table_motion_tracks_16_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_2(city_escape_motion_sequences_29_float_keys_19, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_349) },
    { city_escape_player_motion_table_motion_tracks_16_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_350) },
    { city_escape_player_motion_table_motion_tracks_16_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_351) },
    { city_escape_player_motion_table_motion_tracks_16_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_352) },
    { city_escape_player_motion_table_motion_tracks_16_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_353) },
    { city_escape_player_motion_table_motion_tracks_16_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_354) },
    { city_escape_player_motion_table_motion_tracks_16_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_355) },
    { city_escape_player_motion_table_motion_tracks_16_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_356) },
    { city_escape_player_motion_table_motion_tracks_16_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_357) },
    { city_escape_player_motion_table_motion_tracks_16_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_358) },
    { city_escape_player_motion_table_motion_tracks_16_fields_24(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_359) },
    { city_escape_player_motion_table_motion_tracks_16_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_360) },
    { city_escape_player_motion_table_motion_tracks_16_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_361) },
    { city_escape_player_motion_table_motion_tracks_16_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_362) },
    { city_escape_player_motion_table_motion_tracks_16_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_363) },
    { city_escape_player_motion_table_motion_tracks_16_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_364) },
    { city_escape_player_motion_table_motion_tracks_16_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_365) },
    { city_escape_player_motion_table_motion_tracks_16_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_366) },
    { city_escape_player_motion_table_motion_tracks_16_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_367) },
    { city_escape_player_motion_table_motion_tracks_16_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_368) },
    { city_escape_player_motion_table_motion_tracks_16_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_369) },
    { city_escape_player_motion_table_motion_tracks_16_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_370) },
    { city_escape_player_motion_table_motion_tracks_16_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_371) },
    { city_escape_player_motion_table_motion_tracks_16_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_372) },
    { city_escape_player_motion_table_motion_tracks_16_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_373) },
    { city_escape_player_motion_table_motion_tracks_16_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_374) },
    { city_escape_player_motion_table_motion_tracks_16_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_16_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_375) },
    { city_escape_player_motion_table_motion_tracks_16_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_16 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_16.inc"
    city_escape_player_motion_table_motions_16_fields_0(city_escape_player_motion_table_motion_tracks_16)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_20[8] = {
ASSET_city_escape_motion_sequences_29_float_keys_20
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_376[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_376
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_377[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_377
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_378[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_378
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_379[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_379
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_380[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_380
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_381[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_381
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_382[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_382
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_383[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_383
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_384[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_384
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_385[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_385
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_386[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_386
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_387[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_387
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_388[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_388
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_389[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_389
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_390[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_390
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_391[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_391
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_392[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_392
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_393[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_393
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_394[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_394
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_395[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_395
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_396[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_396
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_397[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_397
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_398[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_398
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_399[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_399
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_17[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_17.inc"
    { city_escape_player_motion_table_motion_tracks_17_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_2(city_escape_motion_sequences_29_float_keys_20, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_376) },
    { city_escape_player_motion_table_motion_tracks_17_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_377) },
    { city_escape_player_motion_table_motion_tracks_17_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_378) },
    { city_escape_player_motion_table_motion_tracks_17_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_379) },
    { city_escape_player_motion_table_motion_tracks_17_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_380) },
    { city_escape_player_motion_table_motion_tracks_17_fields_14(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_381) },
    { city_escape_player_motion_table_motion_tracks_17_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_382) },
    { city_escape_player_motion_table_motion_tracks_17_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_383) },
    { city_escape_player_motion_table_motion_tracks_17_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_384) },
    { city_escape_player_motion_table_motion_tracks_17_fields_24(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_385) },
    { city_escape_player_motion_table_motion_tracks_17_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_386) },
    { city_escape_player_motion_table_motion_tracks_17_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_387) },
    { city_escape_player_motion_table_motion_tracks_17_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_388) },
    { city_escape_player_motion_table_motion_tracks_17_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_389) },
    { city_escape_player_motion_table_motion_tracks_17_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_390) },
    { city_escape_player_motion_table_motion_tracks_17_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_391) },
    { city_escape_player_motion_table_motion_tracks_17_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_392) },
    { city_escape_player_motion_table_motion_tracks_17_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_393) },
    { city_escape_player_motion_table_motion_tracks_17_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_394) },
    { city_escape_player_motion_table_motion_tracks_17_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_395) },
    { city_escape_player_motion_table_motion_tracks_17_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_396) },
    { city_escape_player_motion_table_motion_tracks_17_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_397) },
    { city_escape_player_motion_table_motion_tracks_17_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_398) },
    { city_escape_player_motion_table_motion_tracks_17_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_17_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_399) },
    { city_escape_player_motion_table_motion_tracks_17_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_17 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_17.inc"
    city_escape_player_motion_table_motions_17_fields_0(city_escape_player_motion_table_motion_tracks_17)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_21[2] = {
ASSET_city_escape_motion_sequences_29_float_keys_21
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_400[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_400
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_401[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_401
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_402[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_402
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_403[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_403
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_404[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_404
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_405[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_405
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_406[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_406
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_407[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_407
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_408[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_408
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_409[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_409
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_410[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_410
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_411[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_411
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_412[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_412
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_413[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_413
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_414[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_414
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_415[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_415
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_416[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_416
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_417[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_417
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_418[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_418
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_419[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_419
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_420[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_420
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_421[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_421
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_422[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_422
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_423[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_423
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_424[9] = {
ASSET_city_escape_motion_sequences_29_angle_keys_424
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_18[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_18.inc"
    { city_escape_player_motion_table_motion_tracks_18_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_2(city_escape_motion_sequences_29_float_keys_21, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_400) },
    { city_escape_player_motion_table_motion_tracks_18_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_401) },
    { city_escape_player_motion_table_motion_tracks_18_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_402) },
    { city_escape_player_motion_table_motion_tracks_18_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_403) },
    { city_escape_player_motion_table_motion_tracks_18_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_404) },
    { city_escape_player_motion_table_motion_tracks_18_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_405) },
    { city_escape_player_motion_table_motion_tracks_18_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_406) },
    { city_escape_player_motion_table_motion_tracks_18_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_407) },
    { city_escape_player_motion_table_motion_tracks_18_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_408) },
    { city_escape_player_motion_table_motion_tracks_18_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_409) },
    { city_escape_player_motion_table_motion_tracks_18_fields_24(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_410) },
    { city_escape_player_motion_table_motion_tracks_18_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_411) },
    { city_escape_player_motion_table_motion_tracks_18_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_412) },
    { city_escape_player_motion_table_motion_tracks_18_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_413) },
    { city_escape_player_motion_table_motion_tracks_18_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_414) },
    { city_escape_player_motion_table_motion_tracks_18_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_415) },
    { city_escape_player_motion_table_motion_tracks_18_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_416) },
    { city_escape_player_motion_table_motion_tracks_18_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_417) },
    { city_escape_player_motion_table_motion_tracks_18_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_418) },
    { city_escape_player_motion_table_motion_tracks_18_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_419) },
    { city_escape_player_motion_table_motion_tracks_18_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_420) },
    { city_escape_player_motion_table_motion_tracks_18_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_421) },
    { city_escape_player_motion_table_motion_tracks_18_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_422) },
    { city_escape_player_motion_table_motion_tracks_18_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_423) },
    { city_escape_player_motion_table_motion_tracks_18_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_18_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_424) },
    { city_escape_player_motion_table_motion_tracks_18_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_18 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_18.inc"
    city_escape_player_motion_table_motions_18_fields_0(city_escape_player_motion_table_motion_tracks_18)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_22[20] = {
ASSET_city_escape_motion_sequences_29_float_keys_22
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_425[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_425
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_426[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_426
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_427[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_427
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_428[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_428
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_429[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_429
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_430[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_430
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_431[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_431
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_432[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_432
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_433[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_433
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_434[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_434
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_435[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_435
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_436[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_436
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_437[14] = {
ASSET_city_escape_motion_sequences_29_angle_keys_437
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_438[14] = {
ASSET_city_escape_motion_sequences_29_angle_keys_438
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_439[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_439
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_440[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_440
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_441[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_441
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_442[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_442
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_443[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_443
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_444[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_444
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_445[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_445
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_446[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_446
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_447[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_447
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_448[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_448
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_449[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_449
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_450[19] = {
ASSET_city_escape_motion_sequences_29_angle_keys_450
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_451[19] = {
ASSET_city_escape_motion_sequences_29_angle_keys_451
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_452[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_452
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_19[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_19.inc"
    { city_escape_player_motion_table_motion_tracks_19_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_2(city_escape_motion_sequences_29_float_keys_22, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_425) },
    { city_escape_player_motion_table_motion_tracks_19_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_426) },
    { city_escape_player_motion_table_motion_tracks_19_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_427) },
    { city_escape_player_motion_table_motion_tracks_19_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_428) },
    { city_escape_player_motion_table_motion_tracks_19_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_429) },
    { city_escape_player_motion_table_motion_tracks_19_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_430) },
    { city_escape_player_motion_table_motion_tracks_19_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_431) },
    { city_escape_player_motion_table_motion_tracks_19_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_432) },
    { city_escape_player_motion_table_motion_tracks_19_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_433) },
    { city_escape_player_motion_table_motion_tracks_19_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_434) },
    { city_escape_player_motion_table_motion_tracks_19_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_435) },
    { city_escape_player_motion_table_motion_tracks_19_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_436) },
    { city_escape_player_motion_table_motion_tracks_19_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_437) },
    { city_escape_player_motion_table_motion_tracks_19_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_438) },
    { city_escape_player_motion_table_motion_tracks_19_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_439) },
    { city_escape_player_motion_table_motion_tracks_19_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_440) },
    { city_escape_player_motion_table_motion_tracks_19_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_441) },
    { city_escape_player_motion_table_motion_tracks_19_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_442) },
    { city_escape_player_motion_table_motion_tracks_19_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_443) },
    { city_escape_player_motion_table_motion_tracks_19_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_444) },
    { city_escape_player_motion_table_motion_tracks_19_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_445) },
    { city_escape_player_motion_table_motion_tracks_19_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_446) },
    { city_escape_player_motion_table_motion_tracks_19_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_447) },
    { city_escape_player_motion_table_motion_tracks_19_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_448) },
    { city_escape_player_motion_table_motion_tracks_19_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_449) },
    { city_escape_player_motion_table_motion_tracks_19_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_450) },
    { city_escape_player_motion_table_motion_tracks_19_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_451) },
    { city_escape_player_motion_table_motion_tracks_19_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_19_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_452) },
    { city_escape_player_motion_table_motion_tracks_19_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_19 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_19.inc"
    city_escape_player_motion_table_motions_19_fields_0(city_escape_player_motion_table_motion_tracks_19)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_23[8] = {
ASSET_city_escape_motion_sequences_29_float_keys_23
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_453[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_453
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_454[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_454
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_455[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_455
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_456[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_456
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_457[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_457
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_458[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_458
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_459[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_459
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_460[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_460
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_461[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_461
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_462[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_462
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_463[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_463
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_464[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_464
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_465[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_465
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_466[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_466
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_467[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_467
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_468[6] = {
ASSET_city_escape_motion_sequences_29_angle_keys_468
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_469[6] = {
ASSET_city_escape_motion_sequences_29_angle_keys_469
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_470[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_470
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_471[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_471
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_472[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_472
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_473[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_473
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_474[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_474
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_475[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_475
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_476[2] = {
ASSET_city_escape_motion_sequences_29_angle_keys_476
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_477[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_477
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_478[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_478
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_479[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_479
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_480[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_480
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_20[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_20.inc"
    { city_escape_player_motion_table_motion_tracks_20_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_2(city_escape_motion_sequences_29_float_keys_23, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_4(NULL, city_escape_motion_sequences_29_angle_keys_453) },
    { city_escape_player_motion_table_motion_tracks_20_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_7(NULL, city_escape_motion_sequences_29_angle_keys_454) },
    { city_escape_player_motion_table_motion_tracks_20_fields_8(NULL, city_escape_motion_sequences_29_angle_keys_455) },
    { city_escape_player_motion_table_motion_tracks_20_fields_9(NULL, city_escape_motion_sequences_29_angle_keys_456) },
    { city_escape_player_motion_table_motion_tracks_20_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_13(NULL, city_escape_motion_sequences_29_angle_keys_457) },
    { city_escape_player_motion_table_motion_tracks_20_fields_14(NULL, city_escape_motion_sequences_29_angle_keys_458) },
    { city_escape_player_motion_table_motion_tracks_20_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_17(NULL, city_escape_motion_sequences_29_angle_keys_459) },
    { city_escape_player_motion_table_motion_tracks_20_fields_18(NULL, city_escape_motion_sequences_29_angle_keys_460) },
    { city_escape_player_motion_table_motion_tracks_20_fields_19(NULL, city_escape_motion_sequences_29_angle_keys_461) },
    { city_escape_player_motion_table_motion_tracks_20_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_23(NULL, city_escape_motion_sequences_29_angle_keys_462) },
    { city_escape_player_motion_table_motion_tracks_20_fields_24(NULL, city_escape_motion_sequences_29_angle_keys_463) },
    { city_escape_player_motion_table_motion_tracks_20_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_27(NULL, city_escape_motion_sequences_29_angle_keys_464) },
    { city_escape_player_motion_table_motion_tracks_20_fields_28(NULL, city_escape_motion_sequences_29_angle_keys_465) },
    { city_escape_player_motion_table_motion_tracks_20_fields_29(NULL, city_escape_motion_sequences_29_angle_keys_466) },
    { city_escape_player_motion_table_motion_tracks_20_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_31(NULL, city_escape_motion_sequences_29_angle_keys_467) },
    { city_escape_player_motion_table_motion_tracks_20_fields_32(NULL, city_escape_motion_sequences_29_angle_keys_468) },
    { city_escape_player_motion_table_motion_tracks_20_fields_33(NULL, city_escape_motion_sequences_29_angle_keys_469) },
    { city_escape_player_motion_table_motion_tracks_20_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_37(NULL, city_escape_motion_sequences_29_angle_keys_470) },
    { city_escape_player_motion_table_motion_tracks_20_fields_38(NULL, city_escape_motion_sequences_29_angle_keys_471) },
    { city_escape_player_motion_table_motion_tracks_20_fields_39(NULL, city_escape_motion_sequences_29_angle_keys_472) },
    { city_escape_player_motion_table_motion_tracks_20_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_41(NULL, city_escape_motion_sequences_29_angle_keys_473) },
    { city_escape_player_motion_table_motion_tracks_20_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_44(NULL, city_escape_motion_sequences_29_angle_keys_474) },
    { city_escape_player_motion_table_motion_tracks_20_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_51(NULL, city_escape_motion_sequences_29_angle_keys_475) },
    { city_escape_player_motion_table_motion_tracks_20_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_53(NULL, city_escape_motion_sequences_29_angle_keys_476) },
    { city_escape_player_motion_table_motion_tracks_20_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_56(NULL, city_escape_motion_sequences_29_angle_keys_477) },
    { city_escape_player_motion_table_motion_tracks_20_fields_57(NULL, city_escape_motion_sequences_29_angle_keys_478) },
    { city_escape_player_motion_table_motion_tracks_20_fields_58(NULL, city_escape_motion_sequences_29_angle_keys_479) },
    { city_escape_player_motion_table_motion_tracks_20_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_tracks_20_fields_60(NULL, city_escape_motion_sequences_29_angle_keys_480) },
    { city_escape_player_motion_table_motion_tracks_20_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_20 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_20.inc"
    city_escape_player_motion_table_motions_20_fields_0(city_escape_player_motion_table_motion_tracks_20)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_24[140] = {
ASSET_city_escape_motion_sequences_29_float_keys_24
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_481[140] = {
ASSET_city_escape_motion_sequences_29_angle_keys_481
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_21[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_21.inc"
    { city_escape_player_motion_table_motion_tracks_21_fields_0(city_escape_motion_sequences_29_float_keys_24, NULL) },
    { city_escape_player_motion_table_motion_tracks_21_fields_1(NULL, city_escape_motion_sequences_29_angle_keys_481) },
};

NJS_MOTION city_escape_player_motion_table_motions_21 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_21.inc"
    city_escape_player_motion_table_motions_21_fields_0(city_escape_player_motion_table_motion_tracks_21)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_25[121] = {
ASSET_city_escape_motion_sequences_29_float_keys_25
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_482[121] = {
ASSET_city_escape_motion_sequences_29_angle_keys_482
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_22[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_22.inc"
    { city_escape_player_motion_table_motion_tracks_22_fields_0(city_escape_motion_sequences_29_float_keys_25, city_escape_motion_sequences_29_angle_keys_482) },
    { city_escape_player_motion_table_motion_tracks_22_fields_1(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motions_22 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_22.inc"
    city_escape_player_motion_table_motions_22_fields_0(city_escape_player_motion_table_motion_tracks_22)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_26[146] = {
ASSET_city_escape_motion_sequences_29_float_keys_26
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_483[38] = {
ASSET_city_escape_motion_sequences_29_angle_keys_483
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_484[146] = {
ASSET_city_escape_motion_sequences_29_angle_keys_484
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_23[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_23.inc"
    { city_escape_player_motion_table_motion_tracks_23_fields_0(city_escape_motion_sequences_29_float_keys_26, city_escape_motion_sequences_29_angle_keys_483) },
    { city_escape_player_motion_table_motion_tracks_23_fields_1(NULL, city_escape_motion_sequences_29_angle_keys_484) },
};

NJS_MOTION city_escape_player_motion_table_motions_23 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_23.inc"
    city_escape_player_motion_table_motions_23_fields_0(city_escape_player_motion_table_motion_tracks_23)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_27[17] = {
ASSET_city_escape_motion_sequences_29_float_keys_27
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_485[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_485
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_24[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_24.inc"
    { city_escape_player_motion_table_motion_tracks_24_fields_0(city_escape_motion_sequences_29_float_keys_27, NULL) },
    { city_escape_player_motion_table_motion_tracks_24_fields_1(NULL, city_escape_motion_sequences_29_angle_keys_485) },
};

NJS_MOTION city_escape_player_motion_table_motions_24 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_24.inc"
    city_escape_player_motion_table_motions_24_fields_0(city_escape_player_motion_table_motion_tracks_24)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_28[17] = {
ASSET_city_escape_motion_sequences_29_float_keys_28
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_29[17] = {
ASSET_city_escape_motion_sequences_29_float_keys_29
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_486[17] = {
ASSET_city_escape_motion_sequences_29_angle_keys_486
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_25[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_25.inc"
    { city_escape_player_motion_table_motion_tracks_25_fields_0(city_escape_motion_sequences_29_float_keys_28, NULL) },
    { city_escape_player_motion_table_motion_tracks_25_fields_1(city_escape_motion_sequences_29_float_keys_29, city_escape_motion_sequences_29_angle_keys_486) },
};

NJS_MOTION city_escape_player_motion_table_motions_25 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_25.inc"
    city_escape_player_motion_table_motions_25_fields_0(city_escape_player_motion_table_motion_tracks_25)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_30[9] = {
ASSET_city_escape_motion_sequences_29_float_keys_30
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_487[3] = {
ASSET_city_escape_motion_sequences_29_angle_keys_487
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_26[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_26.inc"
    { city_escape_player_motion_table_motion_tracks_26_fields_0(city_escape_motion_sequences_29_float_keys_30, NULL) },
    { city_escape_player_motion_table_motion_tracks_26_fields_1(NULL, city_escape_motion_sequences_29_angle_keys_487) },
};

NJS_MOTION city_escape_player_motion_table_motions_26 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_26.inc"
    city_escape_player_motion_table_motions_26_fields_0(city_escape_player_motion_table_motion_tracks_26)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_31[8] = {
ASSET_city_escape_motion_sequences_29_float_keys_31
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_488[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_488
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_27[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_27.inc"
    { city_escape_player_motion_table_motion_tracks_27_fields_0(city_escape_motion_sequences_29_float_keys_31, NULL) },
    { city_escape_player_motion_table_motion_tracks_27_fields_1(NULL, city_escape_motion_sequences_29_angle_keys_488) },
};

NJS_MOTION city_escape_player_motion_table_motions_27 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_27.inc"
    city_escape_player_motion_table_motions_27_fields_0(city_escape_player_motion_table_motion_tracks_27)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_32[8] = {
ASSET_city_escape_motion_sequences_29_float_keys_32
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_489[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_489
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_28[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_28.inc"
    { city_escape_player_motion_table_motion_tracks_28_fields_0(city_escape_motion_sequences_29_float_keys_32, NULL) },
    { city_escape_player_motion_table_motion_tracks_28_fields_1(NULL, city_escape_motion_sequences_29_angle_keys_489) },
};

NJS_MOTION city_escape_player_motion_table_motions_28 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_28.inc"
    city_escape_player_motion_table_motions_28_fields_0(city_escape_player_motion_table_motion_tracks_28)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_33[8] = {
ASSET_city_escape_motion_sequences_29_float_keys_33
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_490[7] = {
ASSET_city_escape_motion_sequences_29_angle_keys_490
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_491[8] = {
ASSET_city_escape_motion_sequences_29_angle_keys_491
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_29[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_29.inc"
    { city_escape_player_motion_table_motion_tracks_29_fields_0(city_escape_motion_sequences_29_float_keys_33, city_escape_motion_sequences_29_angle_keys_490) },
    { city_escape_player_motion_table_motion_tracks_29_fields_1(NULL, city_escape_motion_sequences_29_angle_keys_491) },
};

NJS_MOTION city_escape_player_motion_table_motions_29 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_29.inc"
    city_escape_player_motion_table_motions_29_fields_0(city_escape_player_motion_table_motion_tracks_29)
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_492[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_492
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_493[5] = {
ASSET_city_escape_motion_sequences_29_angle_keys_493
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_30[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_30.inc"
    { city_escape_player_motion_table_motion_tracks_30_fields_0(NULL, city_escape_motion_sequences_29_angle_keys_492) },
    { city_escape_player_motion_table_motion_tracks_30_fields_1(NULL, city_escape_motion_sequences_29_angle_keys_493) },
};

NJS_MOTION city_escape_player_motion_table_motions_30 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_30.inc"
    city_escape_player_motion_table_motions_30_fields_0(city_escape_player_motion_table_motion_tracks_30)
};

NJS_MKEY_F city_escape_motion_sequences_29_float_keys_34[20] = {
ASSET_city_escape_motion_sequences_29_float_keys_34
};

NJS_MKEY_A city_escape_motion_sequences_29_angle_keys_494[20] = {
ASSET_city_escape_motion_sequences_29_angle_keys_494
};

NJS_MDATA2 city_escape_player_motion_table_motion_tracks_31[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_tracks_31.inc"
    { city_escape_player_motion_table_motion_tracks_31_fields_0(city_escape_motion_sequences_29_float_keys_34, NULL) },
    { city_escape_player_motion_table_motion_tracks_31_fields_1(NULL, city_escape_motion_sequences_29_angle_keys_494) },
};

NJS_MOTION city_escape_player_motion_table_motions_31 = {
#include "assets/stg13D/city_escape_player_motion_table_motions_31.inc"
    city_escape_player_motion_table_motions_31_fields_0(city_escape_player_motion_table_motion_tracks_31)
};


NJS_MDATA2 city_escape_player_motion_table_motion_1_tracks[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_1_tracks.inc"
    { city_escape_player_motion_table_motion_1_tracks_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_1_tracks_fields_1(NULL, NULL) },
};
NJS_MOTION city_escape_player_motion_table_motion_1 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_1.inc"
    city_escape_player_motion_table_motion_1_fields_0(city_escape_player_motion_table_motion_1_tracks)
};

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

extern NJS_MKEY_F city_escape_motion_pair_29_angle_tracks_float_keys_1[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_1[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_2[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_3[76];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_4[87];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_5[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_6[81];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_7[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_8[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_9[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_10[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_11[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_12[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_13[64];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_14[64];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_15[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_16[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_17[75];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_18[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_19[66];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_20[66];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_21[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_22[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_23[2];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_24[2];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_25[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_26[64];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_27[64];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_28[90];
extern NJS_MDATA2 city_escape_player_motion_table_motion_2_tracks[62];
extern NJS_MOTION city_escape_player_motion_table_motion_2;
extern NJS_MKEY_F city_escape_motion_pair_29_angle_tracks_float_keys_2[90];
extern NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_29[90];
extern NJS_MDATA2 city_escape_player_motion_table_motion_3_tracks[2];
extern NJS_MOTION city_escape_player_motion_table_motion_3;

NJS_MKEY_F city_escape_motion_pair_29_angle_tracks_float_keys_1[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_float_keys_1
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_1[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_1
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_2[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_2
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_3[76] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_3
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_4[87] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_4
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_5[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_5
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_6[81] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_6
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_7[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_7
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_8[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_8
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_9[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_9
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_10[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_10
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_11[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_11
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_12[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_12
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_13[64] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_13
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_14[64] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_14
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_15[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_15
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_16[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_16
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_17[75] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_17
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_18[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_18
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_19[66] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_19
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_20[66] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_20
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_21[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_21
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_22[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_22
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_23[2] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_23
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_24[2] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_24
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_25[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_25
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_26[64] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_26
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_27[64] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_27
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_28[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_28
};

NJS_MDATA2 city_escape_player_motion_table_motion_2_tracks[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_2_tracks.inc"
    { city_escape_player_motion_table_motion_2_tracks_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_2(city_escape_motion_pair_29_angle_tracks_float_keys_1, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_4(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_1) },
    { city_escape_player_motion_table_motion_2_tracks_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_7(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_2) },
    { city_escape_player_motion_table_motion_2_tracks_fields_8(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_3) },
    { city_escape_player_motion_table_motion_2_tracks_fields_9(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_4) },
    { city_escape_player_motion_table_motion_2_tracks_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_13(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_5) },
    { city_escape_player_motion_table_motion_2_tracks_fields_14(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_6) },
    { city_escape_player_motion_table_motion_2_tracks_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_17(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_7) },
    { city_escape_player_motion_table_motion_2_tracks_fields_18(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_8) },
    { city_escape_player_motion_table_motion_2_tracks_fields_19(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_9) },
    { city_escape_player_motion_table_motion_2_tracks_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_23(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_10) },
    { city_escape_player_motion_table_motion_2_tracks_fields_24(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_11) },
    { city_escape_player_motion_table_motion_2_tracks_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_27(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_12) },
    { city_escape_player_motion_table_motion_2_tracks_fields_28(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_13) },
    { city_escape_player_motion_table_motion_2_tracks_fields_29(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_14) },
    { city_escape_player_motion_table_motion_2_tracks_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_31(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_15) },
    { city_escape_player_motion_table_motion_2_tracks_fields_32(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_16) },
    { city_escape_player_motion_table_motion_2_tracks_fields_33(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_17) },
    { city_escape_player_motion_table_motion_2_tracks_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_37(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_18) },
    { city_escape_player_motion_table_motion_2_tracks_fields_38(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_19) },
    { city_escape_player_motion_table_motion_2_tracks_fields_39(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_20) },
    { city_escape_player_motion_table_motion_2_tracks_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_41(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_21) },
    { city_escape_player_motion_table_motion_2_tracks_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_44(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_22) },
    { city_escape_player_motion_table_motion_2_tracks_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_51(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_23) },
    { city_escape_player_motion_table_motion_2_tracks_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_53(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_24) },
    { city_escape_player_motion_table_motion_2_tracks_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_56(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_25) },
    { city_escape_player_motion_table_motion_2_tracks_fields_57(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_26) },
    { city_escape_player_motion_table_motion_2_tracks_fields_58(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_27) },
    { city_escape_player_motion_table_motion_2_tracks_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_2_tracks_fields_60(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_28) },
    { city_escape_player_motion_table_motion_2_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motion_2 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_2.inc"
    city_escape_player_motion_table_motion_2_fields_0(city_escape_player_motion_table_motion_2_tracks)
};

NJS_MKEY_F city_escape_motion_pair_29_angle_tracks_float_keys_2[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_float_keys_2
};

NJS_MKEY_A city_escape_motion_pair_29_angle_tracks_angle_keys_29[90] = {
ASSET_city_escape_motion_pair_29_angle_tracks_angle_keys_29
};

NJS_MDATA2 city_escape_player_motion_table_motion_3_tracks[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_3_tracks.inc"
    { city_escape_player_motion_table_motion_3_tracks_fields_0(city_escape_motion_pair_29_angle_tracks_float_keys_2, NULL) },
    { city_escape_player_motion_table_motion_3_tracks_fields_1(NULL, city_escape_motion_pair_29_angle_tracks_angle_keys_29) },
};

NJS_MOTION city_escape_player_motion_table_motion_3 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_3.inc"
    city_escape_player_motion_table_motion_3_fields_0(city_escape_player_motion_table_motion_3_tracks)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_1[2];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_2[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_1[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_2[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_3[137];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_4[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_5[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_6[8];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_7[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_8[130];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_9[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_10[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_11[6];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_12[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_13[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_14[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_15[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_16[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_17[109];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_3[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_18[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_19[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_20[126];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_21[126];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_22[140];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_4[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_23[140];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_5[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_24[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_25[2];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_6[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_26[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_27[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_28[95];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_29[95];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_30[140];
extern NJS_MDATA2 city_escape_player_motion_table_motion_4_tracks[62];
extern NJS_MOTION city_escape_player_motion_table_motion_4;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_7[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_31[138];
extern NJS_MDATA2 city_escape_player_motion_table_motion_5_tracks[2];
extern NJS_MOTION city_escape_player_motion_table_motion_5;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_8[2];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_9[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_32[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_33[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_34[121];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_35[139];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_36[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_37[13];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_38[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_39[139];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_40[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_41[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_42[18];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_43[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_44[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_45[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_46[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_47[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_48[102];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_10[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_49[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_50[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_51[131];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_52[131];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_53[140];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_11[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_54[140];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_12[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_55[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_56[2];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_13[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_57[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_58[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_59[117];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_60[117];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_61[140];
extern NJS_MDATA2 city_escape_player_motion_table_motion_6_tracks[62];
extern NJS_MOTION city_escape_player_motion_table_motion_6;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_14[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_62[131];
extern NJS_MDATA2 city_escape_player_motion_table_motion_7_tracks[2];
extern NJS_MOTION city_escape_player_motion_table_motion_7;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_15[2];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_16[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_63[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_64[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_65[73];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_66[78];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_67[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_68[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_69[89];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_17[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_70[17];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_18[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_71[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_72[56];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_73[62];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_74[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_75[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_76[88];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_19[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_77[24];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_20[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_78[82];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_79[81];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_80[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_81[61];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_21[2];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_22[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_82[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_83[83];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_84[83];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_85[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_86[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_87[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_88[2];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_23[2];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_24[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_89[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_90[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_91[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_92[90];
extern NJS_MDATA2 city_escape_player_motion_table_motion_8_tracks[62];
extern NJS_MOTION city_escape_player_motion_table_motion_8;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_25[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_93[80];
extern NJS_MDATA2 city_escape_player_motion_table_motion_9_tracks[2];
extern NJS_MOTION city_escape_player_motion_table_motion_9;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_26[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_94[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_95[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_96[108];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_97[116];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_98[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_99[29];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_100[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_101[115];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_102[116];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_103[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_104[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_105[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_106[37];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_107[138];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_108[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_109[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_110[107];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_111[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_112[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_113[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_114[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_115[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_116[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_117[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_118[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_119[126];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_120[126];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_121[140];
extern NJS_MDATA2 city_escape_player_motion_table_motion_10_tracks[62];
extern NJS_MOTION city_escape_player_motion_table_motion_10;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_27[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_122[140];
extern NJS_MDATA2 city_escape_player_motion_table_motion_11_tracks[2];
extern NJS_MOTION city_escape_player_motion_table_motion_11;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_28[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_123[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_124[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_125[133];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_126[133];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_127[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_128[20];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_129[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_130[124];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_131[125];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_132[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_133[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_134[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_135[26];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_136[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_137[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_138[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_139[122];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_140[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_141[138];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_142[138];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_143[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_144[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_145[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_146[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_147[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_148[133];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_149[133];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_150[141];
extern NJS_MDATA2 city_escape_player_motion_table_motion_12_tracks[62];
extern NJS_MOTION city_escape_player_motion_table_motion_12;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_29[141];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_151[141];
extern NJS_MDATA2 city_escape_player_motion_table_motion_13_tracks[2];
extern NJS_MOTION city_escape_player_motion_table_motion_13;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_30[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_152[87];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_153[81];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_154[65];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_155[72];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_156[69];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_157[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_158[78];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_159[66];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_160[69];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_161[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_162[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_163[69];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_164[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_165[75];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_166[87];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_167[87];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_168[69];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_169[87];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_170[81];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_171[81];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_172[87];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_173[87];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_174[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_175[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_176[87];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_177[84];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_178[84];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_179[87];
extern NJS_MDATA2 city_escape_player_motion_table_motion_14_tracks[62];
extern NJS_MOTION city_escape_player_motion_table_motion_14;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_31[90];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_180[87];
extern NJS_MDATA2 city_escape_player_motion_table_motion_15_tracks[2];
extern NJS_MOTION city_escape_player_motion_table_motion_15;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_32[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_181[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_182[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_183[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_184[99];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_185[130];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_186[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_187[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_188[103];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_189[139];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_190[138];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_191[5];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_192[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_193[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_194[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_195[103];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_33[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_196[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_197[127];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_198[127];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_34[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_199[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_200[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_201[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_202[140];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_35[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_203[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_204[104];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_205[104];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_206[140];
extern NJS_MDATA2 city_escape_player_motion_table_motion_16_tracks[62];
extern NJS_MOTION city_escape_player_motion_table_motion_16;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_36[140];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_207[132];
extern NJS_MDATA2 city_escape_player_motion_table_motion_17_tracks[2];
extern NJS_MOTION city_escape_player_motion_table_motion_17;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_37[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_208[102];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_209[108];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_210[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_211[119];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_212[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_213[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_214[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_215[115];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_216[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_217[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_218[4];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_219[110];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_220[38];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_221[48];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_222[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_223[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_224[82];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_38[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_225[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_226[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_227[120];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_39[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_228[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_229[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_230[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_231[120];
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_40[2];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_232[120];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_233[118];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_234[119];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_235[120];
extern NJS_MDATA2 city_escape_player_motion_table_motion_18_tracks[62];
extern NJS_MOTION city_escape_player_motion_table_motion_18;
extern NJS_MKEY_F city_escape_motion_sequences_16_float_keys_41[115];
extern NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_236[96];
extern NJS_MDATA2 city_escape_player_motion_table_motion_19_tracks[2];
extern NJS_MOTION city_escape_player_motion_table_motion_19;

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_1[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_1
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_2[140] = {
ASSET_city_escape_motion_sequences_16_float_keys_2
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_1[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_1
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_2[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_2
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_3[137] = {
ASSET_city_escape_motion_sequences_16_angle_keys_3
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_4[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_4
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_5[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_5
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_6[8] = {
ASSET_city_escape_motion_sequences_16_angle_keys_6
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_7[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_7
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_8[130] = {
ASSET_city_escape_motion_sequences_16_angle_keys_8
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_9[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_9
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_10[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_10
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_11[6] = {
ASSET_city_escape_motion_sequences_16_angle_keys_11
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_12[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_12
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_13[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_13
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_14[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_14
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_15[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_15
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_16[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_16
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_17[109] = {
ASSET_city_escape_motion_sequences_16_angle_keys_17
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_3[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_3
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_18[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_18
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_19[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_19
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_20[126] = {
ASSET_city_escape_motion_sequences_16_angle_keys_20
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_21[126] = {
ASSET_city_escape_motion_sequences_16_angle_keys_21
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_22[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_22
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_4[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_4
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_23[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_23
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_5[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_5
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_24[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_24
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_25[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_25
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_6[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_6
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_26[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_26
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_27[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_27
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_28[95] = {
ASSET_city_escape_motion_sequences_16_angle_keys_28
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_29[95] = {
ASSET_city_escape_motion_sequences_16_angle_keys_29
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_30[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_30
};

NJS_MDATA2 city_escape_player_motion_table_motion_4_tracks[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_4_tracks.inc"
    { city_escape_player_motion_table_motion_4_tracks_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_1(city_escape_motion_sequences_16_float_keys_1, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_2(city_escape_motion_sequences_16_float_keys_2, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_4(NULL, city_escape_motion_sequences_16_angle_keys_1) },
    { city_escape_player_motion_table_motion_4_tracks_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_7(NULL, city_escape_motion_sequences_16_angle_keys_2) },
    { city_escape_player_motion_table_motion_4_tracks_fields_8(NULL, city_escape_motion_sequences_16_angle_keys_3) },
    { city_escape_player_motion_table_motion_4_tracks_fields_9(NULL, city_escape_motion_sequences_16_angle_keys_4) },
    { city_escape_player_motion_table_motion_4_tracks_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_13(NULL, city_escape_motion_sequences_16_angle_keys_5) },
    { city_escape_player_motion_table_motion_4_tracks_fields_14(NULL, city_escape_motion_sequences_16_angle_keys_6) },
    { city_escape_player_motion_table_motion_4_tracks_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_17(NULL, city_escape_motion_sequences_16_angle_keys_7) },
    { city_escape_player_motion_table_motion_4_tracks_fields_18(NULL, city_escape_motion_sequences_16_angle_keys_8) },
    { city_escape_player_motion_table_motion_4_tracks_fields_19(NULL, city_escape_motion_sequences_16_angle_keys_9) },
    { city_escape_player_motion_table_motion_4_tracks_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_23(NULL, city_escape_motion_sequences_16_angle_keys_10) },
    { city_escape_player_motion_table_motion_4_tracks_fields_24(NULL, city_escape_motion_sequences_16_angle_keys_11) },
    { city_escape_player_motion_table_motion_4_tracks_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_27(NULL, city_escape_motion_sequences_16_angle_keys_12) },
    { city_escape_player_motion_table_motion_4_tracks_fields_28(NULL, city_escape_motion_sequences_16_angle_keys_13) },
    { city_escape_player_motion_table_motion_4_tracks_fields_29(NULL, city_escape_motion_sequences_16_angle_keys_14) },
    { city_escape_player_motion_table_motion_4_tracks_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_31(NULL, city_escape_motion_sequences_16_angle_keys_15) },
    { city_escape_player_motion_table_motion_4_tracks_fields_32(NULL, city_escape_motion_sequences_16_angle_keys_16) },
    { city_escape_player_motion_table_motion_4_tracks_fields_33(NULL, city_escape_motion_sequences_16_angle_keys_17) },
    { city_escape_player_motion_table_motion_4_tracks_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_35(city_escape_motion_sequences_16_float_keys_3, city_escape_motion_sequences_16_angle_keys_18) },
    { city_escape_player_motion_table_motion_4_tracks_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_37(NULL, city_escape_motion_sequences_16_angle_keys_19) },
    { city_escape_player_motion_table_motion_4_tracks_fields_38(NULL, city_escape_motion_sequences_16_angle_keys_20) },
    { city_escape_player_motion_table_motion_4_tracks_fields_39(NULL, city_escape_motion_sequences_16_angle_keys_21) },
    { city_escape_player_motion_table_motion_4_tracks_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_41(NULL, city_escape_motion_sequences_16_angle_keys_22) },
    { city_escape_player_motion_table_motion_4_tracks_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_43(city_escape_motion_sequences_16_float_keys_4, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_44(NULL, city_escape_motion_sequences_16_angle_keys_23) },
    { city_escape_player_motion_table_motion_4_tracks_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_49(city_escape_motion_sequences_16_float_keys_5, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_51(NULL, city_escape_motion_sequences_16_angle_keys_24) },
    { city_escape_player_motion_table_motion_4_tracks_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_53(NULL, city_escape_motion_sequences_16_angle_keys_25) },
    { city_escape_player_motion_table_motion_4_tracks_fields_54(city_escape_motion_sequences_16_float_keys_6, city_escape_motion_sequences_16_angle_keys_26) },
    { city_escape_player_motion_table_motion_4_tracks_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_56(NULL, city_escape_motion_sequences_16_angle_keys_27) },
    { city_escape_player_motion_table_motion_4_tracks_fields_57(NULL, city_escape_motion_sequences_16_angle_keys_28) },
    { city_escape_player_motion_table_motion_4_tracks_fields_58(NULL, city_escape_motion_sequences_16_angle_keys_29) },
    { city_escape_player_motion_table_motion_4_tracks_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_4_tracks_fields_60(NULL, city_escape_motion_sequences_16_angle_keys_30) },
    { city_escape_player_motion_table_motion_4_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motion_4 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_4.inc"
    city_escape_player_motion_table_motion_4_fields_0(city_escape_player_motion_table_motion_4_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_7[140] = {
ASSET_city_escape_motion_sequences_16_float_keys_7
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_31[138] = {
ASSET_city_escape_motion_sequences_16_angle_keys_31
};

NJS_MDATA2 city_escape_player_motion_table_motion_5_tracks[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_5_tracks.inc"
    { city_escape_player_motion_table_motion_5_tracks_fields_0(city_escape_motion_sequences_16_float_keys_7, NULL) },
    { city_escape_player_motion_table_motion_5_tracks_fields_1(NULL, city_escape_motion_sequences_16_angle_keys_31) },
};

NJS_MOTION city_escape_player_motion_table_motion_5 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_5.inc"
    city_escape_player_motion_table_motion_5_fields_0(city_escape_player_motion_table_motion_5_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_8[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_8
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_9[140] = {
ASSET_city_escape_motion_sequences_16_float_keys_9
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_32[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_32
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_33[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_33
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_34[121] = {
ASSET_city_escape_motion_sequences_16_angle_keys_34
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_35[139] = {
ASSET_city_escape_motion_sequences_16_angle_keys_35
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_36[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_36
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_37[13] = {
ASSET_city_escape_motion_sequences_16_angle_keys_37
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_38[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_38
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_39[139] = {
ASSET_city_escape_motion_sequences_16_angle_keys_39
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_40[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_40
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_41[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_41
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_42[18] = {
ASSET_city_escape_motion_sequences_16_angle_keys_42
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_43[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_43
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_44[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_44
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_45[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_45
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_46[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_46
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_47[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_47
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_48[102] = {
ASSET_city_escape_motion_sequences_16_angle_keys_48
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_10[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_10
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_49[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_49
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_50[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_50
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_51[131] = {
ASSET_city_escape_motion_sequences_16_angle_keys_51
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_52[131] = {
ASSET_city_escape_motion_sequences_16_angle_keys_52
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_53[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_53
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_11[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_11
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_54[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_54
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_12[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_12
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_55[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_55
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_56[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_56
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_13[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_13
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_57[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_57
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_58[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_58
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_59[117] = {
ASSET_city_escape_motion_sequences_16_angle_keys_59
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_60[117] = {
ASSET_city_escape_motion_sequences_16_angle_keys_60
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_61[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_61
};

NJS_MDATA2 city_escape_player_motion_table_motion_6_tracks[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_6_tracks.inc"
    { city_escape_player_motion_table_motion_6_tracks_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_1(city_escape_motion_sequences_16_float_keys_8, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_2(city_escape_motion_sequences_16_float_keys_9, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_4(NULL, city_escape_motion_sequences_16_angle_keys_32) },
    { city_escape_player_motion_table_motion_6_tracks_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_7(NULL, city_escape_motion_sequences_16_angle_keys_33) },
    { city_escape_player_motion_table_motion_6_tracks_fields_8(NULL, city_escape_motion_sequences_16_angle_keys_34) },
    { city_escape_player_motion_table_motion_6_tracks_fields_9(NULL, city_escape_motion_sequences_16_angle_keys_35) },
    { city_escape_player_motion_table_motion_6_tracks_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_13(NULL, city_escape_motion_sequences_16_angle_keys_36) },
    { city_escape_player_motion_table_motion_6_tracks_fields_14(NULL, city_escape_motion_sequences_16_angle_keys_37) },
    { city_escape_player_motion_table_motion_6_tracks_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_17(NULL, city_escape_motion_sequences_16_angle_keys_38) },
    { city_escape_player_motion_table_motion_6_tracks_fields_18(NULL, city_escape_motion_sequences_16_angle_keys_39) },
    { city_escape_player_motion_table_motion_6_tracks_fields_19(NULL, city_escape_motion_sequences_16_angle_keys_40) },
    { city_escape_player_motion_table_motion_6_tracks_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_23(NULL, city_escape_motion_sequences_16_angle_keys_41) },
    { city_escape_player_motion_table_motion_6_tracks_fields_24(NULL, city_escape_motion_sequences_16_angle_keys_42) },
    { city_escape_player_motion_table_motion_6_tracks_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_27(NULL, city_escape_motion_sequences_16_angle_keys_43) },
    { city_escape_player_motion_table_motion_6_tracks_fields_28(NULL, city_escape_motion_sequences_16_angle_keys_44) },
    { city_escape_player_motion_table_motion_6_tracks_fields_29(NULL, city_escape_motion_sequences_16_angle_keys_45) },
    { city_escape_player_motion_table_motion_6_tracks_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_31(NULL, city_escape_motion_sequences_16_angle_keys_46) },
    { city_escape_player_motion_table_motion_6_tracks_fields_32(NULL, city_escape_motion_sequences_16_angle_keys_47) },
    { city_escape_player_motion_table_motion_6_tracks_fields_33(NULL, city_escape_motion_sequences_16_angle_keys_48) },
    { city_escape_player_motion_table_motion_6_tracks_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_35(city_escape_motion_sequences_16_float_keys_10, city_escape_motion_sequences_16_angle_keys_49) },
    { city_escape_player_motion_table_motion_6_tracks_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_37(NULL, city_escape_motion_sequences_16_angle_keys_50) },
    { city_escape_player_motion_table_motion_6_tracks_fields_38(NULL, city_escape_motion_sequences_16_angle_keys_51) },
    { city_escape_player_motion_table_motion_6_tracks_fields_39(NULL, city_escape_motion_sequences_16_angle_keys_52) },
    { city_escape_player_motion_table_motion_6_tracks_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_41(NULL, city_escape_motion_sequences_16_angle_keys_53) },
    { city_escape_player_motion_table_motion_6_tracks_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_43(city_escape_motion_sequences_16_float_keys_11, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_44(NULL, city_escape_motion_sequences_16_angle_keys_54) },
    { city_escape_player_motion_table_motion_6_tracks_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_49(city_escape_motion_sequences_16_float_keys_12, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_51(NULL, city_escape_motion_sequences_16_angle_keys_55) },
    { city_escape_player_motion_table_motion_6_tracks_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_53(NULL, city_escape_motion_sequences_16_angle_keys_56) },
    { city_escape_player_motion_table_motion_6_tracks_fields_54(city_escape_motion_sequences_16_float_keys_13, city_escape_motion_sequences_16_angle_keys_57) },
    { city_escape_player_motion_table_motion_6_tracks_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_56(NULL, city_escape_motion_sequences_16_angle_keys_58) },
    { city_escape_player_motion_table_motion_6_tracks_fields_57(NULL, city_escape_motion_sequences_16_angle_keys_59) },
    { city_escape_player_motion_table_motion_6_tracks_fields_58(NULL, city_escape_motion_sequences_16_angle_keys_60) },
    { city_escape_player_motion_table_motion_6_tracks_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_6_tracks_fields_60(NULL, city_escape_motion_sequences_16_angle_keys_61) },
    { city_escape_player_motion_table_motion_6_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motion_6 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_6.inc"
    city_escape_player_motion_table_motion_6_fields_0(city_escape_player_motion_table_motion_6_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_14[140] = {
ASSET_city_escape_motion_sequences_16_float_keys_14
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_62[131] = {
ASSET_city_escape_motion_sequences_16_angle_keys_62
};

NJS_MDATA2 city_escape_player_motion_table_motion_7_tracks[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_7_tracks.inc"
    { city_escape_player_motion_table_motion_7_tracks_fields_0(city_escape_motion_sequences_16_float_keys_14, NULL) },
    { city_escape_player_motion_table_motion_7_tracks_fields_1(NULL, city_escape_motion_sequences_16_angle_keys_62) },
};

NJS_MOTION city_escape_player_motion_table_motion_7 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_7.inc"
    city_escape_player_motion_table_motion_7_fields_0(city_escape_player_motion_table_motion_7_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_15[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_15
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_16[90] = {
ASSET_city_escape_motion_sequences_16_float_keys_16
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_63[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_63
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_64[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_64
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_65[73] = {
ASSET_city_escape_motion_sequences_16_angle_keys_65
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_66[78] = {
ASSET_city_escape_motion_sequences_16_angle_keys_66
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_67[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_67
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_68[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_68
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_69[89] = {
ASSET_city_escape_motion_sequences_16_angle_keys_69
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_17[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_17
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_70[17] = {
ASSET_city_escape_motion_sequences_16_angle_keys_70
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_18[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_18
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_71[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_71
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_72[56] = {
ASSET_city_escape_motion_sequences_16_angle_keys_72
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_73[62] = {
ASSET_city_escape_motion_sequences_16_angle_keys_73
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_74[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_74
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_75[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_75
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_76[88] = {
ASSET_city_escape_motion_sequences_16_angle_keys_76
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_19[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_19
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_77[24] = {
ASSET_city_escape_motion_sequences_16_angle_keys_77
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_20[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_20
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_78[82] = {
ASSET_city_escape_motion_sequences_16_angle_keys_78
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_79[81] = {
ASSET_city_escape_motion_sequences_16_angle_keys_79
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_80[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_80
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_81[61] = {
ASSET_city_escape_motion_sequences_16_angle_keys_81
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_21[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_21
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_22[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_22
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_82[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_82
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_83[83] = {
ASSET_city_escape_motion_sequences_16_angle_keys_83
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_84[83] = {
ASSET_city_escape_motion_sequences_16_angle_keys_84
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_85[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_85
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_86[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_86
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_87[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_87
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_88[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_88
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_23[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_23
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_24[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_24
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_89[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_89
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_90[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_90
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_91[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_91
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_92[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_92
};

NJS_MDATA2 city_escape_player_motion_table_motion_8_tracks[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_8_tracks.inc"
    { city_escape_player_motion_table_motion_8_tracks_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_1(city_escape_motion_sequences_16_float_keys_15, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_2(city_escape_motion_sequences_16_float_keys_16, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_4(NULL, city_escape_motion_sequences_16_angle_keys_63) },
    { city_escape_player_motion_table_motion_8_tracks_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_7(NULL, city_escape_motion_sequences_16_angle_keys_64) },
    { city_escape_player_motion_table_motion_8_tracks_fields_8(NULL, city_escape_motion_sequences_16_angle_keys_65) },
    { city_escape_player_motion_table_motion_8_tracks_fields_9(NULL, city_escape_motion_sequences_16_angle_keys_66) },
    { city_escape_player_motion_table_motion_8_tracks_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_11(NULL, city_escape_motion_sequences_16_angle_keys_67) },
    { city_escape_player_motion_table_motion_8_tracks_fields_12(NULL, city_escape_motion_sequences_16_angle_keys_68) },
    { city_escape_player_motion_table_motion_8_tracks_fields_13(NULL, city_escape_motion_sequences_16_angle_keys_69) },
    { city_escape_player_motion_table_motion_8_tracks_fields_14(city_escape_motion_sequences_16_float_keys_17, city_escape_motion_sequences_16_angle_keys_70) },
    { city_escape_player_motion_table_motion_8_tracks_fields_15(city_escape_motion_sequences_16_float_keys_18, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_17(NULL, city_escape_motion_sequences_16_angle_keys_71) },
    { city_escape_player_motion_table_motion_8_tracks_fields_18(NULL, city_escape_motion_sequences_16_angle_keys_72) },
    { city_escape_player_motion_table_motion_8_tracks_fields_19(NULL, city_escape_motion_sequences_16_angle_keys_73) },
    { city_escape_player_motion_table_motion_8_tracks_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_21(NULL, city_escape_motion_sequences_16_angle_keys_74) },
    { city_escape_player_motion_table_motion_8_tracks_fields_22(NULL, city_escape_motion_sequences_16_angle_keys_75) },
    { city_escape_player_motion_table_motion_8_tracks_fields_23(NULL, city_escape_motion_sequences_16_angle_keys_76) },
    { city_escape_player_motion_table_motion_8_tracks_fields_24(city_escape_motion_sequences_16_float_keys_19, city_escape_motion_sequences_16_angle_keys_77) },
    { city_escape_player_motion_table_motion_8_tracks_fields_25(city_escape_motion_sequences_16_float_keys_20, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_27(NULL, city_escape_motion_sequences_16_angle_keys_78) },
    { city_escape_player_motion_table_motion_8_tracks_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_31(NULL, city_escape_motion_sequences_16_angle_keys_79) },
    { city_escape_player_motion_table_motion_8_tracks_fields_32(NULL, city_escape_motion_sequences_16_angle_keys_80) },
    { city_escape_player_motion_table_motion_8_tracks_fields_33(NULL, city_escape_motion_sequences_16_angle_keys_81) },
    { city_escape_player_motion_table_motion_8_tracks_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_35(city_escape_motion_sequences_16_float_keys_21, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_36(city_escape_motion_sequences_16_float_keys_22, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_37(NULL, city_escape_motion_sequences_16_angle_keys_82) },
    { city_escape_player_motion_table_motion_8_tracks_fields_38(NULL, city_escape_motion_sequences_16_angle_keys_83) },
    { city_escape_player_motion_table_motion_8_tracks_fields_39(NULL, city_escape_motion_sequences_16_angle_keys_84) },
    { city_escape_player_motion_table_motion_8_tracks_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_41(NULL, city_escape_motion_sequences_16_angle_keys_85) },
    { city_escape_player_motion_table_motion_8_tracks_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_44(NULL, city_escape_motion_sequences_16_angle_keys_86) },
    { city_escape_player_motion_table_motion_8_tracks_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_51(NULL, city_escape_motion_sequences_16_angle_keys_87) },
    { city_escape_player_motion_table_motion_8_tracks_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_53(NULL, city_escape_motion_sequences_16_angle_keys_88) },
    { city_escape_player_motion_table_motion_8_tracks_fields_54(city_escape_motion_sequences_16_float_keys_23, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_55(city_escape_motion_sequences_16_float_keys_24, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_56(NULL, city_escape_motion_sequences_16_angle_keys_89) },
    { city_escape_player_motion_table_motion_8_tracks_fields_57(NULL, city_escape_motion_sequences_16_angle_keys_90) },
    { city_escape_player_motion_table_motion_8_tracks_fields_58(NULL, city_escape_motion_sequences_16_angle_keys_91) },
    { city_escape_player_motion_table_motion_8_tracks_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_8_tracks_fields_60(NULL, city_escape_motion_sequences_16_angle_keys_92) },
    { city_escape_player_motion_table_motion_8_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motion_8 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_8.inc"
    city_escape_player_motion_table_motion_8_fields_0(city_escape_player_motion_table_motion_8_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_25[90] = {
ASSET_city_escape_motion_sequences_16_float_keys_25
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_93[80] = {
ASSET_city_escape_motion_sequences_16_angle_keys_93
};

NJS_MDATA2 city_escape_player_motion_table_motion_9_tracks[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_9_tracks.inc"
    { city_escape_player_motion_table_motion_9_tracks_fields_0(city_escape_motion_sequences_16_float_keys_25, NULL) },
    { city_escape_player_motion_table_motion_9_tracks_fields_1(NULL, city_escape_motion_sequences_16_angle_keys_93) },
};

NJS_MOTION city_escape_player_motion_table_motion_9 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_9.inc"
    city_escape_player_motion_table_motion_9_fields_0(city_escape_player_motion_table_motion_9_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_26[140] = {
ASSET_city_escape_motion_sequences_16_float_keys_26
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_94[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_94
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_95[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_95
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_96[108] = {
ASSET_city_escape_motion_sequences_16_angle_keys_96
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_97[116] = {
ASSET_city_escape_motion_sequences_16_angle_keys_97
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_98[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_98
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_99[29] = {
ASSET_city_escape_motion_sequences_16_angle_keys_99
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_100[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_100
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_101[115] = {
ASSET_city_escape_motion_sequences_16_angle_keys_101
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_102[116] = {
ASSET_city_escape_motion_sequences_16_angle_keys_102
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_103[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_103
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_104[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_104
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_105[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_105
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_106[37] = {
ASSET_city_escape_motion_sequences_16_angle_keys_106
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_107[138] = {
ASSET_city_escape_motion_sequences_16_angle_keys_107
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_108[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_108
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_109[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_109
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_110[107] = {
ASSET_city_escape_motion_sequences_16_angle_keys_110
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_111[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_111
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_112[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_112
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_113[90] = {
ASSET_city_escape_motion_sequences_16_angle_keys_113
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_114[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_114
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_115[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_115
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_116[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_116
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_117[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_117
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_118[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_118
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_119[126] = {
ASSET_city_escape_motion_sequences_16_angle_keys_119
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_120[126] = {
ASSET_city_escape_motion_sequences_16_angle_keys_120
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_121[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_121
};

NJS_MDATA2 city_escape_player_motion_table_motion_10_tracks[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_10_tracks.inc"
    { city_escape_player_motion_table_motion_10_tracks_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_2(city_escape_motion_sequences_16_float_keys_26, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_4(NULL, city_escape_motion_sequences_16_angle_keys_94) },
    { city_escape_player_motion_table_motion_10_tracks_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_7(NULL, city_escape_motion_sequences_16_angle_keys_95) },
    { city_escape_player_motion_table_motion_10_tracks_fields_8(NULL, city_escape_motion_sequences_16_angle_keys_96) },
    { city_escape_player_motion_table_motion_10_tracks_fields_9(NULL, city_escape_motion_sequences_16_angle_keys_97) },
    { city_escape_player_motion_table_motion_10_tracks_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_13(NULL, city_escape_motion_sequences_16_angle_keys_98) },
    { city_escape_player_motion_table_motion_10_tracks_fields_14(NULL, city_escape_motion_sequences_16_angle_keys_99) },
    { city_escape_player_motion_table_motion_10_tracks_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_17(NULL, city_escape_motion_sequences_16_angle_keys_100) },
    { city_escape_player_motion_table_motion_10_tracks_fields_18(NULL, city_escape_motion_sequences_16_angle_keys_101) },
    { city_escape_player_motion_table_motion_10_tracks_fields_19(NULL, city_escape_motion_sequences_16_angle_keys_102) },
    { city_escape_player_motion_table_motion_10_tracks_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_21(NULL, city_escape_motion_sequences_16_angle_keys_103) },
    { city_escape_player_motion_table_motion_10_tracks_fields_22(NULL, city_escape_motion_sequences_16_angle_keys_104) },
    { city_escape_player_motion_table_motion_10_tracks_fields_23(NULL, city_escape_motion_sequences_16_angle_keys_105) },
    { city_escape_player_motion_table_motion_10_tracks_fields_24(NULL, city_escape_motion_sequences_16_angle_keys_106) },
    { city_escape_player_motion_table_motion_10_tracks_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_27(NULL, city_escape_motion_sequences_16_angle_keys_107) },
    { city_escape_player_motion_table_motion_10_tracks_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_31(NULL, city_escape_motion_sequences_16_angle_keys_108) },
    { city_escape_player_motion_table_motion_10_tracks_fields_32(NULL, city_escape_motion_sequences_16_angle_keys_109) },
    { city_escape_player_motion_table_motion_10_tracks_fields_33(NULL, city_escape_motion_sequences_16_angle_keys_110) },
    { city_escape_player_motion_table_motion_10_tracks_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_37(NULL, city_escape_motion_sequences_16_angle_keys_111) },
    { city_escape_player_motion_table_motion_10_tracks_fields_38(NULL, city_escape_motion_sequences_16_angle_keys_112) },
    { city_escape_player_motion_table_motion_10_tracks_fields_39(NULL, city_escape_motion_sequences_16_angle_keys_113) },
    { city_escape_player_motion_table_motion_10_tracks_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_41(NULL, city_escape_motion_sequences_16_angle_keys_114) },
    { city_escape_player_motion_table_motion_10_tracks_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_44(NULL, city_escape_motion_sequences_16_angle_keys_115) },
    { city_escape_player_motion_table_motion_10_tracks_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_51(NULL, city_escape_motion_sequences_16_angle_keys_116) },
    { city_escape_player_motion_table_motion_10_tracks_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_53(NULL, city_escape_motion_sequences_16_angle_keys_117) },
    { city_escape_player_motion_table_motion_10_tracks_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_56(NULL, city_escape_motion_sequences_16_angle_keys_118) },
    { city_escape_player_motion_table_motion_10_tracks_fields_57(NULL, city_escape_motion_sequences_16_angle_keys_119) },
    { city_escape_player_motion_table_motion_10_tracks_fields_58(NULL, city_escape_motion_sequences_16_angle_keys_120) },
    { city_escape_player_motion_table_motion_10_tracks_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_10_tracks_fields_60(NULL, city_escape_motion_sequences_16_angle_keys_121) },
    { city_escape_player_motion_table_motion_10_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motion_10 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_10.inc"
    city_escape_player_motion_table_motion_10_fields_0(city_escape_player_motion_table_motion_10_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_27[140] = {
ASSET_city_escape_motion_sequences_16_float_keys_27
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_122[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_122
};

NJS_MDATA2 city_escape_player_motion_table_motion_11_tracks[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_11_tracks.inc"
    { city_escape_player_motion_table_motion_11_tracks_fields_0(city_escape_motion_sequences_16_float_keys_27, NULL) },
    { city_escape_player_motion_table_motion_11_tracks_fields_1(NULL, city_escape_motion_sequences_16_angle_keys_122) },
};

NJS_MOTION city_escape_player_motion_table_motion_11 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_11.inc"
    city_escape_player_motion_table_motion_11_fields_0(city_escape_player_motion_table_motion_11_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_28[141] = {
ASSET_city_escape_motion_sequences_16_float_keys_28
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_123[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_123
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_124[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_124
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_125[133] = {
ASSET_city_escape_motion_sequences_16_angle_keys_125
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_126[133] = {
ASSET_city_escape_motion_sequences_16_angle_keys_126
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_127[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_127
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_128[20] = {
ASSET_city_escape_motion_sequences_16_angle_keys_128
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_129[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_129
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_130[124] = {
ASSET_city_escape_motion_sequences_16_angle_keys_130
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_131[125] = {
ASSET_city_escape_motion_sequences_16_angle_keys_131
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_132[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_132
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_133[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_133
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_134[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_134
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_135[26] = {
ASSET_city_escape_motion_sequences_16_angle_keys_135
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_136[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_136
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_137[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_137
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_138[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_138
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_139[122] = {
ASSET_city_escape_motion_sequences_16_angle_keys_139
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_140[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_140
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_141[138] = {
ASSET_city_escape_motion_sequences_16_angle_keys_141
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_142[138] = {
ASSET_city_escape_motion_sequences_16_angle_keys_142
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_143[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_143
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_144[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_144
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_145[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_145
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_146[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_146
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_147[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_147
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_148[133] = {
ASSET_city_escape_motion_sequences_16_angle_keys_148
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_149[133] = {
ASSET_city_escape_motion_sequences_16_angle_keys_149
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_150[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_150
};

NJS_MDATA2 city_escape_player_motion_table_motion_12_tracks[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_12_tracks.inc"
    { city_escape_player_motion_table_motion_12_tracks_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_2(city_escape_motion_sequences_16_float_keys_28, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_4(NULL, city_escape_motion_sequences_16_angle_keys_123) },
    { city_escape_player_motion_table_motion_12_tracks_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_7(NULL, city_escape_motion_sequences_16_angle_keys_124) },
    { city_escape_player_motion_table_motion_12_tracks_fields_8(NULL, city_escape_motion_sequences_16_angle_keys_125) },
    { city_escape_player_motion_table_motion_12_tracks_fields_9(NULL, city_escape_motion_sequences_16_angle_keys_126) },
    { city_escape_player_motion_table_motion_12_tracks_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_13(NULL, city_escape_motion_sequences_16_angle_keys_127) },
    { city_escape_player_motion_table_motion_12_tracks_fields_14(NULL, city_escape_motion_sequences_16_angle_keys_128) },
    { city_escape_player_motion_table_motion_12_tracks_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_17(NULL, city_escape_motion_sequences_16_angle_keys_129) },
    { city_escape_player_motion_table_motion_12_tracks_fields_18(NULL, city_escape_motion_sequences_16_angle_keys_130) },
    { city_escape_player_motion_table_motion_12_tracks_fields_19(NULL, city_escape_motion_sequences_16_angle_keys_131) },
    { city_escape_player_motion_table_motion_12_tracks_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_21(NULL, city_escape_motion_sequences_16_angle_keys_132) },
    { city_escape_player_motion_table_motion_12_tracks_fields_22(NULL, city_escape_motion_sequences_16_angle_keys_133) },
    { city_escape_player_motion_table_motion_12_tracks_fields_23(NULL, city_escape_motion_sequences_16_angle_keys_134) },
    { city_escape_player_motion_table_motion_12_tracks_fields_24(NULL, city_escape_motion_sequences_16_angle_keys_135) },
    { city_escape_player_motion_table_motion_12_tracks_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_27(NULL, city_escape_motion_sequences_16_angle_keys_136) },
    { city_escape_player_motion_table_motion_12_tracks_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_31(NULL, city_escape_motion_sequences_16_angle_keys_137) },
    { city_escape_player_motion_table_motion_12_tracks_fields_32(NULL, city_escape_motion_sequences_16_angle_keys_138) },
    { city_escape_player_motion_table_motion_12_tracks_fields_33(NULL, city_escape_motion_sequences_16_angle_keys_139) },
    { city_escape_player_motion_table_motion_12_tracks_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_37(NULL, city_escape_motion_sequences_16_angle_keys_140) },
    { city_escape_player_motion_table_motion_12_tracks_fields_38(NULL, city_escape_motion_sequences_16_angle_keys_141) },
    { city_escape_player_motion_table_motion_12_tracks_fields_39(NULL, city_escape_motion_sequences_16_angle_keys_142) },
    { city_escape_player_motion_table_motion_12_tracks_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_41(NULL, city_escape_motion_sequences_16_angle_keys_143) },
    { city_escape_player_motion_table_motion_12_tracks_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_44(NULL, city_escape_motion_sequences_16_angle_keys_144) },
    { city_escape_player_motion_table_motion_12_tracks_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_51(NULL, city_escape_motion_sequences_16_angle_keys_145) },
    { city_escape_player_motion_table_motion_12_tracks_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_53(NULL, city_escape_motion_sequences_16_angle_keys_146) },
    { city_escape_player_motion_table_motion_12_tracks_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_56(NULL, city_escape_motion_sequences_16_angle_keys_147) },
    { city_escape_player_motion_table_motion_12_tracks_fields_57(NULL, city_escape_motion_sequences_16_angle_keys_148) },
    { city_escape_player_motion_table_motion_12_tracks_fields_58(NULL, city_escape_motion_sequences_16_angle_keys_149) },
    { city_escape_player_motion_table_motion_12_tracks_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_12_tracks_fields_60(NULL, city_escape_motion_sequences_16_angle_keys_150) },
    { city_escape_player_motion_table_motion_12_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motion_12 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_12.inc"
    city_escape_player_motion_table_motion_12_fields_0(city_escape_player_motion_table_motion_12_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_29[141] = {
ASSET_city_escape_motion_sequences_16_float_keys_29
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_151[141] = {
ASSET_city_escape_motion_sequences_16_angle_keys_151
};

NJS_MDATA2 city_escape_player_motion_table_motion_13_tracks[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_13_tracks.inc"
    { city_escape_player_motion_table_motion_13_tracks_fields_0(city_escape_motion_sequences_16_float_keys_29, NULL) },
    { city_escape_player_motion_table_motion_13_tracks_fields_1(NULL, city_escape_motion_sequences_16_angle_keys_151) },
};

NJS_MOTION city_escape_player_motion_table_motion_13 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_13.inc"
    city_escape_player_motion_table_motion_13_fields_0(city_escape_player_motion_table_motion_13_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_30[90] = {
ASSET_city_escape_motion_sequences_16_float_keys_30
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_152[87] = {
ASSET_city_escape_motion_sequences_16_angle_keys_152
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_153[81] = {
ASSET_city_escape_motion_sequences_16_angle_keys_153
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_154[65] = {
ASSET_city_escape_motion_sequences_16_angle_keys_154
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_155[72] = {
ASSET_city_escape_motion_sequences_16_angle_keys_155
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_156[69] = {
ASSET_city_escape_motion_sequences_16_angle_keys_156
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_157[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_157
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_158[78] = {
ASSET_city_escape_motion_sequences_16_angle_keys_158
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_159[66] = {
ASSET_city_escape_motion_sequences_16_angle_keys_159
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_160[69] = {
ASSET_city_escape_motion_sequences_16_angle_keys_160
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_161[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_161
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_162[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_162
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_163[69] = {
ASSET_city_escape_motion_sequences_16_angle_keys_163
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_164[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_164
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_165[75] = {
ASSET_city_escape_motion_sequences_16_angle_keys_165
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_166[87] = {
ASSET_city_escape_motion_sequences_16_angle_keys_166
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_167[87] = {
ASSET_city_escape_motion_sequences_16_angle_keys_167
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_168[69] = {
ASSET_city_escape_motion_sequences_16_angle_keys_168
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_169[87] = {
ASSET_city_escape_motion_sequences_16_angle_keys_169
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_170[81] = {
ASSET_city_escape_motion_sequences_16_angle_keys_170
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_171[81] = {
ASSET_city_escape_motion_sequences_16_angle_keys_171
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_172[87] = {
ASSET_city_escape_motion_sequences_16_angle_keys_172
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_173[87] = {
ASSET_city_escape_motion_sequences_16_angle_keys_173
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_174[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_174
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_175[2] = {
ASSET_city_escape_motion_sequences_16_angle_keys_175
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_176[87] = {
ASSET_city_escape_motion_sequences_16_angle_keys_176
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_177[84] = {
ASSET_city_escape_motion_sequences_16_angle_keys_177
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_178[84] = {
ASSET_city_escape_motion_sequences_16_angle_keys_178
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_179[87] = {
ASSET_city_escape_motion_sequences_16_angle_keys_179
};

NJS_MDATA2 city_escape_player_motion_table_motion_14_tracks[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_14_tracks.inc"
    { city_escape_player_motion_table_motion_14_tracks_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_2(city_escape_motion_sequences_16_float_keys_30, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_4(NULL, city_escape_motion_sequences_16_angle_keys_152) },
    { city_escape_player_motion_table_motion_14_tracks_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_7(NULL, city_escape_motion_sequences_16_angle_keys_153) },
    { city_escape_player_motion_table_motion_14_tracks_fields_8(NULL, city_escape_motion_sequences_16_angle_keys_154) },
    { city_escape_player_motion_table_motion_14_tracks_fields_9(NULL, city_escape_motion_sequences_16_angle_keys_155) },
    { city_escape_player_motion_table_motion_14_tracks_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_13(NULL, city_escape_motion_sequences_16_angle_keys_156) },
    { city_escape_player_motion_table_motion_14_tracks_fields_14(NULL, city_escape_motion_sequences_16_angle_keys_157) },
    { city_escape_player_motion_table_motion_14_tracks_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_17(NULL, city_escape_motion_sequences_16_angle_keys_158) },
    { city_escape_player_motion_table_motion_14_tracks_fields_18(NULL, city_escape_motion_sequences_16_angle_keys_159) },
    { city_escape_player_motion_table_motion_14_tracks_fields_19(NULL, city_escape_motion_sequences_16_angle_keys_160) },
    { city_escape_player_motion_table_motion_14_tracks_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_21(NULL, city_escape_motion_sequences_16_angle_keys_161) },
    { city_escape_player_motion_table_motion_14_tracks_fields_22(NULL, city_escape_motion_sequences_16_angle_keys_162) },
    { city_escape_player_motion_table_motion_14_tracks_fields_23(NULL, city_escape_motion_sequences_16_angle_keys_163) },
    { city_escape_player_motion_table_motion_14_tracks_fields_24(NULL, city_escape_motion_sequences_16_angle_keys_164) },
    { city_escape_player_motion_table_motion_14_tracks_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_27(NULL, city_escape_motion_sequences_16_angle_keys_165) },
    { city_escape_player_motion_table_motion_14_tracks_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_31(NULL, city_escape_motion_sequences_16_angle_keys_166) },
    { city_escape_player_motion_table_motion_14_tracks_fields_32(NULL, city_escape_motion_sequences_16_angle_keys_167) },
    { city_escape_player_motion_table_motion_14_tracks_fields_33(NULL, city_escape_motion_sequences_16_angle_keys_168) },
    { city_escape_player_motion_table_motion_14_tracks_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_35(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_37(NULL, city_escape_motion_sequences_16_angle_keys_169) },
    { city_escape_player_motion_table_motion_14_tracks_fields_38(NULL, city_escape_motion_sequences_16_angle_keys_170) },
    { city_escape_player_motion_table_motion_14_tracks_fields_39(NULL, city_escape_motion_sequences_16_angle_keys_171) },
    { city_escape_player_motion_table_motion_14_tracks_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_41(NULL, city_escape_motion_sequences_16_angle_keys_172) },
    { city_escape_player_motion_table_motion_14_tracks_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_44(NULL, city_escape_motion_sequences_16_angle_keys_173) },
    { city_escape_player_motion_table_motion_14_tracks_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_51(NULL, city_escape_motion_sequences_16_angle_keys_174) },
    { city_escape_player_motion_table_motion_14_tracks_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_53(NULL, city_escape_motion_sequences_16_angle_keys_175) },
    { city_escape_player_motion_table_motion_14_tracks_fields_54(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_56(NULL, city_escape_motion_sequences_16_angle_keys_176) },
    { city_escape_player_motion_table_motion_14_tracks_fields_57(NULL, city_escape_motion_sequences_16_angle_keys_177) },
    { city_escape_player_motion_table_motion_14_tracks_fields_58(NULL, city_escape_motion_sequences_16_angle_keys_178) },
    { city_escape_player_motion_table_motion_14_tracks_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_14_tracks_fields_60(NULL, city_escape_motion_sequences_16_angle_keys_179) },
    { city_escape_player_motion_table_motion_14_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motion_14 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_14.inc"
    city_escape_player_motion_table_motion_14_fields_0(city_escape_player_motion_table_motion_14_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_31[90] = {
ASSET_city_escape_motion_sequences_16_float_keys_31
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_180[87] = {
ASSET_city_escape_motion_sequences_16_angle_keys_180
};

NJS_MDATA2 city_escape_player_motion_table_motion_15_tracks[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_15_tracks.inc"
    { city_escape_player_motion_table_motion_15_tracks_fields_0(city_escape_motion_sequences_16_float_keys_31, NULL) },
    { city_escape_player_motion_table_motion_15_tracks_fields_1(NULL, city_escape_motion_sequences_16_angle_keys_180) },
};

NJS_MOTION city_escape_player_motion_table_motion_15 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_15.inc"
    city_escape_player_motion_table_motion_15_fields_0(city_escape_player_motion_table_motion_15_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_32[140] = {
ASSET_city_escape_motion_sequences_16_float_keys_32
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_181[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_181
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_182[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_182
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_183[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_183
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_184[99] = {
ASSET_city_escape_motion_sequences_16_angle_keys_184
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_185[130] = {
ASSET_city_escape_motion_sequences_16_angle_keys_185
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_186[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_186
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_187[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_187
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_188[103] = {
ASSET_city_escape_motion_sequences_16_angle_keys_188
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_189[139] = {
ASSET_city_escape_motion_sequences_16_angle_keys_189
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_190[138] = {
ASSET_city_escape_motion_sequences_16_angle_keys_190
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_191[5] = {
ASSET_city_escape_motion_sequences_16_angle_keys_191
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_192[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_192
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_193[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_193
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_194[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_194
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_195[103] = {
ASSET_city_escape_motion_sequences_16_angle_keys_195
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_33[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_33
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_196[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_196
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_197[127] = {
ASSET_city_escape_motion_sequences_16_angle_keys_197
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_198[127] = {
ASSET_city_escape_motion_sequences_16_angle_keys_198
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_34[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_34
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_199[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_199
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_200[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_200
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_201[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_201
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_202[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_202
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_35[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_35
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_203[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_203
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_204[104] = {
ASSET_city_escape_motion_sequences_16_angle_keys_204
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_205[104] = {
ASSET_city_escape_motion_sequences_16_angle_keys_205
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_206[140] = {
ASSET_city_escape_motion_sequences_16_angle_keys_206
};

NJS_MDATA2 city_escape_player_motion_table_motion_16_tracks[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_16_tracks.inc"
    { city_escape_player_motion_table_motion_16_tracks_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_2(city_escape_motion_sequences_16_float_keys_32, city_escape_motion_sequences_16_angle_keys_181) },
    { city_escape_player_motion_table_motion_16_tracks_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_4(NULL, city_escape_motion_sequences_16_angle_keys_182) },
    { city_escape_player_motion_table_motion_16_tracks_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_7(NULL, city_escape_motion_sequences_16_angle_keys_183) },
    { city_escape_player_motion_table_motion_16_tracks_fields_8(NULL, city_escape_motion_sequences_16_angle_keys_184) },
    { city_escape_player_motion_table_motion_16_tracks_fields_9(NULL, city_escape_motion_sequences_16_angle_keys_185) },
    { city_escape_player_motion_table_motion_16_tracks_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_13(NULL, city_escape_motion_sequences_16_angle_keys_186) },
    { city_escape_player_motion_table_motion_16_tracks_fields_14(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_17(NULL, city_escape_motion_sequences_16_angle_keys_187) },
    { city_escape_player_motion_table_motion_16_tracks_fields_18(NULL, city_escape_motion_sequences_16_angle_keys_188) },
    { city_escape_player_motion_table_motion_16_tracks_fields_19(NULL, city_escape_motion_sequences_16_angle_keys_189) },
    { city_escape_player_motion_table_motion_16_tracks_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_23(NULL, city_escape_motion_sequences_16_angle_keys_190) },
    { city_escape_player_motion_table_motion_16_tracks_fields_24(NULL, city_escape_motion_sequences_16_angle_keys_191) },
    { city_escape_player_motion_table_motion_16_tracks_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_27(NULL, city_escape_motion_sequences_16_angle_keys_192) },
    { city_escape_player_motion_table_motion_16_tracks_fields_28(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_29(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_31(NULL, city_escape_motion_sequences_16_angle_keys_193) },
    { city_escape_player_motion_table_motion_16_tracks_fields_32(NULL, city_escape_motion_sequences_16_angle_keys_194) },
    { city_escape_player_motion_table_motion_16_tracks_fields_33(NULL, city_escape_motion_sequences_16_angle_keys_195) },
    { city_escape_player_motion_table_motion_16_tracks_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_35(city_escape_motion_sequences_16_float_keys_33, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_37(NULL, city_escape_motion_sequences_16_angle_keys_196) },
    { city_escape_player_motion_table_motion_16_tracks_fields_38(NULL, city_escape_motion_sequences_16_angle_keys_197) },
    { city_escape_player_motion_table_motion_16_tracks_fields_39(NULL, city_escape_motion_sequences_16_angle_keys_198) },
    { city_escape_player_motion_table_motion_16_tracks_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_41(city_escape_motion_sequences_16_float_keys_34, city_escape_motion_sequences_16_angle_keys_199) },
    { city_escape_player_motion_table_motion_16_tracks_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_44(NULL, city_escape_motion_sequences_16_angle_keys_200) },
    { city_escape_player_motion_table_motion_16_tracks_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_51(NULL, city_escape_motion_sequences_16_angle_keys_201) },
    { city_escape_player_motion_table_motion_16_tracks_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_53(NULL, city_escape_motion_sequences_16_angle_keys_202) },
    { city_escape_player_motion_table_motion_16_tracks_fields_54(city_escape_motion_sequences_16_float_keys_35, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_56(NULL, city_escape_motion_sequences_16_angle_keys_203) },
    { city_escape_player_motion_table_motion_16_tracks_fields_57(NULL, city_escape_motion_sequences_16_angle_keys_204) },
    { city_escape_player_motion_table_motion_16_tracks_fields_58(NULL, city_escape_motion_sequences_16_angle_keys_205) },
    { city_escape_player_motion_table_motion_16_tracks_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_16_tracks_fields_60(NULL, city_escape_motion_sequences_16_angle_keys_206) },
    { city_escape_player_motion_table_motion_16_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motion_16 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_16.inc"
    city_escape_player_motion_table_motion_16_fields_0(city_escape_player_motion_table_motion_16_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_36[140] = {
ASSET_city_escape_motion_sequences_16_float_keys_36
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_207[132] = {
ASSET_city_escape_motion_sequences_16_angle_keys_207
};

NJS_MDATA2 city_escape_player_motion_table_motion_17_tracks[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_17_tracks.inc"
    { city_escape_player_motion_table_motion_17_tracks_fields_0(city_escape_motion_sequences_16_float_keys_36, NULL) },
    { city_escape_player_motion_table_motion_17_tracks_fields_1(NULL, city_escape_motion_sequences_16_angle_keys_207) },
};

NJS_MOTION city_escape_player_motion_table_motion_17 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_17.inc"
    city_escape_player_motion_table_motion_17_fields_0(city_escape_player_motion_table_motion_17_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_37[120] = {
ASSET_city_escape_motion_sequences_16_float_keys_37
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_208[102] = {
ASSET_city_escape_motion_sequences_16_angle_keys_208
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_209[108] = {
ASSET_city_escape_motion_sequences_16_angle_keys_209
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_210[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_210
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_211[119] = {
ASSET_city_escape_motion_sequences_16_angle_keys_211
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_212[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_212
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_213[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_213
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_214[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_214
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_215[115] = {
ASSET_city_escape_motion_sequences_16_angle_keys_215
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_216[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_216
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_217[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_217
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_218[4] = {
ASSET_city_escape_motion_sequences_16_angle_keys_218
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_219[110] = {
ASSET_city_escape_motion_sequences_16_angle_keys_219
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_220[38] = {
ASSET_city_escape_motion_sequences_16_angle_keys_220
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_221[48] = {
ASSET_city_escape_motion_sequences_16_angle_keys_221
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_222[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_222
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_223[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_223
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_224[82] = {
ASSET_city_escape_motion_sequences_16_angle_keys_224
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_38[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_38
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_225[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_225
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_226[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_226
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_227[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_227
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_39[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_39
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_228[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_228
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_229[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_229
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_230[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_230
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_231[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_231
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_40[2] = {
ASSET_city_escape_motion_sequences_16_float_keys_40
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_232[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_232
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_233[118] = {
ASSET_city_escape_motion_sequences_16_angle_keys_233
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_234[119] = {
ASSET_city_escape_motion_sequences_16_angle_keys_234
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_235[120] = {
ASSET_city_escape_motion_sequences_16_angle_keys_235
};

NJS_MDATA2 city_escape_player_motion_table_motion_18_tracks[62] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_18_tracks.inc"
    { city_escape_player_motion_table_motion_18_tracks_fields_0(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_1(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_2(city_escape_motion_sequences_16_float_keys_37, city_escape_motion_sequences_16_angle_keys_208) },
    { city_escape_player_motion_table_motion_18_tracks_fields_3(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_4(NULL, city_escape_motion_sequences_16_angle_keys_209) },
    { city_escape_player_motion_table_motion_18_tracks_fields_5(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_6(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_7(NULL, city_escape_motion_sequences_16_angle_keys_210) },
    { city_escape_player_motion_table_motion_18_tracks_fields_8(NULL, city_escape_motion_sequences_16_angle_keys_211) },
    { city_escape_player_motion_table_motion_18_tracks_fields_9(NULL, city_escape_motion_sequences_16_angle_keys_212) },
    { city_escape_player_motion_table_motion_18_tracks_fields_10(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_11(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_12(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_13(NULL, city_escape_motion_sequences_16_angle_keys_213) },
    { city_escape_player_motion_table_motion_18_tracks_fields_14(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_15(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_16(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_17(NULL, city_escape_motion_sequences_16_angle_keys_214) },
    { city_escape_player_motion_table_motion_18_tracks_fields_18(NULL, city_escape_motion_sequences_16_angle_keys_215) },
    { city_escape_player_motion_table_motion_18_tracks_fields_19(NULL, city_escape_motion_sequences_16_angle_keys_216) },
    { city_escape_player_motion_table_motion_18_tracks_fields_20(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_21(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_22(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_23(NULL, city_escape_motion_sequences_16_angle_keys_217) },
    { city_escape_player_motion_table_motion_18_tracks_fields_24(NULL, city_escape_motion_sequences_16_angle_keys_218) },
    { city_escape_player_motion_table_motion_18_tracks_fields_25(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_26(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_27(NULL, city_escape_motion_sequences_16_angle_keys_219) },
    { city_escape_player_motion_table_motion_18_tracks_fields_28(NULL, city_escape_motion_sequences_16_angle_keys_220) },
    { city_escape_player_motion_table_motion_18_tracks_fields_29(NULL, city_escape_motion_sequences_16_angle_keys_221) },
    { city_escape_player_motion_table_motion_18_tracks_fields_30(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_31(NULL, city_escape_motion_sequences_16_angle_keys_222) },
    { city_escape_player_motion_table_motion_18_tracks_fields_32(NULL, city_escape_motion_sequences_16_angle_keys_223) },
    { city_escape_player_motion_table_motion_18_tracks_fields_33(NULL, city_escape_motion_sequences_16_angle_keys_224) },
    { city_escape_player_motion_table_motion_18_tracks_fields_34(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_35(city_escape_motion_sequences_16_float_keys_38, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_36(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_37(NULL, city_escape_motion_sequences_16_angle_keys_225) },
    { city_escape_player_motion_table_motion_18_tracks_fields_38(NULL, city_escape_motion_sequences_16_angle_keys_226) },
    { city_escape_player_motion_table_motion_18_tracks_fields_39(NULL, city_escape_motion_sequences_16_angle_keys_227) },
    { city_escape_player_motion_table_motion_18_tracks_fields_40(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_41(city_escape_motion_sequences_16_float_keys_39, city_escape_motion_sequences_16_angle_keys_228) },
    { city_escape_player_motion_table_motion_18_tracks_fields_42(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_43(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_44(NULL, city_escape_motion_sequences_16_angle_keys_229) },
    { city_escape_player_motion_table_motion_18_tracks_fields_45(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_46(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_47(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_48(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_49(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_50(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_51(NULL, city_escape_motion_sequences_16_angle_keys_230) },
    { city_escape_player_motion_table_motion_18_tracks_fields_52(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_53(NULL, city_escape_motion_sequences_16_angle_keys_231) },
    { city_escape_player_motion_table_motion_18_tracks_fields_54(city_escape_motion_sequences_16_float_keys_40, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_55(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_56(NULL, city_escape_motion_sequences_16_angle_keys_232) },
    { city_escape_player_motion_table_motion_18_tracks_fields_57(NULL, city_escape_motion_sequences_16_angle_keys_233) },
    { city_escape_player_motion_table_motion_18_tracks_fields_58(NULL, city_escape_motion_sequences_16_angle_keys_234) },
    { city_escape_player_motion_table_motion_18_tracks_fields_59(NULL, NULL) },
    { city_escape_player_motion_table_motion_18_tracks_fields_60(NULL, city_escape_motion_sequences_16_angle_keys_235) },
    { city_escape_player_motion_table_motion_18_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION city_escape_player_motion_table_motion_18 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_18.inc"
    city_escape_player_motion_table_motion_18_fields_0(city_escape_player_motion_table_motion_18_tracks)
};

NJS_MKEY_F city_escape_motion_sequences_16_float_keys_41[115] = {
ASSET_city_escape_motion_sequences_16_float_keys_41
};

NJS_MKEY_A city_escape_motion_sequences_16_angle_keys_236[96] = {
ASSET_city_escape_motion_sequences_16_angle_keys_236
};

NJS_MDATA2 city_escape_player_motion_table_motion_19_tracks[2] = {
#include "assets/stg13D/city_escape_player_motion_table_motion_19_tracks.inc"
    { city_escape_player_motion_table_motion_19_tracks_fields_0(city_escape_motion_sequences_16_float_keys_41, NULL) },
    { city_escape_player_motion_table_motion_19_tracks_fields_1(NULL, city_escape_motion_sequences_16_angle_keys_236) },
};

NJS_MOTION city_escape_player_motion_table_motion_19 = {
#include "assets/stg13D/city_escape_player_motion_table_motion_19.inc"
    city_escape_player_motion_table_motion_19_fields_0(city_escape_player_motion_table_motion_19_tracks)
};

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/player_resource_records.h"

size_assert(playermot, 8);

extern NJS_MOTION city_escape_player_motion_table_motions_1;
extern NJS_MOTION city_escape_player_motion_table_motions_2;
extern NJS_MOTION city_escape_player_motion_table_motions_3;
extern NJS_MOTION city_escape_player_motion_table_motions_4;
extern NJS_MOTION city_escape_player_motion_table_motions_5;
extern NJS_MOTION city_escape_player_motion_table_motions_6;
extern NJS_MOTION city_escape_player_motion_table_motions_7;
extern NJS_MOTION city_escape_player_motion_table_motions_8;
extern NJS_MOTION city_escape_player_motion_table_motions_9;
extern NJS_MOTION city_escape_player_motion_table_motions_10;
extern NJS_MOTION city_escape_player_motion_table_motions_11;
extern NJS_MOTION city_escape_player_motion_table_motions_12;
extern NJS_MOTION city_escape_player_motion_table_motions_13;
extern NJS_MOTION city_escape_player_motion_table_motions_14;
extern NJS_MOTION city_escape_player_motion_table_motions_15;
extern NJS_MOTION city_escape_player_motion_table_motions_16;
extern NJS_MOTION city_escape_player_motion_table_motions_17;
extern NJS_MOTION city_escape_player_motion_table_motions_18;
extern NJS_MOTION city_escape_player_motion_table_motions_19;
extern NJS_MOTION city_escape_player_motion_table_motions_20;
extern NJS_MOTION city_escape_player_motion_table_motions_21;
extern NJS_MOTION city_escape_player_motion_table_motions_22;
extern NJS_MOTION city_escape_player_motion_table_motions_23;
extern NJS_MOTION city_escape_player_motion_table_motions_24;
extern NJS_MOTION city_escape_player_motion_table_motions_25;
extern NJS_MOTION city_escape_player_motion_table_motions_26;
extern NJS_MOTION city_escape_player_motion_table_motions_27;
extern NJS_MOTION city_escape_player_motion_table_motions_28;
extern NJS_MOTION city_escape_player_motion_table_motions_29;
extern NJS_MOTION city_escape_player_motion_table_motions_30;
extern NJS_MOTION city_escape_player_motion_table_motions_31;
extern NJS_MOTION city_escape_player_motion_table_motion_1;
extern NJS_MOTION city_escape_player_motion_table_motion_2;
extern NJS_MOTION city_escape_player_motion_table_motion_3;
extern NJS_MOTION city_escape_player_motion_table_motion_4;
extern NJS_MOTION city_escape_player_motion_table_motion_5;
extern NJS_MOTION city_escape_player_motion_table_motion_6;
extern NJS_MOTION city_escape_player_motion_table_motion_7;
extern NJS_MOTION city_escape_player_motion_table_motion_8;
extern NJS_MOTION city_escape_player_motion_table_motion_9;
extern NJS_MOTION city_escape_player_motion_table_motion_10;
extern NJS_MOTION city_escape_player_motion_table_motion_11;
extern NJS_MOTION city_escape_player_motion_table_motion_12;
extern NJS_MOTION city_escape_player_motion_table_motion_13;
extern NJS_MOTION city_escape_player_motion_table_motion_14;
extern NJS_MOTION city_escape_player_motion_table_motion_15;
extern NJS_MOTION city_escape_player_motion_table_motion_16;
extern NJS_MOTION city_escape_player_motion_table_motion_17;
extern NJS_MOTION city_escape_player_motion_table_motion_18;
extern NJS_MOTION city_escape_player_motion_table_motion_19;

playermot city_escape_player_motion_table_player_motions[57] = {
#include "assets/stg13D/city_escape_player_motion_table_player_motions.inc"
    { city_escape_player_motion_table_player_motions_fields_0(&city_escape_player_motion_table_motions_7) },
    { city_escape_player_motion_table_player_motions_fields_1(&city_escape_player_motion_table_motions_6) },
    { city_escape_player_motion_table_player_motions_fields_2(&city_escape_player_motion_table_motions_2) },
    { city_escape_player_motion_table_player_motions_fields_3(&city_escape_player_motion_table_motions_3) },
    { city_escape_player_motion_table_player_motions_fields_4(&city_escape_player_motion_table_motions_4) },
    { city_escape_player_motion_table_player_motions_fields_5(&city_escape_player_motion_table_motions_5) },
    { city_escape_player_motion_table_player_motions_fields_6(&city_escape_player_motion_table_motions_8) },
    { city_escape_player_motion_table_player_motions_fields_7(&city_escape_player_motion_table_motions_13) },
    { city_escape_player_motion_table_player_motions_fields_8(&city_escape_player_motion_table_motions_13) },
    { city_escape_player_motion_table_player_motions_fields_9(&city_escape_player_motion_table_motions_12) },
    { city_escape_player_motion_table_player_motions_fields_10(&city_escape_player_motion_table_motions_12) },
    { city_escape_player_motion_table_player_motions_fields_11(&city_escape_player_motion_table_motions_15) },
    { city_escape_player_motion_table_player_motions_fields_12(&city_escape_player_motion_table_motions_14) },
    { city_escape_player_motion_table_player_motions_fields_13(&city_escape_player_motion_table_motions_16) },
    { city_escape_player_motion_table_player_motions_fields_14(&city_escape_player_motion_table_motions_17) },
    { city_escape_player_motion_table_player_motions_fields_15(&city_escape_player_motion_table_motions_18) },
    { city_escape_player_motion_table_player_motions_fields_16(&city_escape_player_motion_table_motions_20) },
    { city_escape_player_motion_table_player_motions_fields_17(&city_escape_player_motion_table_motions_19) },
    { city_escape_player_motion_table_player_motions_fields_18(&city_escape_player_motion_table_motions_19) },
    { city_escape_player_motion_table_player_motions_fields_19(&city_escape_player_motion_table_motions_11) },
    { city_escape_player_motion_table_player_motions_fields_20(&city_escape_player_motion_table_motions_9) },
    { city_escape_player_motion_table_player_motions_fields_21(&city_escape_player_motion_table_motions_10) },
    { city_escape_player_motion_table_player_motions_fields_22(&city_escape_player_motion_table_motions_25) },
    { city_escape_player_motion_table_player_motions_fields_23(&city_escape_player_motion_table_motions_25) },
    { city_escape_player_motion_table_player_motions_fields_24(&city_escape_player_motion_table_motions_24) },
    { city_escape_player_motion_table_player_motions_fields_25(&city_escape_player_motion_table_motions_24) },
    { city_escape_player_motion_table_player_motions_fields_26(&city_escape_player_motion_table_motions_27) },
    { city_escape_player_motion_table_player_motions_fields_27(&city_escape_player_motion_table_motions_26) },
    { city_escape_player_motion_table_player_motions_fields_28(&city_escape_player_motion_table_motions_28) },
    { city_escape_player_motion_table_player_motions_fields_29(&city_escape_player_motion_table_motions_29) },
    { city_escape_player_motion_table_player_motions_fields_30(&city_escape_player_motion_table_motions_30) },
    { city_escape_player_motion_table_player_motions_fields_31(&city_escape_player_motion_table_motion_1) },
    { city_escape_player_motion_table_player_motions_fields_32(&city_escape_player_motion_table_motions_31) },
    { city_escape_player_motion_table_player_motions_fields_33(&city_escape_player_motion_table_motions_31) },
    { city_escape_player_motion_table_player_motions_fields_34(&city_escape_player_motion_table_motions_23) },
    { city_escape_player_motion_table_player_motions_fields_35(&city_escape_player_motion_table_motions_21) },
    { city_escape_player_motion_table_player_motions_fields_36(&city_escape_player_motion_table_motions_22) },
    { city_escape_player_motion_table_player_motions_fields_37(&city_escape_player_motion_table_motion_4) },
    { city_escape_player_motion_table_player_motions_fields_38(&city_escape_player_motion_table_motion_6) },
    { city_escape_player_motion_table_player_motions_fields_39(&city_escape_player_motion_table_motion_2) },
    { city_escape_player_motion_table_player_motions_fields_40(&city_escape_player_motion_table_motion_12) },
    { city_escape_player_motion_table_player_motions_fields_41(&city_escape_player_motion_table_motion_10) },
    { city_escape_player_motion_table_player_motions_fields_42(&city_escape_player_motion_table_motion_14) },
    { city_escape_player_motion_table_player_motions_fields_43(&city_escape_player_motion_table_motion_16) },
    { city_escape_player_motion_table_player_motions_fields_44(&city_escape_player_motion_table_motion_18) },
    { city_escape_player_motion_table_player_motions_fields_45(&city_escape_player_motion_table_motion_8) },
    { city_escape_player_motion_table_player_motions_fields_46(&city_escape_player_motion_table_motion_5) },
    { city_escape_player_motion_table_player_motions_fields_47(&city_escape_player_motion_table_motion_7) },
    { city_escape_player_motion_table_player_motions_fields_48(&city_escape_player_motion_table_motion_3) },
    { city_escape_player_motion_table_player_motions_fields_49(&city_escape_player_motion_table_motion_13) },
    { city_escape_player_motion_table_player_motions_fields_50(&city_escape_player_motion_table_motion_11) },
    { city_escape_player_motion_table_player_motions_fields_51(&city_escape_player_motion_table_motion_15) },
    { city_escape_player_motion_table_player_motions_fields_52(&city_escape_player_motion_table_motion_17) },
    { city_escape_player_motion_table_player_motions_fields_53(&city_escape_player_motion_table_motion_19) },
    { city_escape_player_motion_table_player_motions_fields_54(&city_escape_player_motion_table_motion_9) },
    { city_escape_player_motion_table_player_motions_fields_55(&city_escape_player_motion_table_motions_1) },
    { city_escape_player_motion_table_player_motions_fields_56(NULL) },
};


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

extern char TextureNameBombfire[9];
extern char city_escape_itemp_10ring_label_1[13];
extern char TextureNameItemp1up[10];
extern char TextureNameItemp1up2[11];
extern char TextureNameItemp1up3[11];
extern char TextureNameItemp1up4[11];
extern char TextureNameItemp1up5[11];
extern char TextureNameItemp1up6[11];
extern char TextureNameItemp20ring[13];
extern char TextureNameItemp5ring[12];
extern char TextureNameItempBarrier[14];
extern char TextureNameItempBomb[11];
extern char TextureNameItempLife[11];
extern char TextureNameItempMagnet[13];
extern char TextureNameItempRandomring[17];
extern char TextureNameItempSpeed[12];
extern char TextureNameItempSuper[12];
extern char TextureNameKyotu32Marukage[17];
extern char TextureNameKyotu64Marukage[17];
extern char city_escape_sikake_01_128_label_1[14];
extern char city_escape_sikake_02_128_label_1[14];
extern char city_escape_sikake_03_64_label_1[13];
extern char city_escape_sikake_04_64_label_1[13];
extern char city_escape_sikake_05_64_label_1[13];
extern char city_escape_sikake_06_64_label_1[13];
extern char TextureNameSikake0764[13];
extern char city_escape_sikake_08_64_label_1[13];
extern char TextureNameSikake0932[13];
extern char city_escape_sikake_10_128_label_1[14];
extern char city_escape_sikake_11_64_label_1[13];
extern char city_escape_sikake_12_64_label_1[13];
extern char city_escape_sikake_13_64_label_1[13];
extern char TextureNameSikake1432[13];
extern char city_escape_sikake_15_64_label_1[13];
extern char city_escape_sikake_16_64_label_1[13];
extern char city_escape_sikake_17_64_label_1[13];
extern char TextureNameSikake18128[14];
extern char TextureNameSikake19128[14];
extern char TextureNameSikake20128[14];
extern char TextureNameSikake21128[14];
extern char city_escape_sikake_22_64_label_1[13];
extern char city_escape_sikake_23_64_label_1[13];
extern char city_escape_sikake_24_64_label_1[13];
extern char city_escape_sikake_25_64_label_1[13];
extern char city_escape_sikake_26_64_label_1[13];
extern char city_escape_sikake_27_64_label_1[13];
extern char city_escape_sikake_28_64_label_1[13];
extern char TextureNameSikake2964[13];
extern char TextureNameSikake3064[13];
extern char city_escape_sikake_31_128_label_1[14];
extern char city_escape_sikake_32_64_label_1[13];
extern char TextureNameSikake33128[14];
extern char TextureNameSikake3464[13];
extern char TextureNameSikake3532[13];
extern char TextureNameSikake3632[13];
extern char TextureNameSikake3732[13];
extern char TextureNameSikake38128[14];
extern char TextureNameSikake39128[14];
extern char TextureNameSikake4064[13];
extern char TextureNameSikake4132[13];
extern char TextureNameSikake4232[13];
extern char city_escape_sikake_43_32_label_1[13];
extern char city_escape_sikake_44_32_label_1[13];
extern char city_escape_sikake_45_64_label_1[13];
extern char TextureNameSikake46128[14];
extern char TextureNameSikake47128[14];
extern char city_escape_sikake_48_64_label_1[13];
extern char city_escape_sikake_49_64_label_1[13];
extern char TextureNameSikake5064[13];
extern char city_escape_sikake_51_64_label_1[13];
extern char city_escape_sikake_52_32_label_1[13];
extern char city_escape_thhikari01_label_1[11];
extern char city_escape_thhikari02_label_1[11];
extern char city_escape_thhikari03_label_1[11];
extern char city_escape_thhikari04_label_1[11];
extern char city_escape_thhikari05_label_1[11];
extern char city_escape_thhikari06_label_1[11];
extern char city_escape_thhikari07_label_1[11];
extern char city_escape_thhikari08_label_1[11];
extern char city_escape_thtsubu01_label_1[10];
extern char city_escape_thtsubu02_label_1[10];
extern char city_escape_thtsubu03_label_1[10];
extern char city_escape_thtsubu04_label_1[10];
extern char city_escape_thtsubu05_label_1[10];
extern char city_escape_thtsubu06_label_1[10];
extern char city_escape_thtsubu07_label_1[10];
extern char city_escape_thtsubu08_label_1[10];
extern NJS_TEXNAME city_escape_barrier_and_board_textures_texture_list_1_names[87];
extern NJS_TEXLIST city_escape_barrier_and_board_textures_texture_list_1;
extern char TextureNameBarriaN01[11];
extern char TextureNameBarriaN02[11];
extern char TextureNameBarriaN03[11];
extern char TextureNameBarriaN04[11];
extern char TextureNameBarriaN05[11];
extern char TextureNameBarriaN06[11];
extern char TextureNameBarriaN07[11];
extern char TextureNameBarriaN08[11];
extern char TextureNameBarriaT01[11];
extern char TextureNameBarriaT02[11];
extern char TextureNameBarriaT03[11];
extern char TextureNameBarriaT04[11];
extern char TextureNameBarriaT05[11];
extern char TextureNameBarriaT06[11];
extern char TextureNameBarriaT07[11];
extern char TextureNameBarriaT08[11];
extern char TextureNameBarriaT09[11];
extern char TextureNameBarriaT10[11];
extern char TextureNameBarriaT11[11];
extern char TextureNameBomb01[7];
extern char TextureNameBomb02[7];
extern char TextureNameBomb03[7];
extern char TextureNameBomb04[7];
extern char TextureNameBomb05[7];
extern char TextureNameBomb06[7];
extern char TextureNameBomb07[7];
extern char TextureNameBomb08[7];
extern char TextureNameBomb09[7];
extern char TextureNameBomb10[7];
extern char TextureNameBomb11[7];
extern char TextureNameBomb12[7];
extern char TextureNameBomb13[7];
extern char TextureNameBomb14[7];
extern char TextureNameBomb15[7];
extern char TextureNameBomb16[7];
extern char TextureNameBubble[7];
extern char TextureNameDust01[7];
extern char TextureNameDust02[7];
extern char TextureNameDust03[7];
extern char TextureNameDust04[7];
extern char TextureNameDust05[7];
extern char TextureNameDust06[7];
extern char TextureNameDust07[7];
extern char TextureNameDust08[7];
extern char TextureNameExp01[6];
extern char city_escape_exp02_label[6];
extern char city_escape_exp03_label[6];
extern char city_escape_exp04_label[6];
extern char city_escape_exp05_label[6];
extern char city_escape_exp06_label[6];
extern char city_escape_exp07_label[6];
extern char city_escape_exp08_label[6];
extern char TextureNameFlame01[8];
extern char TextureNameFlame02[8];
extern char city_escape_flame03_label[8];
extern char city_escape_flame04_label[8];
extern char city_escape_flame05_label[8];
extern char city_escape_flame06_label[8];
extern char city_escape_flame07_label[8];
extern char city_escape_flame08_label[8];
extern char city_escape_flame09_label[8];
extern char city_escape_flame10_label[8];
extern char TextureNameKiran01[8];
extern char TextureNameKiran02[8];
extern char TextureNameKiran03[8];
extern char TextureNameKiran04[8];
extern char TextureNameLens01[7];
extern char TextureNameLens02[7];
extern char TextureNameLens03[7];
extern char TextureNameLens04[7];
extern char TextureNameLens05[7];
extern char TextureNameLens06[7];
extern char TextureNameLens07[7];
extern char TextureNameMuteki01[9];
extern char TextureNameMuteki02[9];
extern char TextureNameMuteki03[9];
extern char TextureNameMuteki04[9];
extern char TextureNameMuteki05[9];
extern char TextureNameMuteki06[9];
extern char TextureNameMuteki07[9];
extern char TextureNameMuteki08[9];
extern char TextureNameMutekiball[11];
extern char TextureNamePExp[6];
extern char TextureNamePanJetb01[11];
extern char TextureNamePanJetb02[11];
extern char TextureNamePanJetb03[11];
extern char TextureNamePanlight[9];
extern char TextureNameRing01[7];
extern char TextureNameRing02[7];
extern char TextureNameRing03[7];
extern char TextureNameRing04[7];
extern char TextureNameRing05[7];
extern char TextureNameRing06[7];
extern char TextureNameRing07[7];
extern char TextureNameRing08[7];
extern char TextureNameRoketthrust01[14];
extern char TextureNameRoketthrust02[14];
extern char TextureNameRoketthrust03[14];
extern char TextureNameRoketthrust04[14];
extern char TextureNameRoketthrust05[14];
extern char TextureNameRoketthrust06[14];
extern char TextureNameRoketthrust07[14];
extern char TextureNameRoketthrust08[14];
extern char TextureNameSnowp01[8];
extern char TextureNameSnowp02[8];
extern char TextureNameSnowp03[8];
extern char TextureNameSnowp04[8];
extern char TextureNameSnowp05[8];
extern char TextureNameSnowp06[8];
extern char TextureNameSnowp07[8];
extern char TextureNameSnowp08[8];
extern char TextureNameSplashA01[11];
extern char TextureNameSplashA02[11];
extern char TextureNameSplashA03[11];
extern char TextureNameSplashA04[11];
extern char city_escape_splash_a05_label[11];
extern char city_escape_splash_a06_label[11];
extern char city_escape_splash_a07_label[11];
extern char city_escape_splash_a08_label[11];
extern char TextureNameTsuchiYama[12];
extern char TextureNameWatercolumn01[14];
extern NJS_TEXNAME city_escape_barrier_and_board_textures_texture_list_2_names[121];
extern NJS_TEXLIST city_escape_barrier_and_board_textures_texture_list_2;
extern char city_escape_2_p_board_amy_label_2[13];
extern char city_escape_2_p_board_metals_label_2[16];
extern char city_escape_2_p_board_shadow_label_2[16];
extern char city_escape_2_p_board_sonic_label_2[15];
extern char city_escape_ce64_ita001_label_2[12];
extern char city_escape_ce64_ita002_label_4[12];
extern char city_escape_ce64_ita003_label_2[12];
extern char city_escape_gun_logo001_label_2[12];
extern char TextureNameGunT1[7];
extern char city_escape_justice_text_1[8];
extern char TextureNameLight1[7];
extern char TextureNameLight2[7];
extern char city_escape_miu128_ce001_label_3[13];
extern char city_escape_miu128_ce002_label_7[13];
extern char city_escape_miu128_ce003_label_2[13];
extern char city_escape_miu128_ce004_label_2[13];
extern char city_escape_miu128_ce005_label_4[13];
extern char city_escape_miu128_ce006_label_1[13];
extern char city_escape_miu128_ce007_label_1[13];
extern char city_escape_miu128_ce008_label_3[13];
extern char city_escape_miu128_ce009_label_3[13];
extern char city_escape_miu128_ce010_label_3[13];
extern char city_escape_miu128_ce011_label_3[13];
extern char city_escape_miu128_ce012_label_2[13];
extern char city_escape_miu128_ce013_label_2[13];
extern char city_escape_miu128_ce014_label_2[13];
extern char city_escape_miu128_ce015_label_2[13];
extern char TextureNameMiu128Rh004[13];
extern char city_escape_miu32_ce001_label_2[12];
extern char city_escape_miu32_ce002_label_4[12];
extern char city_escape_miu32_ce003_label_4[12];
extern char city_escape_miu32_ce004_label_2[12];
extern char city_escape_miu32_ce005_label_2[12];
extern char city_escape_miu32_ce006_label_3[12];
extern char city_escape_miu32_ce007_label_3[12];
extern char city_escape_miu32_ce008_label_2[12];
extern char TextureNameMiu32Ce009[12];
extern char city_escape_miu32_ce010_label_2[12];
extern char city_escape_miu32_ce011_label_3[12];
extern char city_escape_miu32_ce012_label_2[12];
extern char city_escape_miu32_ce013_label_2[12];
extern char city_escape_miu32_ce014_label_2[12];
extern char city_escape_miu32_ce015_label_2[12];
extern char TextureNameMiu32Rh003[12];
extern char city_escape_miu64_ce001_label_4[12];
extern char city_escape_miu64_ce002_label_1[12];
extern char city_escape_miu64_ce003_label_4[12];
extern char city_escape_miu64_ce004_label_2[12];
extern char city_escape_miu64_ce005_label_2[12];
extern char city_escape_miu64_ce006_label_2[12];
extern char city_escape_miu64_ce007_label_2[12];
extern char city_escape_miu64_ce008_label_2[12];
extern char city_escape_miu64_ce009_label_2[12];
extern char city_escape_miu64_ce010_label_2[12];
extern char city_escape_miu64_ce011_label_2[12];
extern char city_escape_miu64_ce012_label_2[12];
extern char city_escape_miu64_ce013_label_2[12];
extern char city_escape_miu64_ce014_label_2[12];
extern char city_escape_miu64_ce015_label_2[12];
extern char city_escape_miu64_ce016_label_2[12];
extern char city_escape_miu64_ce017_label_2[12];
extern char city_escape_miu64_ce018_label_2[12];
extern char city_escape_miu64_ce019_label_2[12];
extern char city_escape_miu64_ce020_label_2[12];
extern char city_escape_miu64_ce021_label_2[12];
extern char city_escape_miu64_ce022_label_2[12];
extern char city_escape_miu64_ce023_label_2[12];
extern char city_escape_miu64_ce024_label_2[12];
extern char city_escape_miu64_ce025_label_2[12];
extern char city_escape_miu64_ce026_label_2[12];
extern char city_escape_miu64_ce027_label_2[12];
extern char city_escape_miu64_ce028_label_2[12];
extern char city_escape_miu64_ce029_label_2[12];
extern char city_escape_miu64_ce030_label_2[12];
extern char city_escape_miu64_ce031_label_2[12];
extern char city_escape_miu64_ce032_label_2[12];
extern char city_escape_miu64_ce033_label_2[12];
extern char city_escape_miu64_ce034_label_2[12];
extern char city_escape_miu64_ce035_label_2[12];
extern char city_escape_miu64_ce036_label_1[12];
extern char city_escape_miu64_ce037_label_2[12];
extern char city_escape_miu64_ce038_label_1[12];
extern char city_escape_miu64_ce039_label_2[12];
extern char city_escape_miu64_ce040_label_1[12];
extern char city_escape_miu64_ce041_label_3[12];
extern char city_escape_miu64_ce042_label_1[12];
extern char city_escape_miu64_ce043_label_1[12];
extern char city_escape_miu64_ce044_label_1[12];
extern char city_escape_miu64_ce045_label_1[12];
extern char city_escape_miu64_ce046_label_1[12];
extern char city_escape_miu64_ce047_label_1[12];
extern char city_escape_miu64_ce048_label_2[12];
extern char city_escape_miu64_ce049_label_3[12];
extern char city_escape_miu64_ce050_label_1[12];
extern char city_escape_miu64_ce051_label_2[12];
extern char city_escape_nights1_label_2[8];
extern char city_escape_scity64_16_label_4[11];
extern char TextureNameTruck1[7];
extern char TextureNameTruck2[7];
extern char TextureNameTruck3[7];
extern char TextureNameTruck5[7];
extern char TextureNameTruckTes01[12];
extern char TextureNameTruckTes02[12];
extern char TextureNameWheel1[7];
extern NJS_TEXNAME city_escape_barrier_and_board_textures_texture_list_3_names[104];
extern NJS_TEXLIST city_escape_barrier_and_board_textures_texture_list_3;

char TextureNameBombfire[9] __attribute__((aligned(4))) = "bombfire";
char city_escape_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";
char TextureNameItemp1up[10] __attribute__((aligned(4))) = "itemp_1up";

char TextureNameItemp1up2[11] __attribute__((aligned(4))) = "itemp_1up2";

char TextureNameItemp1up3[11] __attribute__((aligned(4))) = "itemp_1up3";

char TextureNameItemp1up4[11] __attribute__((aligned(4))) = "itemp_1up4";

char TextureNameItemp1up5[11] __attribute__((aligned(4))) = "itemp_1up5";

char TextureNameItemp1up6[11] __attribute__((aligned(4))) = "itemp_1up6";

char TextureNameItemp20ring[13] __attribute__((aligned(4))) = "itemp_20ring";

char TextureNameItemp5ring[12] __attribute__((aligned(4))) = "itemp_5ring";

char TextureNameItempBarrier[14] __attribute__((aligned(4))) = "itemp_barrier";

char TextureNameItempBomb[11] __attribute__((aligned(4))) = "itemp_bomb";

char TextureNameItempLife[11] __attribute__((aligned(4))) = "itemp_life";

char TextureNameItempMagnet[13] __attribute__((aligned(4))) = "itemp_magnet";

char TextureNameItempRandomring[17] __attribute__((aligned(4))) = "itemp_randomring";

char TextureNameItempSpeed[12] __attribute__((aligned(4))) = "itemp_speed";

char TextureNameItempSuper[12] __attribute__((aligned(4))) = "itemp_super";

char TextureNameKyotu32Marukage[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char TextureNameKyotu64Marukage[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char city_escape_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char city_escape_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char city_escape_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char city_escape_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char city_escape_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char city_escape_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char TextureNameSikake0764[13] __attribute__((aligned(4))) = "sikake_07_64";

char city_escape_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char TextureNameSikake0932[13] __attribute__((aligned(4))) = "sikake_09_32";

char city_escape_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char city_escape_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char city_escape_sikake_12_64_label_1[13] __attribute__((aligned(4))) = "sikake_12_64";

char city_escape_sikake_13_64_label_1[13] __attribute__((aligned(4))) = "sikake_13_64";

char TextureNameSikake1432[13] __attribute__((aligned(4))) = "sikake_14_32";

char city_escape_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char city_escape_sikake_16_64_label_1[13] __attribute__((aligned(4))) = "sikake_16_64";

char city_escape_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char TextureNameSikake18128[14] __attribute__((aligned(4))) = "sikake_18_128";

char TextureNameSikake19128[14] __attribute__((aligned(4))) = "sikake_19_128";

char TextureNameSikake20128[14] __attribute__((aligned(4))) = "sikake_20_128";

char TextureNameSikake21128[14] __attribute__((aligned(4))) = "sikake_21_128";

char city_escape_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char city_escape_sikake_23_64_label_1[13] __attribute__((aligned(4))) = "sikake_23_64";

char city_escape_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char city_escape_sikake_25_64_label_1[13] __attribute__((aligned(4))) = "sikake_25_64";

char city_escape_sikake_26_64_label_1[13] __attribute__((aligned(4))) = "sikake_26_64";

char city_escape_sikake_27_64_label_1[13] __attribute__((aligned(4))) = "sikake_27_64";

char city_escape_sikake_28_64_label_1[13] __attribute__((aligned(4))) = "sikake_28_64";

char TextureNameSikake2964[13] __attribute__((aligned(4))) = "sikake_29_64";

char TextureNameSikake3064[13] __attribute__((aligned(4))) = "sikake_30_64";

char city_escape_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char city_escape_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char TextureNameSikake33128[14] __attribute__((aligned(4))) = "sikake_33_128";

char TextureNameSikake3464[13] __attribute__((aligned(4))) = "sikake_34_64";

char TextureNameSikake3532[13] __attribute__((aligned(4))) = "sikake_35_32";

char TextureNameSikake3632[13] __attribute__((aligned(4))) = "sikake_36_32";

char TextureNameSikake3732[13] __attribute__((aligned(4))) = "sikake_37_32";

char TextureNameSikake38128[14] __attribute__((aligned(4))) = "sikake_38_128";

char TextureNameSikake39128[14] __attribute__((aligned(4))) = "sikake_39_128";

char TextureNameSikake4064[13] __attribute__((aligned(4))) = "sikake_40_64";

char TextureNameSikake4132[13] __attribute__((aligned(4))) = "sikake_41_32";

char TextureNameSikake4232[13] __attribute__((aligned(4))) = "sikake_42_32";

char city_escape_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char city_escape_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char city_escape_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char TextureNameSikake46128[14] __attribute__((aligned(4))) = "sikake_46_128";

char TextureNameSikake47128[14] __attribute__((aligned(4))) = "sikake_47_128";

char city_escape_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char city_escape_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char TextureNameSikake5064[13] __attribute__((aligned(4))) = "sikake_50_64";

char city_escape_sikake_51_64_label_1[13] __attribute__((aligned(4))) = "sikake_51_64";

char city_escape_sikake_52_32_label_1[13] __attribute__((aligned(4))) = "sikake_52_32";

char city_escape_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char city_escape_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char city_escape_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char city_escape_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char city_escape_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char city_escape_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char city_escape_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char city_escape_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char city_escape_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char city_escape_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char city_escape_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char city_escape_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char city_escape_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char city_escape_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char city_escape_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char city_escape_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME city_escape_barrier_and_board_textures_texture_list_1_names[87] = {
#include "assets/stg13D/city_escape_barrier_and_board_textures_texture_list_1_names.inc"
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_0(TextureNameBombfire) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_1(city_escape_itemp_10ring_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_2(TextureNameItemp1up) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_3(TextureNameItemp1up2) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_4(TextureNameItemp1up3) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_5(TextureNameItemp1up4) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_6(TextureNameItemp1up5) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_7(TextureNameItemp1up6) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_8(TextureNameItemp20ring) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_9(TextureNameItemp5ring) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_10(TextureNameItempBarrier) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_11(TextureNameItempBomb) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_12(TextureNameItempLife) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_13(TextureNameItempMagnet) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_14(TextureNameItempRandomring) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_15(TextureNameItempSpeed) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_16(TextureNameItempSuper) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_17(TextureNameKyotu32Marukage) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_18(TextureNameKyotu64Marukage) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_19(city_escape_sikake_01_128_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_20(city_escape_sikake_02_128_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_21(city_escape_sikake_03_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_22(city_escape_sikake_04_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_23(city_escape_sikake_05_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_24(city_escape_sikake_06_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_25(TextureNameSikake0764) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_26(city_escape_sikake_08_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_27(TextureNameSikake0932) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_28(city_escape_sikake_10_128_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_29(city_escape_sikake_11_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_30(city_escape_sikake_12_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_31(city_escape_sikake_13_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_32(TextureNameSikake1432) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_33(city_escape_sikake_15_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_34(city_escape_sikake_16_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_35(city_escape_sikake_17_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_36(TextureNameSikake18128) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_37(TextureNameSikake19128) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_38(TextureNameSikake20128) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_39(TextureNameSikake21128) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_40(city_escape_sikake_22_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_41(city_escape_sikake_23_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_42(city_escape_sikake_24_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_43(city_escape_sikake_25_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_44(city_escape_sikake_26_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_45(city_escape_sikake_27_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_46(city_escape_sikake_28_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_47(TextureNameSikake2964) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_48(TextureNameSikake3064) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_49(city_escape_sikake_31_128_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_50(city_escape_sikake_32_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_51(TextureNameSikake33128) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_52(TextureNameSikake3464) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_53(TextureNameSikake3532) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_54(TextureNameSikake3632) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_55(TextureNameSikake3732) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_56(TextureNameSikake38128) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_57(TextureNameSikake39128) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_58(TextureNameSikake4064) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_59(TextureNameSikake4132) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_60(TextureNameSikake4232) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_61(city_escape_sikake_43_32_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_62(city_escape_sikake_44_32_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_63(city_escape_sikake_45_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_64(TextureNameSikake46128) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_65(TextureNameSikake47128) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_66(city_escape_sikake_48_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_67(city_escape_sikake_49_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_68(TextureNameSikake5064) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_69(city_escape_sikake_51_64_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_70(city_escape_sikake_52_32_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_71(city_escape_thhikari01_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_72(city_escape_thhikari02_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_73(city_escape_thhikari03_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_74(city_escape_thhikari04_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_75(city_escape_thhikari05_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_76(city_escape_thhikari06_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_77(city_escape_thhikari07_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_78(city_escape_thhikari08_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_79(city_escape_thtsubu01_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_80(city_escape_thtsubu02_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_81(city_escape_thtsubu03_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_82(city_escape_thtsubu04_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_83(city_escape_thtsubu05_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_84(city_escape_thtsubu06_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_85(city_escape_thtsubu07_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_1_names_fields_86(city_escape_thtsubu08_label_1) },
};

NJS_TEXLIST city_escape_barrier_and_board_textures_texture_list_1 = {
#include "assets/stg13D/city_escape_barrier_and_board_textures_texture_list_1.inc"
    city_escape_barrier_and_board_textures_texture_list_1_fields_0(city_escape_barrier_and_board_textures_texture_list_1_names)
};

char TextureNameBarriaN01[11] __attribute__((aligned(4))) = "barria_n01";

char TextureNameBarriaN02[11] __attribute__((aligned(4))) = "barria_n02";

char TextureNameBarriaN03[11] __attribute__((aligned(4))) = "barria_n03";

char TextureNameBarriaN04[11] __attribute__((aligned(4))) = "barria_n04";

char TextureNameBarriaN05[11] __attribute__((aligned(4))) = "barria_n05";

char TextureNameBarriaN06[11] __attribute__((aligned(4))) = "barria_n06";

char TextureNameBarriaN07[11] __attribute__((aligned(4))) = "barria_n07";

char TextureNameBarriaN08[11] __attribute__((aligned(4))) = "barria_n08";

char TextureNameBarriaT01[11] __attribute__((aligned(4))) = "barria_t01";

char TextureNameBarriaT02[11] __attribute__((aligned(4))) = "barria_t02";

char TextureNameBarriaT03[11] __attribute__((aligned(4))) = "barria_t03";

char TextureNameBarriaT04[11] __attribute__((aligned(4))) = "barria_t04";

char TextureNameBarriaT05[11] __attribute__((aligned(4))) = "barria_t05";

char TextureNameBarriaT06[11] __attribute__((aligned(4))) = "barria_t06";

char TextureNameBarriaT07[11] __attribute__((aligned(4))) = "barria_t07";

char TextureNameBarriaT08[11] __attribute__((aligned(4))) = "barria_t08";

char TextureNameBarriaT09[11] __attribute__((aligned(4))) = "barria_t09";

char TextureNameBarriaT10[11] __attribute__((aligned(4))) = "barria_t10";

char TextureNameBarriaT11[11] __attribute__((aligned(4))) = "barria_t11";

char TextureNameBomb01[7] __attribute__((aligned(4))) = "bomb01";

char TextureNameBomb02[7] __attribute__((aligned(4))) = "bomb02";

char TextureNameBomb03[7] __attribute__((aligned(4))) = "bomb03";

char TextureNameBomb04[7] __attribute__((aligned(4))) = "bomb04";

char TextureNameBomb05[7] __attribute__((aligned(4))) = "bomb05";

char TextureNameBomb06[7] __attribute__((aligned(4))) = "bomb06";

char TextureNameBomb07[7] __attribute__((aligned(4))) = "bomb07";

char TextureNameBomb08[7] __attribute__((aligned(4))) = "bomb08";

char TextureNameBomb09[7] __attribute__((aligned(4))) = "bomb09";

char TextureNameBomb10[7] __attribute__((aligned(4))) = "bomb10";

char TextureNameBomb11[7] __attribute__((aligned(4))) = "bomb11";

char TextureNameBomb12[7] __attribute__((aligned(4))) = "bomb12";

char TextureNameBomb13[7] __attribute__((aligned(4))) = "bomb13";

char TextureNameBomb14[7] __attribute__((aligned(4))) = "bomb14";

char TextureNameBomb15[7] __attribute__((aligned(4))) = "bomb15";

char TextureNameBomb16[7] __attribute__((aligned(4))) = "bomb16";

char TextureNameBubble[7] __attribute__((aligned(4))) = "bubble";

char TextureNameDust01[7] __attribute__((aligned(4))) = "dust01";

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

char TextureNameExp01[6] __attribute__((aligned(4))) = "exp01";

char city_escape_exp02_label[6] __attribute__((aligned(4))) = "exp02";

char city_escape_exp03_label[6] __attribute__((aligned(4))) = "exp03";

char city_escape_exp04_label[6] __attribute__((aligned(4))) = "exp04";

char city_escape_exp05_label[6] __attribute__((aligned(4))) = "exp05";

char city_escape_exp06_label[6] __attribute__((aligned(4))) = "exp06";

char city_escape_exp07_label[6] __attribute__((aligned(4))) = "exp07";

char city_escape_exp08_label[6] __attribute__((aligned(4))) = "exp08";

char TextureNameFlame01[8] __attribute__((aligned(4))) = "flame01";

char TextureNameFlame02[8] __attribute__((aligned(4))) = "flame02";

char city_escape_flame03_label[8] __attribute__((aligned(4))) = "flame03";

char city_escape_flame04_label[8] __attribute__((aligned(4))) = "flame04";

char city_escape_flame05_label[8] __attribute__((aligned(4))) = "flame05";

char city_escape_flame06_label[8] __attribute__((aligned(4))) = "flame06";

char city_escape_flame07_label[8] __attribute__((aligned(4))) = "flame07";

char city_escape_flame08_label[8] __attribute__((aligned(4))) = "flame08";

char city_escape_flame09_label[8] __attribute__((aligned(4))) = "flame09";

char city_escape_flame10_label[8] __attribute__((aligned(4))) = "flame10";

char TextureNameKiran01[8] __attribute__((aligned(4))) = "kiran01";

char TextureNameKiran02[8] __attribute__((aligned(4))) = "kiran02";

char TextureNameKiran03[8] __attribute__((aligned(4))) = "kiran03";

char TextureNameKiran04[8] __attribute__((aligned(4))) = "kiran04";

char TextureNameLens01[7] __attribute__((aligned(4))) = "lens01";

char TextureNameLens02[7] __attribute__((aligned(4))) = "lens02";

char TextureNameLens03[7] __attribute__((aligned(4))) = "lens03";

char TextureNameLens04[7] __attribute__((aligned(4))) = "lens04";

char TextureNameLens05[7] __attribute__((aligned(4))) = "lens05";

char TextureNameLens06[7] __attribute__((aligned(4))) = "lens06";

char TextureNameLens07[7] __attribute__((aligned(4))) = "lens07";

char TextureNameMuteki01[9] __attribute__((aligned(4))) = "muteki01";

char TextureNameMuteki02[9] __attribute__((aligned(4))) = "muteki02";

char TextureNameMuteki03[9] __attribute__((aligned(4))) = "muteki03";

char TextureNameMuteki04[9] __attribute__((aligned(4))) = "muteki04";

char TextureNameMuteki05[9] __attribute__((aligned(4))) = "muteki05";

char TextureNameMuteki06[9] __attribute__((aligned(4))) = "muteki06";

char TextureNameMuteki07[9] __attribute__((aligned(4))) = "muteki07";

char TextureNameMuteki08[9] __attribute__((aligned(4))) = "muteki08";

char TextureNameMutekiball[11] __attribute__((aligned(4))) = "mutekiball";

char TextureNamePExp[6] __attribute__((aligned(4))) = "p_exp";

char TextureNamePanJetb01[11] __attribute__((aligned(4))) = "pan_jetb01";

char TextureNamePanJetb02[11] __attribute__((aligned(4))) = "pan_jetb02";

char TextureNamePanJetb03[11] __attribute__((aligned(4))) = "pan_jetb03";

char TextureNamePanlight[9] __attribute__((aligned(4))) = "panlight";

char TextureNameRing01[7] __attribute__((aligned(4))) = "ring01";

char TextureNameRing02[7] __attribute__((aligned(4))) = "ring02";

char TextureNameRing03[7] __attribute__((aligned(4))) = "ring03";

char TextureNameRing04[7] __attribute__((aligned(4))) = "ring04";

char TextureNameRing05[7] __attribute__((aligned(4))) = "ring05";

char TextureNameRing06[7] __attribute__((aligned(4))) = "ring06";

char TextureNameRing07[7] __attribute__((aligned(4))) = "ring07";

char TextureNameRing08[7] __attribute__((aligned(4))) = "ring08";

char TextureNameRoketthrust01[14] __attribute__((aligned(4))) = "roketthrust01";

char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";

char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";

char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";

char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";

char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";

char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";

char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

char TextureNameSnowp01[8] __attribute__((aligned(4))) = "snowp01";

char TextureNameSnowp02[8] __attribute__((aligned(4))) = "snowp02";

char TextureNameSnowp03[8] __attribute__((aligned(4))) = "snowp03";

char TextureNameSnowp04[8] __attribute__((aligned(4))) = "snowp04";

char TextureNameSnowp05[8] __attribute__((aligned(4))) = "snowp05";

char TextureNameSnowp06[8] __attribute__((aligned(4))) = "snowp06";

char TextureNameSnowp07[8] __attribute__((aligned(4))) = "snowp07";

char TextureNameSnowp08[8] __attribute__((aligned(4))) = "snowp08";

char TextureNameSplashA01[11] __attribute__((aligned(4))) = "splash_a01";

char TextureNameSplashA02[11] __attribute__((aligned(4))) = "splash_a02";

char TextureNameSplashA03[11] __attribute__((aligned(4))) = "splash_a03";

char TextureNameSplashA04[11] __attribute__((aligned(4))) = "splash_a04";

char city_escape_splash_a05_label[11] __attribute__((aligned(4))) = "splash_a05";

char city_escape_splash_a06_label[11] __attribute__((aligned(4))) = "splash_a06";

char city_escape_splash_a07_label[11] __attribute__((aligned(4))) = "splash_a07";

char city_escape_splash_a08_label[11] __attribute__((aligned(4))) = "splash_a08";

char TextureNameTsuchiYama[12] __attribute__((aligned(4))) = "tsuchi_yama";

char TextureNameWatercolumn01[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME city_escape_barrier_and_board_textures_texture_list_2_names[121] = {
#include "assets/stg13D/city_escape_barrier_and_board_textures_texture_list_2_names.inc"
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_0(TextureNameBarriaN01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_1(TextureNameBarriaN02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_2(TextureNameBarriaN03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_3(TextureNameBarriaN04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_4(TextureNameBarriaN05) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_5(TextureNameBarriaN06) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_6(TextureNameBarriaN07) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_7(TextureNameBarriaN08) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_8(TextureNameBarriaT01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_9(TextureNameBarriaT02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_10(TextureNameBarriaT03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_11(TextureNameBarriaT04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_12(TextureNameBarriaT05) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_13(TextureNameBarriaT06) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_14(TextureNameBarriaT07) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_15(TextureNameBarriaT08) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_16(TextureNameBarriaT09) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_17(TextureNameBarriaT10) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_18(TextureNameBarriaT11) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_19(TextureNameBomb01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_20(TextureNameBomb02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_21(TextureNameBomb03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_22(TextureNameBomb04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_23(TextureNameBomb05) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_24(TextureNameBomb06) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_25(TextureNameBomb07) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_26(TextureNameBomb08) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_27(TextureNameBomb09) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_28(TextureNameBomb10) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_29(TextureNameBomb11) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_30(TextureNameBomb12) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_31(TextureNameBomb13) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_32(TextureNameBomb14) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_33(TextureNameBomb15) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_34(TextureNameBomb16) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_35(TextureNameBubble) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_36(TextureNameDust01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_37(TextureNameDust02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_38(TextureNameDust03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_39(TextureNameDust04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_40(TextureNameDust05) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_41(TextureNameDust06) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_42(TextureNameDust07) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_43(TextureNameDust08) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_44(TextureNameExp01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_45(city_escape_exp02_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_46(city_escape_exp03_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_47(city_escape_exp04_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_48(city_escape_exp05_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_49(city_escape_exp06_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_50(city_escape_exp07_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_51(city_escape_exp08_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_52(TextureNameFlame01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_53(TextureNameFlame02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_54(city_escape_flame03_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_55(city_escape_flame04_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_56(city_escape_flame05_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_57(city_escape_flame06_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_58(city_escape_flame07_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_59(city_escape_flame08_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_60(city_escape_flame09_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_61(city_escape_flame10_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_62(TextureNameKiran01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_63(TextureNameKiran02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_64(TextureNameKiran03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_65(TextureNameKiran04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_66(TextureNameLens01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_67(TextureNameLens02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_68(TextureNameLens03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_69(TextureNameLens04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_70(TextureNameLens05) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_71(TextureNameLens06) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_72(TextureNameLens07) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_73(TextureNameMuteki01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_74(TextureNameMuteki02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_75(TextureNameMuteki03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_76(TextureNameMuteki04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_77(TextureNameMuteki05) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_78(TextureNameMuteki06) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_79(TextureNameMuteki07) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_80(TextureNameMuteki08) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_81(TextureNameMutekiball) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_82(TextureNamePExp) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_83(TextureNamePanJetb01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_84(TextureNamePanJetb02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_85(TextureNamePanJetb03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_86(TextureNamePanlight) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_87(TextureNameRing01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_88(TextureNameRing02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_89(TextureNameRing03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_90(TextureNameRing04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_91(TextureNameRing05) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_92(TextureNameRing06) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_93(TextureNameRing07) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_94(TextureNameRing08) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_95(TextureNameRoketthrust01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_96(TextureNameRoketthrust02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_97(TextureNameRoketthrust03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_98(TextureNameRoketthrust04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_99(TextureNameRoketthrust05) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_100(TextureNameRoketthrust06) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_101(TextureNameRoketthrust07) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_102(TextureNameRoketthrust08) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_103(TextureNameSnowp01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_104(TextureNameSnowp02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_105(TextureNameSnowp03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_106(TextureNameSnowp04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_107(TextureNameSnowp05) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_108(TextureNameSnowp06) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_109(TextureNameSnowp07) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_110(TextureNameSnowp08) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_111(TextureNameSplashA01) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_112(TextureNameSplashA02) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_113(TextureNameSplashA03) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_114(TextureNameSplashA04) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_115(city_escape_splash_a05_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_116(city_escape_splash_a06_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_117(city_escape_splash_a07_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_118(city_escape_splash_a08_label) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_119(TextureNameTsuchiYama) },
    { city_escape_barrier_and_board_textures_texture_list_2_names_fields_120(TextureNameWatercolumn01) },
};

NJS_TEXLIST city_escape_barrier_and_board_textures_texture_list_2 = {
#include "assets/stg13D/city_escape_barrier_and_board_textures_texture_list_2.inc"
    city_escape_barrier_and_board_textures_texture_list_2_fields_0(city_escape_barrier_and_board_textures_texture_list_2_names)
};

char city_escape_2_p_board_amy_label_2[13] __attribute__((aligned(4))) = "2P_board_amy";

char city_escape_2_p_board_metals_label_2[16] __attribute__((aligned(4))) = "2P_board_metals";

char city_escape_2_p_board_shadow_label_2[16] __attribute__((aligned(4))) = "2P_board_shadow";

char city_escape_2_p_board_sonic_label_2[15] __attribute__((aligned(4))) = "2P_board_sonic";

char city_escape_ce64_ita001_label_2[12] __attribute__((aligned(4))) = "ce64_ita001";

char city_escape_ce64_ita002_label_4[12] __attribute__((aligned(4))) = "ce64_ita002";

char city_escape_ce64_ita003_label_2[12] __attribute__((aligned(4))) = "ce64_ita003";

char city_escape_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";

char TextureNameGunT1[7] __attribute__((aligned(4))) = "gun_t1";

char city_escape_justice_text_1[8] __attribute__((aligned(4))) = "justice";

char TextureNameLight1[7] __attribute__((aligned(4))) = "light1";

char TextureNameLight2[7] __attribute__((aligned(4))) = "light2";

char city_escape_miu128_ce001_label_3[13] __attribute__((aligned(4))) = "miu128_ce001";

char city_escape_miu128_ce002_label_7[13] __attribute__((aligned(4))) = "miu128_ce002";

char city_escape_miu128_ce003_label_2[13] __attribute__((aligned(4))) = "miu128_ce003";

char city_escape_miu128_ce004_label_2[13] __attribute__((aligned(4))) = "miu128_ce004";

char city_escape_miu128_ce005_label_4[13] __attribute__((aligned(4))) = "miu128_ce005";

char city_escape_miu128_ce006_label_1[13] __attribute__((aligned(4))) = "miu128_ce006";

char city_escape_miu128_ce007_label_1[13] __attribute__((aligned(4))) = "miu128_ce007";

char city_escape_miu128_ce008_label_3[13] __attribute__((aligned(4))) = "miu128_ce008";

char city_escape_miu128_ce009_label_3[13] __attribute__((aligned(4))) = "miu128_ce009";

char city_escape_miu128_ce010_label_3[13] __attribute__((aligned(4))) = "miu128_ce010";

char city_escape_miu128_ce011_label_3[13] __attribute__((aligned(4))) = "miu128_ce011";

char city_escape_miu128_ce012_label_2[13] __attribute__((aligned(4))) = "miu128_ce012";

char city_escape_miu128_ce013_label_2[13] __attribute__((aligned(4))) = "miu128_ce013";

char city_escape_miu128_ce014_label_2[13] __attribute__((aligned(4))) = "miu128_ce014";

char city_escape_miu128_ce015_label_2[13] __attribute__((aligned(4))) = "miu128_ce015";

char TextureNameMiu128Rh004[13] __attribute__((aligned(4))) = "miu128_rh004";

char city_escape_miu32_ce001_label_2[12] __attribute__((aligned(4))) = "miu32_ce001";

char city_escape_miu32_ce002_label_4[12] __attribute__((aligned(4))) = "miu32_ce002";

char city_escape_miu32_ce003_label_4[12] __attribute__((aligned(4))) = "miu32_ce003";

char city_escape_miu32_ce004_label_2[12] __attribute__((aligned(4))) = "miu32_ce004";

char city_escape_miu32_ce005_label_2[12] __attribute__((aligned(4))) = "miu32_ce005";

char city_escape_miu32_ce006_label_3[12] __attribute__((aligned(4))) = "miu32_ce006";

char city_escape_miu32_ce007_label_3[12] __attribute__((aligned(4))) = "miu32_ce007";

char city_escape_miu32_ce008_label_2[12] __attribute__((aligned(4))) = "miu32_ce008";

char TextureNameMiu32Ce009[12] __attribute__((aligned(4))) = "miu32_ce009";

char city_escape_miu32_ce010_label_2[12] __attribute__((aligned(4))) = "miu32_ce010";

char city_escape_miu32_ce011_label_3[12] __attribute__((aligned(4))) = "miu32_ce011";

char city_escape_miu32_ce012_label_2[12] __attribute__((aligned(4))) = "miu32_ce012";

char city_escape_miu32_ce013_label_2[12] __attribute__((aligned(4))) = "miu32_ce013";

char city_escape_miu32_ce014_label_2[12] __attribute__((aligned(4))) = "miu32_ce014";

char city_escape_miu32_ce015_label_2[12] __attribute__((aligned(4))) = "miu32_ce015";

char TextureNameMiu32Rh003[12] __attribute__((aligned(4))) = "miu32_rh003";

char city_escape_miu64_ce001_label_4[12] __attribute__((aligned(4))) = "miu64_ce001";

char city_escape_miu64_ce002_label_1[12] __attribute__((aligned(4))) = "miu64_ce002";

char city_escape_miu64_ce003_label_4[12] __attribute__((aligned(4))) = "miu64_ce003";

char city_escape_miu64_ce004_label_2[12] __attribute__((aligned(4))) = "miu64_ce004";

char city_escape_miu64_ce005_label_2[12] __attribute__((aligned(4))) = "miu64_ce005";

char city_escape_miu64_ce006_label_2[12] __attribute__((aligned(4))) = "miu64_ce006";

char city_escape_miu64_ce007_label_2[12] __attribute__((aligned(4))) = "miu64_ce007";

char city_escape_miu64_ce008_label_2[12] __attribute__((aligned(4))) = "miu64_ce008";

char city_escape_miu64_ce009_label_2[12] __attribute__((aligned(4))) = "miu64_ce009";

char city_escape_miu64_ce010_label_2[12] __attribute__((aligned(4))) = "miu64_ce010";

char city_escape_miu64_ce011_label_2[12] __attribute__((aligned(4))) = "miu64_ce011";

char city_escape_miu64_ce012_label_2[12] __attribute__((aligned(4))) = "miu64_ce012";

char city_escape_miu64_ce013_label_2[12] __attribute__((aligned(4))) = "miu64_ce013";

char city_escape_miu64_ce014_label_2[12] __attribute__((aligned(4))) = "miu64_ce014";

char city_escape_miu64_ce015_label_2[12] __attribute__((aligned(4))) = "miu64_ce015";

char city_escape_miu64_ce016_label_2[12] __attribute__((aligned(4))) = "miu64_ce016";

char city_escape_miu64_ce017_label_2[12] __attribute__((aligned(4))) = "miu64_ce017";

char city_escape_miu64_ce018_label_2[12] __attribute__((aligned(4))) = "miu64_ce018";

char city_escape_miu64_ce019_label_2[12] __attribute__((aligned(4))) = "miu64_ce019";

char city_escape_miu64_ce020_label_2[12] __attribute__((aligned(4))) = "miu64_ce020";

char city_escape_miu64_ce021_label_2[12] __attribute__((aligned(4))) = "miu64_ce021";

char city_escape_miu64_ce022_label_2[12] __attribute__((aligned(4))) = "miu64_ce022";

char city_escape_miu64_ce023_label_2[12] __attribute__((aligned(4))) = "miu64_ce023";

char city_escape_miu64_ce024_label_2[12] __attribute__((aligned(4))) = "miu64_ce024";

char city_escape_miu64_ce025_label_2[12] __attribute__((aligned(4))) = "miu64_ce025";

char city_escape_miu64_ce026_label_2[12] __attribute__((aligned(4))) = "miu64_ce026";

char city_escape_miu64_ce027_label_2[12] __attribute__((aligned(4))) = "miu64_ce027";

char city_escape_miu64_ce028_label_2[12] __attribute__((aligned(4))) = "miu64_ce028";

char city_escape_miu64_ce029_label_2[12] __attribute__((aligned(4))) = "miu64_ce029";

char city_escape_miu64_ce030_label_2[12] __attribute__((aligned(4))) = "miu64_ce030";

char city_escape_miu64_ce031_label_2[12] __attribute__((aligned(4))) = "miu64_ce031";

char city_escape_miu64_ce032_label_2[12] __attribute__((aligned(4))) = "miu64_ce032";

char city_escape_miu64_ce033_label_2[12] __attribute__((aligned(4))) = "miu64_ce033";

char city_escape_miu64_ce034_label_2[12] __attribute__((aligned(4))) = "miu64_ce034";

char city_escape_miu64_ce035_label_2[12] __attribute__((aligned(4))) = "miu64_ce035";

char city_escape_miu64_ce036_label_1[12] __attribute__((aligned(4))) = "miu64_ce036";

char city_escape_miu64_ce037_label_2[12] __attribute__((aligned(4))) = "miu64_ce037";

char city_escape_miu64_ce038_label_1[12] __attribute__((aligned(4))) = "miu64_ce038";

char city_escape_miu64_ce039_label_2[12] __attribute__((aligned(4))) = "miu64_ce039";

char city_escape_miu64_ce040_label_1[12] __attribute__((aligned(4))) = "miu64_ce040";

char city_escape_miu64_ce041_label_3[12] __attribute__((aligned(4))) = "miu64_ce041";

char city_escape_miu64_ce042_label_1[12] __attribute__((aligned(4))) = "miu64_ce042";

char city_escape_miu64_ce043_label_1[12] __attribute__((aligned(4))) = "miu64_ce043";

char city_escape_miu64_ce044_label_1[12] __attribute__((aligned(4))) = "miu64_ce044";

char city_escape_miu64_ce045_label_1[12] __attribute__((aligned(4))) = "miu64_ce045";

char city_escape_miu64_ce046_label_1[12] __attribute__((aligned(4))) = "miu64_ce046";

char city_escape_miu64_ce047_label_1[12] __attribute__((aligned(4))) = "miu64_ce047";

char city_escape_miu64_ce048_label_2[12] __attribute__((aligned(4))) = "miu64_ce048";

char city_escape_miu64_ce049_label_3[12] __attribute__((aligned(4))) = "miu64_ce049";

char city_escape_miu64_ce050_label_1[12] __attribute__((aligned(4))) = "miu64_ce050";

char city_escape_miu64_ce051_label_2[12] __attribute__((aligned(4))) = "miu64_ce051";

char city_escape_nights1_label_2[8] __attribute__((aligned(4))) = "nights1";

char city_escape_scity64_16_label_4[11] __attribute__((aligned(4))) = "scity64_16";

char TextureNameTruck1[7] __attribute__((aligned(4))) = "truck1";

char TextureNameTruck2[7] __attribute__((aligned(4))) = "truck2";

char TextureNameTruck3[7] __attribute__((aligned(4))) = "truck3";

char TextureNameTruck5[7] __attribute__((aligned(4))) = "truck5";

char TextureNameTruckTes01[12] __attribute__((aligned(4))) = "truck_tes01";

char TextureNameTruckTes02[12] __attribute__((aligned(4))) = "truck_tes02";

char TextureNameWheel1[7] __attribute__((aligned(4))) = "wheel1";

NJS_TEXNAME city_escape_barrier_and_board_textures_texture_list_3_names[104] = {
#include "assets/stg13D/city_escape_barrier_and_board_textures_texture_list_3_names.inc"
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_0(city_escape_2_p_board_amy_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_1(city_escape_2_p_board_metals_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_2(city_escape_2_p_board_shadow_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_3(city_escape_2_p_board_sonic_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_4(city_escape_ce64_ita001_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_5(city_escape_ce64_ita002_label_4) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_6(city_escape_ce64_ita003_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_7(city_escape_gun_logo001_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_8(TextureNameGunT1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_9(city_escape_justice_text_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_10(TextureNameLight1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_11(TextureNameLight2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_12(city_escape_miu128_ce001_label_3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_13(city_escape_miu128_ce002_label_7) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_14(city_escape_miu128_ce003_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_15(city_escape_miu128_ce004_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_16(city_escape_miu128_ce005_label_4) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_17(city_escape_miu128_ce006_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_18(city_escape_miu128_ce007_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_19(city_escape_miu128_ce008_label_3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_20(city_escape_miu128_ce009_label_3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_21(city_escape_miu128_ce010_label_3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_22(city_escape_miu128_ce011_label_3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_23(city_escape_miu128_ce012_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_24(city_escape_miu128_ce013_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_25(city_escape_miu128_ce014_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_26(city_escape_miu128_ce015_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_27(TextureNameMiu128Rh004) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_28(city_escape_miu32_ce001_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_29(city_escape_miu32_ce002_label_4) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_30(city_escape_miu32_ce003_label_4) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_31(city_escape_miu32_ce004_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_32(city_escape_miu32_ce005_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_33(city_escape_miu32_ce006_label_3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_34(city_escape_miu32_ce007_label_3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_35(city_escape_miu32_ce008_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_36(TextureNameMiu32Ce009) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_37(city_escape_miu32_ce010_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_38(city_escape_miu32_ce011_label_3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_39(city_escape_miu32_ce012_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_40(city_escape_miu32_ce013_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_41(city_escape_miu32_ce014_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_42(city_escape_miu32_ce015_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_43(TextureNameMiu32Rh003) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_44(city_escape_miu64_ce001_label_4) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_45(city_escape_miu64_ce002_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_46(city_escape_miu64_ce003_label_4) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_47(city_escape_miu64_ce004_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_48(city_escape_miu64_ce005_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_49(city_escape_miu64_ce006_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_50(city_escape_miu64_ce007_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_51(city_escape_miu64_ce008_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_52(city_escape_miu64_ce009_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_53(city_escape_miu64_ce010_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_54(city_escape_miu64_ce011_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_55(city_escape_miu64_ce012_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_56(city_escape_miu64_ce013_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_57(city_escape_miu64_ce014_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_58(city_escape_miu64_ce015_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_59(city_escape_miu64_ce016_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_60(city_escape_miu64_ce017_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_61(city_escape_miu64_ce018_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_62(city_escape_miu64_ce019_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_63(city_escape_miu64_ce020_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_64(city_escape_miu64_ce021_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_65(city_escape_miu64_ce022_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_66(city_escape_miu64_ce023_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_67(city_escape_miu64_ce024_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_68(city_escape_miu64_ce025_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_69(city_escape_miu64_ce026_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_70(city_escape_miu64_ce027_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_71(city_escape_miu64_ce028_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_72(city_escape_miu64_ce029_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_73(city_escape_miu64_ce030_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_74(city_escape_miu64_ce031_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_75(city_escape_miu64_ce032_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_76(city_escape_miu64_ce033_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_77(city_escape_miu64_ce034_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_78(city_escape_miu64_ce035_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_79(city_escape_miu64_ce036_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_80(city_escape_miu64_ce037_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_81(city_escape_miu64_ce038_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_82(city_escape_miu64_ce039_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_83(city_escape_miu64_ce040_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_84(city_escape_miu64_ce041_label_3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_85(city_escape_miu64_ce042_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_86(city_escape_miu64_ce043_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_87(city_escape_miu64_ce044_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_88(city_escape_miu64_ce045_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_89(city_escape_miu64_ce046_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_90(city_escape_miu64_ce047_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_91(city_escape_miu64_ce048_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_92(city_escape_miu64_ce049_label_3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_93(city_escape_miu64_ce050_label_1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_94(city_escape_miu64_ce051_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_95(city_escape_nights1_label_2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_96(city_escape_scity64_16_label_4) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_97(TextureNameTruck1) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_98(TextureNameTruck2) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_99(TextureNameTruck3) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_100(TextureNameTruck5) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_101(TextureNameTruckTes01) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_102(TextureNameTruckTes02) },
    { city_escape_barrier_and_board_textures_texture_list_3_names_fields_103(TextureNameWheel1) },
};

NJS_TEXLIST city_escape_barrier_and_board_textures_texture_list_3 = {
#include "assets/stg13D/city_escape_barrier_and_board_textures_texture_list_3.inc"
    city_escape_barrier_and_board_textures_texture_list_3_fields_0(city_escape_barrier_and_board_textures_texture_list_3_names)
};

#include <samt/core.h>
#include <samt/sonic/texture.h>

size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

#include <common/bouncing_switch.h>
extern NJS_TEXLIST city_escape_sikake_06_models_texture_list_1;
extern NJS_TEXLIST city_escape_sikake_06_models_texture_list_2;
extern NJS_TEXLIST savepoint_body_texture_list;
#include <common/rotating_platform.h>
extern NJS_TEXLIST city_escape_uv_animated_model_texture_list_1;
extern NJS_TEXLIST city_escape_uv_animated_model_texture_list_2;
extern NJS_TEXLIST shared_ef_tsuchi_texture_list_bank;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST city_escape_barrier_and_board_textures_texture_list_3;
extern NJS_TEXLIST city_escape_barrier_and_board_textures_texture_list_2;
extern NJS_TEXLIST city_escape_barrier_and_board_textures_texture_list_1;
extern NJS_TEXLIST city_escape_scene_geometry_texture_list;

extern NJS_TEXLIST *city_escape_goal_ring_models_texture_lists[];
extern NJS_TEXLIST *city_escape_emerald_models_texture_lists[];
extern NJS_TEXLIST *city_escape_short_deck_2p_ground_monitor_runtime_texture_list_table[];
extern NJS_TEXLIST *city_escape_item_monitor_collision_and_textures_texture_lists[];
extern NJS_TEXLIST *city_escape_sikake_11_geometry_texture_lists[];
extern NJS_TEXLIST *city_escape_rotating_platform_texture_lists[];
extern NJS_TEXLIST *city_escape_sikake_08_geometry_texture_lists[];
extern NJS_TEXLIST *city_escape_placement_target_models_texture_lists[];
extern NJS_TEXLIST *city_escape_spring_platform_runtime_settings_texture_lists[];
extern NJS_TEXLIST *city_escape_chao_pipe_collision_texture_lists[];
extern NJS_TEXLIST *city_escape_wood_container_fragment_records_texture_lists[];
extern NJS_TEXLIST *city_escape_o_container_wood_texture_lists[];
extern NJS_TEXLIST *city_escape_o_container_iron_texture_lists[];
extern NJS_TEXLIST *city_escape_short_city_2p_upgrade_effect_settings_texture_list_table[];
extern NJS_TEXLIST *city_escape_switch_control_data_texture_lists[];
extern NJS_TEXLIST *city_escape_sikake_texture_group_texture_lists[];
extern NJS_TEXLIST *city_escape_launcher_runtime_settings_texture_lists[];
extern NJS_TEXLIST *city_escape_sikake_12_13_16_models_texture_lists[];
extern NJS_TEXLIST *city_escape_hint_box_overlay_texture_lists[];
extern NJS_TEXLIST *city_escape_interaction_messages_texture_lists[];
extern NJS_TEXLIST *city_escape_sikake_31_32_geometry_texture_lists[];
extern NJS_TEXLIST *city_escape_activation_trail_sikake33_texture_texture_lists[];
extern NJS_TEXLIST *city_escape_door_effect_textures[];
extern NJS_TEXLIST *g_ContChaoTexList[];
extern NJS_TEXLIST *city_escape_chao_key_texture_group_texture_lists[];
extern NJS_TEXLIST *city_escape_particle_emitter_texture_lists[];
extern NJS_TEXLIST *city_escape_messenger_actor_tables_texture_lists[];
extern NJS_TEXLIST *city_escape_sikake_effect_settings_109060_texture_lists[];
extern NJS_TEXLIST *city_escape_car_crash_geometry_texture_lists[];
extern NJS_TEXLIST *city_escape_scenery_object_and_collision_models_texture_lists[];
extern NJS_TEXLIST *city_escape_truck_runtime_records_texture_lists[];
extern NJS_TEXLIST *city_escape_crash_scenery_texture_settings_texture_lists[];
extern NJS_TEXLIST *city_escape_stage_texture_list_table[];
extern NJS_TEXLIST *city_escape_city_mesh_pair_texture_lists[];
extern NJS_TEXLIST *city_escape_ring_texture_group_texture_lists[];
extern NJS_TEXLIST *city_escape_scity_16_model_texture_lists[];
extern NJS_TEXLIST *city_escape_city_surface_geometry_texture_lists[];
extern NJS_TEXLIST *city_escape_ginja_scene_assets_texture_lists[];
extern NJS_TEXLIST *city_escape_city_prop_geometry_texture_lists[];
extern NJS_TEXLIST *city_escape_sikake_47_model_texture_lists[];
extern NJS_TEXLIST *city_escape_placed_scenery_model_record_texture_lists[];
extern NJS_TEXLIST *city_escape_placement_quad_texture_settings_texture_lists[];
extern NJS_TEXLIST *city_escape_city_mesh_pair_alternate_texture_lists[];
extern NJS_TEXLIST *city_escape_city_four_models_texture_lists[];
extern NJS_TEXLIST *city_escape_city_background_models_texture_lists[];
extern NJS_TEXLIST *city_escape_miu_11_model_texture_lists[];

NJS_TEXLIST *city_escape_stage_texture_tables_texture_lists_1[17] = {
#include "assets/stg13D/city_escape_stage_texture_tables_texture_lists_1.inc"
    city_escape_stage_texture_tables_texture_lists_1_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &city_escape_sikake_06_models_texture_list_1, &city_escape_sikake_06_models_texture_list_2, &savepoint_body_texture_list, &rotating_platform_texture_list_01, &city_escape_uv_animated_model_texture_list_1, &city_escape_uv_animated_model_texture_list_2, &shared_ef_tsuchi_texture_list_bank, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **city_escape_stage_texture_tables_texture_lists_2[48] = {
    city_escape_stage_texture_tables_texture_lists_1, city_escape_goal_ring_models_texture_lists, city_escape_emerald_models_texture_lists,
    city_escape_short_deck_2p_ground_monitor_runtime_texture_list_table, city_escape_item_monitor_collision_and_textures_texture_lists, city_escape_sikake_11_geometry_texture_lists,
    city_escape_rotating_platform_texture_lists, city_escape_sikake_08_geometry_texture_lists, city_escape_placement_target_models_texture_lists,
    city_escape_spring_platform_runtime_settings_texture_lists, city_escape_chao_pipe_collision_texture_lists, city_escape_wood_container_fragment_records_texture_lists,
    city_escape_o_container_wood_texture_lists, city_escape_o_container_iron_texture_lists, city_escape_short_city_2p_upgrade_effect_settings_texture_list_table,
    city_escape_switch_control_data_texture_lists, city_escape_sikake_texture_group_texture_lists, city_escape_launcher_runtime_settings_texture_lists,
    city_escape_sikake_12_13_16_models_texture_lists, city_escape_hint_box_overlay_texture_lists, city_escape_interaction_messages_texture_lists,
    city_escape_sikake_31_32_geometry_texture_lists, city_escape_activation_trail_sikake33_texture_texture_lists, city_escape_door_effect_textures,
    g_ContChaoTexList, city_escape_chao_key_texture_group_texture_lists, city_escape_particle_emitter_texture_lists,
    city_escape_messenger_actor_tables_texture_lists, city_escape_sikake_effect_settings_109060_texture_lists, city_escape_car_crash_geometry_texture_lists,
    city_escape_scenery_object_and_collision_models_texture_lists, city_escape_truck_runtime_records_texture_lists, city_escape_crash_scenery_texture_settings_texture_lists,
    city_escape_stage_texture_list_table, city_escape_city_mesh_pair_texture_lists, city_escape_ring_texture_group_texture_lists,
    city_escape_scity_16_model_texture_lists, city_escape_city_surface_geometry_texture_lists, city_escape_ginja_scene_assets_texture_lists,
    city_escape_city_prop_geometry_texture_lists, city_escape_sikake_47_model_texture_lists, city_escape_placed_scenery_model_record_texture_lists,
    city_escape_placement_quad_texture_settings_texture_lists, city_escape_city_mesh_pair_alternate_texture_lists, city_escape_city_four_models_texture_lists,
    city_escape_city_background_models_texture_lists, city_escape_miu_11_model_texture_lists,
    NULL,
};

char city_escape_objtex_stg13_texture_name[13] __attribute__((aligned(4))) = "objtex_stg13";
char city_escape_efftex_common_texture_name[14] __attribute__((aligned(4))) = "efftex_common";
char city_escape_objtex_common_texture_name[14] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE city_escape_stage_texture_tables_texture_archive_table[5] = {
    { city_escape_objtex_stg13_texture_name, &city_escape_barrier_and_board_textures_texture_list_3 },
    { city_escape_efftex_common_texture_name, &city_escape_barrier_and_board_textures_texture_list_2 },
    { city_escape_objtex_common_texture_name, &city_escape_barrier_and_board_textures_texture_list_1 },
    { NULL, &city_escape_scene_geometry_texture_list },
    { NULL, NULL },
};

char city_escape_ring_text_1[8] __attribute__((aligned(4))) = "RING   ";
char city_escape_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";
char city_escape_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char city_escape_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";
char city_escape_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";
char city_escape_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";
char city_escape_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char city_escape_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char city_escape_savepoint_text[10];
extern char city_escape_switch_text[10];
extern char city_escape_itembox_text[11];
extern char city_escape_itemboxair_text[14];
extern char city_escape_itemboxballoon_text[15];
extern char city_escape_levupdai_text[9];
extern char city_escape_goalring_text[9];
extern char city_escape_emerald_text[8];
extern char city_escape_udreel_text[7];
extern char city_escape_ori_text[4];
extern char city_escape_dynamite_text[9];
extern char city_escape_contwood_text[9];
extern char city_escape_contiron_text[9];
extern char city_escape_rocket_text[10];
extern char city_escape_rocketmisssile_text[15];
extern char city_escape_schbox_text[7];
extern char city_escape_hintbox_text[8];
extern char city_escape_msger_text[6];
extern char city_escape_sss_text[4];
extern char city_escape_solidbox_text[9];
extern char city_escape_dmyobj_text[7];
extern char city_escape_soap_sw_text[8];
extern char city_escape_skull_text[6];
extern char city_escape_pskull_text[7];
extern char city_escape_chaopipe_text[9];
extern char city_escape_minimal_text[8];
extern char city_escape_wsmmls_text[7];
extern char city_escape_contchao_text[9];
extern char city_escape_stoplsd_text[8];
extern char city_escape_knudai_text[7];
extern char city_escape_kdasiba_text[8];
extern char city_escape_kdwarphole_text[11];
extern char city_escape_kddoor_text[7];
extern char city_escape_kditembox_text[10];
extern char city_escape_kddrngl_text[8];
extern char city_escape_kddrngc_text[8];
extern char city_escape_kdspring_text[9];
extern char city_escape_kdspringb_text[10];
extern char city_escape_sphere_text[7];
extern char city_escape_ccyl_text[5];
extern char city_escape_ccube_text[6];
extern char city_escape_cwall_text[6];
extern char city_escape_ccircle_text[8];
extern char city_escape_modmod_text[8];
extern char city_escape_effobj0_label[8];
extern char city_escape_eflensf0_label[9];
extern char city_escape_bunchin_text[8];
extern char city_escape_ironball2_label[10];
extern char city_escape_e_kumi_text[7];
extern char city_escape_e_ai_text[5];
extern char city_escape_light_sw_text[9];
extern char city_escape_boardcol_text[9];
extern char city_escape_carman_text[7];
extern char city_escape_carkaz_text[7];
extern char city_escape_tjumpdai_text[9];
extern char city_escape_hammer_text[7];
extern char city_escape_truck_text[6];
extern char city_escape_ironbar_text[8];
extern char city_escape_treest_text[7];
extern char city_escape_swdrngl_text[8];
extern char city_escape_swdrngc_text[8];
extern char city_escape_treeshadows_text[12];
extern char city_escape_lamp_text[5];
extern char city_escape_carmanc_text[8];
extern char city_escape_signs_text[6];
extern char city_escape_signs_f_text[8];
extern char city_escape_sblg_text[5];
extern char city_escape_roadobj_text[8];
extern char city_escape_palm_text[5];
extern char city_escape_board_text[6];
extern char city_escape_carkaz_s_text[9];
extern char city_escape_slider_text[7];
extern char city_escape_green_b_text[8];
extern char city_escape_adxchg_text[7];
extern char city_escape_bar_text[4];
extern char city_escape_fences_text[7];
extern char city_escape_fencel_text[7];
extern char city_escape_big_the_cat_text[12];
extern char city_escape_signboard_text[10];
extern char city_escape_poster_text[7];
extern char city_escape_treestnb_text[9];
extern char city_escape_poster3_label[8];
extern char city_escape_linklink_text[9];
extern char city_escape_e_path_text[7];
extern char city_escape_guidance_text[9];
extern char city_escape_e_gold_text[7];
extern char city_escape_sarrow_text[7];
extern char city_escape_trback_text[7];
extern char city_escape_carman_near_text[12];
extern char city_escape_se_patcar_text[10];
extern char city_escape_se_kaze_text[8];
extern char city_escape_posterm_text[8];
extern char city_escape_noinpcol_text[9];
extern char city_escape_pic_text[4];

char city_escape_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";

char city_escape_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";

char city_escape_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char city_escape_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char city_escape_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char city_escape_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";

char city_escape_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";

char city_escape_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";

char city_escape_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";

char city_escape_ori_text[4] __attribute__((aligned(4))) = "ORI";

char city_escape_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";

char city_escape_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";

char city_escape_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";

char city_escape_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";

char city_escape_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char city_escape_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";

char city_escape_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";

char city_escape_msger_text[6] __attribute__((aligned(4))) = "MSGER";

char city_escape_sss_text[4] __attribute__((aligned(4))) = "SSS";

char city_escape_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";

char city_escape_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";

char city_escape_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";

char city_escape_skull_text[6] __attribute__((aligned(4))) = "SKULL";

char city_escape_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";

char city_escape_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";

char city_escape_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";

char city_escape_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";

char city_escape_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";

char city_escape_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";

char city_escape_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";

char city_escape_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";

char city_escape_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char city_escape_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";

char city_escape_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";

char city_escape_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";

char city_escape_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";

char city_escape_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";

char city_escape_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";

char city_escape_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";

char city_escape_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";

char city_escape_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";

char city_escape_cwall_text[6] __attribute__((aligned(4))) = "CWALL";

char city_escape_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";

char city_escape_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";

char city_escape_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";

char city_escape_eflensf0_label[9] __attribute__((aligned(4))) = "EFLENSF0";

char city_escape_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";

char city_escape_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";

char city_escape_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";

char city_escape_e_ai_text[5] __attribute__((aligned(4))) = "E AI";

char city_escape_light_sw_text[9] __attribute__((aligned(4))) = "LIGHT SW";

char city_escape_boardcol_text[9] __attribute__((aligned(4))) = "BOARDCOL";

char city_escape_carman_text[7] __attribute__((aligned(4))) = "CARMAN";

char city_escape_carkaz_text[7] __attribute__((aligned(4))) = "CARKAZ";

char city_escape_tjumpdai_text[9] __attribute__((aligned(4))) = "TJUMPDAI";

char city_escape_hammer_text[7] __attribute__((aligned(4))) = "HAMMER";

char city_escape_truck_text[6] __attribute__((aligned(4))) = "TRUCK";

char city_escape_ironbar_text[8] __attribute__((aligned(4))) = "IRONBAR";

char city_escape_treest_text[7] __attribute__((aligned(4))) = "TREEST";

char city_escape_swdrngl_text[8] __attribute__((aligned(4))) = "SWDRNGL";

char city_escape_swdrngc_text[8] __attribute__((aligned(4))) = "SWDRNGC";

char city_escape_treeshadows_text[12] __attribute__((aligned(4))) = "TREESHADOWS";

char city_escape_lamp_text[5] __attribute__((aligned(4))) = "LAMP";

char city_escape_carmanc_text[8] __attribute__((aligned(4))) = "CARMANC";

char city_escape_signs_text[6] __attribute__((aligned(4))) = "SIGNS";

char city_escape_signs_f_text[8] __attribute__((aligned(4))) = "SIGNS_F";

char city_escape_sblg_text[5] __attribute__((aligned(4))) = "SBLG";

char city_escape_roadobj_text[8] __attribute__((aligned(4))) = "ROADOBJ";

char city_escape_palm_text[5] __attribute__((aligned(4))) = "PALM";

char city_escape_board_text[6] __attribute__((aligned(4))) = "BOARD";

char city_escape_carkaz_s_text[9] __attribute__((aligned(4))) = "CARKAZ_S";

char city_escape_slider_text[7] __attribute__((aligned(4))) = "SLIDER";

char city_escape_green_b_text[8] __attribute__((aligned(4))) = "GREEN_B";

char city_escape_adxchg_text[7] __attribute__((aligned(4))) = "ADXCHG";

char city_escape_bar_text[4] __attribute__((aligned(4))) = "BAR";

char city_escape_fences_text[7] __attribute__((aligned(4))) = "FENCES";

char city_escape_fencel_text[7] __attribute__((aligned(4))) = "FENCEL";

char city_escape_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";

char city_escape_signboard_text[10] __attribute__((aligned(4))) = "SIGNBOARD";

char city_escape_poster_text[7] __attribute__((aligned(4))) = "POSTER";

char city_escape_treestnb_text[9] __attribute__((aligned(4))) = "TREESTNB";

char city_escape_poster3_label[8] __attribute__((aligned(4))) = "POSTER3";

char city_escape_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";

char city_escape_e_path_text[7] __attribute__((aligned(4))) = "E PATH";

char city_escape_guidance_text[9] __attribute__((aligned(4))) = "GUIDANCE";

char city_escape_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";

char city_escape_sarrow_text[7] __attribute__((aligned(4))) = "SARROW";

char city_escape_trback_text[7] __attribute__((aligned(4))) = "TRBACK";

char city_escape_carman_near_text[12] __attribute__((aligned(4))) = "CARMAN_NEAR";

char city_escape_se_patcar_text[10] __attribute__((aligned(4))) = "SE_PATCAR";

char city_escape_se_kaze_text[8] __attribute__((aligned(4))) = "SE_KAZE";

char city_escape_posterm_text[8] __attribute__((aligned(4))) = "POSTERM";

char city_escape_noinpcol_text[9] __attribute__((aligned(4))) = "NOINPCOL";

char city_escape_pic_text[4] __attribute__((aligned(4))) = "PIC";

/* City Escape SET item registration. */

#include "samt/sonic/task.h"
#include "stddef.h"

extern void ContainerChao(task*);
extern void ContainerIron(task*);
extern void ContainerWood(task*);
#include <STAGE/stg13_city_escape/o_ce_board.h>
extern void ObjectBoardCol(task*);
extern void ObjectCeAdxChg(task*);
extern void ObjectCeSeKaze(task*);
extern void ObjectCeTruck(task*);
extern void ObjectChaoPipe(task*);
extern void ObjectGoalRing(task*);
extern void ObjectSavePoint(task*);
extern void ObjectSpring(task*);
extern void ObjectSpringB(task*);
extern void Ring(task*);
extern void ObjectRoadobj(task*);
extern void ObjectSigns(task*);
extern void InitializeFogZone(task*);
extern void ObjectCollisionSphere(task*);
extern void ObjectCollisionCylinder(task*);
extern void ObjectCollisionRectangle(task*);
extern void ObjectCollisionWall(task*);
extern void ObjectCollisionWallCircle(task*);
extern void ObjectStoplsd(task*);
extern void Object3Spring(task*);
extern void ObjectKasoku(task*);
extern void ObjectBigjump(task*);
extern void ObjectBunchin(task*);
extern void ObjectRingLinear(task*);
extern void ObjectRingCircle(task*);
extern void ObjectDmyobj(task*);
extern void PlacementTargetInit(task*);
extern void ObjectEffect0(task*);
extern void ObjectEmerald(task*);
extern void HintBoxInitialize(task*);
extern void RotatingPlatformInitialize(task*);
extern void ObjectItembox(task*);
extern void ItemMonitorUpdate(task*);
extern void ObjectItemboxballoon(task*);
extern void ObjectKDasiba(task*);
extern void ObjectKddoor(task*);
extern void ObjectKDItemBox(task*);
extern void RingTriggerWaveInit(task*);
extern void RingTriggerCircleInit(task*);
extern void ConditionalSpringCreate(task*);
extern void ConditionalSpringBCreate(task*);
extern void ActivationGCInitialize(task*);
extern void InteractionGCCreate(task*);
extern void ObjectLevelUpItem(task*);
extern void ObjectLinklink(task*);
extern void ObjectMsger(task*);
extern void ObjectOri(task*);
extern void StageObjectRangeExec(task*);
extern void ObjectRocketLauncher(task*);
extern void ObjectRocketMissile(task*);
extern void ObjectSchbox(task*);
extern void ObjectPskull(task*);
extern void ObjectSkull(task*);
extern void ObjectSoapSw(task*);
extern void ObjectSolidbox(task*);
extern void RingGroupWaveInit(task*);
extern void ObjectCarman(task*);
extern void RingGroupCircleInit(task*);
extern void ObjectSwitch(task*);
extern void PressureSwitchMovableInit(task*);
extern void ObjectUDReel(task*);
extern void ObjectWSMMLS(task*);
extern void ChunkPropInitialize(task*);
extern void ObjectCarmanc(task*);
extern void ObjectCarkaz(task*);
extern void PathEnemyUpdate(task*);
extern void EnemyGold(task*);
extern void EnemyKumi(task*);
extern void PatrolShooterExecute(task*);
extern void ObjectGuidance(task*);
extern void ObjectHammer(task*);
extern void ObjectIronBar(task*);
extern void ObjectSblg(task*);
extern void ObjectGreenB(task*);
extern void ObjectPalm(task*);
extern void ObjectSlider(task*);
extern void ObjectBar(task*);
extern void ObjectFences(task*);
extern void ObjectFencel(task*);
extern void ObjectLamp(task*);
extern void ObjectNoinpcol(task*);
extern void ObjectPic(task*);
extern void PlacementQuadInitialize(task*);
extern void PlacementQuadTintInitialize(task*);
extern void PlacementQuadRotatedInitialize(task*);
extern void ObjectSePatcar(task*);
extern void ObjectSignboard(task*);
extern void ObjectSarrow(task*);
extern void ObjectTrback(task*);
extern void ObjectTjumpdai(task*);
extern void ObjectTreest(task*);
extern void ObjectTreestnb(task*);
extern void Minimal_Init(task*);
extern char city_escape_ring_text_1[];
extern char city_escape_ring_linear_text[];
extern char city_escape_ring_circle_text[];
extern char city_escape_spra_text[];
extern char city_escape_sprb_text[];
extern char city_escape_3_spring_label[];
extern char city_escape_bigjump_text[];
extern char city_escape_kasoku_text[];
extern char city_escape_savepoint_text[];
extern char city_escape_switch_text[];
extern char city_escape_itembox_text[];
extern char city_escape_itemboxair_text[];
extern char city_escape_itemboxballoon_text[];
extern char city_escape_levupdai_text[];
extern char city_escape_goalring_text[];
extern char city_escape_emerald_text[];
extern char city_escape_udreel_text[];
extern char city_escape_ori_text[];
extern char city_escape_dynamite_text[];
extern char city_escape_contwood_text[];
extern char city_escape_contiron_text[];
extern char city_escape_rocket_text[];
extern char city_escape_rocketmisssile_text[];
extern char city_escape_schbox_text[];
extern char city_escape_hintbox_text[];
extern char city_escape_msger_text[];
extern char city_escape_sss_text[];
extern char city_escape_solidbox_text[];
extern char city_escape_dmyobj_text[];
extern char city_escape_soap_sw_text[];
extern char city_escape_skull_text[];
extern char city_escape_pskull_text[];
extern char city_escape_chaopipe_text[];
extern char city_escape_minimal_text[];
extern char city_escape_wsmmls_text[];
extern char city_escape_contchao_text[];
extern char city_escape_stoplsd_text[];
extern char city_escape_knudai_text[];
extern char city_escape_kdasiba_text[];
extern char city_escape_kdwarphole_text[];
extern char city_escape_kddoor_text[];
extern char city_escape_kditembox_text[];
extern char city_escape_kddrngl_text[];
extern char city_escape_kddrngc_text[];
extern char city_escape_kdspring_text[];
extern char city_escape_kdspringb_text[];
extern char city_escape_sphere_text[];
extern char city_escape_ccyl_text[];
extern char city_escape_ccube_text[];
extern char city_escape_cwall_text[];
extern char city_escape_ccircle_text[];
extern char city_escape_modmod_text[];
extern char city_escape_effobj0_label[];
extern char city_escape_eflensf0_label[];
extern char city_escape_bunchin_text[];
extern char city_escape_ironball2_label[];
extern char city_escape_e_kumi_text[];
extern char city_escape_e_ai_text[];
extern char city_escape_light_sw_text[];
extern char city_escape_boardcol_text[];
extern char city_escape_carman_text[];
extern char city_escape_carkaz_text[];
extern char city_escape_tjumpdai_text[];
extern char city_escape_hammer_text[];
extern char city_escape_truck_text[];
extern char city_escape_ironbar_text[];
extern char city_escape_treest_text[];
extern char city_escape_swdrngl_text[];
extern char city_escape_swdrngc_text[];
extern char city_escape_treeshadows_text[];
extern char city_escape_lamp_text[];
extern char city_escape_carmanc_text[];
extern char city_escape_signs_text[];
extern char city_escape_signs_f_text[];
extern char city_escape_sblg_text[];
extern char city_escape_roadobj_text[];
extern char city_escape_palm_text[];
extern char city_escape_board_text[];
extern char city_escape_carkaz_s_text[];
extern char city_escape_slider_text[];
extern char city_escape_green_b_text[];
extern char city_escape_adxchg_text[];
extern char city_escape_bar_text[];
extern char city_escape_fences_text[];
extern char city_escape_fencel_text[];
extern char city_escape_big_the_cat_text[];
extern char city_escape_signboard_text[];
extern char city_escape_poster_text[];
extern char city_escape_treestnb_text[];
extern char city_escape_poster3_label[];
extern char city_escape_linklink_text[];
extern char city_escape_e_path_text[];
extern char city_escape_guidance_text[];
extern char city_escape_e_gold_text[];
extern char city_escape_sarrow_text[];
extern char city_escape_trback_text[];
extern char city_escape_carman_near_text[];
extern char city_escape_se_patcar_text[];
extern char city_escape_se_kaze_text[];
extern char city_escape_posterm_text[];
extern char city_escape_noinpcol_text[];
extern char city_escape_pic_text[];

OBJ_ITEMENTRY city_escape_stage_set_objects[102] = {
    { 2, 2, 16, 0.0f, Ring, city_escape_ring_text_1 },
    { 2, 2, 32, 0.0f, ObjectRingLinear, city_escape_ring_linear_text },
    { 2, 2, 32, 0.0f, ObjectRingCircle, city_escape_ring_circle_text },
    { 2, 2, 0, 0.0f, ObjectSpring, city_escape_spra_text },
    { 2, 2, 0, 0.0f, ObjectSpringB, city_escape_sprb_text },
    { 2, 2, 0, 0.0f, Object3Spring, city_escape_3_spring_label },
    { 6, 2, 0, 0.0f, ObjectBigjump, city_escape_bigjump_text },
    { 2, 2, 0, 0.0f, ObjectKasoku, city_escape_kasoku_text },
    { 14, 2, 0, 0.0f, ObjectSavePoint, city_escape_savepoint_text },
    { 2, 2, 0, 0.0f, ObjectSwitch, city_escape_switch_text },
    { 2, 2, 48, 0.0f, ObjectItembox, city_escape_itembox_text },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, city_escape_itemboxair_text },
    { 2, 2, 48, 0.0f, ObjectItemboxballoon, city_escape_itemboxballoon_text },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, city_escape_levupdai_text },
    { 2, 2, 0, 0.0f, ObjectGoalRing, city_escape_goalring_text },
    { 2, 2, 4, 0.0f, ObjectEmerald, city_escape_emerald_text },
    { 2, 2, 0, 0.0f, ObjectUDReel, city_escape_udreel_text },
    { 2, 2, 0, 0.0f, ObjectOri, city_escape_ori_text },
    { 2, 2, 0, 0.0f, PlacementTargetInit, city_escape_dynamite_text },
    { 2, 2, 0, 0.0f, ContainerWood, city_escape_contwood_text },
    { 2, 2, 0, 0.0f, ContainerIron, city_escape_contiron_text },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, city_escape_rocket_text },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, city_escape_rocketmisssile_text },
    { 2, 2, 0, 0.0f, ObjectSchbox, city_escape_schbox_text },
    { 2, 2, 0, 0.0f, HintBoxInitialize, city_escape_hintbox_text },
    { 3, 2, 0, 0.0f, ObjectMsger, city_escape_msger_text },
    { 3, 2, 0, 0.0f, PressureSwitchMovableInit, city_escape_sss_text },
    { 2, 2, 0, 0.0f, ObjectSolidbox, city_escape_solidbox_text },
    { 2, 2, 2, 0.0f, ObjectDmyobj, city_escape_dmyobj_text },
    { 2, 2, 0, 0.0f, ObjectSoapSw, city_escape_soap_sw_text },
    { 2, 2, 0, 0.0f, ObjectSkull, city_escape_skull_text },
    { 3, 2, 0, 0.0f, ObjectPskull, city_escape_pskull_text },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, city_escape_chaopipe_text },
    { 2, 2, 0, 0.0f, Minimal_Init, city_escape_minimal_text },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, city_escape_wsmmls_text },
    { 2, 2, 0, 0.0f, ContainerChao, city_escape_contchao_text },
    { 2, 2, 0, 0.0f, ObjectStoplsd, city_escape_stoplsd_text },
    { 6, 2, 1, 1000000.0f, InteractionGCCreate, city_escape_knudai_text },
    { 6, 2, 0, 0.0f, ObjectKDasiba, city_escape_kdasiba_text },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, city_escape_kdwarphole_text },
    { 6, 2, 0, 0.0f, ObjectKddoor, city_escape_kddoor_text },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, city_escape_kditembox_text },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, city_escape_kddrngl_text },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, city_escape_kddrngc_text },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, city_escape_kdspring_text },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, city_escape_kdspringb_text },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, city_escape_sphere_text },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, city_escape_ccyl_text },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, city_escape_ccube_text },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, city_escape_cwall_text },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, city_escape_ccircle_text },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, city_escape_modmod_text },
    { 2, 2, 0, 0.0f, ObjectEffect0, city_escape_effobj0_label },
    { 2, 2, 2, 0.0f, InitializeFogZone, city_escape_eflensf0_label },
    { 6, 2, 0, 0.0f, ObjectBunchin, city_escape_bunchin_text },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, city_escape_ironball2_label },
    { 2, 2, 4, 0.0f, EnemyKumi, city_escape_e_kumi_text },
    { 2, 2, 4, 0.0f, PatrolShooterExecute, city_escape_e_ai_text },
    { 2, 2, 0, 0.0f, StageObjectRangeExec, city_escape_light_sw_text },
    { 2, 2, 0, 0.0f, ObjectBoardCol, city_escape_boardcol_text },
    { 2, 2, 1, 14440000.0f, ObjectCarman, city_escape_carman_text },
    { 2, 2, 1, 490000.0f, ObjectCarkaz, city_escape_carkaz_text },
    { 6, 2, 1, 1000000.0f, ObjectTjumpdai, city_escape_tjumpdai_text },
    { 6, 2, 1, 640000.0f, ObjectHammer, city_escape_hammer_text },
    { 2, 2, 1, 16000000.0f, ObjectCeTruck, city_escape_truck_text },
    { 2, 2, 0, 0.0f, ObjectIronBar, city_escape_ironbar_text },
    { 2, 2, 1, 1440000.0f, ObjectTreest, city_escape_treest_text },
    { 2, 2, 0, 0.0f, RingGroupWaveInit, city_escape_swdrngl_text },
    { 2, 2, 0, 0.0f, RingGroupCircleInit, city_escape_swdrngc_text },
    { 2, 2, 0, 0.0f, StageObjectRangeExec, city_escape_treeshadows_text },
    { 2, 2, 1, 1000000.0f, ObjectLamp, city_escape_lamp_text },
    { 2, 2, 1, 14440000.0f, ObjectCarmanc, city_escape_carmanc_text },
    { 2, 2, 0, 0.0f, ObjectSigns, city_escape_signs_text },
    { 2, 2, 1, 1000000.0f, ObjectSigns, city_escape_signs_f_text },
    { 2, 2, 1, 4000000.0f, ObjectSblg, city_escape_sblg_text },
    { 2, 2, 1, 1000000.0f, ObjectRoadobj, city_escape_roadobj_text },
    { 2, 2, 1, 640000.0f, ObjectPalm, city_escape_palm_text },
    { 3, 2, 1, 640000.0f, ObjectBoard, city_escape_board_text },
    { 2, 2, 1, 490000.0f, ObjectCarkaz, city_escape_carkaz_s_text },
    { 2, 2, 0, 0.0f, ObjectSlider, city_escape_slider_text },
    { 6, 2, 0, 0.0f, ObjectGreenB, city_escape_green_b_text },
    { 2, 2, 2, 0.0f, ObjectCeAdxChg, city_escape_adxchg_text },
    { 2, 2, 1, 640000.0f, ObjectBar, city_escape_bar_text },
    { 2, 2, 1, 1000000.0f, ObjectFences, city_escape_fences_text },
    { 2, 2, 1, 1000000.0f, ObjectFencel, city_escape_fencel_text },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, city_escape_big_the_cat_text },
    { 2, 2, 1, 1000000.0f, ObjectSignboard, city_escape_signboard_text },
    { 2, 2, 1, 1000000.0f, PlacementQuadInitialize, city_escape_poster_text },
    { 2, 2, 1, 1000000.0f, ObjectTreestnb, city_escape_treestnb_text },
    { 2, 2, 1, 1000000.0f, PlacementQuadRotatedInitialize, city_escape_poster3_label },
    { 2, 2, 0, 0.0f, ObjectLinklink, city_escape_linklink_text },
    { 2, 2, 5, 1000000.0f, PathEnemyUpdate, city_escape_e_path_text },
    { 2, 2, 0, 0.0f, ObjectGuidance, city_escape_guidance_text },
    { 2, 2, 4, 0.0f, EnemyGold, city_escape_e_gold_text },
    { 2, 2, 1, 1000000.0f, ObjectSarrow, city_escape_sarrow_text },
    { 2, 2, 1, 4000000.0f, ObjectTrback, city_escape_trback_text },
    { 2, 2, 1, 90000.0f, ObjectCarman, city_escape_carman_near_text },
    { 2, 2, 0, 0.0f, ObjectSePatcar, city_escape_se_patcar_text },
    { 2, 2, 1, 4000000.0f, ObjectCeSeKaze, city_escape_se_kaze_text },
    { 2, 2, 1, 1000000.0f, PlacementQuadTintInitialize, city_escape_posterm_text },
    { 2, 2, 1, 1000000.0f, ObjectNoinpcol, city_escape_noinpcol_text },
    { 3, 2, 0, 0.0f, ObjectPic, city_escape_pic_text },
};

typedef struct CityLandTable {
    s16 count;
    s16 countPadding;
    OBJ_ITEMENTRY *entries;
    void *reservedPointer;
} CityLandTable;
size_assert(CityLandTable, 12);

CityLandTable city_escape_cityescape_city_land_table_records = {
#include "assets/stg13D/city_escape_cityescape_city_land_table_records.inc"
    city_escape_cityescape_city_land_table_records_fields_0(city_escape_stage_set_objects, NULL)
};

#include "assets/stg13D/city_angle_path_table.inc"

/* City object paths with positioned angle and distance records. */

#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/sonic/path.h"

typedef struct {
    Sint16 angleX;
    Sint16 angleZ;
    Float length;
    NJS_POINT3 position;
} StagePathAnglePointGC;
extern void path_rail_init(task *);
extern void path_join_step(task *);
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_1[53];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_2[5];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_3[5];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_4[7];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_5[36];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_6[16];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_7[26];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_8[27];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_9[3];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_10[5];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_11[5];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_12[7];
extern StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_13[5];

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_1[53] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_1
};

PATH_TAG city_escape_city_angle_path_tables_route_1 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_1.inc"
    city_escape_city_angle_path_tables_route_1_fields_0(city_escape_city_angle_path_tables_angle_route_points_1, (void *)path_join_step)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_2[5] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_2
};

PATH_TAG city_escape_city_angle_path_tables_route_2 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_2.inc"
    city_escape_city_angle_path_tables_route_2_fields_0(city_escape_city_angle_path_tables_angle_route_points_2, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_3[5] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_3
};

PATH_TAG city_escape_city_angle_path_tables_route_3 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_3.inc"
    city_escape_city_angle_path_tables_route_3_fields_0(city_escape_city_angle_path_tables_angle_route_points_3, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_4[7] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_4
};

PATH_TAG city_escape_city_angle_path_tables_route_4 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_4.inc"
    city_escape_city_angle_path_tables_route_4_fields_0(city_escape_city_angle_path_tables_angle_route_points_4, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_5[36] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_5
};

PATH_TAG city_escape_city_angle_path_tables_route_5 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_5.inc"
    city_escape_city_angle_path_tables_route_5_fields_0(city_escape_city_angle_path_tables_angle_route_points_5, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_6[16] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_6
};

PATH_TAG city_escape_city_angle_path_tables_route_6 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_6.inc"
    city_escape_city_angle_path_tables_route_6_fields_0(city_escape_city_angle_path_tables_angle_route_points_6, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_7[26] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_7
};

PATH_TAG city_escape_city_angle_path_tables_route_7 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_7.inc"
    city_escape_city_angle_path_tables_route_7_fields_0(city_escape_city_angle_path_tables_angle_route_points_7, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_8[27] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_8
};

PATH_TAG city_escape_city_angle_path_tables_route_8 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_8.inc"
    city_escape_city_angle_path_tables_route_8_fields_0(city_escape_city_angle_path_tables_angle_route_points_8, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_9[3] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_9
};

PATH_TAG city_escape_city_angle_path_tables_route_9 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_9.inc"
    city_escape_city_angle_path_tables_route_9_fields_0(city_escape_city_angle_path_tables_angle_route_points_9, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_10[5] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_10
};

PATH_TAG city_escape_city_angle_path_tables_route_10 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_10.inc"
    city_escape_city_angle_path_tables_route_10_fields_0(city_escape_city_angle_path_tables_angle_route_points_10, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_11[5] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_11
};

PATH_TAG city_escape_city_angle_path_tables_route_11 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_11.inc"
    city_escape_city_angle_path_tables_route_11_fields_0(city_escape_city_angle_path_tables_angle_route_points_11, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_12[7] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_12
};

PATH_TAG city_escape_city_angle_path_tables_route_12 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_12.inc"
    city_escape_city_angle_path_tables_route_12_fields_0(city_escape_city_angle_path_tables_angle_route_points_12, (void *)path_rail_init)
};

StagePathAnglePointGC city_escape_city_angle_path_tables_angle_route_points_13[5] = {
ASSET_city_escape_city_angle_path_tables_angle_route_points_13
};

PATH_TAG city_escape_city_angle_path_tables_route_13 = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_13.inc"
    city_escape_city_angle_path_tables_route_13_fields_0(city_escape_city_angle_path_tables_angle_route_points_13, (void *)path_rail_init)
};

PATH_TAG *city_escape_city_angle_path_tables_route_table[14] = {
#include "assets/stg13D/city_escape_city_angle_path_tables_route_table.inc"
    city_escape_city_angle_path_tables_route_table_fields_0(&city_escape_city_angle_path_tables_route_1, &city_escape_city_angle_path_tables_route_2, &city_escape_city_angle_path_tables_route_3, &city_escape_city_angle_path_tables_route_4, &city_escape_city_angle_path_tables_route_5, &city_escape_city_angle_path_tables_route_6, &city_escape_city_angle_path_tables_route_7, &city_escape_city_angle_path_tables_route_8, &city_escape_city_angle_path_tables_route_9, &city_escape_city_angle_path_tables_route_10, &city_escape_city_angle_path_tables_route_11, &city_escape_city_angle_path_tables_route_12, &city_escape_city_angle_path_tables_route_13),
};

char city_escape_scitynbg_text[9] __attribute__((aligned(4))) = "scitynbg";
char city_escape_scitynbg2_label[10] __attribute__((aligned(4))) = "scitynbg2";

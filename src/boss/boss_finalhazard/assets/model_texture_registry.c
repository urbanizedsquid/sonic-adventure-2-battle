#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern char boss_last2_model_texture_names_bs0_ml1_name[];
extern char boss_last2_model_texture_names_last1body01_name[];
extern char boss_last2_model_texture_names_last1body05_name[];
extern char boss_last2_model_texture_names_last1body06_name[];
extern char boss_last2_model_texture_names_last1body08_name[];
extern char boss_last2_model_texture_names_last1brain0_name[];
extern char boss_last2_model_texture_names_last1metal01_name[];
extern char boss_last2_model_texture_names_last1metal03_name[];
extern char boss_last2_model_texture_names_last1metal04_name[];
extern char boss_last2_model_texture_names_last1metal06_name[];
extern char boss_last2_model_texture_names_last1metal07_name[];
extern char boss_last2_model_texture_names_last1moutheff_name[];
extern char boss_last2_model_texture_names_last1_ref0_name[];
extern char boss_last2_model_texture_names_lastmech00_name[];
extern char boss_last2_model_texture_names_last2_kizu0_name[];
extern char boss_last2_model_texture_names_last2hare_name[];

NJS_TEXNAME boss_last2_model_texture_registry_texture_names[16] = {
#include "assets/Boss_Last2D/boss_last2_model_texture_registry_texture_names.inc"
    { boss_last2_model_texture_registry_texture_names_fields_0(boss_last2_model_texture_names_bs0_ml1_name) },
    { boss_last2_model_texture_registry_texture_names_fields_1(boss_last2_model_texture_names_last1body01_name) },
    { boss_last2_model_texture_registry_texture_names_fields_2(boss_last2_model_texture_names_last1body05_name) },
    { boss_last2_model_texture_registry_texture_names_fields_3(boss_last2_model_texture_names_last1body06_name) },
    { boss_last2_model_texture_registry_texture_names_fields_4(boss_last2_model_texture_names_last1body08_name) },
    { boss_last2_model_texture_registry_texture_names_fields_5(boss_last2_model_texture_names_last1brain0_name) },
    { boss_last2_model_texture_registry_texture_names_fields_6(boss_last2_model_texture_names_last1metal01_name) },
    { boss_last2_model_texture_registry_texture_names_fields_7(boss_last2_model_texture_names_last1metal03_name) },
    { boss_last2_model_texture_registry_texture_names_fields_8(boss_last2_model_texture_names_last1metal04_name) },
    { boss_last2_model_texture_registry_texture_names_fields_9(boss_last2_model_texture_names_last1metal06_name) },
    { boss_last2_model_texture_registry_texture_names_fields_10(boss_last2_model_texture_names_last1metal07_name) },
    { boss_last2_model_texture_registry_texture_names_fields_11(boss_last2_model_texture_names_last1moutheff_name) },
    { boss_last2_model_texture_registry_texture_names_fields_12(boss_last2_model_texture_names_last1_ref0_name) },
    { boss_last2_model_texture_registry_texture_names_fields_13(boss_last2_model_texture_names_lastmech00_name) },
    { boss_last2_model_texture_registry_texture_names_fields_14(boss_last2_model_texture_names_last2_kizu0_name) },
    { boss_last2_model_texture_registry_texture_names_fields_15(boss_last2_model_texture_names_last2hare_name) },
};

NJS_TEXLIST boss_last2_model_texture_registry_texture_list = {
#include "assets/Boss_Last2D/boss_last2_model_texture_registry_texture_list.inc"
    boss_last2_model_texture_registry_texture_list_fields_0(boss_last2_model_texture_registry_texture_names)
};

#include "assets/Boss_Last2D/ninja_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
extern NJS_MKEY_A boss_last2_ninja_angle_keys_01[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_02[63];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_03[62];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_04[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_05[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_06[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_07[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_08[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_09[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_10[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_11[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_12[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_13[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_14[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_15[64];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_16[64];
extern NJS_MDATA2 boss_last2_ninja_01_motion_tracks[46];
extern NJS_MOTION boss_last2_ninja_motion_01;
extern NJS_MKEY_A boss_last2_ninja_angle_keys_17[130];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_18[129];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_19[156];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_20[141];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_21[160];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_22[159];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_23[160];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_24[159];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_25[159];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_26[157];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_27[160];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_28[160];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_29[154];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_30[154];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_31[158];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_32[160];
extern NJS_MDATA2 boss_last2_ninja_02_motion_tracks[46];
extern NJS_MOTION boss_last2_ninja_motion_02;
extern NJS_MKEY_A boss_last2_ninja_angle_keys_33[137];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_34[139];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_35[140];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_36[131];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_37[140];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_38[139];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_39[140];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_40[140];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_41[140];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_42[140];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_43[140];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_44[140];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_45[138];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_46[138];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_47[139];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_48[140];
extern NJS_MDATA2 boss_last2_ninja_03_motion_tracks[46];
extern NJS_MOTION boss_last2_ninja_motion_03;
extern NJS_MKEY_A boss_last2_ninja_angle_keys_49[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_50[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_51[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_52[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_53[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_54[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_55[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_56[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_57[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_58[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_59[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_60[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_61[63];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_62[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_63[65];
extern NJS_MKEY_A boss_last2_ninja_angle_keys_64[65];
extern NJS_MDATA2 boss_last2_ninja_04_motion_tracks[46];
extern NJS_MOTION boss_last2_ninja_motion_04;

NJS_MKEY_A boss_last2_ninja_angle_keys_01[64] = {
ASSET_boss_last2_ninja_angle_keys_01
};

NJS_MKEY_A boss_last2_ninja_angle_keys_02[63] = {
ASSET_boss_last2_ninja_angle_keys_02
};

NJS_MKEY_A boss_last2_ninja_angle_keys_03[62] = {
ASSET_boss_last2_ninja_angle_keys_03
};

NJS_MKEY_A boss_last2_ninja_angle_keys_04[64] = {
ASSET_boss_last2_ninja_angle_keys_04
};

NJS_MKEY_A boss_last2_ninja_angle_keys_05[64] = {
ASSET_boss_last2_ninja_angle_keys_05
};

NJS_MKEY_A boss_last2_ninja_angle_keys_06[64] = {
ASSET_boss_last2_ninja_angle_keys_06
};

NJS_MKEY_A boss_last2_ninja_angle_keys_07[64] = {
ASSET_boss_last2_ninja_angle_keys_07
};

NJS_MKEY_A boss_last2_ninja_angle_keys_08[64] = {
ASSET_boss_last2_ninja_angle_keys_08
};

NJS_MKEY_A boss_last2_ninja_angle_keys_09[64] = {
ASSET_boss_last2_ninja_angle_keys_09
};

NJS_MKEY_A boss_last2_ninja_angle_keys_10[64] = {
ASSET_boss_last2_ninja_angle_keys_10
};

NJS_MKEY_A boss_last2_ninja_angle_keys_11[64] = {
ASSET_boss_last2_ninja_angle_keys_11
};

NJS_MKEY_A boss_last2_ninja_angle_keys_12[64] = {
ASSET_boss_last2_ninja_angle_keys_12
};

NJS_MKEY_A boss_last2_ninja_angle_keys_13[64] = {
ASSET_boss_last2_ninja_angle_keys_13
};

NJS_MKEY_A boss_last2_ninja_angle_keys_14[64] = {
ASSET_boss_last2_ninja_angle_keys_14
};

NJS_MKEY_A boss_last2_ninja_angle_keys_15[64] = {
ASSET_boss_last2_ninja_angle_keys_15
};

NJS_MKEY_A boss_last2_ninja_angle_keys_16[64] = {
ASSET_boss_last2_ninja_angle_keys_16
};

NJS_MDATA2 boss_last2_ninja_01_motion_tracks[46] = {
#include "assets/Boss_Last2D/boss_last2_ninja_01_motion_tracks.inc"
    { boss_last2_ninja_01_motion_tracks_fields_0(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_1(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_2(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_3(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_4(NULL, boss_last2_ninja_angle_keys_01) },
    { boss_last2_ninja_01_motion_tracks_fields_5(NULL, boss_last2_ninja_angle_keys_02) },
    { boss_last2_ninja_01_motion_tracks_fields_6(NULL, boss_last2_ninja_angle_keys_03) },
    { boss_last2_ninja_01_motion_tracks_fields_7(NULL, boss_last2_ninja_angle_keys_04) },
    { boss_last2_ninja_01_motion_tracks_fields_8(NULL, boss_last2_ninja_angle_keys_05) },
    { boss_last2_ninja_01_motion_tracks_fields_9(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_10(NULL, boss_last2_ninja_angle_keys_06) },
    { boss_last2_ninja_01_motion_tracks_fields_11(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_12(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_13(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_14(NULL, boss_last2_ninja_angle_keys_07) },
    { boss_last2_ninja_01_motion_tracks_fields_15(NULL, boss_last2_ninja_angle_keys_08) },
    { boss_last2_ninja_01_motion_tracks_fields_16(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_17(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_18(NULL, boss_last2_ninja_angle_keys_09) },
    { boss_last2_ninja_01_motion_tracks_fields_19(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_20(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_21(NULL, boss_last2_ninja_angle_keys_10) },
    { boss_last2_ninja_01_motion_tracks_fields_22(NULL, boss_last2_ninja_angle_keys_11) },
    { boss_last2_ninja_01_motion_tracks_fields_23(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_24(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_25(NULL, boss_last2_ninja_angle_keys_12) },
    { boss_last2_ninja_01_motion_tracks_fields_26(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_27(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_28(NULL, boss_last2_ninja_angle_keys_13) },
    { boss_last2_ninja_01_motion_tracks_fields_29(NULL, boss_last2_ninja_angle_keys_14) },
    { boss_last2_ninja_01_motion_tracks_fields_30(NULL, boss_last2_ninja_angle_keys_15) },
    { boss_last2_ninja_01_motion_tracks_fields_31(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_32(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_33(NULL, boss_last2_ninja_angle_keys_16) },
    { boss_last2_ninja_01_motion_tracks_fields_34(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_35(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_36(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_37(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_38(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_39(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_40(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_41(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_42(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_43(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_44(NULL, NULL) },
    { boss_last2_ninja_01_motion_tracks_fields_45(NULL, NULL) },
};

NJS_MOTION boss_last2_ninja_motion_01 = {
#include "assets/Boss_Last2D/boss_last2_ninja_motion_01.inc"
    boss_last2_ninja_motion_01_fields_0(boss_last2_ninja_01_motion_tracks)
};

NJS_MKEY_A boss_last2_ninja_angle_keys_17[130] = {
ASSET_boss_last2_ninja_angle_keys_17
};

NJS_MKEY_A boss_last2_ninja_angle_keys_18[129] = {
ASSET_boss_last2_ninja_angle_keys_18
};

NJS_MKEY_A boss_last2_ninja_angle_keys_19[156] = {
ASSET_boss_last2_ninja_angle_keys_19
};

NJS_MKEY_A boss_last2_ninja_angle_keys_20[141] = {
ASSET_boss_last2_ninja_angle_keys_20
};

NJS_MKEY_A boss_last2_ninja_angle_keys_21[160] = {
ASSET_boss_last2_ninja_angle_keys_21
};

NJS_MKEY_A boss_last2_ninja_angle_keys_22[159] = {
ASSET_boss_last2_ninja_angle_keys_22
};

NJS_MKEY_A boss_last2_ninja_angle_keys_23[160] = {
ASSET_boss_last2_ninja_angle_keys_23
};

NJS_MKEY_A boss_last2_ninja_angle_keys_24[159] = {
ASSET_boss_last2_ninja_angle_keys_24
};

NJS_MKEY_A boss_last2_ninja_angle_keys_25[159] = {
ASSET_boss_last2_ninja_angle_keys_25
};

NJS_MKEY_A boss_last2_ninja_angle_keys_26[157] = {
ASSET_boss_last2_ninja_angle_keys_26
};

NJS_MKEY_A boss_last2_ninja_angle_keys_27[160] = {
ASSET_boss_last2_ninja_angle_keys_27
};

NJS_MKEY_A boss_last2_ninja_angle_keys_28[160] = {
ASSET_boss_last2_ninja_angle_keys_28
};

NJS_MKEY_A boss_last2_ninja_angle_keys_29[154] = {
ASSET_boss_last2_ninja_angle_keys_29
};

NJS_MKEY_A boss_last2_ninja_angle_keys_30[154] = {
ASSET_boss_last2_ninja_angle_keys_30
};

NJS_MKEY_A boss_last2_ninja_angle_keys_31[158] = {
ASSET_boss_last2_ninja_angle_keys_31
};

NJS_MKEY_A boss_last2_ninja_angle_keys_32[160] = {
ASSET_boss_last2_ninja_angle_keys_32
};

NJS_MDATA2 boss_last2_ninja_02_motion_tracks[46] = {
#include "assets/Boss_Last2D/boss_last2_ninja_02_motion_tracks.inc"
    { boss_last2_ninja_02_motion_tracks_fields_0(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_1(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_2(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_3(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_4(NULL, boss_last2_ninja_angle_keys_17) },
    { boss_last2_ninja_02_motion_tracks_fields_5(NULL, boss_last2_ninja_angle_keys_18) },
    { boss_last2_ninja_02_motion_tracks_fields_6(NULL, boss_last2_ninja_angle_keys_19) },
    { boss_last2_ninja_02_motion_tracks_fields_7(NULL, boss_last2_ninja_angle_keys_20) },
    { boss_last2_ninja_02_motion_tracks_fields_8(NULL, boss_last2_ninja_angle_keys_21) },
    { boss_last2_ninja_02_motion_tracks_fields_9(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_10(NULL, boss_last2_ninja_angle_keys_22) },
    { boss_last2_ninja_02_motion_tracks_fields_11(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_12(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_13(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_14(NULL, boss_last2_ninja_angle_keys_23) },
    { boss_last2_ninja_02_motion_tracks_fields_15(NULL, boss_last2_ninja_angle_keys_24) },
    { boss_last2_ninja_02_motion_tracks_fields_16(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_17(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_18(NULL, boss_last2_ninja_angle_keys_25) },
    { boss_last2_ninja_02_motion_tracks_fields_19(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_20(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_21(NULL, boss_last2_ninja_angle_keys_26) },
    { boss_last2_ninja_02_motion_tracks_fields_22(NULL, boss_last2_ninja_angle_keys_27) },
    { boss_last2_ninja_02_motion_tracks_fields_23(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_24(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_25(NULL, boss_last2_ninja_angle_keys_28) },
    { boss_last2_ninja_02_motion_tracks_fields_26(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_27(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_28(NULL, boss_last2_ninja_angle_keys_29) },
    { boss_last2_ninja_02_motion_tracks_fields_29(NULL, boss_last2_ninja_angle_keys_30) },
    { boss_last2_ninja_02_motion_tracks_fields_30(NULL, boss_last2_ninja_angle_keys_31) },
    { boss_last2_ninja_02_motion_tracks_fields_31(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_32(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_33(NULL, boss_last2_ninja_angle_keys_32) },
    { boss_last2_ninja_02_motion_tracks_fields_34(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_35(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_36(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_37(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_38(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_39(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_40(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_41(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_42(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_43(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_44(NULL, NULL) },
    { boss_last2_ninja_02_motion_tracks_fields_45(NULL, NULL) },
};

NJS_MOTION boss_last2_ninja_motion_02 = {
#include "assets/Boss_Last2D/boss_last2_ninja_motion_02.inc"
    boss_last2_ninja_motion_02_fields_0(boss_last2_ninja_02_motion_tracks)
};

NJS_MKEY_A boss_last2_ninja_angle_keys_33[137] = {
ASSET_boss_last2_ninja_angle_keys_33
};

NJS_MKEY_A boss_last2_ninja_angle_keys_34[139] = {
ASSET_boss_last2_ninja_angle_keys_34
};

NJS_MKEY_A boss_last2_ninja_angle_keys_35[140] = {
ASSET_boss_last2_ninja_angle_keys_35
};

NJS_MKEY_A boss_last2_ninja_angle_keys_36[131] = {
ASSET_boss_last2_ninja_angle_keys_36
};

NJS_MKEY_A boss_last2_ninja_angle_keys_37[140] = {
ASSET_boss_last2_ninja_angle_keys_37
};

NJS_MKEY_A boss_last2_ninja_angle_keys_38[139] = {
ASSET_boss_last2_ninja_angle_keys_38
};

NJS_MKEY_A boss_last2_ninja_angle_keys_39[140] = {
ASSET_boss_last2_ninja_angle_keys_39
};

NJS_MKEY_A boss_last2_ninja_angle_keys_40[140] = {
ASSET_boss_last2_ninja_angle_keys_40
};

NJS_MKEY_A boss_last2_ninja_angle_keys_41[140] = {
ASSET_boss_last2_ninja_angle_keys_41
};

NJS_MKEY_A boss_last2_ninja_angle_keys_42[140] = {
ASSET_boss_last2_ninja_angle_keys_42
};

NJS_MKEY_A boss_last2_ninja_angle_keys_43[140] = {
ASSET_boss_last2_ninja_angle_keys_43
};

NJS_MKEY_A boss_last2_ninja_angle_keys_44[140] = {
ASSET_boss_last2_ninja_angle_keys_44
};

NJS_MKEY_A boss_last2_ninja_angle_keys_45[138] = {
ASSET_boss_last2_ninja_angle_keys_45
};

NJS_MKEY_A boss_last2_ninja_angle_keys_46[138] = {
ASSET_boss_last2_ninja_angle_keys_46
};

NJS_MKEY_A boss_last2_ninja_angle_keys_47[139] = {
ASSET_boss_last2_ninja_angle_keys_47
};

NJS_MKEY_A boss_last2_ninja_angle_keys_48[140] = {
ASSET_boss_last2_ninja_angle_keys_48
};

NJS_MDATA2 boss_last2_ninja_03_motion_tracks[46] = {
#include "assets/Boss_Last2D/boss_last2_ninja_03_motion_tracks.inc"
    { boss_last2_ninja_03_motion_tracks_fields_0(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_1(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_2(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_3(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_4(NULL, boss_last2_ninja_angle_keys_33) },
    { boss_last2_ninja_03_motion_tracks_fields_5(NULL, boss_last2_ninja_angle_keys_34) },
    { boss_last2_ninja_03_motion_tracks_fields_6(NULL, boss_last2_ninja_angle_keys_35) },
    { boss_last2_ninja_03_motion_tracks_fields_7(NULL, boss_last2_ninja_angle_keys_36) },
    { boss_last2_ninja_03_motion_tracks_fields_8(NULL, boss_last2_ninja_angle_keys_37) },
    { boss_last2_ninja_03_motion_tracks_fields_9(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_10(NULL, boss_last2_ninja_angle_keys_38) },
    { boss_last2_ninja_03_motion_tracks_fields_11(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_12(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_13(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_14(NULL, boss_last2_ninja_angle_keys_39) },
    { boss_last2_ninja_03_motion_tracks_fields_15(NULL, boss_last2_ninja_angle_keys_40) },
    { boss_last2_ninja_03_motion_tracks_fields_16(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_17(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_18(NULL, boss_last2_ninja_angle_keys_41) },
    { boss_last2_ninja_03_motion_tracks_fields_19(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_20(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_21(NULL, boss_last2_ninja_angle_keys_42) },
    { boss_last2_ninja_03_motion_tracks_fields_22(NULL, boss_last2_ninja_angle_keys_43) },
    { boss_last2_ninja_03_motion_tracks_fields_23(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_24(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_25(NULL, boss_last2_ninja_angle_keys_44) },
    { boss_last2_ninja_03_motion_tracks_fields_26(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_27(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_28(NULL, boss_last2_ninja_angle_keys_45) },
    { boss_last2_ninja_03_motion_tracks_fields_29(NULL, boss_last2_ninja_angle_keys_46) },
    { boss_last2_ninja_03_motion_tracks_fields_30(NULL, boss_last2_ninja_angle_keys_47) },
    { boss_last2_ninja_03_motion_tracks_fields_31(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_32(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_33(NULL, boss_last2_ninja_angle_keys_48) },
    { boss_last2_ninja_03_motion_tracks_fields_34(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_35(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_36(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_37(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_38(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_39(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_40(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_41(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_42(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_43(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_44(NULL, NULL) },
    { boss_last2_ninja_03_motion_tracks_fields_45(NULL, NULL) },
};

NJS_MOTION boss_last2_ninja_motion_03 = {
#include "assets/Boss_Last2D/boss_last2_ninja_motion_03.inc"
    boss_last2_ninja_motion_03_fields_0(boss_last2_ninja_03_motion_tracks)
};

NJS_MKEY_A boss_last2_ninja_angle_keys_49[65] = {
ASSET_boss_last2_ninja_angle_keys_49
};

NJS_MKEY_A boss_last2_ninja_angle_keys_50[65] = {
ASSET_boss_last2_ninja_angle_keys_50
};

NJS_MKEY_A boss_last2_ninja_angle_keys_51[65] = {
ASSET_boss_last2_ninja_angle_keys_51
};

NJS_MKEY_A boss_last2_ninja_angle_keys_52[65] = {
ASSET_boss_last2_ninja_angle_keys_52
};

NJS_MKEY_A boss_last2_ninja_angle_keys_53[65] = {
ASSET_boss_last2_ninja_angle_keys_53
};

NJS_MKEY_A boss_last2_ninja_angle_keys_54[65] = {
ASSET_boss_last2_ninja_angle_keys_54
};

NJS_MKEY_A boss_last2_ninja_angle_keys_55[65] = {
ASSET_boss_last2_ninja_angle_keys_55
};

NJS_MKEY_A boss_last2_ninja_angle_keys_56[65] = {
ASSET_boss_last2_ninja_angle_keys_56
};

NJS_MKEY_A boss_last2_ninja_angle_keys_57[65] = {
ASSET_boss_last2_ninja_angle_keys_57
};

NJS_MKEY_A boss_last2_ninja_angle_keys_58[65] = {
ASSET_boss_last2_ninja_angle_keys_58
};

NJS_MKEY_A boss_last2_ninja_angle_keys_59[65] = {
ASSET_boss_last2_ninja_angle_keys_59
};

NJS_MKEY_A boss_last2_ninja_angle_keys_60[65] = {
ASSET_boss_last2_ninja_angle_keys_60
};

NJS_MKEY_A boss_last2_ninja_angle_keys_61[63] = {
ASSET_boss_last2_ninja_angle_keys_61
};

NJS_MKEY_A boss_last2_ninja_angle_keys_62[65] = {
ASSET_boss_last2_ninja_angle_keys_62
};

NJS_MKEY_A boss_last2_ninja_angle_keys_63[65] = {
ASSET_boss_last2_ninja_angle_keys_63
};

NJS_MKEY_A boss_last2_ninja_angle_keys_64[65] = {
ASSET_boss_last2_ninja_angle_keys_64
};

NJS_MDATA2 boss_last2_ninja_04_motion_tracks[46] = {
#include "assets/Boss_Last2D/boss_last2_ninja_04_motion_tracks.inc"
    { boss_last2_ninja_04_motion_tracks_fields_0(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_1(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_2(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_3(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_4(NULL, boss_last2_ninja_angle_keys_49) },
    { boss_last2_ninja_04_motion_tracks_fields_5(NULL, boss_last2_ninja_angle_keys_50) },
    { boss_last2_ninja_04_motion_tracks_fields_6(NULL, boss_last2_ninja_angle_keys_51) },
    { boss_last2_ninja_04_motion_tracks_fields_7(NULL, boss_last2_ninja_angle_keys_52) },
    { boss_last2_ninja_04_motion_tracks_fields_8(NULL, boss_last2_ninja_angle_keys_53) },
    { boss_last2_ninja_04_motion_tracks_fields_9(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_10(NULL, boss_last2_ninja_angle_keys_54) },
    { boss_last2_ninja_04_motion_tracks_fields_11(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_12(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_13(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_14(NULL, boss_last2_ninja_angle_keys_55) },
    { boss_last2_ninja_04_motion_tracks_fields_15(NULL, boss_last2_ninja_angle_keys_56) },
    { boss_last2_ninja_04_motion_tracks_fields_16(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_17(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_18(NULL, boss_last2_ninja_angle_keys_57) },
    { boss_last2_ninja_04_motion_tracks_fields_19(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_20(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_21(NULL, boss_last2_ninja_angle_keys_58) },
    { boss_last2_ninja_04_motion_tracks_fields_22(NULL, boss_last2_ninja_angle_keys_59) },
    { boss_last2_ninja_04_motion_tracks_fields_23(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_24(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_25(NULL, boss_last2_ninja_angle_keys_60) },
    { boss_last2_ninja_04_motion_tracks_fields_26(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_27(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_28(NULL, boss_last2_ninja_angle_keys_61) },
    { boss_last2_ninja_04_motion_tracks_fields_29(NULL, boss_last2_ninja_angle_keys_62) },
    { boss_last2_ninja_04_motion_tracks_fields_30(NULL, boss_last2_ninja_angle_keys_63) },
    { boss_last2_ninja_04_motion_tracks_fields_31(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_32(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_33(NULL, boss_last2_ninja_angle_keys_64) },
    { boss_last2_ninja_04_motion_tracks_fields_34(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_35(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_36(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_37(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_38(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_39(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_40(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_41(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_42(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_43(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_44(NULL, NULL) },
    { boss_last2_ninja_04_motion_tracks_fields_45(NULL, NULL) },
};

NJS_MOTION boss_last2_ninja_motion_04 = {
#include "assets/Boss_Last2D/boss_last2_ninja_motion_04.inc"
    boss_last2_ninja_motion_04_fields_0(boss_last2_ninja_04_motion_tracks)
};

#include "assets/Boss_Last2D/pursuit_shadow_m.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[33];
    Uint32 end;
} CnkDiffuseStream33;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;

size_assert(CnkDiffuseStream33, 540);
size_assert(CnkDiffuseStream57, 924);

Sint16 boss_last2_pursuit_shadow_models_model_01_polygon_commands[230] = {
ASSET_boss_last2_pursuit_shadow_models_model_01_polygon_commands
};

CnkDiffuseStream33 boss_last2_pursuit_model_vertex_commands_01 = {
ASSET_boss_last2_pursuit_model_vertex_commands_01
};

NJS_CNK_MODEL boss_last2_pursuit_shadow_models_model_01 = {
#include "assets/Boss_Last2D/boss_last2_pursuit_shadow_models_model_01.inc"
    boss_last2_pursuit_shadow_models_model_01_fields_0((Sint32 *)&boss_last2_pursuit_model_vertex_commands_01, boss_last2_pursuit_shadow_models_model_01_polygon_commands)
};

Sint16 boss_last2_pursuit_shadow_models_model_02_polygon_commands[406] = {
ASSET_boss_last2_pursuit_shadow_models_model_02_polygon_commands
};

CnkDiffuseStream57 boss_last2_pursuit_model_vertex_commands_02 = {
ASSET_boss_last2_pursuit_model_vertex_commands_02
};

NJS_CNK_MODEL boss_last2_pursuit_shadow_models_model_02 = {
#include "assets/Boss_Last2D/boss_last2_pursuit_shadow_models_model_02.inc"
    boss_last2_pursuit_shadow_models_model_02_fields_0((Sint32 *)&boss_last2_pursuit_model_vertex_commands_02, boss_last2_pursuit_shadow_models_model_02_polygon_commands)
};

Sint16 boss_last2_pursuit_shadow_models_model_03_polygon_commands[258] = {
ASSET_boss_last2_pursuit_shadow_models_model_03_polygon_commands
};

CnkDiffuseStream33 boss_last2_pursuit_model_vertex_commands_03 = {
ASSET_boss_last2_pursuit_model_vertex_commands_03
};

NJS_CNK_MODEL boss_last2_pursuit_shadow_models_model_03 = {
#include "assets/Boss_Last2D/boss_last2_pursuit_shadow_models_model_03.inc"
    boss_last2_pursuit_shadow_models_model_03_fields_0((Sint32 *)&boss_last2_pursuit_model_vertex_commands_03, boss_last2_pursuit_shadow_models_model_03_polygon_commands)
};

#include "assets/Boss_Last2D/timed_effect_and.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[81];
    Uint32 end;
} CnkDiffuseStream81;

size_assert(CnkDiffuseStream81, 1308);

Sint16 boss_last2_timed_effect_and_pursuit_models_model_01_polygon_commands[544] = {
ASSET_boss_last2_timed_effect_and_pursuit_models_model_01_polygon_commands
};

CnkDiffuseStream81 boss_last2_pursuit_model_vertex_commands_04 = {
ASSET_boss_last2_pursuit_model_vertex_commands_04
};

NJS_CNK_MODEL boss_last2_timed_effect_and_pursuit_models_model_01 = {
#include "assets/Boss_Last2D/boss_last2_timed_effect_and_pursuit_models_model_01.inc"
    boss_last2_timed_effect_and_pursuit_models_model_01_fields_0((Sint32 *)&boss_last2_pursuit_model_vertex_commands_04, boss_last2_timed_effect_and_pursuit_models_model_01_polygon_commands)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;

size_assert(CnkNormalStream58, 1404);

Sint16 boss_last2_timed_effect_and_pursuit_models_model_polygon_commands[160] = {
ASSET_boss_last2_timed_effect_and_pursuit_models_model_polygon_commands
};

CnkNormalStream58 boss_last2_pursuit_model_vertex_commands_05 = {
ASSET_boss_last2_pursuit_model_vertex_commands_05
};

NJS_CNK_MODEL boss_last2_timed_effect_and_pursuit_models_model = {
#include "assets/Boss_Last2D/boss_last2_timed_effect_and_pursuit_models_model.inc"
    boss_last2_timed_effect_and_pursuit_models_model_fields_0((Sint32 *)&boss_last2_pursuit_model_vertex_commands_05, boss_last2_timed_effect_and_pursuit_models_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last2_timed_effect_and_pursuit_models_object = {
#include "assets/Boss_Last2D/boss_last2_timed_effect_and_pursuit_models_object.inc"
    boss_last2_timed_effect_and_pursuit_models_object_fields_0(&boss_last2_timed_effect_and_pursuit_models_model)
};

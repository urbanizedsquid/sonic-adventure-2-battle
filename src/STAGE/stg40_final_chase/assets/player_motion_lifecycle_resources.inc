#include "assets/stg40D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_01[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_02[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_03[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_04[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_05[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_06[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_07[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_08[14];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_09[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_10[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_11[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_12[13];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_13[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_14[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_15[13];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_16[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_17[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_18[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_19[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_20[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_21[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_22[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_23[16];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_24[13];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_25[13];
extern NJS_MKEY_A final_chase_ninja_meshes_angle_keys_26[16];
extern NJS_MDATA2 final_chase_ninja_meshes_motion_tracks[62];
extern NJS_MOTION final_chase_ninja_meshes_motion;

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_01[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_01
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_02[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_02
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_03[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_03
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_04[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_04
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_05[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_05
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_06[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_06
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_07[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_07
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_08[14] = {
ASSET_final_chase_ninja_meshes_angle_keys_08
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_09[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_09
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_10[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_10
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_11[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_11
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_12[13] = {
ASSET_final_chase_ninja_meshes_angle_keys_12
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_13[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_13
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_14[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_14
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_15[13] = {
ASSET_final_chase_ninja_meshes_angle_keys_15
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_16[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_16
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_17[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_17
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_18[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_18
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_19[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_19
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_20[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_20
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_21[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_21
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_22[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_22
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_23[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_23
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_24[13] = {
ASSET_final_chase_ninja_meshes_angle_keys_24
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_25[13] = {
ASSET_final_chase_ninja_meshes_angle_keys_25
};

NJS_MKEY_A final_chase_ninja_meshes_angle_keys_26[16] = {
ASSET_final_chase_ninja_meshes_angle_keys_26
};

NJS_MDATA2 final_chase_ninja_meshes_motion_tracks[62] = {
#include "assets/stg40D/final_chase_ninja_meshes_motion_tracks.inc"
    { final_chase_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_1(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_3(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_4(NULL, final_chase_ninja_meshes_angle_keys_01) },
    { final_chase_ninja_meshes_motion_tracks_fields_5(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_6(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_7(NULL, final_chase_ninja_meshes_angle_keys_02) },
    { final_chase_ninja_meshes_motion_tracks_fields_8(NULL, final_chase_ninja_meshes_angle_keys_03) },
    { final_chase_ninja_meshes_motion_tracks_fields_9(NULL, final_chase_ninja_meshes_angle_keys_04) },
    { final_chase_ninja_meshes_motion_tracks_fields_10(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_11(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_12(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_13(NULL, final_chase_ninja_meshes_angle_keys_05) },
    { final_chase_ninja_meshes_motion_tracks_fields_14(NULL, final_chase_ninja_meshes_angle_keys_06) },
    { final_chase_ninja_meshes_motion_tracks_fields_15(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_16(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_17(NULL, final_chase_ninja_meshes_angle_keys_07) },
    { final_chase_ninja_meshes_motion_tracks_fields_18(NULL, final_chase_ninja_meshes_angle_keys_08) },
    { final_chase_ninja_meshes_motion_tracks_fields_19(NULL, final_chase_ninja_meshes_angle_keys_09) },
    { final_chase_ninja_meshes_motion_tracks_fields_20(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_21(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_22(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_23(NULL, final_chase_ninja_meshes_angle_keys_10) },
    { final_chase_ninja_meshes_motion_tracks_fields_24(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_25(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_26(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_27(NULL, final_chase_ninja_meshes_angle_keys_11) },
    { final_chase_ninja_meshes_motion_tracks_fields_28(NULL, final_chase_ninja_meshes_angle_keys_12) },
    { final_chase_ninja_meshes_motion_tracks_fields_29(NULL, final_chase_ninja_meshes_angle_keys_13) },
    { final_chase_ninja_meshes_motion_tracks_fields_30(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_31(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_32(NULL, final_chase_ninja_meshes_angle_keys_14) },
    { final_chase_ninja_meshes_motion_tracks_fields_33(NULL, final_chase_ninja_meshes_angle_keys_15) },
    { final_chase_ninja_meshes_motion_tracks_fields_34(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_35(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_36(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_37(NULL, final_chase_ninja_meshes_angle_keys_16) },
    { final_chase_ninja_meshes_motion_tracks_fields_38(NULL, final_chase_ninja_meshes_angle_keys_17) },
    { final_chase_ninja_meshes_motion_tracks_fields_39(NULL, final_chase_ninja_meshes_angle_keys_18) },
    { final_chase_ninja_meshes_motion_tracks_fields_40(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_41(NULL, final_chase_ninja_meshes_angle_keys_19) },
    { final_chase_ninja_meshes_motion_tracks_fields_42(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_43(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_44(NULL, final_chase_ninja_meshes_angle_keys_20) },
    { final_chase_ninja_meshes_motion_tracks_fields_45(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_46(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_47(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_48(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_49(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_50(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_51(NULL, final_chase_ninja_meshes_angle_keys_21) },
    { final_chase_ninja_meshes_motion_tracks_fields_52(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_53(NULL, final_chase_ninja_meshes_angle_keys_22) },
    { final_chase_ninja_meshes_motion_tracks_fields_54(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_55(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_56(NULL, final_chase_ninja_meshes_angle_keys_23) },
    { final_chase_ninja_meshes_motion_tracks_fields_57(NULL, final_chase_ninja_meshes_angle_keys_24) },
    { final_chase_ninja_meshes_motion_tracks_fields_58(NULL, final_chase_ninja_meshes_angle_keys_25) },
    { final_chase_ninja_meshes_motion_tracks_fields_59(NULL, NULL) },
    { final_chase_ninja_meshes_motion_tracks_fields_60(NULL, final_chase_ninja_meshes_angle_keys_26) },
    { final_chase_ninja_meshes_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION final_chase_ninja_meshes_motion = {
#include "assets/stg40D/final_chase_ninja_meshes_motion.inc"
    final_chase_ninja_meshes_motion_fields_0(final_chase_ninja_meshes_motion_tracks)
};

#include "samt/sonic/player_resource_records.h"

extern NJS_MOTION final_chase_ninja_meshes_motion;

playermot StagePlayerMotionTable[2] = {
#include "assets/stg40D/StagePlayerMotionTable.inc"
    { StagePlayerMotionTable_fields_0(&final_chase_ninja_meshes_motion) },
    { StagePlayerMotionTable_fields_1(NULL) },
};

#undef CNK_COLOR32

#include "assets/Boss_GolemD/scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
extern NJS_MKEY_F egg_golem_scene_resources_float_keys[2];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_1[62];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_2[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_3[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_4[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_5[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_6[47];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_7[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_8[58];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_9[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_10[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_11[54];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_12[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_13[62];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_14[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_15[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_16[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_17[41];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_18[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_19[57];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_20[58];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_21[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_22[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_23[2];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_24[2];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_25[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_26[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_27[63];
extern NJS_MKEY_A egg_golem_scene_resources_angle_keys_28[63];
extern NJS_MDATA2 egg_golem_scene_resources_motion_tracks[62];
extern NJS_MOTION egg_golem_scene_resources_motion;

NJS_MKEY_F egg_golem_scene_resources_float_keys[2] = {
ASSET_egg_golem_scene_resources_float_keys
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_1[62] = {
ASSET_egg_golem_scene_resources_angle_keys_1
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_2[63] = {
ASSET_egg_golem_scene_resources_angle_keys_2
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_3[63] = {
ASSET_egg_golem_scene_resources_angle_keys_3
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_4[63] = {
ASSET_egg_golem_scene_resources_angle_keys_4
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_5[63] = {
ASSET_egg_golem_scene_resources_angle_keys_5
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_6[47] = {
ASSET_egg_golem_scene_resources_angle_keys_6
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_7[63] = {
ASSET_egg_golem_scene_resources_angle_keys_7
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_8[58] = {
ASSET_egg_golem_scene_resources_angle_keys_8
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_9[63] = {
ASSET_egg_golem_scene_resources_angle_keys_9
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_10[63] = {
ASSET_egg_golem_scene_resources_angle_keys_10
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_11[54] = {
ASSET_egg_golem_scene_resources_angle_keys_11
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_12[63] = {
ASSET_egg_golem_scene_resources_angle_keys_12
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_13[62] = {
ASSET_egg_golem_scene_resources_angle_keys_13
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_14[63] = {
ASSET_egg_golem_scene_resources_angle_keys_14
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_15[63] = {
ASSET_egg_golem_scene_resources_angle_keys_15
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_16[63] = {
ASSET_egg_golem_scene_resources_angle_keys_16
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_17[41] = {
ASSET_egg_golem_scene_resources_angle_keys_17
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_18[63] = {
ASSET_egg_golem_scene_resources_angle_keys_18
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_19[57] = {
ASSET_egg_golem_scene_resources_angle_keys_19
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_20[58] = {
ASSET_egg_golem_scene_resources_angle_keys_20
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_21[63] = {
ASSET_egg_golem_scene_resources_angle_keys_21
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_22[63] = {
ASSET_egg_golem_scene_resources_angle_keys_22
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_23[2] = {
ASSET_egg_golem_scene_resources_angle_keys_23
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_24[2] = {
ASSET_egg_golem_scene_resources_angle_keys_24
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_25[63] = {
ASSET_egg_golem_scene_resources_angle_keys_25
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_26[63] = {
ASSET_egg_golem_scene_resources_angle_keys_26
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_27[63] = {
ASSET_egg_golem_scene_resources_angle_keys_27
};

NJS_MKEY_A egg_golem_scene_resources_angle_keys_28[63] = {
ASSET_egg_golem_scene_resources_angle_keys_28
};

NJS_MDATA2 egg_golem_scene_resources_motion_tracks[62] = {
#include "assets/Boss_GolemD/egg_golem_scene_resources_motion_tracks.inc"
    { egg_golem_scene_resources_motion_tracks_fields_0(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_1(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_2(egg_golem_scene_resources_float_keys, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_3(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_4(NULL, egg_golem_scene_resources_angle_keys_1) },
    { egg_golem_scene_resources_motion_tracks_fields_5(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_6(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_7(NULL, egg_golem_scene_resources_angle_keys_2) },
    { egg_golem_scene_resources_motion_tracks_fields_8(NULL, egg_golem_scene_resources_angle_keys_3) },
    { egg_golem_scene_resources_motion_tracks_fields_9(NULL, egg_golem_scene_resources_angle_keys_4) },
    { egg_golem_scene_resources_motion_tracks_fields_10(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_11(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_12(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_13(NULL, egg_golem_scene_resources_angle_keys_5) },
    { egg_golem_scene_resources_motion_tracks_fields_14(NULL, egg_golem_scene_resources_angle_keys_6) },
    { egg_golem_scene_resources_motion_tracks_fields_15(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_16(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_17(NULL, egg_golem_scene_resources_angle_keys_7) },
    { egg_golem_scene_resources_motion_tracks_fields_18(NULL, egg_golem_scene_resources_angle_keys_8) },
    { egg_golem_scene_resources_motion_tracks_fields_19(NULL, egg_golem_scene_resources_angle_keys_9) },
    { egg_golem_scene_resources_motion_tracks_fields_20(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_21(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_22(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_23(NULL, egg_golem_scene_resources_angle_keys_10) },
    { egg_golem_scene_resources_motion_tracks_fields_24(NULL, egg_golem_scene_resources_angle_keys_11) },
    { egg_golem_scene_resources_motion_tracks_fields_25(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_26(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_27(NULL, egg_golem_scene_resources_angle_keys_12) },
    { egg_golem_scene_resources_motion_tracks_fields_28(NULL, egg_golem_scene_resources_angle_keys_13) },
    { egg_golem_scene_resources_motion_tracks_fields_29(NULL, egg_golem_scene_resources_angle_keys_14) },
    { egg_golem_scene_resources_motion_tracks_fields_30(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_31(NULL, egg_golem_scene_resources_angle_keys_15) },
    { egg_golem_scene_resources_motion_tracks_fields_32(NULL, egg_golem_scene_resources_angle_keys_16) },
    { egg_golem_scene_resources_motion_tracks_fields_33(NULL, egg_golem_scene_resources_angle_keys_17) },
    { egg_golem_scene_resources_motion_tracks_fields_34(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_35(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_36(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_37(NULL, egg_golem_scene_resources_angle_keys_18) },
    { egg_golem_scene_resources_motion_tracks_fields_38(NULL, egg_golem_scene_resources_angle_keys_19) },
    { egg_golem_scene_resources_motion_tracks_fields_39(NULL, egg_golem_scene_resources_angle_keys_20) },
    { egg_golem_scene_resources_motion_tracks_fields_40(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_41(NULL, egg_golem_scene_resources_angle_keys_21) },
    { egg_golem_scene_resources_motion_tracks_fields_42(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_43(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_44(NULL, egg_golem_scene_resources_angle_keys_22) },
    { egg_golem_scene_resources_motion_tracks_fields_45(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_46(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_47(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_48(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_49(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_50(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_51(NULL, egg_golem_scene_resources_angle_keys_23) },
    { egg_golem_scene_resources_motion_tracks_fields_52(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_53(NULL, egg_golem_scene_resources_angle_keys_24) },
    { egg_golem_scene_resources_motion_tracks_fields_54(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_55(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_56(NULL, egg_golem_scene_resources_angle_keys_25) },
    { egg_golem_scene_resources_motion_tracks_fields_57(NULL, egg_golem_scene_resources_angle_keys_26) },
    { egg_golem_scene_resources_motion_tracks_fields_58(NULL, egg_golem_scene_resources_angle_keys_27) },
    { egg_golem_scene_resources_motion_tracks_fields_59(NULL, NULL) },
    { egg_golem_scene_resources_motion_tracks_fields_60(NULL, egg_golem_scene_resources_angle_keys_28) },
    { egg_golem_scene_resources_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION egg_golem_scene_resources_motion = {
#include "assets/Boss_GolemD/egg_golem_scene_resources_motion.inc"
    egg_golem_scene_resources_motion_fields_0(egg_golem_scene_resources_motion_tracks)
};

#include <samt/sonic/player.h>

playermot PlayerMotionShutdownTable[2] = {
#include "assets/Boss_GolemD/PlayerMotionShutdownTable.inc"
    { PlayerMotionShutdownTable_fields_0(&egg_golem_scene_resources_motion) },
    { PlayerMotionShutdownTable_fields_1(NULL) },
};

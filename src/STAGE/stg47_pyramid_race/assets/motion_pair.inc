#include "assets/stg47D/motion_pair.inc"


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
#include <samt/sonic/player.h>

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_01[16];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_01[2];
extern NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_02[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_02[2];
extern NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_03[2];
extern NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_04[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_03[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_04[16];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_05[16];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_06[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_07[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_08[12];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_09[16];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_10[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_11[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_12[16];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_13[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_14[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_15[16];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_16[16];
extern NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_05[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_17[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_18[16];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_19[16];
extern NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_06[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_20[2];
extern NJS_MDATA2 short_pyramid_2p_motion_pair_01_motion_tracks[33];
extern NJS_MDATA2 short_pyramid_2p_motion_pair_01_motion_tracks[33];
extern NJS_MOTION short_pyramid_2p_motion_pair_motion_01;
extern NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_07[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_21[63];
extern NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_08[2];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_22[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_23[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_24[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_25[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_26[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_27[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_28[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_29[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_30[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_31[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_32[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_33[63];
extern NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_34[63];
extern NJS_MDATA2 short_pyramid_2p_motion_pair_02_motion_tracks[33];
extern NJS_MOTION short_pyramid_2p_motion_pair_motion_02;

NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_01[16] = {
ASSET_short_pyramid_2p_motion_pair_float_keys_01
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_01[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_01
};

NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_02[2] = {
ASSET_short_pyramid_2p_motion_pair_float_keys_02
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_02[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_02
};

NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_03[2] = {
ASSET_short_pyramid_2p_motion_pair_float_keys_03
};

NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_04[2] = {
ASSET_short_pyramid_2p_motion_pair_float_keys_04
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_03[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_03
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_04[16] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_04
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_05[16] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_05
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_06[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_06
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_07[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_07
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_08[12] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_08
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_09[16] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_09
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_10[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_10
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_11[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_11
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_12[16] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_12
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_13[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_13
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_14[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_14
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_15[16] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_15
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_16[16] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_16
};

NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_05[2] = {
ASSET_short_pyramid_2p_motion_pair_float_keys_05
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_17[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_17
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_18[16] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_18
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_19[16] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_19
};

NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_06[2] = {
ASSET_short_pyramid_2p_motion_pair_float_keys_06
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_20[2] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_20
};

NJS_MDATA2 short_pyramid_2p_motion_pair_01_motion_tracks[33] = {
#include "assets/stg47D/short_pyramid_2p_motion_pair_01_motion_tracks.inc"
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_0(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_1(short_pyramid_2p_motion_pair_float_keys_01, short_pyramid_2p_motion_pair_angle_keys_01) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_2(short_pyramid_2p_motion_pair_float_keys_02, short_pyramid_2p_motion_pair_angle_keys_02) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_3(short_pyramid_2p_motion_pair_float_keys_03, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_4(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_5(short_pyramid_2p_motion_pair_float_keys_04, short_pyramid_2p_motion_pair_angle_keys_03) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_6(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_7(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_8(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_9(NULL, short_pyramid_2p_motion_pair_angle_keys_04) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_10(NULL, short_pyramid_2p_motion_pair_angle_keys_05) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_11(NULL, short_pyramid_2p_motion_pair_angle_keys_06) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_12(NULL, short_pyramid_2p_motion_pair_angle_keys_07) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_13(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_14(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_15(NULL, short_pyramid_2p_motion_pair_angle_keys_08) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_16(NULL, short_pyramid_2p_motion_pair_angle_keys_09) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_17(NULL, short_pyramid_2p_motion_pair_angle_keys_10) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_18(NULL, short_pyramid_2p_motion_pair_angle_keys_11) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_19(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_20(NULL, short_pyramid_2p_motion_pair_angle_keys_12) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_21(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_22(NULL, short_pyramid_2p_motion_pair_angle_keys_13) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_23(NULL, short_pyramid_2p_motion_pair_angle_keys_14) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_24(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_25(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_26(NULL, NULL) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_27(NULL, short_pyramid_2p_motion_pair_angle_keys_15) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_28(NULL, short_pyramid_2p_motion_pair_angle_keys_16) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_29(short_pyramid_2p_motion_pair_float_keys_05, short_pyramid_2p_motion_pair_angle_keys_17) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_30(NULL, short_pyramid_2p_motion_pair_angle_keys_18) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_31(NULL, short_pyramid_2p_motion_pair_angle_keys_19) },
    { short_pyramid_2p_motion_pair_01_motion_tracks_fields_32(short_pyramid_2p_motion_pair_float_keys_06, short_pyramid_2p_motion_pair_angle_keys_20) },
};

NJS_MOTION short_pyramid_2p_motion_pair_motion_01 = {
#include "assets/stg47D/short_pyramid_2p_motion_pair_motion_01.inc"
    short_pyramid_2p_motion_pair_motion_01_fields_0(short_pyramid_2p_motion_pair_01_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_07[2] = {
ASSET_short_pyramid_2p_motion_pair_float_keys_07
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_21[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_21
};

NJS_MKEY_F short_pyramid_2p_motion_pair_float_keys_08[2] = {
ASSET_short_pyramid_2p_motion_pair_float_keys_08
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_22[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_22
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_23[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_23
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_24[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_24
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_25[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_25
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_26[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_26
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_27[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_27
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_28[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_28
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_29[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_29
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_30[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_30
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_31[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_31
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_32[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_32
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_33[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_33
};

NJS_MKEY_A short_pyramid_2p_motion_pair_angle_keys_34[63] = {
ASSET_short_pyramid_2p_motion_pair_angle_keys_34
};

NJS_MDATA2 short_pyramid_2p_motion_pair_02_motion_tracks[33] = {
#include "assets/stg47D/short_pyramid_2p_motion_pair_02_motion_tracks.inc"
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_0(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_1(short_pyramid_2p_motion_pair_float_keys_07, short_pyramid_2p_motion_pair_angle_keys_21) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_2(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_3(short_pyramid_2p_motion_pair_float_keys_08, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_4(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_5(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_6(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_7(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_8(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_9(NULL, short_pyramid_2p_motion_pair_angle_keys_22) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_10(NULL, short_pyramid_2p_motion_pair_angle_keys_23) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_11(NULL, short_pyramid_2p_motion_pair_angle_keys_24) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_12(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_13(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_14(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_15(NULL, short_pyramid_2p_motion_pair_angle_keys_25) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_16(NULL, short_pyramid_2p_motion_pair_angle_keys_26) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_17(NULL, short_pyramid_2p_motion_pair_angle_keys_27) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_18(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_19(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_20(NULL, short_pyramid_2p_motion_pair_angle_keys_28) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_21(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_22(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_23(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_24(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_25(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_26(NULL, NULL) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_27(NULL, short_pyramid_2p_motion_pair_angle_keys_29) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_28(NULL, short_pyramid_2p_motion_pair_angle_keys_30) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_29(NULL, short_pyramid_2p_motion_pair_angle_keys_31) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_30(NULL, short_pyramid_2p_motion_pair_angle_keys_32) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_31(NULL, short_pyramid_2p_motion_pair_angle_keys_33) },
    { short_pyramid_2p_motion_pair_02_motion_tracks_fields_32(NULL, short_pyramid_2p_motion_pair_angle_keys_34) },
};

NJS_MOTION short_pyramid_2p_motion_pair_motion_02 = {
#include "assets/stg47D/short_pyramid_2p_motion_pair_motion_02.inc"
    short_pyramid_2p_motion_pair_motion_02_fields_0(short_pyramid_2p_motion_pair_02_motion_tracks)
};

playermot ShortPyramid2pPlayerMotionShutdownTable[3] = {
#include "assets/stg47D/ShortPyramid2pPlayerMotionShutdownTable.inc"
    { ShortPyramid2pPlayerMotionShutdownTable_fields_0(&short_pyramid_2p_motion_pair_motion_01) },
    { ShortPyramid2pPlayerMotionShutdownTable_fields_1(&short_pyramid_2p_motion_pair_motion_02) },
    { ShortPyramid2pPlayerMotionShutdownTable_fields_2(NULL) },
};

#include "assets/stg47D/motion_pair_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "types.h"

Float OuterRatio =
ASSET_OuterRatio
;

char ExplosionName[26] ATTRIBUTE_ALIGN(4) = "EffectOpaqueExplosionExec";

Float FirstBurstTime =
ASSET_FirstBurstTime
;

Float SecondBurstTime =
ASSET_SecondBurstTime
;

Float BurstRise =
ASSET_BurstRise
;

Float SpeedFactor =
ASSET_SpeedFactor
;

Float BurstSize =
ASSET_BurstSize
;

Sint32 BurstCount =
ASSET_BurstCount
;

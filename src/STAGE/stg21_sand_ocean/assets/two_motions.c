#include "assets/stg21D/two_motions.inc"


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

extern NJS_MKEY_F sand_ocean_two_motions_float_keys_1[16];
extern NJS_MKEY_F sand_ocean_two_motions_float_keys_2[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_1[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_2[16];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_3[16];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_4[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_5[16];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_6[16];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_7[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_8[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_9[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_10[16];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_11[12];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_12[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_13[16];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_14[16];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_15[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_16[16];
extern NJS_MDATA2 sand_ocean_two_motions_motion_1_tracks[33];
extern NJS_MOTION sand_ocean_two_motions_motion_1;
extern NJS_MKEY_F sand_ocean_two_motions_float_keys_3[2];
extern NJS_MKEY_F sand_ocean_two_motions_float_keys_4[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_17[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_18[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_19[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_20[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_21[63];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_22[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_23[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_24[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_25[51];
extern NJS_MKEY_F sand_ocean_two_motions_float_keys_5[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_26[2];
extern NJS_MKEY_F sand_ocean_two_motions_float_keys_6[2];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_27[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_28[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_29[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_30[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_31[59];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_32[64];
extern NJS_MKEY_A sand_ocean_two_motions_angle_keys_33[64];
extern NJS_MDATA2 sand_ocean_two_motions_motion_2_tracks[33];
extern NJS_MOTION sand_ocean_two_motions_motion_2;

NJS_MKEY_F sand_ocean_two_motions_float_keys_1[16] = {
ASSET_sand_ocean_two_motions_float_keys_1
};

NJS_MKEY_F sand_ocean_two_motions_float_keys_2[2] = {
ASSET_sand_ocean_two_motions_float_keys_2
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_1[2] = {
ASSET_sand_ocean_two_motions_angle_keys_1
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_2[16] = {
ASSET_sand_ocean_two_motions_angle_keys_2
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_3[16] = {
ASSET_sand_ocean_two_motions_angle_keys_3
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_4[2] = {
ASSET_sand_ocean_two_motions_angle_keys_4
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_5[16] = {
ASSET_sand_ocean_two_motions_angle_keys_5
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_6[16] = {
ASSET_sand_ocean_two_motions_angle_keys_6
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_7[2] = {
ASSET_sand_ocean_two_motions_angle_keys_7
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_8[2] = {
ASSET_sand_ocean_two_motions_angle_keys_8
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_9[2] = {
ASSET_sand_ocean_two_motions_angle_keys_9
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_10[16] = {
ASSET_sand_ocean_two_motions_angle_keys_10
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_11[12] = {
ASSET_sand_ocean_two_motions_angle_keys_11
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_12[2] = {
ASSET_sand_ocean_two_motions_angle_keys_12
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_13[16] = {
ASSET_sand_ocean_two_motions_angle_keys_13
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_14[16] = {
ASSET_sand_ocean_two_motions_angle_keys_14
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_15[2] = {
ASSET_sand_ocean_two_motions_angle_keys_15
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_16[16] = {
ASSET_sand_ocean_two_motions_angle_keys_16
};

NJS_MDATA2 sand_ocean_two_motions_motion_1_tracks[33] = {
#include "assets/stg21D/sand_ocean_two_motions_motion_1_tracks.inc"
    { sand_ocean_two_motions_motion_1_tracks_fields_0(sand_ocean_two_motions_float_keys_1, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_1(sand_ocean_two_motions_float_keys_2, sand_ocean_two_motions_angle_keys_1) },
    { sand_ocean_two_motions_motion_1_tracks_fields_2(NULL, sand_ocean_two_motions_angle_keys_2) },
    { sand_ocean_two_motions_motion_1_tracks_fields_3(NULL, sand_ocean_two_motions_angle_keys_3) },
    { sand_ocean_two_motions_motion_1_tracks_fields_4(NULL, sand_ocean_two_motions_angle_keys_4) },
    { sand_ocean_two_motions_motion_1_tracks_fields_5(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_6(NULL, sand_ocean_two_motions_angle_keys_5) },
    { sand_ocean_two_motions_motion_1_tracks_fields_7(NULL, sand_ocean_two_motions_angle_keys_6) },
    { sand_ocean_two_motions_motion_1_tracks_fields_8(NULL, sand_ocean_two_motions_angle_keys_7) },
    { sand_ocean_two_motions_motion_1_tracks_fields_9(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_10(NULL, sand_ocean_two_motions_angle_keys_8) },
    { sand_ocean_two_motions_motion_1_tracks_fields_11(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_12(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_13(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_14(NULL, sand_ocean_two_motions_angle_keys_9) },
    { sand_ocean_two_motions_motion_1_tracks_fields_15(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_16(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_17(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_18(NULL, sand_ocean_two_motions_angle_keys_10) },
    { sand_ocean_two_motions_motion_1_tracks_fields_19(NULL, sand_ocean_two_motions_angle_keys_11) },
    { sand_ocean_two_motions_motion_1_tracks_fields_20(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_21(NULL, sand_ocean_two_motions_angle_keys_12) },
    { sand_ocean_two_motions_motion_1_tracks_fields_22(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_23(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_24(NULL, sand_ocean_two_motions_angle_keys_13) },
    { sand_ocean_two_motions_motion_1_tracks_fields_25(NULL, sand_ocean_two_motions_angle_keys_14) },
    { sand_ocean_two_motions_motion_1_tracks_fields_26(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_27(NULL, sand_ocean_two_motions_angle_keys_15) },
    { sand_ocean_two_motions_motion_1_tracks_fields_28(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_29(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_30(NULL, sand_ocean_two_motions_angle_keys_16) },
    { sand_ocean_two_motions_motion_1_tracks_fields_31(NULL, NULL) },
    { sand_ocean_two_motions_motion_1_tracks_fields_32(NULL, NULL) },
};

NJS_MOTION sand_ocean_two_motions_motion_1 = {
#include "assets/stg21D/sand_ocean_two_motions_motion_1.inc"
    sand_ocean_two_motions_motion_1_fields_0(sand_ocean_two_motions_motion_1_tracks)
};

NJS_MKEY_F sand_ocean_two_motions_float_keys_3[2] = {
ASSET_sand_ocean_two_motions_float_keys_3
};

NJS_MKEY_F sand_ocean_two_motions_float_keys_4[2] = {
ASSET_sand_ocean_two_motions_float_keys_4
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_17[64] = {
ASSET_sand_ocean_two_motions_angle_keys_17
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_18[64] = {
ASSET_sand_ocean_two_motions_angle_keys_18
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_19[64] = {
ASSET_sand_ocean_two_motions_angle_keys_19
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_20[64] = {
ASSET_sand_ocean_two_motions_angle_keys_20
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_21[63] = {
ASSET_sand_ocean_two_motions_angle_keys_21
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_22[64] = {
ASSET_sand_ocean_two_motions_angle_keys_22
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_23[64] = {
ASSET_sand_ocean_two_motions_angle_keys_23
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_24[64] = {
ASSET_sand_ocean_two_motions_angle_keys_24
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_25[51] = {
ASSET_sand_ocean_two_motions_angle_keys_25
};

NJS_MKEY_F sand_ocean_two_motions_float_keys_5[2] = {
ASSET_sand_ocean_two_motions_float_keys_5
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_26[2] = {
ASSET_sand_ocean_two_motions_angle_keys_26
};

NJS_MKEY_F sand_ocean_two_motions_float_keys_6[2] = {
ASSET_sand_ocean_two_motions_float_keys_6
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_27[64] = {
ASSET_sand_ocean_two_motions_angle_keys_27
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_28[64] = {
ASSET_sand_ocean_two_motions_angle_keys_28
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_29[64] = {
ASSET_sand_ocean_two_motions_angle_keys_29
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_30[64] = {
ASSET_sand_ocean_two_motions_angle_keys_30
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_31[59] = {
ASSET_sand_ocean_two_motions_angle_keys_31
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_32[64] = {
ASSET_sand_ocean_two_motions_angle_keys_32
};

NJS_MKEY_A sand_ocean_two_motions_angle_keys_33[64] = {
ASSET_sand_ocean_two_motions_angle_keys_33
};

NJS_MDATA2 sand_ocean_two_motions_motion_2_tracks[33] = {
#include "assets/stg21D/sand_ocean_two_motions_motion_2_tracks.inc"
    { sand_ocean_two_motions_motion_2_tracks_fields_0(sand_ocean_two_motions_float_keys_3, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_1(sand_ocean_two_motions_float_keys_4, sand_ocean_two_motions_angle_keys_17) },
    { sand_ocean_two_motions_motion_2_tracks_fields_2(NULL, sand_ocean_two_motions_angle_keys_18) },
    { sand_ocean_two_motions_motion_2_tracks_fields_3(NULL, sand_ocean_two_motions_angle_keys_19) },
    { sand_ocean_two_motions_motion_2_tracks_fields_4(NULL, sand_ocean_two_motions_angle_keys_20) },
    { sand_ocean_two_motions_motion_2_tracks_fields_5(NULL, sand_ocean_two_motions_angle_keys_21) },
    { sand_ocean_two_motions_motion_2_tracks_fields_6(NULL, sand_ocean_two_motions_angle_keys_22) },
    { sand_ocean_two_motions_motion_2_tracks_fields_7(NULL, sand_ocean_two_motions_angle_keys_23) },
    { sand_ocean_two_motions_motion_2_tracks_fields_8(NULL, sand_ocean_two_motions_angle_keys_24) },
    { sand_ocean_two_motions_motion_2_tracks_fields_9(NULL, sand_ocean_two_motions_angle_keys_25) },
    { sand_ocean_two_motions_motion_2_tracks_fields_10(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_11(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_12(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_13(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_14(sand_ocean_two_motions_float_keys_5, sand_ocean_two_motions_angle_keys_26) },
    { sand_ocean_two_motions_motion_2_tracks_fields_15(sand_ocean_two_motions_float_keys_6, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_16(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_17(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_18(NULL, sand_ocean_two_motions_angle_keys_27) },
    { sand_ocean_two_motions_motion_2_tracks_fields_19(NULL, sand_ocean_two_motions_angle_keys_28) },
    { sand_ocean_two_motions_motion_2_tracks_fields_20(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_21(NULL, sand_ocean_two_motions_angle_keys_29) },
    { sand_ocean_two_motions_motion_2_tracks_fields_22(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_23(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_24(NULL, sand_ocean_two_motions_angle_keys_30) },
    { sand_ocean_two_motions_motion_2_tracks_fields_25(NULL, sand_ocean_two_motions_angle_keys_31) },
    { sand_ocean_two_motions_motion_2_tracks_fields_26(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_27(NULL, sand_ocean_two_motions_angle_keys_32) },
    { sand_ocean_two_motions_motion_2_tracks_fields_28(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_29(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_30(NULL, sand_ocean_two_motions_angle_keys_33) },
    { sand_ocean_two_motions_motion_2_tracks_fields_31(NULL, NULL) },
    { sand_ocean_two_motions_motion_2_tracks_fields_32(NULL, NULL) },
};

NJS_MOTION sand_ocean_two_motions_motion_2 = {
#include "assets/stg21D/sand_ocean_two_motions_motion_2.inc"
    sand_ocean_two_motions_motion_2_fields_0(sand_ocean_two_motions_motion_2_tracks)
};

#include <MAIN/player_resource_tables_gc.h>

playermot sand_ocean_player_motion_shutdown_table[3] = {
#include "assets/stg21D/sand_ocean_player_motion_shutdown_table.inc"
    { sand_ocean_player_motion_shutdown_table_fields_0(&sand_ocean_two_motions_motion_2) },
    { sand_ocean_player_motion_shutdown_table_fields_1(&sand_ocean_two_motions_motion_1) },
    { sand_ocean_player_motion_shutdown_table_fields_2(NULL) },
};

char sand_ocean_bombfire_text[9] __attribute__((aligned(4))) = "bombfire";
char sand_ocean_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";
char sand_ocean_itemp_1up_label[10] __attribute__((aligned(4))) = "itemp_1up";

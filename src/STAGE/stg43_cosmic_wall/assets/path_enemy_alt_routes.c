#include "assets/stg43D/path_enemy_alt_routes.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 0x14);
size_assert(PATH_TAG, 0x10);

/* Alternate Path Enemy routes for Cosmic Wall. */

extern PATH_TABLE CosmicWallChainEnemyPathTable[17];

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_01 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_01.inc"
    cosmic_wall_path_enemy_alt_routes_path_01_fields_0(CosmicWallChainEnemyPathTable, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_01[13] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_01
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_02 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_02.inc"
    cosmic_wall_path_enemy_alt_routes_path_02_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_01, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_02[27] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_02
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_03 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_03.inc"
    cosmic_wall_path_enemy_alt_routes_path_03_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_02, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_03[16] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_03
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_04 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_04.inc"
    cosmic_wall_path_enemy_alt_routes_path_04_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_03, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_04[67] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_04
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_05 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_05.inc"
    cosmic_wall_path_enemy_alt_routes_path_05_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_04, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_05[32] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_05
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_06 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_06.inc"
    cosmic_wall_path_enemy_alt_routes_path_06_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_05, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_06[4] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_06
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_07 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_07.inc"
    cosmic_wall_path_enemy_alt_routes_path_07_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_06, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_07[11] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_07
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_08 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_08.inc"
    cosmic_wall_path_enemy_alt_routes_path_08_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_07, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_08[25] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_08
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_09 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_09.inc"
    cosmic_wall_path_enemy_alt_routes_path_09_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_08, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_09[17] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_09
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_10 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_10.inc"
    cosmic_wall_path_enemy_alt_routes_path_10_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_09, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_10[11] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_10
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_11 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_11.inc"
    cosmic_wall_path_enemy_alt_routes_path_11_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_10, NULL)
};

PATH_TABLE cosmic_wall_path_enemy_alt_routes_path_table_11[27] = {
ASSET_cosmic_wall_path_enemy_alt_routes_path_table_11
};

PATH_TAG cosmic_wall_path_enemy_alt_routes_path_12 = {
#include "assets/stg43D/cosmic_wall_path_enemy_alt_routes_path_12.inc"
    cosmic_wall_path_enemy_alt_routes_path_12_fields_0(cosmic_wall_path_enemy_alt_routes_path_table_11, NULL)
};

#include "assets/stg43D/keyframe_motion_four.inc"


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

extern NJS_MKEY_F cosmic_wall_keyframe_motion_four_angle_arrays_float_keys[2];
extern NJS_MKEY_A cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_01[2];
extern NJS_MKEY_A cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_02[5];
extern NJS_MKEY_A cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_03[4];
extern NJS_MKEY_A cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_04[5];
extern NJS_MDATA2 cosmic_wall_keyframe_motion_four_angle_arrays_01_motion_tracks[5];
extern NJS_MOTION cosmic_wall_keyframe_motion_four_angle_arrays_motion_01;

NJS_MKEY_F cosmic_wall_keyframe_motion_four_angle_arrays_float_keys[2] = {
ASSET_cosmic_wall_keyframe_motion_four_angle_arrays_float_keys
};

NJS_MKEY_A cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_01[2] = {
ASSET_cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_01
};

NJS_MKEY_A cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_02[5] = {
ASSET_cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_02
};

NJS_MKEY_A cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_03[4] = {
ASSET_cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_03
};

NJS_MKEY_A cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_04[5] = {
ASSET_cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_04
};

NJS_MDATA2 cosmic_wall_keyframe_motion_four_angle_arrays_01_motion_tracks[5] = {
#include "assets/stg43D/cosmic/wall_keyframe_motion_four_angle_arrays_01_motion_tracks.inc"
    wall_keyframe_motion_four_angle_arrays_01_motion_tracks_fields_0(cosmic_wall_keyframe_motion_four_angle_arrays_float_keys, cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_01, cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_02, cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_03, cosmic_wall_keyframe_motion_four_angle_arrays_angle_keys_04),
};

NJS_MOTION cosmic_wall_keyframe_motion_four_angle_arrays_motion_01 = {
#include "assets/stg43D/cosmic_wall_keyframe_motion_four_angle_arrays_motion_01.inc"
    cosmic_wall_keyframe_motion_four_angle_arrays_motion_01_fields_0(cosmic_wall_keyframe_motion_four_angle_arrays_01_motion_tracks)
};

/* Shape key frames and their Ninja motion. */
NJS_VECTOR cosmic_wall_keyframe_motion_four_angle_arrays_vectors_01[68] = {
ASSET_cosmic_wall_keyframe_motion_four_angle_arrays_vectors_01
};

NJS_VECTOR cosmic_wall_keyframe_motion_four_angle_arrays_vectors_02[68] = {
ASSET_cosmic_wall_keyframe_motion_four_angle_arrays_vectors_02
};

NJS_VECTOR cosmic_wall_keyframe_motion_four_angle_arrays_vectors_03[68] = {
ASSET_cosmic_wall_keyframe_motion_four_angle_arrays_vectors_03
};

NJS_VECTOR cosmic_wall_keyframe_motion_four_angle_arrays_vectors_04[68] = {
ASSET_cosmic_wall_keyframe_motion_four_angle_arrays_vectors_04
};

NJS_MKEY_P cosmic_wall_keyframe_motion_four_angle_arrays_shape_keys[4] = {
#include "assets/stg43D/cosmic_wall_keyframe_motion_four_angle_arrays_shape_keys.inc"
    { cosmic_wall_keyframe_motion_four_angle_arrays_shape_keys_fields_0(cosmic_wall_keyframe_motion_four_angle_arrays_vectors_01) },
    { cosmic_wall_keyframe_motion_four_angle_arrays_shape_keys_fields_1(cosmic_wall_keyframe_motion_four_angle_arrays_vectors_02) },
    { cosmic_wall_keyframe_motion_four_angle_arrays_shape_keys_fields_2(cosmic_wall_keyframe_motion_four_angle_arrays_vectors_03) },
    { cosmic_wall_keyframe_motion_four_angle_arrays_shape_keys_fields_3(cosmic_wall_keyframe_motion_four_angle_arrays_vectors_04) },
};

NJS_MDATA2 cosmic_wall_keyframe_motion_four_angle_arrays_02_motion_tracks[5] = {
#include "assets/stg43D/cosmic/wall_keyframe_motion_four_angle_arrays_02_motion_tracks.inc"
    wall_keyframe_motion_four_angle_arrays_02_motion_tracks_fields_0(cosmic_wall_keyframe_motion_four_angle_arrays_shape_keys),
};

NJS_MOTION cosmic_wall_keyframe_motion_four_angle_arrays_motion_02 = {
#include "assets/stg43D/cosmic_wall_keyframe_motion_four_angle_arrays_motion_02.inc"
    cosmic_wall_keyframe_motion_four_angle_arrays_motion_02_fields_0(cosmic_wall_keyframe_motion_four_angle_arrays_02_motion_tracks)
};

#include "assets/stg43D/path_enemy_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO chain_enemy_collision_shapes_11[2] = {
ASSET_chain_enemy_collision_shapes_11
};

#include "common/animated_enemy.h"
#include "samt/sonic/path.h"

extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_01;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_02;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_03;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_04;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_05;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_06;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_07;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_08;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_09;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_10;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_11;
extern PATH_TAG cosmic_wall_path_enemy_alt_routes_path_12;
extern NJS_MOTION cosmic_wall_keyframe_motion_four_angle_arrays_motion_01;

PATH_TAG *chain_enemy_route_pointers[12] = {
    &cosmic_wall_path_enemy_alt_routes_path_01, &cosmic_wall_path_enemy_alt_routes_path_02, &cosmic_wall_path_enemy_alt_routes_path_03,
    &cosmic_wall_path_enemy_alt_routes_path_04, &cosmic_wall_path_enemy_alt_routes_path_05, &cosmic_wall_path_enemy_alt_routes_path_06,
    &cosmic_wall_path_enemy_alt_routes_path_07, &cosmic_wall_path_enemy_alt_routes_path_08, &cosmic_wall_path_enemy_alt_routes_path_09,
    &cosmic_wall_path_enemy_alt_routes_path_10, &cosmic_wall_path_enemy_alt_routes_path_11, &cosmic_wall_path_enemy_alt_routes_path_12,
};
EnemyMotionEntry chain_enemy_resource_descriptor_03[1] = {
#include "assets/stg43D/chain_enemy_resource_descriptor_03.inc"
    { chain_enemy_resource_descriptor_03_fields_0(&cosmic_wall_keyframe_motion_four_angle_arrays_motion_01) },
};

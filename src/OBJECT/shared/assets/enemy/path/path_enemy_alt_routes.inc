#include "assets/stg34D/path_enemy_alt_routes_motion_tracks.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 0x14);
size_assert(PATH_TAG, 0x10);

/* Alternate Path Enemy routes for Cannon's Core Sonic. */

extern PATH_TABLE CannonsCoreSonicChainEnemyPathTable[17];

PATH_TAG cannons_core_sonic_transform_motion_path_01 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_01.inc"
    cannons_core_sonic_transform_motion_path_01_fields_0(CannonsCoreSonicChainEnemyPathTable, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_01[13] = {
ASSET_cannons_core_sonic_transform_motion_path_table_01
};

PATH_TAG cannons_core_sonic_transform_motion_path_02 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_02.inc"
    cannons_core_sonic_transform_motion_path_02_fields_0(cannons_core_sonic_transform_motion_path_table_01, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_02[27] = {
ASSET_cannons_core_sonic_transform_motion_path_table_02
};

PATH_TAG cannons_core_sonic_transform_motion_path_03 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_03.inc"
    cannons_core_sonic_transform_motion_path_03_fields_0(cannons_core_sonic_transform_motion_path_table_02, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_03[16] = {
ASSET_cannons_core_sonic_transform_motion_path_table_03
};

PATH_TAG cannons_core_sonic_transform_motion_path_04 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_04.inc"
    cannons_core_sonic_transform_motion_path_04_fields_0(cannons_core_sonic_transform_motion_path_table_03, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_04[67] = {
ASSET_cannons_core_sonic_transform_motion_path_table_04
};

PATH_TAG cannons_core_sonic_transform_motion_path_05 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_05.inc"
    cannons_core_sonic_transform_motion_path_05_fields_0(cannons_core_sonic_transform_motion_path_table_04, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_05[32] = {
ASSET_cannons_core_sonic_transform_motion_path_table_05
};

PATH_TAG cannons_core_sonic_transform_motion_path_06 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_06.inc"
    cannons_core_sonic_transform_motion_path_06_fields_0(cannons_core_sonic_transform_motion_path_table_05, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_06[4] = {
ASSET_cannons_core_sonic_transform_motion_path_table_06
};

PATH_TAG cannons_core_sonic_transform_motion_path_07 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_07.inc"
    cannons_core_sonic_transform_motion_path_07_fields_0(cannons_core_sonic_transform_motion_path_table_06, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_07[11] = {
ASSET_cannons_core_sonic_transform_motion_path_table_07
};

PATH_TAG cannons_core_sonic_transform_motion_path_08 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_08.inc"
    cannons_core_sonic_transform_motion_path_08_fields_0(cannons_core_sonic_transform_motion_path_table_07, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_08[25] = {
ASSET_cannons_core_sonic_transform_motion_path_table_08
};

PATH_TAG cannons_core_sonic_transform_motion_path_09 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_09.inc"
    cannons_core_sonic_transform_motion_path_09_fields_0(cannons_core_sonic_transform_motion_path_table_08, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_09[17] = {
ASSET_cannons_core_sonic_transform_motion_path_table_09
};

PATH_TAG cannons_core_sonic_transform_motion_path_10 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_10.inc"
    cannons_core_sonic_transform_motion_path_10_fields_0(cannons_core_sonic_transform_motion_path_table_09, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_10[11] = {
ASSET_cannons_core_sonic_transform_motion_path_table_10
};

PATH_TAG cannons_core_sonic_transform_motion_path_11 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_11.inc"
    cannons_core_sonic_transform_motion_path_11_fields_0(cannons_core_sonic_transform_motion_path_table_10, NULL)
};

PATH_TABLE cannons_core_sonic_transform_motion_path_table_11[27] = {
ASSET_cannons_core_sonic_transform_motion_path_table_11
};

PATH_TAG cannons_core_sonic_transform_motion_path_12 = {
#include "assets/stg34D/cannons_core_sonic_transform_motion_path_12.inc"
    cannons_core_sonic_transform_motion_path_12_fields_0(cannons_core_sonic_transform_motion_path_table_11, NULL)
};

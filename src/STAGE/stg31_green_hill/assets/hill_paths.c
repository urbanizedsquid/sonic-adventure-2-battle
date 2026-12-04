#include "assets/stg31D/hill_paths.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/path.h>

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

extern void path_join_step(task *tp);

PATH_TABLE green_hill_hill_paths_path_table[23] __attribute__((aligned(32))) = {
ASSET_green_hill_hill_paths_path_table
};

PATH_TAG green_hill_hill_paths_path = {
#include "assets/stg31D/green_hill_hill_paths_path.inc"
    green_hill_hill_paths_path_fields_0(green_hill_hill_paths_path_table, path_join_step)
};

#include <OBJECT/stg31_path_api.h>

NJS_POINT3 green_hill_hill_paths_positions_01[25] = {
ASSET_green_hill_hill_paths_positions_01
};

PointPath green_hill_hill_paths_point_path_01 = {
#include "assets/stg31D/green_hill_hill_paths_point_path_01.inc"
    green_hill_hill_paths_point_path_01_fields_0(green_hill_hill_paths_positions_01)
};

NJS_POINT3 green_hill_hill_paths_positions_02[25] = {
ASSET_green_hill_hill_paths_positions_02
};

PointPath green_hill_hill_paths_point_path_02 = {
#include "assets/stg31D/green_hill_hill_paths_point_path_02.inc"
    green_hill_hill_paths_point_path_02_fields_0(green_hill_hill_paths_positions_02)
};

NJS_POINT3 green_hill_hill_paths_positions_03[25] = {
ASSET_green_hill_hill_paths_positions_03
};

PointPath green_hill_hill_paths_point_path_03 = {
#include "assets/stg31D/green_hill_hill_paths_point_path_03.inc"
    green_hill_hill_paths_point_path_03_fields_0(green_hill_hill_paths_positions_03)
};

#include "samt/core.h"
#include "samt/sonic/path.h"

extern PATH_TAG green_hill_hill_paths_path;
PATH_TAG *green_hill_terrain_texture_names_path_pointers[2] = {
#include "assets/stg31D/green_hill_terrain_texture_names_path_pointers.inc"
    green_hill_terrain_texture_names_path_pointers_fields_0(&green_hill_hill_paths_path),
};

char green_hill_terrain_texture_names_greenhill128_5_name[15] __attribute__((aligned(4))) = "greenhill128_5";
char green_hill_terrain_texture_names_greenhill256_1_name[15] __attribute__((aligned(4))) = "greenhill256_1";
char green_hill_terrain_texture_names_greenhill64_2_name[14] __attribute__((aligned(4))) = "greenhill64_2";
char green_hill_terrain_texture_names_greenhill8_1_name[13] __attribute__((aligned(4))) = "greenhill8_1";
char green_hill_terrain_texture_names_greenhillwt128_0_name[17] __attribute__((aligned(4))) = "greenhillwt128_0";
char green_hill_terrain_texture_names_greenhillwt128_1_name[17] __attribute__((aligned(4))) = "greenhillwt128_1";

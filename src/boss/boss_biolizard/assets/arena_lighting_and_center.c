#include "assets/boss_last1D/arena_lighting_and_center.inc"

#include <samt/core.h>
#include <samt/sonic/light.h>

LIGHT boss_last1_arena_lighting_and_center_lighting_values[5] = {
ASSET_boss_last1_arena_lighting_and_center_lighting_values
};

NJS_POINT3 boss_last1_arena_lighting_and_center_positions = {
ASSET_boss_last1_arena_lighting_and_center_positions
};

f32 boss_last1_arena_lighting_and_center_parameters[1] = {
ASSET_boss_last1_arena_lighting_and_center_parameters
};

#include <samt/core.h>
#include <samt/sonic/file_ctl.h>

void BL1StageInit(void);
void BL1StageExit(void);
void BL1StageCreateBoss(task *);

size_assert(SUBPRG_HEADER, 0x18);

SUBPRG_HEADER boss_last1_stage_subprogram_header_subprg_header = {
    "LASTBS1 ", 0, { BL1StageInit, BL1StageExit, BL1StageCreateBoss },
};

#include "assets/boss_last1D/arena_lighting_and_center_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/sonic/path.h>
#include <samt/sonic/task.h>

typedef struct {
    s16 angleX;
    s16 angleZ;
    f32 length;
    NJS_POINT3 position;
} StagePathAnglePointGC;
size_assert(StagePathAnglePointGC, 20);

extern void path_current_step(task *);


StagePathAnglePointGC boss_last1_arena_routes_and_archive_names_stage_path_angle_point_gc_values_01[11] = {
ASSET_boss_last1_arena_routes_and_archive_names_stage_path_angle_point_gc_values_01
};

PATH_TAG boss_last1_arena_routes_and_archive_names_path_01 = {
#include "assets/boss_last1D/boss_last1_arena_routes_and_archive_names_path_01.inc"
    boss_last1_arena_routes_and_archive_names_path_01_fields_0(boss_last1_arena_routes_and_archive_names_stage_path_angle_point_gc_values_01, path_current_step)
};

StagePathAnglePointGC boss_last1_arena_routes_and_archive_names_stage_path_angle_point_gc_values_02[11] = {
ASSET_boss_last1_arena_routes_and_archive_names_stage_path_angle_point_gc_values_02
};

PATH_TAG boss_last1_arena_routes_and_archive_names_path_02 = {
#include "assets/boss_last1D/boss_last1_arena_routes_and_archive_names_path_02.inc"
    boss_last1_arena_routes_and_archive_names_path_02_fields_0(boss_last1_arena_routes_and_archive_names_stage_path_angle_point_gc_values_02, path_current_step)
};

PATH_TAG *boss_last1_arena_routes_and_archive_names_path_pointers[3] = {
#include "assets/boss_last1D/boss_last1_arena_routes_and_archive_names_path_pointers.inc"
    boss_last1_arena_routes_and_archive_names_path_pointers_fields_0(&boss_last1_arena_routes_and_archive_names_path_01, &boss_last1_arena_routes_and_archive_names_path_02),
};

char boss_last1_arena_routes_and_archive_names_set_b_last1_s_bin_name[18] __attribute__((aligned(4))) = "set_b_Last1_s.bin";
char boss_last1_arena_routes_and_archive_names_set_b_last1_u_bin_name[18] __attribute__((aligned(4))) = "set_b_Last1_u.bin";
char boss_last1_arena_routes_and_archive_names_stgbl1_light_bin_name[17] __attribute__((aligned(4))) = "stgbl1_light.bin";
char boss_last1_arena_routes_and_archive_names_boss_06_adx_name[12] __attribute__((aligned(4))) = "boss_06.adx";
char boss_last1_arena_routes_and_archive_names_mh0065_name[7] __attribute__((aligned(4))) = "mh0065";
char boss_last1_arena_routes_and_archive_names_se_ac_lb1_mlt_name[14] __attribute__((aligned(4))) = "se_ac_lb1.mlt";

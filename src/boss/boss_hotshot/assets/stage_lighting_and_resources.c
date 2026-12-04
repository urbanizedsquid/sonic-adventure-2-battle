#include "assets/boss_hotshotD/stage_lighting_and_resources.inc"

#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"

extern void HotShotStageInitialize(void);
extern void HotShotStageShutdown(void);
extern void InitializeArenaBounds(task *);

SUBPRG_HEADER hot_shot_stage_header = {
    "BOSS0   ",
    0,
    { HotShotStageInitialize, HotShotStageShutdown, InitializeArenaBounds },
};

LIGHT hot_shot_stage_lighting_and_resources_lights[3] = {
ASSET_hot_shot_stage_lighting_and_resources_lights
};

char hot_shot_set_b_hotshot_s_bin_filename[] __attribute__((aligned(4))) = "SET_B_HOTSHOT_S.BIN";
char hot_shot_set_b_hotshot_u_bin_filename[] __attribute__((aligned(4))) = "SET_B_HOTSHOT_U.BIN";
char hot_shot_boss_01_adx_filename[] __attribute__((aligned(4))) = "boss_01.adx";
char hot_shot_stg61_light_bin_filename[] __attribute__((aligned(4))) = "stg61_light.bin";
char hot_shot_mh0061_label[] __attribute__((aligned(4))) = "mh0061";

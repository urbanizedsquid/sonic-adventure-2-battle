#include "assets/boss_fdogD/fog_modes_and_task_names.inc"

#include <common/stage_fog.h>

u32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[] __attribute__((aligned(4))) = "FogTaskExec";
char FogManagerTaskName[] __attribute__((aligned(4))) = "FogtaskManExec";

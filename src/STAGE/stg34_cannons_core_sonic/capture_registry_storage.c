#include <sa2b_types.h>
#include <common/capture_registry.h>

WoodTaskRegistry wood_container_block_state;
s32 cannons_core_sonic_stacked_object_registry_initialized;

size_assert(WoodTaskRegistry, 0x404);

#include "src/STAGE/stg34_cannons_core_sonic/assets/stage_paths_and_surface_models.inc"

#include "samt/core.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"

size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

extern NJS_OBJECT cannons_core_sonic_stage_paths_object_01;
extern NJS_OBJECT cannons_core_sonic_stage_paths_object_02;
extern NJS_OBJECT cannons_core_sonic_basic_surface_model_pair_object_01;
extern NJS_OBJECT cannons_core_sonic_basic_surface_model_pair_object_02;
extern void LoadCannonsCoreSonicStage(void);
extern void CloseCannonsCoreSonicStage(void);
extern void CannonsCoreSonicStageInit(task *);

#include "src/STAGE/stg34_cannons_core_sonic/assets/surface_collision_and_lighting.inc"

SUBPRG_HEADER StageSubprogram = {
    "STG34   ", 0, { LoadCannonsCoreSonicStage, CloseCannonsCoreSonicStage, CannonsCoreSonicStageInit },
};

char BgClipTaskName[7] __attribute__((aligned(4))) = "BgClip";
char cannons_core_sonic_basic_surface_model_pair_stg34_light_bin_name[16] __attribute__((aligned(4))) = "stg34_light.bin";
char cannons_core_sonic_basic_surface_model_pair_mh0034_name[7] __attribute__((aligned(4))) = "mh0034";
char cannons_core_sonic_basic_surface_model_pair_se_ac_cc_so_mlt_name[16] __attribute__((aligned(4))) = "se_ac_cc_so.mlt";

s32 cannons_core_sonic_stage_exec_voice_volume =
ASSET_lbl_34_data_15730C
;
s32 cannonscoresonic_capture_registry_word_values =
ASSET_lbl_34_data_157310
;
s32 cannonscoresonic_capture_registry_word_values_2 =
ASSET_lbl_34_data_157314
;
s32 cannonscoresonic_capture_registry_word_values_3 =
ASSET_lbl_34_data_157318
;

char cannons_core_sonic_basic_surface_model_pair_c_core_5_adx_name[13] __attribute__((aligned(4))) = "c_core_5.adx";
char cannons_core_sonic_basic_surface_model_pair_c_core_6_adx_name[13] __attribute__((aligned(4))) = "c_core_6.adx";
char ProximityResetTaskName[10] __attribute__((aligned(8))) = "NoconTask";

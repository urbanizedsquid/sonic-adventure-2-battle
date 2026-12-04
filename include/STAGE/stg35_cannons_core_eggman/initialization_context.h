#ifndef STAGE_STG35_INITIALIZATION_CONTEXT_H
#define STAGE_STG35_INITIALIZATION_CONTEXT_H
#include <include/STAGE/stg35_cannons_core_eggman/stage_objects.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/late_model_draw_local.h>
#include <MAIN/stage_effect_callbacks.h>
#include <common/trail_buffer_api.h>

extern OBJ_LANDTABLE cannons_core_eggman_scene_geometry_land_table;
extern OBJ_ITEMTABLE cannons_core_eggman_stage_texture_and_set_catalog_placement_catalog;
extern PATH_TAG *cannons_core_eggman_background_chunk_model_00_path_pointers[];
extern PL_KILLCOLLI cannons_core_eggman_scene_chunk_models_pl_killcolli_values[];
extern LIGHT cannons_core_eggman_environment_display_groups_lighting_values[2];
extern char BgClipTaskName[];
extern char cannons_core_eggman_stg35_light_bin_name[];
extern char cannons_core_eggman_stage_audio_and_task_names_c_core_1_adx_name[];
extern char BgExecTaskName[];
extern char cannons_core_eggman_stage_audio_and_task_names_mh0035_name[];
extern char cannons_core_eggman_stage_audio_and_task_names_se_ac_cc_e_mlt_name[];
extern const SE_ENTRY cannons_core_eggman_opening_object_sound_cues_se_entry;

/* Existing Original initializer's provider declarations; the callback and
 * resource providers above retain their maintained canonical contracts. */
int LoadStageDialogBanks(const char *);
s32 LoadLightFile(const char *);
void BigSplashLoadTextures(void);
struct Task *CreateTaskLightController(void);

size_assert(OBJ_LANDTABLE,0x20);
size_assert(OBJ_ITEMTABLE,8);
size_assert(PATH_TAG,0x10);
size_assert(PL_KILLCOLLI,8);
size_assert(LIGHT,32);
size_assert(TEX_PVMTABLE,8);
size_assert(SE_ENTRY,8);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(Sa2GameState,landMaskControlBytes[0])==0x3B);
static_assert(offsetof(ChaosDriveProvider,message_widgets)==0);
static_assert(offsetof(ChaosDriveProvider,allocate_trail)==4);
static_assert(offsetof(ChaosDriveProvider,draw_trail)==8);
static_assert(offsetof(ChaosDriveProvider,dispose_trail)==12);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[0])==0x10);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[1])==0x14);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[2])==0x18);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[3])==0x1C);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[4])==0x20);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[5])==0x24);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[6])==0x28);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[7])==0x2C);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[8])==0x30);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[9])==0x34);
#endif

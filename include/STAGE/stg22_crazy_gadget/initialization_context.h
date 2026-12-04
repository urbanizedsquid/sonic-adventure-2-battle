#ifndef STAGE_STG22_INITIALIZATION_CONTEXT_H
#define STAGE_STG22_INITIALIZATION_CONTEXT_H
#include <common/stg14_stage.h>
#include <common/trail_buffer_api.h>

extern OBJ_LANDTABLE crazy_gadget_crazy_gadget_land_land_table;
extern OBJ_ITEMTABLE crazy_gadget_stage_object_registry_set_object_table;
extern PL_KILLCOLLI crazy_gadget_stage_resources_kill_collision_regions[10];
extern const SE_ENTRY crazy_gadget_stg22_d_20_sound_entry;
extern GC_FOG_DATA crazy_gadget_stage_entry_state_fog_data;
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern TEX_PVMTABLE ObjectTextureArchives[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern PATH_TAG *crazy_gadget_stage_player_paths_route_table[];
extern LIGHT crazy_gadget_stage_lighting[2];
extern NJS_POINT3 crazy_gadget_stage_points_9;
extern NJS_POINT3 crazy_gadget_stage_points_10;
extern NJS_POINT3 crazy_gadget_stage_points_11;
extern NJS_POINT3 crazy_gadget_stage_points_12;
extern char crazy_gadget_crazy_bmp_text[];
extern char crazy_gadget_stg22_light_bin_filename[];
extern char crazy_gadget_c_gadget_adx_filename[];
extern char BgExecTaskName[];
extern char crazy_gadget_stg22_fog_bin_filename[];
extern char crazy_gadget_mh0022_label[];
extern char crazy_gadget_bh0022_label[];
extern char crazy_gadget_se_ac_cg_mlt_text[];
extern LandPaletteRow crazy_gadget_stg22_d_20_land_palette_row_records[];
void LoadCrazyGadgetStage(void);
void CloseCrazyGadgetEnvironment(void);
void UpdateStageGravityAngles(task *tp);

/* Original context's defining local callback/loader declarations. */
void BgExec(task *);
void BgExec_Display(task *);
void BgExec_DisplaySorted(task *);
void BgExec_Destroy(task *);
int LoadCrazyGadgetDialogBanks(const char *);
s32 LoadLightFile(const char *);
s32 LoadCachedStageMessageFile(const char *);
void CreateFogManager(const char *,GC_FOG_DATA *);
struct Task *CreateTaskLightController(void);
void InstallStagePlayerMotionTable(void);
void StageSceneInitHook(void);
static_assert(offsetof(task,disp_sort)==0x20);

#endif

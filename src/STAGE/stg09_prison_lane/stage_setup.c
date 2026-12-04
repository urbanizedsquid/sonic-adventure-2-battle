/** Prison Lane setup and teardown, from collision and cameras to the backdrop and fog. */
#include "assets/stg09D/stage_setup.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <MAIN/stage_setup_api.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/land.h>
#include <samt/sonic/player.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
void gjSetBackColor(u32, u32, u32);
void njDisableFog(void);
void gjSetFog(void);
#include <samt/ninja/njmatrix.h>
#include <OBJECT/fog_data_gc.h>

#include <MAIN/land_palette.h>
GC_FOG_DATA prison_lane_stage_setup_fog_data;
OBJ_EDITTABLE *prison_lane_stage_setup_word_state;
extern OBJ_LANDTABLE prison_lane_prison_lane_landtable_land_table;
extern TEX_PVMTABLE prison_lane_prison_lane_resources_texture_archive_table[];
extern NJS_TEXLIST **prison_lane_prison_lane_resources_texture_lists_2[];
extern OBJ_ITEMTABLE prison_lane_prison_lane_resources_set_object_table;
extern LIGHT prison_lane_stage_resource_models_lights[];
extern PATH_TAG *prison_lane_prison_lane_resources_route_table[];
extern PL_KILLCOLLI prison_lane_stage_resource_models_kill_collision_regions[];
extern const LandPaletteRow prison_lane_stage_resource_models_land_palette_row_records[];
extern NJS_POINT3 prison_lane_stage_resource_models_points_2;
extern NJS_POINT3 prison_lane_stage_resource_models_points_3;
extern u32 prison_lane_stage_setup_unsigned_words_1;
extern u32 prison_lane_stage_setup_unsigned_words_2;
extern u32 prison_lane_stage_setup_unsigned_words_3;
extern char prison_lane_tails_prison_bmp_text[];
extern char prison_lane_stg09_light_bin_filename[];
extern char prison_lane_p_lane_adx_filename[];
extern char prison_lane_t9_miles_adx_filename[];
extern char prison_lane_bg_exec_text[];
extern char prison_lane_stg09_fog_bin_filename[];
extern char prison_lane_mh0009_label[];
extern char prison_lane_bh0009_label[];
extern char prison_lane_se_ac_pl_mlt_text[];
void late_InitLandDraw(s32, OBJ_LANDTABLE *);

void BgExec(task *);
void BgExec_Display(task *);
void PlayerMotionRegister(void);
void PlayerMotionShutdown(void);
s32 LoadStageLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void FogGCManagerFree(void);
void CreateFogManager(const char *, GC_FOG_DATA *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void BlendedRadiusChunkDraw(f32, f32);
const SE_TBL prison_lane_stage_setup_sound_table[14] = {
ASSET_prison_lane_stage_setup_sound_table
};
const SE_ENTRY prison_lane_stage_setup_sound_entry = {
#include "assets/stg09D/prison_lane_stage_setup_sound_entry.inc"
    prison_lane_stage_setup_sound_entry_fields_0((SE_TBL *)prison_lane_stage_setup_sound_table)
};
void PrisonLaneInit(void)
{
    task *background;
    late_InitLandDraw(128, &prison_lane_prison_lane_landtable_land_table);
    LoadLandMaskBitmap(prison_lane_tails_prison_bmp_text, prison_lane_stage_resource_models_land_palette_row_records, &prison_lane_stage_resource_models_points_2, &prison_lane_stage_resource_models_points_3);
    LoadTextureResourceGroups(prison_lane_prison_lane_resources_texture_archive_table, prison_lane_prison_lane_resources_texture_lists_2);
    CheckTextureResourceGroupsLoaded(prison_lane_prison_lane_resources_texture_archive_table, prison_lane_prison_lane_resources_texture_lists_2);
    prison_lane_stage_setup_word_state = set_read_stage(0, 2048);
    set_start(&prison_lane_prison_lane_resources_set_object_table, prison_lane_stage_setup_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &prison_lane_stage_resource_models_lights[0]);
    SetLightRecord(1, &prison_lane_stage_resource_models_lights[1]);
    SetLightRecord(2, &prison_lane_stage_resource_models_lights[0]);
    SetLightRecord(3, &prison_lane_stage_resource_models_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(prison_lane_stg09_light_bin_filename);
    BGM_SetVolume(0);
    if (!sa2GameState.demoMode)
        StgPlayMusic(prison_lane_p_lane_adx_filename);
    else
        StgPlayMusic(prison_lane_t9_miles_adx_filename);
    path_create_manager(prison_lane_prison_lane_resources_route_table);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, prison_lane_bg_exec_text);
    if (background)
        background->disp = BgExec_Display;
    CreatePlayerFallDeathTask(prison_lane_stage_resource_models_kill_collision_regions);
    PlayerMotionRegister();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    CreateFogManager(prison_lane_stg09_fog_bin_filename, &prison_lane_stage_setup_fog_data);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(prison_lane_mh0009_label);
    LoadCachedStageMessageFile(prison_lane_bh0009_label);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = NULL;
    chaos_drive_provider.get_number_icon = NULL;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = NULL;
    chaos_drive_provider.query = NULL;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = NULL;

    SoundLoadMenuBank(prison_lane_se_ac_pl_mlt_text, &prison_lane_stage_setup_sound_entry);
}

void PrisonLaneExit(void)
{
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    FreeLandMaskBitmap();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(prison_lane_prison_lane_resources_texture_archive_table, prison_lane_prison_lane_resources_texture_lists_2);
    set_end();
    if (prison_lane_stage_setup_word_state) {
        FreeResourceBuffer(prison_lane_stage_setup_word_state);
        prison_lane_stage_setup_word_state = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
    gjSetBackColor(0, 0, 0);
}

void PrisonLaneSetBackColor(void) { gjSetBackColor(prison_lane_stage_setup_unsigned_words_1, prison_lane_stage_setup_unsigned_words_2, prison_lane_stage_setup_unsigned_words_3); }

void BgExec(task *tp) { }

void BgExec_Display(task *tp) { }

#include "sa2b_types.h"

char prison_lane_stg09_light_bin_filename[16] = "stg09_light.bin";
char prison_lane_p_lane_adx_filename[11] __attribute__((aligned(4))) = "p_lane.adx";
char prison_lane_t9_miles_adx_filename[13] __attribute__((aligned(4))) = "t9_miles.adx";
char prison_lane_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";
char prison_lane_stg09_fog_bin_filename[14] __attribute__((aligned(4))) = "stg09_fog.bin";
char prison_lane_mh0009_label[7] __attribute__((aligned(4))) = "mh0009";
char prison_lane_bh0009_label[7] __attribute__((aligned(4))) = "bh0009";
char prison_lane_se_ac_pl_mlt_text[13] __attribute__((aligned(4))) = "se_ac_pl.mlt";

u32 prison_lane_stage_setup_unsigned_words_1 = 0xFF250D00u;
u32 prison_lane_stage_setup_unsigned_words_2 = 0xFF250D00u;
u32 prison_lane_stage_setup_unsigned_words_3 = 0xFF250D00u;

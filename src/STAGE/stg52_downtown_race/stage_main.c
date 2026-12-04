#include <MAIN/game_state.h>
#include <MAIN/land_palette.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/land.h>

extern SUBPRG_HEADER StageSubprogram;
extern OBJ_LANDTABLE short_city_2p_land_display_entries_land_table;
extern OBJ_ITEMTABLE short_city_2p_placement_objects_placement_catalog;
size_assert(GC_FOG_DATA, 0x210);
GC_FOG_DATA ShortCity2pStageMainGcFogData;
task *ShortCity2pStageMainTaskPointer;
OBJ_EDITTABLE *ShortCity2pStageMainPlacementCatalogPointer;
extern TEX_PVMTABLE short_city_2p_barrier_and_board_textures_texture_archives[];
extern TEX_PVMTABLE short_city_2p_stage_lighting_and_archive_texture_archives[];
extern NJS_TEXLIST **short_city_2p_barrier_and_board_textures_texture_list_table_02[];
extern NJS_TEXLIST **short_city_2p_background_texture_bindings_texture_list_table_02[];
extern PATH_TAG *short_city_2p_background_arrays_path_pointers[];
extern PL_KILLCOLLI short_city_2p_stage_lighting_and_archive_pl_killcolli_values[];
extern LIGHT short_city_2p_stage_lighting_and_archive_lighting_values[2];
extern LandPaletteRow short_city_2p_stage_setup_land_palette_row_values[];
extern NJS_POINT3 short_city_2p_stage_setup_positions_01;
extern NJS_POINT3 short_city_2p_stage_setup_positions_02;
extern char short_city_2p_stage_setup_bgmstart_name[];
extern char short_city_2p_stage_setup_short2p_city_bmp_name[];
extern char short_city_2p_stage_setup_stg13_light_bin_name[];
extern char short_city_2p_stage_setup_t9_sonic_adx_name[];
extern char short_city_2p_stage_setup_bgexec_name[];
extern char short_city_2p_stage_setup_stg52_fog_bin_name[];
extern char short_city_2p_stage_setup_mh0052_name[];
extern char short_city_2p_stage_setup_se_ac_dtr_mlt_name[];
extern const SE_ENTRY short_city_2p_stage_sound_bank_se_entry;

void late_InitLandDraw(s32 flags, OBJ_LANDTABLE *land);
void BgmStart(task *owner);
void BgExec(task *owner);
void BgExec_Destroy(task *owner);
void BgExecDisp(task *owner);
s32 LoadStageDialogBanks(const char *path);
void RegisterStagePlayerMotions(void);
void StageSceneInitHook(void);
void CreateFogManager(const char *path, GC_FOG_DATA *fog);
void CreateTaskLightController(void);
void DamegeRingScatter(s32 player);
void HUDItemIconAdd(s32 id, s32 player);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *style, s32 count);
void DrawStageTrailRibbon(void *style, AL_TRAIL_BUFFER *trail, NJS_VECTOR *position);
void AL_TrailFree(void *style, AL_TRAIL_BUFFER *trail);

void _prolog(void)
{
    SetActiveSubprogram(&StageSubprogram);
}


void _epilog(void)
{
}
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void ShortCity2PInit(void)
{
    task *background;

    if (sa2GameState.demoMode == 0)
        CreateElementalTask(IM_TWK, LEV_0, BgmStart, short_city_2p_stage_setup_bgmstart_name);

    late_InitLandDraw(0x80, &short_city_2p_land_display_entries_land_table);
    LoadLandMaskBitmap(short_city_2p_stage_setup_short2p_city_bmp_name,
                       short_city_2p_stage_setup_land_palette_row_values,
                       &short_city_2p_stage_setup_positions_01,
                       &short_city_2p_stage_setup_positions_02);
    LoadTextureResourceGroups(short_city_2p_barrier_and_board_textures_texture_archives,
                              short_city_2p_barrier_and_board_textures_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(
        short_city_2p_barrier_and_board_textures_texture_archives,
        short_city_2p_barrier_and_board_textures_texture_list_table_02);
    LoadTextureResourceGroups(short_city_2p_stage_lighting_and_archive_texture_archives,
                              short_city_2p_background_texture_bindings_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(
        short_city_2p_stage_lighting_and_archive_texture_archives,
        short_city_2p_background_texture_bindings_texture_list_table_02);
    ShortCity2pStageMainPlacementCatalogPointer = set_read_stage(NULL, 0x800);
    set_start(&short_city_2p_placement_objects_placement_catalog,
              ShortCity2pStageMainPlacementCatalogPointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    {
        NJS_POINT2 parameters;
        parameters.x = 1.0f;
        parameters.y = 0.2f;
        njCnkSetDirectLightIntensity(parameters.x, parameters.y);
    }
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &short_city_2p_stage_lighting_and_archive_lighting_values[0]);
    SetLightRecord(1, &short_city_2p_stage_lighting_and_archive_lighting_values[1]);
    SetLightRecord(2, &short_city_2p_stage_lighting_and_archive_lighting_values[0]);
    SetLightRecord(3, &short_city_2p_stage_lighting_and_archive_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadLightFile(short_city_2p_stage_setup_stg13_light_bin_name);
    if (sa2GameState.demoMode != 0) {
        BGM_SetVolume(0);
        StgPlayMusic(short_city_2p_stage_setup_t9_sonic_adx_name);
    }

    path_create_manager(short_city_2p_background_arrays_path_pointers);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, short_city_2p_stage_setup_bgexec_name);
    if (background) {
        background->disp = BgExecDisp;
        background->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(short_city_2p_stage_lighting_and_archive_pl_killcolli_values);
    RegisterStagePlayerMotions();

    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;

    CreateFogManager(short_city_2p_stage_setup_stg52_fog_bin_name, &ShortCity2pStageMainGcFogData);
    njEnableFog();
    gjSetFog();
    CreateTaskLightController();
    LoadStageDialogBanks(short_city_2p_stage_setup_mh0052_name);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.stageCallbackWords[0] = 0;
    chaos_drive_provider.stageCallbackWords[1] = 0;
    chaos_drive_provider.stageCallbackWords[2] = 0;
    chaos_drive_provider.stageCallbackWords[3] = 0;
    chaos_drive_provider.stageCallbackWords[4] = 0;
    chaos_drive_provider.stageCallbackWords[5] = 0;
    chaos_drive_provider.stageCallbackWords[6] = 0;
    chaos_drive_provider.stageCallbackWords[7] = 0;
    chaos_drive_provider.stageCallbackWords[8] = 0;
    chaos_drive_provider.stageCallbackWords[9] = 0;
    SoundLoadMenuBank(short_city_2p_stage_setup_se_ac_dtr_mlt_name,
                      &short_city_2p_stage_sound_bank_se_entry);
    StageSceneInitHook();
}

#include <MAIN/player_object_callbacks.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/stage_setup_api.h>

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <samt/sonic/game.h>
#include <samt/sonic/adx.h>
#include <MAIN/bgm_control_api.h>

extern s32 versusIntroMusicPhase;
extern s32 versusIntroMusicFrame;
s32 GetStageSubprogramStep(void);

enum { BGM_MUTE_EARLIER_PHASES, BGM_MUTE_OTHER_PHASES };

/* The player intro publishes its phase and frame through these two counters. */


extern TEX_PVMTABLE short_city_2p_barrier_and_board_textures_texture_archives[];
extern TEX_PVMTABLE short_city_2p_stage_lighting_and_archive_texture_archives[];
extern NJS_TEXLIST **short_city_2p_barrier_and_board_textures_texture_list_table_02[];
extern NJS_TEXLIST **short_city_2p_background_texture_bindings_texture_list_table_02[];
extern OBJ_EDITTABLE *ShortCity2pStageMainPlacementCatalogPointer;

void BigSplashDestroy(void);
void FreeStageDialogBanks(void);
void PlayerMotionShutdown(void);
void DestroyTaskLightController(void);
void FogGCManagerFree(void);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);

void CityEscapeEpilog(void)
{
    BigSplashDestroy();
    FreeStageDialogBanks();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(short_city_2p_barrier_and_board_textures_texture_archives,
                                 short_city_2p_barrier_and_board_textures_texture_list_table_02);
    ReleaseTextureResourceGroups(short_city_2p_stage_lighting_and_archive_texture_archives,
                                 short_city_2p_background_texture_bindings_texture_list_table_02);
    set_end();
    if (ShortCity2pStageMainPlacementCatalogPointer) {
        FreeResourceBuffer(ShortCity2pStageMainPlacementCatalogPointer);
        ShortCity2pStageMainPlacementCatalogPointer = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

extern char short_city_2p_stage_setup_btl_ce_adx_name[11];
extern task *ShortCity2pStageMainTaskPointer;

void ShortCity2PUpdate(void)
{
}

void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == MD_GAME_MAIN && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == (1)) {
            if (versusIntroMusicFrame == (35)) {
                BGM_SetVolume(0);
                StgPlayMusic(short_city_2p_stage_setup_btl_ce_adx_name);
            } else if (versusIntroMusicFrame < (35)) {
                BGM_Stop();
            }
        } else if ((BGM_MUTE_EARLIER_PHASES) == BGM_MUTE_OTHER_PHASES || versusIntroMusicPhase < (1)) {
            BGM_Stop();
        }
    }
    if (GetStageSubprogramStep() == MD_GAME_FADEIN) {
        BGM_Stop();
    }
}

void BgExec(task *tp)
{
}

void BgExec_Destroy(task *tp)
{
    if (ShortCity2pStageMainTaskPointer == tp) {
        ShortCity2pStageMainTaskPointer = NULL;
    }
}

#include "src/STAGE/stg52_downtown_race/assets/land_display_entries.inc"

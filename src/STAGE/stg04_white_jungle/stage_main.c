/** White Jungle stage setup, rain and backdrop tasks, and teardown. */
#include "assets/stg04D/stage_main.inc"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>
#include <MAIN/land_palette.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/bgm_control_api.h>
#include <OBJECT/fog_data_gc.h>
#include <Dolphin/gx.h>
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

extern LandPaletteRow white_jungle_basic_surface_model_land_palette_row_records[14];
GC_FOG_DATA white_jungle_stage_main_fog_data;
task *white_jungle_stage_main_task_2;
task *white_jungle_stage_main_task_1;
OBJ_EDITTABLE *white_jungle_stage_main_word_state;
extern OBJ_ITEMTABLE white_jungle_set_resource_registry_word_data;
extern PL_KILLCOLLI white_jungle_basic_surface_model_kill_collision_regions[];
extern OBJ_LANDTABLE white_jungle_scene_geometry_land_table;
const SE_TBL white_jungle_stage_main_sound_table[6] = {
ASSET_white_jungle_stage_main_sound_table
};
const SE_ENTRY white_jungle_stage_main_sound_entry = {
#include "assets/stg04D/white_jungle_stage_main_sound_entry.inc"
    white_jungle_stage_main_sound_entry_fields_0((SE_TBL *)white_jungle_stage_main_sound_table)
};
extern TEX_PVMTABLE white_jungle_object_texture_registry_texture_archive_table[];
extern TEX_PVMTABLE white_jungle_jungle_background_models_texture_archive_table[];
extern NJS_TEXLIST **white_jungle_object_texture_registry_texture_lists_2[];
extern NJS_TEXLIST **white_jungle_jungle_background_models_texture_lists_2[];
extern PATH_TAG *white_jungle_player_path_tables_route_table[];
extern LIGHT white_jungle_basic_surface_model_lights[2];
extern NJS_POINT3 white_jungle_basic_surface_model_points_1;
extern NJS_POINT3 white_jungle_basic_surface_model_points_2;
extern char white_jungle_btl_wj_adx_filename[];
extern char white_jungle_bgm_start_text[];
extern char white_jungle_white_jungle_bmp_text[];
extern char white_jungle_stg04_light_bin_filename[];
extern char white_jungle_w_jungl_adx_filename[];
extern char white_jungle_bg_exec_text[];
extern char white_jungle_stg04_fog_bin_filename[];
extern char white_jungle_mh0004_label[];
extern char white_jungle_bh0004_label[];
extern char white_jungle_se_ac_wj_mlt_text[];
extern s32 white_jungle_basic_surface_model_signed_words_1;
extern s32 white_jungle_basic_surface_model_signed_words_2;
#include <MAIN/camera_position_api.h>
extern const camposwk *pCameraLocations[4];
extern NJS_TEXLIST white_jungle_jungle_background_models_texture_list_4;
extern NJS_TEXLIST white_jungle_jungle_background_models_texture_list_3;
extern NJS_TEXLIST white_jungle_jungle_background_models_texture_list_2;
extern NJS_TEXNAME white_jungle_jungle_background_models_texture_list_2_names[10];
extern NJS_CNK_MODEL white_jungle_jungle_background_models_chunk_model_3;
extern NJS_CNK_MODEL white_jungle_jungle_background_models_chunk_model_2;
extern NJS_CNK_OBJECT white_jungle_jungle_background_models_chunk_object;
void late_InitLandDraw(s32, OBJ_LANDTABLE *);
void BgmStart(task *);
void BgExec(task *);
void BgExec_Display(task *);
void BgExec_DisplaySorted(task *);
task *CreateRainTask(s32, s32, task **);
task *CreateTaskLightController(void);
s32 LoadStageLightFile(const char *);
s32 LoadCachedStageMessageFile(const char *);
s32 LoadStageDialogBanks(const char *);
void RegisterStagePlayerMotions(void);
void PlayerMotionShutdown(void);
void BigSplashLoadTextures(void);
void BigSplashReleaseTextures(void);
void FogGCManagerFree(void);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void DestroyTaskLightController(void);
void CreateFogManager(const char *, GC_FOG_DATA *);
void DamegeRingScatter(s32);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
s32 njCnkDrawDirectModel(const NJS_CNK_MODEL *);
void njCnkDrawDirectObject(NJS_CNK_OBJECT *);
void WhiteJungleInit(void)
{
    task *background;
    if (sa2GameState.TWO_PLAYER != 0) {
        CreateElementalTask(IM_TWK, LEV_0, BgmStart, white_jungle_bgm_start_text);
    }
    late_InitLandDraw(0x80, &white_jungle_scene_geometry_land_table);
    LoadLandMaskBitmap(white_jungle_white_jungle_bmp_text, white_jungle_basic_surface_model_land_palette_row_records, &white_jungle_basic_surface_model_points_1, &white_jungle_basic_surface_model_points_2);
    LoadTextureResourceGroups(white_jungle_object_texture_registry_texture_archive_table, white_jungle_object_texture_registry_texture_lists_2);
    CheckTextureResourceGroupsLoaded(white_jungle_object_texture_registry_texture_archive_table, white_jungle_object_texture_registry_texture_lists_2);
    LoadTextureResourceGroups(white_jungle_jungle_background_models_texture_archive_table, white_jungle_jungle_background_models_texture_lists_2);
    CheckTextureResourceGroupsLoaded(white_jungle_jungle_background_models_texture_archive_table, white_jungle_jungle_background_models_texture_lists_2);
    white_jungle_stage_main_word_state = set_read_stage(0, 0x800);
    set_start(&white_jungle_set_resource_registry_word_data, white_jungle_stage_main_word_state);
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
    SetLightRecord(0, &white_jungle_basic_surface_model_lights[0]);
    SetLightRecord(1, &white_jungle_basic_surface_model_lights[1]);
    SetLightRecord(2, &white_jungle_basic_surface_model_lights[0]);
    SetLightRecord(3, &white_jungle_basic_surface_model_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(white_jungle_stg04_light_bin_filename);
    if (sa2GameState.TWO_PLAYER == 0) {
        BGM_SetVolume(0);
        StgPlayMusic(white_jungle_w_jungl_adx_filename);
    }
    path_create_manager(white_jungle_player_path_tables_route_table);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, white_jungle_bg_exec_text);
    if (background != NULL) {
        background->disp = BgExec_Display;
        background->disp_sort = BgExec_DisplaySorted;
    }
    CreatePlayerFallDeathTask(white_jungle_basic_surface_model_kill_collision_regions);
    RegisterStagePlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback24 == NULL) {
        stagePlayerEffectCallbacks.callback24 = &BigSplashCreate;
    }
    BigSplashLoadTextures();
    CreateFogManager(white_jungle_stg04_fog_bin_filename, &white_jungle_stage_main_fog_data);
    njDisableFog();
    gjSetFog();
    CreateTaskLightController();
    LoadStageDialogBanks(white_jungle_mh0004_label);
    LoadCachedStageMessageFile(white_jungle_bh0004_label);
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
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
    if ((white_jungle_stage_main_task_1 == NULL) && (white_jungle_stage_main_task_2 == NULL)) {
        if (sa2GameState.TWO_PLAYER != 0) {
            if (playertwp[0] != NULL) {
                CreateRainTask(0, 0x12C, &white_jungle_stage_main_task_1);
            }
            if (playertwp[1] != NULL) {
                CreateRainTask(1, 0x12C, &white_jungle_stage_main_task_2);
            }
        } else {
            if (playertwp[0] != NULL) {
                CreateRainTask(0, 0xBB8, &white_jungle_stage_main_task_1);
            }
            if (playertwp[1] != NULL) {
                CreateRainTask(1, 0xBB8, &white_jungle_stage_main_task_2);
            }
        }
    }
    SoundLoadMenuBank(white_jungle_se_ac_wj_mlt_text, &white_jungle_stage_main_sound_entry);
}

const GXColor white_jungle_stage_main_gxcolor_records = {
ASSET_white_jungle_stage_main_gxcolor_records
};
// Shut down placed objects, particles and land management, and release the stage textures.
void WhiteJungleExit(void)
{
    GXColor fogColor;

    fogColor = white_jungle_stage_main_gxcolor_records;
    GXSetFog(GX_FOG_NONE, (0.0f), (10.0f), (0.0f), (10000.0f), fogColor);
    njDisableFog();
    gjSetFog();
    if (white_jungle_stage_main_task_1 != NULL) {
        DestroyTask(white_jungle_stage_main_task_1);
        white_jungle_stage_main_task_1 = NULL;
    }
    if (white_jungle_stage_main_task_2 != NULL) {
        DestroyTask(white_jungle_stage_main_task_2);
        white_jungle_stage_main_task_2 = NULL;
    }
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback24 == &BigSplashCreate) {
        stagePlayerEffectCallbacks.callback24 = NULL;
    }
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback00 == &DamegeRingScatter) {
        stagePlayerEffectCallbacks.callback00 = NULL;
    }
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(white_jungle_object_texture_registry_texture_archive_table, white_jungle_object_texture_registry_texture_lists_2);
    ReleaseTextureResourceGroups(white_jungle_jungle_background_models_texture_archive_table, white_jungle_jungle_background_models_texture_lists_2);
    set_end();
    if (white_jungle_stage_main_word_state != NULL) {
        FreeResourceBuffer(white_jungle_stage_main_word_state);
        white_jungle_stage_main_word_state = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == MD_GAME_MAIN && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == (1)) {
            if (versusIntroMusicFrame == (10)) {
                BGM_SetVolume(0);
                StgPlayMusic(white_jungle_btl_wj_adx_filename);
            } else if (versusIntroMusicFrame < (10)) {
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
void WhiteJungleUpdateAmbientSound(task *owner) { SE_CallTimed(5, owner, 1, 0, 10); }

/** Selects the low backdrop for cameras in the lower jungle and advances its texture animation. */
void BgExec(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;
    NJS_POINT3 cameraPosition;

    for (i = 0; i < 2 && pCameraLocations[i]; ++i) {
        cameraPosition = pCameraLocations[i]->pos;
        if (cameraPosition.x > 6530.394f && cameraPosition.y < -1827.0f) {
            work->mode = (u8)work->mode | (1 << i);
        } else {
            work->mode = (u8)work->mode & ~(1 << i);
        }
    }
    ++work->wtimer;
    if (work->wtimer >= 14) {
        work->wtimer = 0;
    }
    work->ang.y += white_jungle_basic_surface_model_signed_words_1;
    work->ang.x += white_jungle_basic_surface_model_signed_words_2;
}

void BgExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    const NJS_POINT3 *camera;
    s8 hiddenDisplay = sa2GameState.hiddenViewportMask;
    if ((hiddenDisplay == 1 && CurrentCameraNumber == 0) ||
        (hiddenDisplay == 2 && CurrentCameraNumber == 1) || hiddenDisplay == 3)
        return;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    camera = &pCameraLocations[CurrentCameraNumber]->pos;
    position.x = camera->x;
    position.y = 0.0f;
    position.z = camera->z;
    njTranslateV(0, &position);
    if (work->mode & (1 << CurrentCameraNumber))
        njTranslate(0, 0.0f, -1317.0f, 0.0f);
    njSetTexture(&white_jungle_jungle_background_models_texture_list_4);
    njCnkDrawDirectModel(&white_jungle_jungle_background_models_chunk_model_3);
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

void BgExec_DisplaySorted(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    const NJS_POINT3 *camera;
    NJS_TEXLIST texture;
    s8 hiddenDisplay = sa2GameState.hiddenViewportMask;
    if ((hiddenDisplay == 1 && CurrentCameraNumber == 0) ||
        (hiddenDisplay == 2 && CurrentCameraNumber == 1) || hiddenDisplay == 3)
        return;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    camera = &pCameraLocations[CurrentCameraNumber]->pos;
    position.x = camera->x;
    position.y = 0.0f;
    position.z = camera->z;
    njTranslateV(0, &position);
    if (work->mode & (1 << CurrentCameraNumber))
        njTranslate(0, 0.0f, -1317.0f, 0.0f);
    njSetTexture(&white_jungle_jungle_background_models_texture_list_3);
    if (!(work->mode & (4 << CurrentCameraNumber))) {
        njPushMatrixEx();
        njRotateY(0, work->ang.x);
        njCnkDrawDirectModel(&white_jungle_jungle_background_models_chunk_model_2);
        njPopMatrixEx();
    }
    texture = white_jungle_jungle_background_models_texture_list_2;
    texture.nbTexture = 1;
    texture.textures = &white_jungle_jungle_background_models_texture_list_2_names[(sa2GameState.stageFrameCount / 2) % 10];
    njSetTexture(&texture);
    njRotateY(0, work->ang.y);
    njCnkDrawDirectObject(&white_jungle_jungle_background_models_chunk_object);
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}



#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char white_jungle_bombfire_text_1[9];
extern char white_jungle_itemp_10ring_label_1[13];
extern char white_jungle_itemp_1up_label[10];
extern char white_jungle_itemp_1up2_label[11];
extern char white_jungle_itemp_1up3_label[11];
extern char white_jungle_itemp_1up4_label[11];
extern char white_jungle_itemp_1up5_label[11];
extern char white_jungle_itemp_1up6_label[11];
extern char white_jungle_itemp_20ring_label[13];
extern char white_jungle_itemp_5ring_label[12];
extern char white_jungle_itemp_barrier_text[14];
extern char white_jungle_itemp_bomb_text[11];
extern char white_jungle_itemp_life_text[11];
extern char white_jungle_itemp_magnet_text[13];
extern char white_jungle_itemp_randomring_text[17];
extern char white_jungle_itemp_speed_text[12];
extern char white_jungle_itemp_super_text[12];
extern char white_jungle_kyotu32_marukage_label[17];
extern char white_jungle_kyotu64_marukage_label[17];
extern char white_jungle_sikake_01_128_label_1[14];
extern char white_jungle_sikake_02_128_label_1[14];
extern char white_jungle_sikake_03_64_label_1[13];
extern char white_jungle_sikake_04_64_label_1[13];
extern char white_jungle_sikake_05_64_label_1[13];
extern char white_jungle_sikake_06_64_label_1[13];
extern char white_jungle_sikake_07_64_label_1[13];
extern char white_jungle_sikake_08_64_label_1[13];
extern char white_jungle_sikake_09_32_label_1[13];
extern char white_jungle_sikake_10_128_label_1[14];
extern char white_jungle_sikake_11_64_label_1[13];
extern char white_jungle_sikake_12_64_label_1[13];
extern char white_jungle_sikake_13_64_label[13];
extern char white_jungle_sikake_14_32_label_1[13];
extern char white_jungle_sikake_15_64_label_1[13];
extern char white_jungle_sikake_16_64_label[13];
extern char white_jungle_sikake_17_64_label_1[13];
extern char white_jungle_sikake_18_128_label_1[14];
extern char white_jungle_sikake_19_128_label_1[14];
extern char white_jungle_sikake_20_128_label_1[14];
extern char white_jungle_sikake_21_128_label_1[14];
extern char white_jungle_sikake_22_64_label_1[13];
extern char white_jungle_sikake_23_64_label_1[13];
extern char white_jungle_sikake_24_64_label_1[13];
extern char white_jungle_sikake_25_64_label_1[13];
extern char white_jungle_sikake_26_64_label_1[13];
extern char white_jungle_sikake_27_64_label_1[13];
extern char white_jungle_sikake_28_64_label_1[13];
extern char white_jungle_sikake_29_64_label[13];
extern char white_jungle_sikake_30_64_label[13];
extern char white_jungle_sikake_31_128_label_1[14];
extern char white_jungle_sikake_32_64_label_1[13];
extern char white_jungle_sikake_33_128_label[14];
extern char white_jungle_sikake_34_64_label_1[13];
extern char white_jungle_sikake_35_32_label_1[13];
extern char white_jungle_sikake_36_32_label[13];
extern char white_jungle_sikake_37_32_label[13];
extern char white_jungle_sikake_38_128_label_1[14];
extern char white_jungle_sikake_39_128_label_1[14];
extern char white_jungle_sikake_40_64_label[13];
extern char white_jungle_sikake_41_32_label_1[13];
extern char white_jungle_sikake_42_32_label[13];
extern char white_jungle_sikake_43_32_label_1[13];
extern char white_jungle_sikake_44_32_label_1[13];
extern char white_jungle_sikake_45_64_label_1[13];
extern char white_jungle_sikake_46_128_label_1[14];
extern char white_jungle_sikake_47_128_label_1[14];
extern char white_jungle_sikake_48_64_label_1[13];
extern char white_jungle_sikake_49_64_label_1[13];
extern char white_jungle_sikake_50_64_label[13];
extern char white_jungle_sikake_51_64_label[13];
extern char white_jungle_sikake_52_32_label[13];
extern char white_jungle_thhikari01_label_1[11];
extern char white_jungle_thhikari02_label_1[11];
extern char white_jungle_thhikari03_label_1[11];
extern char white_jungle_thhikari04_label_1[11];
extern char white_jungle_thhikari05_label_1[11];
extern char white_jungle_thhikari06_label_1[11];
extern char white_jungle_thhikari07_label_1[11];
extern char white_jungle_thhikari08_label_1[11];
extern char white_jungle_thtsubu01_label_1[10];
extern char white_jungle_thtsubu02_label_1[10];
extern char white_jungle_thtsubu03_label_1[10];
extern char white_jungle_thtsubu04_label_1[10];
extern char white_jungle_thtsubu05_label_1[10];
extern char white_jungle_thtsubu06_label_1[10];
extern char white_jungle_thtsubu07_label_1[10];
extern char white_jungle_thtsubu08_label_1[10];
extern NJS_TEXNAME white_jungle_barrier_textures_texture_list_1_names[87];
extern NJS_TEXLIST white_jungle_barrier_textures_texture_list_1;
extern char white_jungle_barria_n01_label[11];
extern char white_jungle_barria_n02_label[11];
extern char white_jungle_barria_n03_label[11];
extern char white_jungle_barria_n04_label[11];
extern char white_jungle_barria_n05_label[11];
extern char white_jungle_barria_n06_label[11];
extern char white_jungle_barria_n07_label[11];
extern char white_jungle_barria_n08_label[11];
extern char white_jungle_barria_t01_label[11];
extern char white_jungle_barria_t02_label[11];
extern char white_jungle_barria_t03_label[11];
extern char white_jungle_barria_t04_label[11];
extern char white_jungle_barria_t05_label[11];
extern char white_jungle_barria_t06_label[11];
extern char white_jungle_barria_t07_label[11];
extern char white_jungle_barria_t08_label[11];
extern char white_jungle_barria_t09_label[11];
extern char white_jungle_barria_t10_label[11];
extern char white_jungle_barria_t11_label[11];
extern char white_jungle_bomb01_label[7];
extern char white_jungle_bomb02_label[7];
extern char white_jungle_bomb03_label[7];
extern char white_jungle_bomb04_label[7];
extern char white_jungle_bomb05_label[7];
extern char white_jungle_bomb06_label[7];
extern char white_jungle_bomb07_label[7];
extern char white_jungle_bomb08_label[7];
extern char white_jungle_bomb09_label[7];
extern char white_jungle_bomb10_label[7];
extern char white_jungle_bomb11_label[7];
extern char white_jungle_bomb12_label[7];
extern char white_jungle_bomb13_label[7];
extern char white_jungle_bomb14_label[7];
extern char white_jungle_bomb15_label[7];
extern char white_jungle_bomb16_label[7];
extern char white_jungle_bubble_text[7];
extern char white_jungle_dust01_label[7];
extern char white_jungle_dust02_label[7];
extern char white_jungle_dust03_label[7];
extern char white_jungle_dust04_label[7];
extern char white_jungle_dust05_label[7];
extern char white_jungle_dust06_label[7];
extern char white_jungle_dust07_label[7];
extern char white_jungle_dust08_label[7];
extern char white_jungle_exp01_label[6];
extern char white_jungle_exp02_label[6];
extern char white_jungle_exp03_label[6];
extern char white_jungle_exp04_label[6];
extern char white_jungle_exp05_label[6];
extern char white_jungle_exp06_label[6];
extern char white_jungle_exp07_label[6];
extern char white_jungle_exp08_label[6];
extern char white_jungle_flame01_label[8];
extern char white_jungle_flame02_label[8];
extern char white_jungle_flame03_label[8];
extern char white_jungle_flame04_label[8];
extern char white_jungle_flame05_label[8];
extern char white_jungle_flame06_label[8];
extern char white_jungle_flame07_label[8];
extern char white_jungle_flame08_label[8];
extern char white_jungle_flame09_label[8];
extern char white_jungle_flame10_label[8];
extern char white_jungle_kiran01_label[8];
extern char white_jungle_kiran02_label[8];
extern char white_jungle_kiran03_label[8];
extern char white_jungle_kiran04_label[8];
extern char white_jungle_lens01_label[7];
extern char white_jungle_lens02_label[7];
extern char white_jungle_lens03_label[7];
extern char white_jungle_lens04_label[7];
extern char white_jungle_lens05_label[7];
extern char white_jungle_lens06_label[7];
extern char white_jungle_lens07_label[7];
extern char white_jungle_muteki01_label[9];
extern char white_jungle_muteki02_label[9];
extern char white_jungle_muteki03_label[9];
extern char white_jungle_muteki04_label[9];
extern char white_jungle_muteki05_label[9];
extern char white_jungle_muteki06_label[9];
extern char white_jungle_muteki07_label[9];
extern char white_jungle_muteki08_label[9];
extern char white_jungle_mutekiball_text[11];
extern char white_jungle_p_exp_text[6];
extern char white_jungle_pan_jetb01_label[11];
extern char white_jungle_pan_jetb02_label[11];
extern char white_jungle_pan_jetb03_label[11];
extern char white_jungle_panlight_text[9];
extern char white_jungle_ring01_label_1[7];
extern char white_jungle_ring02_label_1[7];
extern char white_jungle_ring03_label_1[7];
extern char white_jungle_ring04_label_1[7];
extern char white_jungle_ring05_label_1[7];
extern char white_jungle_ring06_label_1[7];
extern char white_jungle_ring07_label_1[7];
extern char white_jungle_ring08_label_1[7];
extern char white_jungle_roketthrust01_label[14];
extern char white_jungle_roketthrust02_label[14];
extern char white_jungle_roketthrust03_label[14];
extern char white_jungle_roketthrust04_label[14];
extern char white_jungle_roketthrust05_label[14];
extern char white_jungle_roketthrust06_label[14];
extern char white_jungle_roketthrust07_label[14];
extern char white_jungle_roketthrust08_label[14];
extern char white_jungle_snowp01_label[8];
extern char white_jungle_snowp02_label[8];
extern char white_jungle_snowp03_label[8];
extern char white_jungle_snowp04_label[8];
extern char white_jungle_snowp05_label[8];
extern char white_jungle_snowp06_label[8];
extern char white_jungle_snowp07_label[8];
extern char white_jungle_snowp08_label[8];
extern char white_jungle_splash_a01_label_1[11];
extern char white_jungle_splash_a02_label_1[11];
extern char white_jungle_splash_a03_label_1[11];
extern char white_jungle_splash_a04_label_1[11];
extern char white_jungle_splash_a05_label_1[11];
extern char white_jungle_splash_a06_label_1[11];
extern char white_jungle_splash_a07_label_1[11];
extern char white_jungle_splash_a08_label_1[11];
extern char white_jungle_tsuchi_yama_text_1[12];
extern char white_jungle_watercolumn01_label[14];
extern NJS_TEXNAME white_jungle_barrier_textures_texture_list_2_names[121];
extern NJS_TEXLIST white_jungle_barrier_textures_texture_list_2;
extern char white_jungle_jungle64_1_label[11];
extern char white_jungle_j_torch01_label_2[10];
extern char white_jungle_j_torch02_label_2[10];
extern char white_jungle_j_torch03_label_2[10];
extern char white_jungle_j_torch04_label_2[10];
extern char white_jungle_j_torch05_label_2[10];
extern char white_jungle_j_torch06_label_2[10];
extern char white_jungle_j_torch07_label_2[10];
extern char white_jungle_j_torch08_label_2[10];
extern char white_jungle_j_torch09_label_2[10];
extern char white_jungle_j_torch10_label_2[10];
extern char white_jungle_j_torch11_label_2[10];
extern char white_jungle_j_torch12_label_2[10];
extern char white_jungle_j_torch13_label_2[10];
extern char white_jungle_j_torch14_label_2[10];
extern char white_jungle_j_torch15_label_2[10];
extern char white_jungle_j_torch16_label_2[10];
extern char white_jungle_miu128_green001_label_2[16];
extern char white_jungle_miu128_green003_label[16];
extern char white_jungle_miu128_green004_label_2[16];
extern char white_jungle_miu128_green007_label_2[16];
extern char white_jungle_miu128_green008_label_2[16];
extern char white_jungle_miu128_green009_label_2[16];
extern char white_jungle_miu128_green011_label_2[16];
extern char white_jungle_miu128_loco001_label[15];
extern char white_jungle_miu128_loco002_label[15];
extern char white_jungle_miu128_ms001_label[13];
extern char white_jungle_miu128_ms002_label[13];
extern char white_jungle_miu128_wj001_label_2[13];
extern char white_jungle_miu128_wj002_label_2[13];
extern char white_jungle_miu32_gf003_label_2[12];
extern char white_jungle_miu32_gf004_label_2[12];
extern char white_jungle_miu32_kage001_label_3[14];
extern char white_jungle_miu32_mo001_label[12];
extern char white_jungle_miu32_wj001_label_2[12];
extern char white_jungle_miu32_wj002_label_2[12];
extern char white_jungle_miu32_wj002_x_label_1[14];
extern char white_jungle_miu64_green001_label_2[15];
extern char white_jungle_miu64_green002_label_2[15];
extern char white_jungle_miu64_green003_label_2[15];
extern char white_jungle_miu64_green004_label_2[15];
extern char white_jungle_miu64_green005_label_2[15];
extern char white_jungle_miu64_green006_label_5[15];
extern char white_jungle_miu64_green007_label_3[15];
extern char white_jungle_miu64_green008_label_6[15];
extern char white_jungle_miu64_green011_label_2[15];
extern char white_jungle_miu64_green012_label_2[15];
extern char white_jungle_miu64_green013_label_2[15];
extern NJS_TEXNAME white_jungle_barrier_textures_texture_list_3_names[48];
extern NJS_TEXLIST white_jungle_barrier_textures_texture_list_3;

char white_jungle_itemp_1up2_label[11] __attribute__((aligned(4))) = "itemp_1up2";

char white_jungle_itemp_1up3_label[11] __attribute__((aligned(4))) = "itemp_1up3";

char white_jungle_itemp_1up4_label[11] __attribute__((aligned(4))) = "itemp_1up4";

char white_jungle_itemp_1up5_label[11] __attribute__((aligned(4))) = "itemp_1up5";

char white_jungle_itemp_1up6_label[11] __attribute__((aligned(4))) = "itemp_1up6";

char white_jungle_itemp_20ring_label[13] __attribute__((aligned(4))) = "itemp_20ring";

char white_jungle_itemp_5ring_label[12] __attribute__((aligned(4))) = "itemp_5ring";

char white_jungle_itemp_barrier_text[14] __attribute__((aligned(4))) = "itemp_barrier";

char white_jungle_itemp_bomb_text[11] __attribute__((aligned(4))) = "itemp_bomb";

char white_jungle_itemp_life_text[11] __attribute__((aligned(4))) = "itemp_life";

char white_jungle_itemp_magnet_text[13] __attribute__((aligned(4))) = "itemp_magnet";

char white_jungle_itemp_randomring_text[17] __attribute__((aligned(4))) = "itemp_randomring";

char white_jungle_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char white_jungle_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char white_jungle_kyotu32_marukage_label[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char white_jungle_kyotu64_marukage_label[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char white_jungle_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char white_jungle_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char white_jungle_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char white_jungle_sikake_04_64_label_1[13] __attribute__((aligned(4))) = "sikake_04_64";

char white_jungle_sikake_05_64_label_1[13] __attribute__((aligned(4))) = "sikake_05_64";

char white_jungle_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char white_jungle_sikake_07_64_label_1[13] __attribute__((aligned(4))) = "sikake_07_64";

char white_jungle_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char white_jungle_sikake_09_32_label_1[13] __attribute__((aligned(4))) = "sikake_09_32";

char white_jungle_sikake_10_128_label_1[14] __attribute__((aligned(4))) = "sikake_10_128";

char white_jungle_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char white_jungle_sikake_12_64_label_1[13] __attribute__((aligned(4))) = "sikake_12_64";

char white_jungle_sikake_13_64_label[13] __attribute__((aligned(4))) = "sikake_13_64";

char white_jungle_sikake_14_32_label_1[13] __attribute__((aligned(4))) = "sikake_14_32";

char white_jungle_sikake_15_64_label_1[13] __attribute__((aligned(4))) = "sikake_15_64";

char white_jungle_sikake_16_64_label[13] __attribute__((aligned(4))) = "sikake_16_64";

char white_jungle_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char white_jungle_sikake_18_128_label_1[14] __attribute__((aligned(4))) = "sikake_18_128";

char white_jungle_sikake_19_128_label_1[14] __attribute__((aligned(4))) = "sikake_19_128";

char white_jungle_sikake_20_128_label_1[14] __attribute__((aligned(4))) = "sikake_20_128";

char white_jungle_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

char white_jungle_sikake_22_64_label_1[13] __attribute__((aligned(4))) = "sikake_22_64";

char white_jungle_sikake_23_64_label_1[13] __attribute__((aligned(4))) = "sikake_23_64";

char white_jungle_sikake_24_64_label_1[13] __attribute__((aligned(4))) = "sikake_24_64";

char white_jungle_sikake_25_64_label_1[13] __attribute__((aligned(4))) = "sikake_25_64";

char white_jungle_sikake_26_64_label_1[13] __attribute__((aligned(4))) = "sikake_26_64";

char white_jungle_sikake_27_64_label_1[13] __attribute__((aligned(4))) = "sikake_27_64";

char white_jungle_sikake_28_64_label_1[13] __attribute__((aligned(4))) = "sikake_28_64";

char white_jungle_sikake_29_64_label[13] __attribute__((aligned(4))) = "sikake_29_64";

char white_jungle_sikake_30_64_label[13] __attribute__((aligned(4))) = "sikake_30_64";

char white_jungle_sikake_31_128_label_1[14] __attribute__((aligned(4))) = "sikake_31_128";

char white_jungle_sikake_32_64_label_1[13] __attribute__((aligned(4))) = "sikake_32_64";

char white_jungle_sikake_33_128_label[14] __attribute__((aligned(4))) = "sikake_33_128";

char white_jungle_sikake_34_64_label_1[13] __attribute__((aligned(4))) = "sikake_34_64";

char white_jungle_sikake_35_32_label_1[13] __attribute__((aligned(4))) = "sikake_35_32";

char white_jungle_sikake_36_32_label[13] __attribute__((aligned(4))) = "sikake_36_32";

char white_jungle_sikake_37_32_label[13] __attribute__((aligned(4))) = "sikake_37_32";

char white_jungle_sikake_38_128_label_1[14] __attribute__((aligned(4))) = "sikake_38_128";

char white_jungle_sikake_39_128_label_1[14] __attribute__((aligned(4))) = "sikake_39_128";

char white_jungle_sikake_40_64_label[13] __attribute__((aligned(4))) = "sikake_40_64";

char white_jungle_sikake_41_32_label_1[13] __attribute__((aligned(4))) = "sikake_41_32";

char white_jungle_sikake_42_32_label[13] __attribute__((aligned(4))) = "sikake_42_32";

char white_jungle_sikake_43_32_label_1[13] __attribute__((aligned(4))) = "sikake_43_32";

char white_jungle_sikake_44_32_label_1[13] __attribute__((aligned(4))) = "sikake_44_32";

char white_jungle_sikake_45_64_label_1[13] __attribute__((aligned(4))) = "sikake_45_64";

char white_jungle_sikake_46_128_label_1[14] __attribute__((aligned(4))) = "sikake_46_128";

char white_jungle_sikake_47_128_label_1[14] __attribute__((aligned(4))) = "sikake_47_128";

char white_jungle_sikake_48_64_label_1[13] __attribute__((aligned(4))) = "sikake_48_64";

char white_jungle_sikake_49_64_label_1[13] __attribute__((aligned(4))) = "sikake_49_64";

char white_jungle_sikake_50_64_label[13] __attribute__((aligned(4))) = "sikake_50_64";

char white_jungle_sikake_51_64_label[13] __attribute__((aligned(4))) = "sikake_51_64";

char white_jungle_sikake_52_32_label[13] __attribute__((aligned(4))) = "sikake_52_32";

char white_jungle_thhikari01_label_1[11] __attribute__((aligned(4))) = "thhikari01";

char white_jungle_thhikari02_label_1[11] __attribute__((aligned(4))) = "thhikari02";

char white_jungle_thhikari03_label_1[11] __attribute__((aligned(4))) = "thhikari03";

char white_jungle_thhikari04_label_1[11] __attribute__((aligned(4))) = "thhikari04";

char white_jungle_thhikari05_label_1[11] __attribute__((aligned(4))) = "thhikari05";

char white_jungle_thhikari06_label_1[11] __attribute__((aligned(4))) = "thhikari06";

char white_jungle_thhikari07_label_1[11] __attribute__((aligned(4))) = "thhikari07";

char white_jungle_thhikari08_label_1[11] __attribute__((aligned(4))) = "thhikari08";

char white_jungle_thtsubu01_label_1[10] __attribute__((aligned(4))) = "thtsubu01";

char white_jungle_thtsubu02_label_1[10] __attribute__((aligned(4))) = "thtsubu02";

char white_jungle_thtsubu03_label_1[10] __attribute__((aligned(4))) = "thtsubu03";

char white_jungle_thtsubu04_label_1[10] __attribute__((aligned(4))) = "thtsubu04";

char white_jungle_thtsubu05_label_1[10] __attribute__((aligned(4))) = "thtsubu05";

char white_jungle_thtsubu06_label_1[10] __attribute__((aligned(4))) = "thtsubu06";

char white_jungle_thtsubu07_label_1[10] __attribute__((aligned(4))) = "thtsubu07";

char white_jungle_thtsubu08_label_1[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME white_jungle_barrier_textures_texture_list_1_names[87] = {
    { white_jungle_bombfire_text_1, 0x0u, 0x0u },
    { white_jungle_itemp_10ring_label_1, 0x0u, 0x0u },
    { white_jungle_itemp_1up_label, 0x0u, 0x0u },
    { white_jungle_itemp_1up2_label, 0x0u, 0x0u },
    { white_jungle_itemp_1up3_label, 0x0u, 0x0u },
    { white_jungle_itemp_1up4_label, 0x0u, 0x0u },
    { white_jungle_itemp_1up5_label, 0x0u, 0x0u },
    { white_jungle_itemp_1up6_label, 0x0u, 0x0u },
    { white_jungle_itemp_20ring_label, 0x0u, 0x0u },
    { white_jungle_itemp_5ring_label, 0x0u, 0x0u },
    { white_jungle_itemp_barrier_text, 0x0u, 0x0u },
    { white_jungle_itemp_bomb_text, 0x0u, 0x0u },
    { white_jungle_itemp_life_text, 0x0u, 0x0u },
    { white_jungle_itemp_magnet_text, 0x0u, 0x0u },
    { white_jungle_itemp_randomring_text, 0x0u, 0x0u },
    { white_jungle_itemp_speed_text, 0x0u, 0x0u },
    { white_jungle_itemp_super_text, 0x0u, 0x0u },
    { white_jungle_kyotu32_marukage_label, 0x0u, 0x0u },
    { white_jungle_kyotu64_marukage_label, 0x0u, 0x0u },
    { white_jungle_sikake_01_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_02_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_03_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_04_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_05_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_06_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_07_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_08_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_09_32_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_10_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_11_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_12_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_13_64_label, 0x0u, 0x0u },
    { white_jungle_sikake_14_32_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_15_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_16_64_label, 0x0u, 0x0u },
    { white_jungle_sikake_17_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_18_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_19_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_20_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_21_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_22_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_23_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_24_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_25_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_26_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_27_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_28_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_29_64_label, 0x0u, 0x0u },
    { white_jungle_sikake_30_64_label, 0x0u, 0x0u },
    { white_jungle_sikake_31_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_32_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_33_128_label, 0x0u, 0x0u },
    { white_jungle_sikake_34_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_35_32_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_36_32_label, 0x0u, 0x0u },
    { white_jungle_sikake_37_32_label, 0x0u, 0x0u },
    { white_jungle_sikake_38_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_39_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_40_64_label, 0x0u, 0x0u },
    { white_jungle_sikake_41_32_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_42_32_label, 0x0u, 0x0u },
    { white_jungle_sikake_43_32_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_44_32_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_45_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_46_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_47_128_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_48_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_49_64_label_1, 0x0u, 0x0u },
    { white_jungle_sikake_50_64_label, 0x0u, 0x0u },
    { white_jungle_sikake_51_64_label, 0x0u, 0x0u },
    { white_jungle_sikake_52_32_label, 0x0u, 0x0u },
    { white_jungle_thhikari01_label_1, 0x0u, 0x0u },
    { white_jungle_thhikari02_label_1, 0x0u, 0x0u },
    { white_jungle_thhikari03_label_1, 0x0u, 0x0u },
    { white_jungle_thhikari04_label_1, 0x0u, 0x0u },
    { white_jungle_thhikari05_label_1, 0x0u, 0x0u },
    { white_jungle_thhikari06_label_1, 0x0u, 0x0u },
    { white_jungle_thhikari07_label_1, 0x0u, 0x0u },
    { white_jungle_thhikari08_label_1, 0x0u, 0x0u },
    { white_jungle_thtsubu01_label_1, 0x0u, 0x0u },
    { white_jungle_thtsubu02_label_1, 0x0u, 0x0u },
    { white_jungle_thtsubu03_label_1, 0x0u, 0x0u },
    { white_jungle_thtsubu04_label_1, 0x0u, 0x0u },
    { white_jungle_thtsubu05_label_1, 0x0u, 0x0u },
    { white_jungle_thtsubu06_label_1, 0x0u, 0x0u },
    { white_jungle_thtsubu07_label_1, 0x0u, 0x0u },
    { white_jungle_thtsubu08_label_1, 0x0u, 0x0u }
};

NJS_TEXLIST white_jungle_barrier_textures_texture_list_1 = { white_jungle_barrier_textures_texture_list_1_names, 87 };

char white_jungle_barria_n01_label[11] __attribute__((aligned(4))) = "barria_n01";

char white_jungle_barria_n02_label[11] __attribute__((aligned(4))) = "barria_n02";

char white_jungle_barria_n03_label[11] __attribute__((aligned(4))) = "barria_n03";

char white_jungle_barria_n04_label[11] __attribute__((aligned(4))) = "barria_n04";

char white_jungle_barria_n05_label[11] __attribute__((aligned(4))) = "barria_n05";

char white_jungle_barria_n06_label[11] __attribute__((aligned(4))) = "barria_n06";

char white_jungle_barria_n07_label[11] __attribute__((aligned(4))) = "barria_n07";

char white_jungle_barria_n08_label[11] __attribute__((aligned(4))) = "barria_n08";

char white_jungle_barria_t01_label[11] __attribute__((aligned(4))) = "barria_t01";

char white_jungle_barria_t02_label[11] __attribute__((aligned(4))) = "barria_t02";

char white_jungle_barria_t03_label[11] __attribute__((aligned(4))) = "barria_t03";

char white_jungle_barria_t04_label[11] __attribute__((aligned(4))) = "barria_t04";

char white_jungle_barria_t05_label[11] __attribute__((aligned(4))) = "barria_t05";

char white_jungle_barria_t06_label[11] __attribute__((aligned(4))) = "barria_t06";

char white_jungle_barria_t07_label[11] __attribute__((aligned(4))) = "barria_t07";

char white_jungle_barria_t08_label[11] __attribute__((aligned(4))) = "barria_t08";

char white_jungle_barria_t09_label[11] __attribute__((aligned(4))) = "barria_t09";

char white_jungle_barria_t10_label[11] __attribute__((aligned(4))) = "barria_t10";

char white_jungle_barria_t11_label[11] __attribute__((aligned(4))) = "barria_t11";

char white_jungle_bomb01_label[7] __attribute__((aligned(4))) = "bomb01";

char white_jungle_bomb02_label[7] __attribute__((aligned(4))) = "bomb02";

char white_jungle_bomb03_label[7] __attribute__((aligned(4))) = "bomb03";

char white_jungle_bomb04_label[7] __attribute__((aligned(4))) = "bomb04";

char white_jungle_bomb05_label[7] __attribute__((aligned(4))) = "bomb05";

char white_jungle_bomb06_label[7] __attribute__((aligned(4))) = "bomb06";

char white_jungle_bomb07_label[7] __attribute__((aligned(4))) = "bomb07";

char white_jungle_bomb08_label[7] __attribute__((aligned(4))) = "bomb08";

char white_jungle_bomb09_label[7] __attribute__((aligned(4))) = "bomb09";

char white_jungle_bomb10_label[7] __attribute__((aligned(4))) = "bomb10";

char white_jungle_bomb11_label[7] __attribute__((aligned(4))) = "bomb11";

char white_jungle_bomb12_label[7] __attribute__((aligned(4))) = "bomb12";

char white_jungle_bomb13_label[7] __attribute__((aligned(4))) = "bomb13";

char white_jungle_bomb14_label[7] __attribute__((aligned(4))) = "bomb14";

char white_jungle_bomb15_label[7] __attribute__((aligned(4))) = "bomb15";

char white_jungle_bomb16_label[7] __attribute__((aligned(4))) = "bomb16";

char white_jungle_bubble_text[7] __attribute__((aligned(4))) = "bubble";

char white_jungle_dust01_label[7] __attribute__((aligned(4))) = "dust01";

char white_jungle_dust02_label[7] __attribute__((aligned(4))) = "dust02";

char white_jungle_dust03_label[7] __attribute__((aligned(4))) = "dust03";

char white_jungle_dust04_label[7] __attribute__((aligned(4))) = "dust04";

char white_jungle_dust05_label[7] __attribute__((aligned(4))) = "dust05";

char white_jungle_dust06_label[7] __attribute__((aligned(4))) = "dust06";

char white_jungle_dust07_label[7] __attribute__((aligned(4))) = "dust07";

char white_jungle_dust08_label[7] __attribute__((aligned(4))) = "dust08";

char white_jungle_exp01_label[6] __attribute__((aligned(4))) = "exp01";

char white_jungle_exp02_label[6] __attribute__((aligned(4))) = "exp02";

char white_jungle_exp03_label[6] __attribute__((aligned(4))) = "exp03";

char white_jungle_exp04_label[6] __attribute__((aligned(4))) = "exp04";

char white_jungle_exp05_label[6] __attribute__((aligned(4))) = "exp05";

char white_jungle_exp06_label[6] __attribute__((aligned(4))) = "exp06";

char white_jungle_exp07_label[6] __attribute__((aligned(4))) = "exp07";

char white_jungle_exp08_label[6] __attribute__((aligned(4))) = "exp08";

char white_jungle_flame01_label[8] __attribute__((aligned(4))) = "flame01";

char white_jungle_flame02_label[8] __attribute__((aligned(4))) = "flame02";

char white_jungle_flame03_label[8] __attribute__((aligned(4))) = "flame03";

char white_jungle_flame04_label[8] __attribute__((aligned(4))) = "flame04";

char white_jungle_flame05_label[8] __attribute__((aligned(4))) = "flame05";

char white_jungle_flame06_label[8] __attribute__((aligned(4))) = "flame06";

char white_jungle_flame07_label[8] __attribute__((aligned(4))) = "flame07";

char white_jungle_flame08_label[8] __attribute__((aligned(4))) = "flame08";

char white_jungle_flame09_label[8] __attribute__((aligned(4))) = "flame09";

char white_jungle_flame10_label[8] __attribute__((aligned(4))) = "flame10";

char white_jungle_kiran01_label[8] __attribute__((aligned(4))) = "kiran01";

char white_jungle_kiran02_label[8] __attribute__((aligned(4))) = "kiran02";

char white_jungle_kiran03_label[8] __attribute__((aligned(4))) = "kiran03";

char white_jungle_kiran04_label[8] __attribute__((aligned(4))) = "kiran04";

char white_jungle_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char white_jungle_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char white_jungle_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char white_jungle_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char white_jungle_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char white_jungle_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char white_jungle_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char white_jungle_muteki01_label[9] __attribute__((aligned(4))) = "muteki01";

char white_jungle_muteki02_label[9] __attribute__((aligned(4))) = "muteki02";

char white_jungle_muteki03_label[9] __attribute__((aligned(4))) = "muteki03";

char white_jungle_muteki04_label[9] __attribute__((aligned(4))) = "muteki04";

char white_jungle_muteki05_label[9] __attribute__((aligned(4))) = "muteki05";

char white_jungle_muteki06_label[9] __attribute__((aligned(4))) = "muteki06";

char white_jungle_muteki07_label[9] __attribute__((aligned(4))) = "muteki07";

char white_jungle_muteki08_label[9] __attribute__((aligned(4))) = "muteki08";

char white_jungle_mutekiball_text[11] __attribute__((aligned(4))) = "mutekiball";

char white_jungle_p_exp_text[6] __attribute__((aligned(4))) = "p_exp";

char white_jungle_pan_jetb01_label[11] __attribute__((aligned(4))) = "pan_jetb01";

char white_jungle_pan_jetb02_label[11] __attribute__((aligned(4))) = "pan_jetb02";

char white_jungle_pan_jetb03_label[11] __attribute__((aligned(4))) = "pan_jetb03";

char white_jungle_panlight_text[9] __attribute__((aligned(4))) = "panlight";

char white_jungle_ring01_label_1[7] __attribute__((aligned(4))) = "ring01";

char white_jungle_ring02_label_1[7] __attribute__((aligned(4))) = "ring02";

char white_jungle_ring03_label_1[7] __attribute__((aligned(4))) = "ring03";

char white_jungle_ring04_label_1[7] __attribute__((aligned(4))) = "ring04";

char white_jungle_ring05_label_1[7] __attribute__((aligned(4))) = "ring05";

char white_jungle_ring06_label_1[7] __attribute__((aligned(4))) = "ring06";

char white_jungle_ring07_label_1[7] __attribute__((aligned(4))) = "ring07";

char white_jungle_ring08_label_1[7] __attribute__((aligned(4))) = "ring08";

char white_jungle_roketthrust01_label[14] __attribute__((aligned(4))) = "roketthrust01";

char white_jungle_roketthrust02_label[14] __attribute__((aligned(4))) = "roketthrust02";

char white_jungle_roketthrust03_label[14] __attribute__((aligned(4))) = "roketthrust03";

char white_jungle_roketthrust04_label[14] __attribute__((aligned(4))) = "roketthrust04";

char white_jungle_roketthrust05_label[14] __attribute__((aligned(4))) = "roketthrust05";

char white_jungle_roketthrust06_label[14] __attribute__((aligned(4))) = "roketthrust06";

char white_jungle_roketthrust07_label[14] __attribute__((aligned(4))) = "roketthrust07";

char white_jungle_roketthrust08_label[14] __attribute__((aligned(4))) = "roketthrust08";

char white_jungle_snowp01_label[8] __attribute__((aligned(4))) = "snowp01";

char white_jungle_snowp02_label[8] __attribute__((aligned(4))) = "snowp02";

char white_jungle_snowp03_label[8] __attribute__((aligned(4))) = "snowp03";

char white_jungle_snowp04_label[8] __attribute__((aligned(4))) = "snowp04";

char white_jungle_snowp05_label[8] __attribute__((aligned(4))) = "snowp05";

char white_jungle_snowp06_label[8] __attribute__((aligned(4))) = "snowp06";

char white_jungle_snowp07_label[8] __attribute__((aligned(4))) = "snowp07";

char white_jungle_snowp08_label[8] __attribute__((aligned(4))) = "snowp08";

char white_jungle_splash_a01_label_1[11] __attribute__((aligned(4))) = "splash_a01";

char white_jungle_splash_a02_label_1[11] __attribute__((aligned(4))) = "splash_a02";

char white_jungle_splash_a03_label_1[11] __attribute__((aligned(4))) = "splash_a03";

char white_jungle_splash_a04_label_1[11] __attribute__((aligned(4))) = "splash_a04";

char white_jungle_splash_a05_label_1[11] __attribute__((aligned(4))) = "splash_a05";

char white_jungle_splash_a06_label_1[11] __attribute__((aligned(4))) = "splash_a06";

char white_jungle_splash_a07_label_1[11] __attribute__((aligned(4))) = "splash_a07";

char white_jungle_splash_a08_label_1[11] __attribute__((aligned(4))) = "splash_a08";

char white_jungle_tsuchi_yama_text_1[12] __attribute__((aligned(4))) = "tsuchi_yama";

char white_jungle_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME white_jungle_barrier_textures_texture_list_2_names[121] = {
    { white_jungle_barria_n01_label, 0x0u, 0x0u },
    { white_jungle_barria_n02_label, 0x0u, 0x0u },
    { white_jungle_barria_n03_label, 0x0u, 0x0u },
    { white_jungle_barria_n04_label, 0x0u, 0x0u },
    { white_jungle_barria_n05_label, 0x0u, 0x0u },
    { white_jungle_barria_n06_label, 0x0u, 0x0u },
    { white_jungle_barria_n07_label, 0x0u, 0x0u },
    { white_jungle_barria_n08_label, 0x0u, 0x0u },
    { white_jungle_barria_t01_label, 0x0u, 0x0u },
    { white_jungle_barria_t02_label, 0x0u, 0x0u },
    { white_jungle_barria_t03_label, 0x0u, 0x0u },
    { white_jungle_barria_t04_label, 0x0u, 0x0u },
    { white_jungle_barria_t05_label, 0x0u, 0x0u },
    { white_jungle_barria_t06_label, 0x0u, 0x0u },
    { white_jungle_barria_t07_label, 0x0u, 0x0u },
    { white_jungle_barria_t08_label, 0x0u, 0x0u },
    { white_jungle_barria_t09_label, 0x0u, 0x0u },
    { white_jungle_barria_t10_label, 0x0u, 0x0u },
    { white_jungle_barria_t11_label, 0x0u, 0x0u },
    { white_jungle_bomb01_label, 0x0u, 0x0u },
    { white_jungle_bomb02_label, 0x0u, 0x0u },
    { white_jungle_bomb03_label, 0x0u, 0x0u },
    { white_jungle_bomb04_label, 0x0u, 0x0u },
    { white_jungle_bomb05_label, 0x0u, 0x0u },
    { white_jungle_bomb06_label, 0x0u, 0x0u },
    { white_jungle_bomb07_label, 0x0u, 0x0u },
    { white_jungle_bomb08_label, 0x0u, 0x0u },
    { white_jungle_bomb09_label, 0x0u, 0x0u },
    { white_jungle_bomb10_label, 0x0u, 0x0u },
    { white_jungle_bomb11_label, 0x0u, 0x0u },
    { white_jungle_bomb12_label, 0x0u, 0x0u },
    { white_jungle_bomb13_label, 0x0u, 0x0u },
    { white_jungle_bomb14_label, 0x0u, 0x0u },
    { white_jungle_bomb15_label, 0x0u, 0x0u },
    { white_jungle_bomb16_label, 0x0u, 0x0u },
    { white_jungle_bubble_text, 0x0u, 0x0u },
    { white_jungle_dust01_label, 0x0u, 0x0u },
    { white_jungle_dust02_label, 0x0u, 0x0u },
    { white_jungle_dust03_label, 0x0u, 0x0u },
    { white_jungle_dust04_label, 0x0u, 0x0u },
    { white_jungle_dust05_label, 0x0u, 0x0u },
    { white_jungle_dust06_label, 0x0u, 0x0u },
    { white_jungle_dust07_label, 0x0u, 0x0u },
    { white_jungle_dust08_label, 0x0u, 0x0u },
    { white_jungle_exp01_label, 0x0u, 0x0u },
    { white_jungle_exp02_label, 0x0u, 0x0u },
    { white_jungle_exp03_label, 0x0u, 0x0u },
    { white_jungle_exp04_label, 0x0u, 0x0u },
    { white_jungle_exp05_label, 0x0u, 0x0u },
    { white_jungle_exp06_label, 0x0u, 0x0u },
    { white_jungle_exp07_label, 0x0u, 0x0u },
    { white_jungle_exp08_label, 0x0u, 0x0u },
    { white_jungle_flame01_label, 0x0u, 0x0u },
    { white_jungle_flame02_label, 0x0u, 0x0u },
    { white_jungle_flame03_label, 0x0u, 0x0u },
    { white_jungle_flame04_label, 0x0u, 0x0u },
    { white_jungle_flame05_label, 0x0u, 0x0u },
    { white_jungle_flame06_label, 0x0u, 0x0u },
    { white_jungle_flame07_label, 0x0u, 0x0u },
    { white_jungle_flame08_label, 0x0u, 0x0u },
    { white_jungle_flame09_label, 0x0u, 0x0u },
    { white_jungle_flame10_label, 0x0u, 0x0u },
    { white_jungle_kiran01_label, 0x0u, 0x0u },
    { white_jungle_kiran02_label, 0x0u, 0x0u },
    { white_jungle_kiran03_label, 0x0u, 0x0u },
    { white_jungle_kiran04_label, 0x0u, 0x0u },
    { white_jungle_lens01_label, 0x0u, 0x0u },
    { white_jungle_lens02_label, 0x0u, 0x0u },
    { white_jungle_lens03_label, 0x0u, 0x0u },
    { white_jungle_lens04_label, 0x0u, 0x0u },
    { white_jungle_lens05_label, 0x0u, 0x0u },
    { white_jungle_lens06_label, 0x0u, 0x0u },
    { white_jungle_lens07_label, 0x0u, 0x0u },
    { white_jungle_muteki01_label, 0x0u, 0x0u },
    { white_jungle_muteki02_label, 0x0u, 0x0u },
    { white_jungle_muteki03_label, 0x0u, 0x0u },
    { white_jungle_muteki04_label, 0x0u, 0x0u },
    { white_jungle_muteki05_label, 0x0u, 0x0u },
    { white_jungle_muteki06_label, 0x0u, 0x0u },
    { white_jungle_muteki07_label, 0x0u, 0x0u },
    { white_jungle_muteki08_label, 0x0u, 0x0u },
    { white_jungle_mutekiball_text, 0x0u, 0x0u },
    { white_jungle_p_exp_text, 0x0u, 0x0u },
    { white_jungle_pan_jetb01_label, 0x0u, 0x0u },
    { white_jungle_pan_jetb02_label, 0x0u, 0x0u },
    { white_jungle_pan_jetb03_label, 0x0u, 0x0u },
    { white_jungle_panlight_text, 0x0u, 0x0u },
    { white_jungle_ring01_label_1, 0x0u, 0x0u },
    { white_jungle_ring02_label_1, 0x0u, 0x0u },
    { white_jungle_ring03_label_1, 0x0u, 0x0u },
    { white_jungle_ring04_label_1, 0x0u, 0x0u },
    { white_jungle_ring05_label_1, 0x0u, 0x0u },
    { white_jungle_ring06_label_1, 0x0u, 0x0u },
    { white_jungle_ring07_label_1, 0x0u, 0x0u },
    { white_jungle_ring08_label_1, 0x0u, 0x0u },
    { white_jungle_roketthrust01_label, 0x0u, 0x0u },
    { white_jungle_roketthrust02_label, 0x0u, 0x0u },
    { white_jungle_roketthrust03_label, 0x0u, 0x0u },
    { white_jungle_roketthrust04_label, 0x0u, 0x0u },
    { white_jungle_roketthrust05_label, 0x0u, 0x0u },
    { white_jungle_roketthrust06_label, 0x0u, 0x0u },
    { white_jungle_roketthrust07_label, 0x0u, 0x0u },
    { white_jungle_roketthrust08_label, 0x0u, 0x0u },
    { white_jungle_snowp01_label, 0x0u, 0x0u },
    { white_jungle_snowp02_label, 0x0u, 0x0u },
    { white_jungle_snowp03_label, 0x0u, 0x0u },
    { white_jungle_snowp04_label, 0x0u, 0x0u },
    { white_jungle_snowp05_label, 0x0u, 0x0u },
    { white_jungle_snowp06_label, 0x0u, 0x0u },
    { white_jungle_snowp07_label, 0x0u, 0x0u },
    { white_jungle_snowp08_label, 0x0u, 0x0u },
    { white_jungle_splash_a01_label_1, 0x0u, 0x0u },
    { white_jungle_splash_a02_label_1, 0x0u, 0x0u },
    { white_jungle_splash_a03_label_1, 0x0u, 0x0u },
    { white_jungle_splash_a04_label_1, 0x0u, 0x0u },
    { white_jungle_splash_a05_label_1, 0x0u, 0x0u },
    { white_jungle_splash_a06_label_1, 0x0u, 0x0u },
    { white_jungle_splash_a07_label_1, 0x0u, 0x0u },
    { white_jungle_splash_a08_label_1, 0x0u, 0x0u },
    { white_jungle_tsuchi_yama_text_1, 0x0u, 0x0u },
    { white_jungle_watercolumn01_label, 0x0u, 0x0u }
};

NJS_TEXLIST white_jungle_barrier_textures_texture_list_2 = { white_jungle_barrier_textures_texture_list_2_names, 121 };

char white_jungle_jungle64_1_label[11] __attribute__((aligned(4))) = "jungle64_1";

char white_jungle_j_torch01_label_2[10] __attribute__((aligned(4))) = "j_torch01";

char white_jungle_j_torch02_label_2[10] __attribute__((aligned(4))) = "j_torch02";

char white_jungle_j_torch03_label_2[10] __attribute__((aligned(4))) = "j_torch03";

char white_jungle_j_torch04_label_2[10] __attribute__((aligned(4))) = "j_torch04";

char white_jungle_j_torch05_label_2[10] __attribute__((aligned(4))) = "j_torch05";

char white_jungle_j_torch06_label_2[10] __attribute__((aligned(4))) = "j_torch06";

char white_jungle_j_torch07_label_2[10] __attribute__((aligned(4))) = "j_torch07";

char white_jungle_j_torch08_label_2[10] __attribute__((aligned(4))) = "j_torch08";

char white_jungle_j_torch09_label_2[10] __attribute__((aligned(4))) = "j_torch09";

char white_jungle_j_torch10_label_2[10] __attribute__((aligned(4))) = "j_torch10";

char white_jungle_j_torch11_label_2[10] __attribute__((aligned(4))) = "j_torch11";

char white_jungle_j_torch12_label_2[10] __attribute__((aligned(4))) = "j_torch12";

char white_jungle_j_torch13_label_2[10] __attribute__((aligned(4))) = "j_torch13";

char white_jungle_j_torch14_label_2[10] __attribute__((aligned(4))) = "j_torch14";

char white_jungle_j_torch15_label_2[10] __attribute__((aligned(4))) = "j_torch15";

char white_jungle_j_torch16_label_2[10] __attribute__((aligned(4))) = "j_torch16";

char white_jungle_miu128_green001_label_2[16] __attribute__((aligned(4))) = "miu128_green001";

char white_jungle_miu128_green003_label[16] __attribute__((aligned(4))) = "miu128_green003";

char white_jungle_miu128_green004_label_2[16] __attribute__((aligned(4))) = "miu128_green004";

char white_jungle_miu128_green007_label_2[16] __attribute__((aligned(4))) = "miu128_green007";

char white_jungle_miu128_green008_label_2[16] __attribute__((aligned(4))) = "miu128_green008";

char white_jungle_miu128_green009_label_2[16] __attribute__((aligned(4))) = "miu128_green009";

char white_jungle_miu128_green011_label_2[16] __attribute__((aligned(4))) = "miu128_green011";

char white_jungle_miu128_loco001_label[15] __attribute__((aligned(4))) = "miu128_loco001";

char white_jungle_miu128_loco002_label[15] __attribute__((aligned(4))) = "miu128_loco002";

char white_jungle_miu128_ms001_label[13] __attribute__((aligned(4))) = "miu128_ms001";

char white_jungle_miu128_ms002_label[13] __attribute__((aligned(4))) = "miu128_ms002";

char white_jungle_miu128_wj001_label_2[13] __attribute__((aligned(4))) = "miu128_wj001";

char white_jungle_miu128_wj002_label_2[13] __attribute__((aligned(4))) = "miu128_wj002";

char white_jungle_miu32_gf003_label_2[12] __attribute__((aligned(4))) = "miu32_gf003";

char white_jungle_miu32_gf004_label_2[12] __attribute__((aligned(4))) = "miu32_gf004";

char white_jungle_miu32_kage001_label_3[14] __attribute__((aligned(4))) = "miu32_kage001";

char white_jungle_miu32_mo001_label[12] __attribute__((aligned(4))) = "miu32_mo001";

char white_jungle_miu32_wj001_label_2[12] __attribute__((aligned(4))) = "miu32_wj001";

char white_jungle_miu32_wj002_label_2[12] __attribute__((aligned(4))) = "miu32_wj002";

char white_jungle_miu32_wj002_x_label_1[14] __attribute__((aligned(4))) = "miu32_wj002_x";

char white_jungle_miu64_green001_label_2[15] __attribute__((aligned(4))) = "miu64_green001";

char white_jungle_miu64_green002_label_2[15] __attribute__((aligned(4))) = "miu64_green002";

char white_jungle_miu64_green003_label_2[15] __attribute__((aligned(4))) = "miu64_green003";

char white_jungle_miu64_green004_label_2[15] __attribute__((aligned(4))) = "miu64_green004";

char white_jungle_miu64_green005_label_2[15] __attribute__((aligned(4))) = "miu64_green005";

char white_jungle_miu64_green006_label_5[15] __attribute__((aligned(4))) = "miu64_green006";

char white_jungle_miu64_green007_label_3[15] __attribute__((aligned(4))) = "miu64_green007";

char white_jungle_miu64_green008_label_6[15] __attribute__((aligned(4))) = "miu64_green008";

char white_jungle_miu64_green011_label_2[15] __attribute__((aligned(4))) = "miu64_green011";

char white_jungle_miu64_green012_label_2[15] __attribute__((aligned(4))) = "miu64_green012";

char white_jungle_miu64_green013_label_2[15] __attribute__((aligned(4))) = "miu64_green013";

NJS_TEXNAME white_jungle_barrier_textures_texture_list_3_names[48] = {
    { white_jungle_jungle64_1_label, 0x0u, 0x0u },
    { white_jungle_j_torch01_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch02_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch03_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch04_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch05_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch06_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch07_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch08_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch09_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch10_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch11_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch12_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch13_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch14_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch15_label_2, 0x0u, 0x0u },
    { white_jungle_j_torch16_label_2, 0x0u, 0x0u },
    { white_jungle_miu128_green001_label_2, 0x0u, 0x0u },
    { white_jungle_miu128_green003_label, 0x0u, 0x0u },
    { white_jungle_miu128_green004_label_2, 0x0u, 0x0u },
    { white_jungle_miu128_green007_label_2, 0x0u, 0x0u },
    { white_jungle_miu128_green008_label_2, 0x0u, 0x0u },
    { white_jungle_miu128_green009_label_2, 0x0u, 0x0u },
    { white_jungle_miu128_green011_label_2, 0x0u, 0x0u },
    { white_jungle_miu128_loco001_label, 0x0u, 0x0u },
    { white_jungle_miu128_loco002_label, 0x0u, 0x0u },
    { white_jungle_miu128_ms001_label, 0x0u, 0x0u },
    { white_jungle_miu128_ms002_label, 0x0u, 0x0u },
    { white_jungle_miu128_wj001_label_2, 0x0u, 0x0u },
    { white_jungle_miu128_wj002_label_2, 0x0u, 0x0u },
    { white_jungle_miu32_gf003_label_2, 0x0u, 0x0u },
    { white_jungle_miu32_gf004_label_2, 0x0u, 0x0u },
    { white_jungle_miu32_kage001_label_3, 0x0u, 0x0u },
    { white_jungle_miu32_mo001_label, 0x0u, 0x0u },
    { white_jungle_miu32_wj001_label_2, 0x0u, 0x0u },
    { white_jungle_miu32_wj002_label_2, 0x0u, 0x0u },
    { white_jungle_miu32_wj002_x_label_1, 0x0u, 0x0u },
    { white_jungle_miu64_green001_label_2, 0x0u, 0x0u },
    { white_jungle_miu64_green002_label_2, 0x0u, 0x0u },
    { white_jungle_miu64_green003_label_2, 0x0u, 0x0u },
    { white_jungle_miu64_green004_label_2, 0x0u, 0x0u },
    { white_jungle_miu64_green005_label_2, 0x0u, 0x0u },
    { white_jungle_miu64_green006_label_5, 0x0u, 0x0u },
    { white_jungle_miu64_green007_label_3, 0x0u, 0x0u },
    { white_jungle_miu64_green008_label_6, 0x0u, 0x0u },
    { white_jungle_miu64_green011_label_2, 0x0u, 0x0u },
    { white_jungle_miu64_green012_label_2, 0x0u, 0x0u },
    { white_jungle_miu64_green013_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST white_jungle_barrier_textures_texture_list_3 = { white_jungle_barrier_textures_texture_list_3_names, 48 };

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_TEXLIST white_jungle_sikake_06_models_texture_list_1;
extern NJS_TEXLIST white_jungle_sikake_06_models_texture_list_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST white_jungle_wj001_small_model_texture_list_2;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST white_jungle_jungle_surface_models_texture_list_1;
extern NJS_TEXLIST white_jungle_single_texture_list_texture_lists;
extern NJS_TEXLIST white_jungle_kage_model_texture_list;
extern NJS_TEXLIST white_jungle_green_shadow_models_texture_list;
extern NJS_TEXLIST shared_chunk_motion_resources_texture_list;
extern NJS_TEXLIST white_jungle_green_chunk_models_primary_texture_list;
extern NJS_TEXLIST white_jungle_green_chunk_models_secondary_texture_list;

extern NJS_TEXLIST white_jungle_jungle_surface_models_texture_list_2;
#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST white_jungle_wj002_texture_names_texture_list;
extern NJS_TEXLIST white_jungle_wj002_x_textures_texture_list;

NJS_TEXLIST *white_jungle_object_texture_registry_texture_lists_1[] = {
    &spring_TexList,
    &RingChunkTextureList,
    &bouncingSwitchDrawTextureList,
    &white_jungle_sikake_06_models_texture_list_1,
    &white_jungle_sikake_06_models_texture_list_2,
    &savepoint_body_texture_list,
    &white_jungle_wj001_small_model_texture_list_2,
    &ModelAnimationAnimatedTextures,
    &ModelAnimationStaticTextures,
    &white_jungle_jungle_surface_models_texture_list_1,
    &white_jungle_single_texture_list_texture_lists,
    &white_jungle_kage_model_texture_list,
    &white_jungle_green_shadow_models_texture_list,
    &shared_chunk_motion_resources_texture_list,
    &white_jungle_green_chunk_models_primary_texture_list,
    &white_jungle_green_chunk_models_secondary_texture_list,
    &RingGinjaTextureList,
    &white_jungle_jungle_surface_models_texture_list_2,
    &hudEffectTextureList,
    &FloatingRewardTextures,
    &RingGroupTextures,
    &al_fast_animated_particle_textures,
    &white_jungle_wj002_texture_names_texture_list,
    &white_jungle_wj002_x_textures_texture_list,
    NULL,
};

extern NJS_TEXLIST *white_jungle_green_scene_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_jungle18_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_torch_textures_texture_lists[];
extern NJS_TEXLIST *white_jungle_sikake_05_10_43_44_models_texture_lists[];
extern NJS_TEXLIST *cosmic_wall_collectible_models_texture_list_table[];
extern NJS_TEXLIST *white_jungle_ground_monitor_runtime_assets_texture_list_table[];
extern NJS_TEXLIST *white_jungle_item_monitor_runtime_data_texture_lists[];
extern NJS_TEXLIST *white_jungle_bunchin_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_rotating_platform_texture_lists[];
extern NJS_TEXLIST *white_jungle_triple_spring_models_texture_lists[];
extern NJS_TEXLIST *pumpkin_hill_placement_target_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_spring_platform_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_chao_pipe_model_texture_lists[];
extern NJS_TEXLIST *white_jungle_sikake_17_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_breakable_container_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_sikake_20_21_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_upgrade_item_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_movable_switch_control_registry_texture_list_table[];
extern NJS_TEXLIST *white_jungle_sikake_25_collision_and_textures_texture_list_table[];
extern NJS_TEXLIST *white_jungle_ginja_scene_assets_texture_lists[];
extern NJS_TEXLIST *white_jungle_goal_ring_and_hint_box_texture_lists[];
extern NJS_TEXLIST *white_jungle_interaction_messages_texture_list_table[];
extern NJS_TEXLIST *white_jungle_sikake_22_31_32_models_texture_lists[];
extern NJS_TEXLIST *white_jungle_sikake_33_textures_texture_lists[];
extern NJS_TEXLIST *white_jungle_sikake_31_model_texture_lists_1[];
extern NJS_TEXLIST *white_jungle_chao_key_box_display_resources_texture_list_table[];
extern NJS_TEXLIST *white_jungle_chao_key_models_texture_lists[];
extern NJS_TEXLIST *particleEmitterTextureLists[];
extern NJS_TEXLIST *white_jungle_sikake_24_textures_texture_lists[];
extern NJS_TEXLIST *white_jungle_sikake_31_model_texture_lists_2[];
extern NJS_TEXLIST *white_jungle_falling_placement_texture_lists[];
extern NJS_TEXLIST *white_jungle_wj001_small_model_texture_lists[];
extern NJS_TEXLIST *white_jungle_jungle9_model_texture_lists[];
extern NJS_TEXLIST *white_jungle_collision_shape_texture_lists[];
extern NJS_TEXLIST *white_jungle_jungle_surface_models_texture_lists[];

NJS_TEXLIST **white_jungle_object_texture_registry_texture_lists_2[] = {
    white_jungle_object_texture_registry_texture_lists_1,
    white_jungle_green_scene_models_texture_lists,
    white_jungle_jungle18_models_texture_lists,
    white_jungle_torch_textures_texture_lists,
    white_jungle_sikake_05_10_43_44_models_texture_lists,
    cosmic_wall_collectible_models_texture_list_table,
    white_jungle_ground_monitor_runtime_assets_texture_list_table,
    white_jungle_item_monitor_runtime_data_texture_lists,
    white_jungle_bunchin_models_texture_lists,
    white_jungle_rotating_platform_texture_lists,
    white_jungle_triple_spring_models_texture_lists,
    pumpkin_hill_placement_target_models_texture_lists,
    white_jungle_spring_platform_models_texture_lists,
    white_jungle_chao_pipe_model_texture_lists,
    white_jungle_sikake_17_models_texture_lists,
    white_jungle_breakable_container_models_texture_lists,
    white_jungle_sikake_20_21_models_texture_lists,
    white_jungle_upgrade_item_models_texture_lists,
    white_jungle_movable_switch_control_registry_texture_list_table,
    white_jungle_sikake_25_collision_and_textures_texture_list_table,
    white_jungle_ginja_scene_assets_texture_lists,
    white_jungle_goal_ring_and_hint_box_texture_lists,
    white_jungle_interaction_messages_texture_list_table,
    white_jungle_sikake_22_31_32_models_texture_lists,
    white_jungle_sikake_33_textures_texture_lists,
    white_jungle_sikake_31_model_texture_lists_1,
    white_jungle_chao_key_box_display_resources_texture_list_table,
    white_jungle_chao_key_models_texture_lists,
    particleEmitterTextureLists,
    white_jungle_sikake_24_textures_texture_lists,
    white_jungle_sikake_31_model_texture_lists_2,
    white_jungle_falling_placement_texture_lists,
    white_jungle_wj001_small_model_texture_lists,
    white_jungle_jungle9_model_texture_lists,
    white_jungle_collision_shape_texture_lists,
    white_jungle_jungle_surface_models_texture_lists,
    NULL,
};

char white_jungle_objtex_stg04_texture_name[] = "objtex_stg04";

#include <samt/sonic/texture.h>

extern NJS_TEXLIST white_jungle_barrier_textures_texture_list_3;
extern NJS_TEXLIST white_jungle_barrier_textures_texture_list_2;
extern NJS_TEXLIST white_jungle_barrier_textures_texture_list_1;
extern NJS_TEXLIST white_jungle_scene_geometry_texture_list;

char white_jungle_efftex_common_texture_name[] __attribute__((aligned(4))) = "efftex_common";
char white_jungle_objtex_common_texture_name[] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE white_jungle_object_texture_registry_texture_archive_table[] = {
    { white_jungle_objtex_stg04_texture_name, &white_jungle_barrier_textures_texture_list_3 },
    { white_jungle_efftex_common_texture_name, &white_jungle_barrier_textures_texture_list_2 },
    { white_jungle_objtex_common_texture_name, &white_jungle_barrier_textures_texture_list_1 },
    { NULL, &white_jungle_scene_geometry_texture_list },
    { NULL, NULL },
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char shared_item_catalog_labels_ring_text[8];
extern char shared_item_catalog_labels_spra_text[8];
extern char shared_item_catalog_labels_sprb_text[8];

char shared_item_catalog_labels_ring_text[8] __attribute__((aligned(4))) = "RING   ";

char shared_item_catalog_labels_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";

char shared_item_catalog_labels_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";

#include "OBJECT/stg12_catalog_paths.h"

size_assert(OBJ_ITEMTABLE, 8);

extern void Ring(struct task *);
extern void ObjectSpring(struct task *);
extern void ObjectSpringB(struct task *);
extern void ObjectKasoku(struct task *);
extern void ObjectSavePoint(struct task *);
extern void ObjectSwitch(struct task *);
extern void GroundMonitorUpdate(struct task *);
extern void ItemMonitorUpdate(struct task *);
extern void RotatingPlatformInitialize(struct task *);
extern void RoltutaExecute(struct task *);
extern void ObjectBigjump(struct task *);
extern void ObjectRocketLauncher(struct task *);
extern void EnemyKumi(struct task *);
extern void ObjectModmod(struct task *);
extern void ObjectShoukou(struct task *);
extern void ObjectSlgate(struct task *);
extern void ObjectToboku(struct task *);
extern void ObjectBangietuta(struct task *);
extern void ObjectJp(struct task *);
extern void ObjectJpFar(struct task *);
extern void ObjectJo(struct task *);
extern void ObjectJoFar(struct task *);
extern void ObjectYokotuta(struct task *);
extern void ObjectTatetuta(struct task *);
extern void ObjectTobokuFar(struct task *);
extern void ObjectShoukouk(struct task *);
extern void ObjectTaimatu(struct task *);
extern void ObjectItemboxballoon(struct task *);
extern void GoalRingGCInitialize(struct task *);
extern void ObjectEmerald(struct task *);
extern void BunchinInitialize(struct task *);
extern void RingPlacementWaveInit(struct task *);
extern void RingPlacementCircleInit(struct task *);
extern void Object3Spring(struct task *);
extern void PlacementTargetInit(struct task *);
extern void ObjectUDReel(struct task *);
extern void ObjectChaoPipe(struct task *);
extern void ObjectOri(struct task *);
extern void ContainerWood(struct task *);
extern void ContainerIron(struct task *);
extern void ObjectLevelUpItem(struct task *);
extern void ObjectRocketMissile(struct task *);
extern void ObjectSkull(struct task *);
extern void ObjectEEmi(struct task *);
extern void PatrolShooterExecute(struct task *);
extern void Minimal_Init(struct task *);
extern void ObjectWsmmls(struct task *);
extern void ObjectPSkull(struct task *);
extern void HintBoxInitialize(struct task *);
extern void InteractionGCCreate(struct task *);
extern void ObjectKDasiba(struct task *);
extern void ActivationGCInitialize(struct task *);
extern void ObjectKddoor(struct task *);
extern void ObjectKDItemBox(struct task *);
extern void ObjectSolidbox(struct task *);
extern void StageGCResourceTaskInit(struct task *);
extern void ObjectSoapSw(struct task *);
extern void ObjectStoplsd(struct task *);
extern void ObjectChaoContainer(struct task *);
extern void RingTriggerWaveInit(struct task *);
extern void RingTriggerCircleInit(struct task *);
extern void ConditionalSpringCreate(struct task *);
extern void ConditionalSpringBCreate(struct task *);
extern void RangeTaskInitialize(struct task *);
extern void ObjectCollisionSphere(struct task *);
extern void ObjectCollisionCylinder(struct task *);
extern void ObjectCollisionRectangle(struct task *);
extern void ObjectCollisionWall(struct task *);
extern void ObjectCollisionWallCircle(struct task *);
extern void ObjectMessenger(struct task *);
extern void StageObjectRangeExec(struct task *);
extern void ObjectLinklink(struct task *);
extern void PathEnemyUpdate(struct task *);
extern void EnemyGold(struct task *);
extern void ObjectPic(struct task *);
extern void ObjectSaku(struct task *);
extern void ObjectTaki(struct task *);
extern void ObjectBoxshoukou(struct task *);
extern void RingGroupWaveInit(struct task *);
extern void RingGroupCircleInit(struct task *);
extern void ObjectJo2(struct task *);
extern void ObjectJo2Far(struct task *);
extern void ProximityActorInitialize(struct task *);
extern char shared_item_catalog_labels_ring_text[];
extern char shared_item_catalog_labels_spra_text[];
extern char shared_item_catalog_labels_sprb_text[];

char white_jungle_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";
char white_jungle_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";
char white_jungle_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";
char white_jungle_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char white_jungle_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char white_jungle_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";
char white_jungle_roltuta_text[11] __attribute__((aligned(4))) = "ROLTUTA   ";
char white_jungle_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char white_jungle_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";
char white_jungle_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";
char white_jungle_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";
char white_jungle_shoukou_text[9] __attribute__((aligned(4))) = "SHOUKOU ";
char white_jungle_slgate_text[8] __attribute__((aligned(4))) = "SLGATE ";
char white_jungle_toboku_text[8] __attribute__((aligned(4))) = "TOBOKU ";
char white_jungle_bangietuta_text[12] __attribute__((aligned(4))) = "BANGIETUTA ";
char white_jungle_jp_text[4] __attribute__((aligned(4))) = "JP ";
char white_jungle_jp_far_text[7] __attribute__((aligned(4))) = "JP_FAR";
char white_jungle_jo_text[4] __attribute__((aligned(4))) = "JO ";
char white_jungle_jo_far_text[7] __attribute__((aligned(4))) = "JO_FAR";
char white_jungle_yokotuta_text[9] __attribute__((aligned(4))) = "YOKOTUTA";
char white_jungle_tatetuta_text[9] __attribute__((aligned(4))) = "TATETUTA";
char white_jungle_toboku_far_text[11] __attribute__((aligned(4))) = "TOBOKU_FAR";
char white_jungle_shoukouk_text[10] __attribute__((aligned(4))) = "SHOUKOUK ";
char white_jungle_taimatu_text[8] __attribute__((aligned(4))) = "TAIMATU";
char white_jungle_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char white_jungle_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";
char white_jungle_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";
char white_jungle_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";
char white_jungle_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";
char white_jungle_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char white_jungle_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";
char white_jungle_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";
char white_jungle_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";
char white_jungle_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";
char white_jungle_ori_text[4] __attribute__((aligned(4))) = "ORI";
char white_jungle_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";
char white_jungle_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";
char white_jungle_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";
char white_jungle_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char white_jungle_skull_text[6] __attribute__((aligned(4))) = "SKULL";
char white_jungle_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";
char white_jungle_e_ai_text[5] __attribute__((aligned(4))) = "E AI";
char white_jungle_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
char white_jungle_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";
char white_jungle_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";
char white_jungle_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";
char white_jungle_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";
char white_jungle_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";
char white_jungle_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char white_jungle_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";
char white_jungle_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";
char white_jungle_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";
char white_jungle_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";
char white_jungle_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";
char white_jungle_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";
char white_jungle_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";
char white_jungle_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";
char white_jungle_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";
char white_jungle_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";
char white_jungle_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";
char white_jungle_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";
char white_jungle_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";
char white_jungle_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";
char white_jungle_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";
char white_jungle_cwall_text[6] __attribute__((aligned(4))) = "CWALL";
char white_jungle_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";
char white_jungle_msger_text[6] __attribute__((aligned(4))) = "MSGER";
char white_jungle_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";
char white_jungle_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";
char white_jungle_e_path_text[7] __attribute__((aligned(4))) = "E PATH";
char white_jungle_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";
char white_jungle_pic_text[4] __attribute__((aligned(4))) = "PIC";
char white_jungle_saku_text[5] __attribute__((aligned(4))) = "SAKU";
char white_jungle_taki_text[5] __attribute__((aligned(4))) = "TAKI";
char white_jungle_boxshoukou_text[11] __attribute__((aligned(4))) = "BOXSHOUKOU";
char white_jungle_swdrngl_text[8] __attribute__((aligned(4))) = "SWDRNGL";
char white_jungle_swdrngc_text[8] __attribute__((aligned(4))) = "SWDRNGC";
char white_jungle_jo2_text[5] __attribute__((aligned(4))) = "JO2 ";
char white_jungle_jo2_far_label[8] __attribute__((aligned(4))) = "JO2_FAR";
char white_jungle_noinpcol_text[9] __attribute__((aligned(4))) = "NOINPCOL";

OBJ_ITEMENTRY white_jungle_set_resource_registry_set_objects[83] = {
    { 2u, 2u, 16, 0.0f, Ring, shared_item_catalog_labels_ring_text},
    { 2u, 2u, 0, 0.0f, ObjectSpring, shared_item_catalog_labels_spra_text},
    { 2u, 2u, 0, 0.0f, ObjectSpringB, shared_item_catalog_labels_sprb_text},
    { 2u, 2u, 0, 0.0f, ObjectKasoku, white_jungle_kasoku_text},
    { 10u, 2u, 0, 0.0f, ObjectSavePoint, white_jungle_savepoint_text},
    { 2u, 2u, 0, 0.0f, ObjectSwitch, white_jungle_switch_text},
    { 2u, 2u, 48, 0.0f, GroundMonitorUpdate, white_jungle_itembox_text},
    { 2u, 2u, 48, 0.0f, ItemMonitorUpdate, white_jungle_itemboxair_text},
    { 2u, 2u, 0, 0.0f, RotatingPlatformInitialize, white_jungle_ironball2_label},
    { 2u, 2u, 2, 0.0f, RoltutaExecute, white_jungle_roltuta_text},
    { 6u, 2u, 0, 0.0f, ObjectBigjump, white_jungle_bigjump_text},
    { 6u, 2u, 0, 0.0f, ObjectRocketLauncher, white_jungle_rocket_text},
    { 2u, 2u, 4, 0.0f, EnemyKumi, white_jungle_e_kumi_text},
    { 2u, 2u, 0, 0.0f, ObjectModmod, white_jungle_modmod_text},
    { 6u, 2u, 1, 640000.0f, ObjectShoukou, white_jungle_shoukou_text},
    { 6u, 2u, 1, 640000.0f, ObjectSlgate, white_jungle_slgate_text},
    { 6u, 2u, 0, 0.0f, ObjectToboku, white_jungle_toboku_text},
    { 2u, 2u, 2, 0.0f, ObjectBangietuta, white_jungle_bangietuta_text},
    { 2u, 2u, 0, 0.0f, ObjectJp, white_jungle_jp_text},
    { 2u, 2u, 1, 1960000.0f, ObjectJpFar, white_jungle_jp_far_text},
    { 6u, 2u, 0, 0.0f, ObjectJo, white_jungle_jo_text},
    { 6u, 2u, 1, 1960000.0f, ObjectJoFar, white_jungle_jo_far_text},
    { 2u, 2u, 2, 0.0f, ObjectYokotuta, white_jungle_yokotuta_text},
    { 2u, 2u, 2, 0.0f, ObjectTatetuta, white_jungle_tatetuta_text},
    { 6u, 2u, 1, 640000.0f, ObjectTobokuFar, white_jungle_toboku_far_text},
    { 6u, 2u, 1, 640000.0f, ObjectShoukouk, white_jungle_shoukouk_text},
    { 2u, 2u, 1, 640000.0f, ObjectTaimatu, white_jungle_taimatu_text},
    { 2u, 2u, 48, 0.0f, ObjectItemboxballoon, white_jungle_itemboxballoon_text},
    { 2u, 2u, 0, 0.0f, GoalRingGCInitialize, white_jungle_goalring_text},
    { 2u, 2u, 0, 0.0f, ObjectEmerald, white_jungle_emerald_text},
    { 6u, 2u, 0, 0.0f, BunchinInitialize, white_jungle_bunchin_text},
    { 2u, 2u, 32, 0.0f, RingPlacementWaveInit, white_jungle_ring_linear_text},
    { 2u, 2u, 32, 0.0f, RingPlacementCircleInit, white_jungle_ring_circle_text},
    { 2u, 2u, 0, 0.0f, Object3Spring, white_jungle_3_spring_label},
    { 2u, 2u, 0, 0.0f, PlacementTargetInit, white_jungle_dynamite_text},
    { 2u, 2u, 0, 0.0f, ObjectUDReel, white_jungle_udreel_text},
    { 2u, 2u, 0, 0.0f, ObjectChaoPipe, white_jungle_chaopipe_text},
    { 2u, 2u, 0, 0.0f, ObjectOri, white_jungle_ori_text},
    { 2u, 2u, 0, 0.0f, ContainerWood, white_jungle_contwood_text},
    { 2u, 2u, 0, 0.0f, ContainerIron, white_jungle_contiron_text},
    { 2u, 2u, 0, 0.0f, ObjectLevelUpItem, white_jungle_levupdai_text},
    { 6u, 2u, 0, 0.0f, ObjectRocketMissile, white_jungle_rocketmisssile_text},
    { 2u, 2u, 0, 0.0f, ObjectSkull, white_jungle_skull_text},
    { 2u, 2u, 4, 0.0f, ObjectEEmi, white_jungle_e_emi_text},
    { 2u, 2u, 4, 0.0f, PatrolShooterExecute, white_jungle_e_ai_text},
    { 2u, 2u, 0, 0.0f, Minimal_Init, white_jungle_minimal_text},
    { 2u, 2u, 0, 0.0f, ObjectWsmmls, white_jungle_wsmmls_text},
    { 3u, 2u, 0, 0.0f, ObjectPSkull, white_jungle_pskull_text},
    { 2u, 2u, 0, 0.0f, HintBoxInitialize, white_jungle_hintbox_text},
    { 6u, 2u, 1, 1000000.0f, InteractionGCCreate, white_jungle_knudai_text},
    { 6u, 2u, 0, 0.0f, ObjectKDasiba, white_jungle_kdasiba_text},
    { 2u, 2u, 4, 0.0f, ActivationGCInitialize, white_jungle_kdwarphole_text},
    { 6u, 2u, 0, 0.0f, ObjectKddoor, white_jungle_kddoor_text},
    { 2u, 2u, 0, 0.0f, ObjectKDItemBox, white_jungle_kditembox_text},
    { 2u, 2u, 0, 0.0f, ObjectSolidbox, white_jungle_solidbox_text},
    { 2u, 2u, 0, 0.0f, StageGCResourceTaskInit, white_jungle_dmyobj_text},
    { 2u, 2u, 0, 0.0f, ObjectSoapSw, white_jungle_soap_sw_text},
    { 2u, 2u, 0, 0.0f, ObjectStoplsd, white_jungle_stoplsd_text},
    { 2u, 2u, 0, 0.0f, ObjectChaoContainer, white_jungle_contchao_text},
    { 2u, 2u, 32, 0.0f, RingTriggerWaveInit, white_jungle_kddrngl_text},
    { 2u, 2u, 32, 0.0f, RingTriggerCircleInit, white_jungle_kddrngc_text},
    { 2u, 2u, 0, 0.0f, ConditionalSpringCreate, white_jungle_kdspring_text},
    { 2u, 2u, 0, 0.0f, ConditionalSpringBCreate, white_jungle_kdspringb_text},
    { 2u, 2u, 0, 0.0f, RangeTaskInitialize, white_jungle_effobj0_label},
    { 2u, 2u, 0, 0.0f, ObjectCollisionSphere, white_jungle_sphere_text},
    { 2u, 2u, 0, 0.0f, ObjectCollisionCylinder, white_jungle_ccyl_text},
    { 2u, 2u, 0, 0.0f, ObjectCollisionRectangle, white_jungle_ccube_text},
    { 2u, 2u, 0, 0.0f, ObjectCollisionWall, white_jungle_cwall_text},
    { 2u, 2u, 0, 0.0f, ObjectCollisionWallCircle, white_jungle_ccircle_text},
    { 3u, 2u, 0, 0.0f, ObjectMessenger, white_jungle_msger_text},
    { 2u, 2u, 4, 0.0f, StageObjectRangeExec, white_jungle_big_the_cat_text},
    { 2u, 2u, 0, 0.0f, ObjectLinklink, white_jungle_linklink_text},
    { 2u, 2u, 5, 1000000.0f, PathEnemyUpdate, white_jungle_e_path_text},
    { 2u, 2u, 4, 0.0f, EnemyGold, white_jungle_e_gold_text},
    { 3u, 2u, 1, 160000.0f, ObjectPic, white_jungle_pic_text},
    { 2u, 2u, 1, 250000.0f, ObjectSaku, white_jungle_saku_text},
    { 2u, 2u, 1, 9000000.0f, ObjectTaki, white_jungle_taki_text},
    { 6u, 2u, 1, 4000000.0f, ObjectBoxshoukou, white_jungle_boxshoukou_text},
    { 2u, 2u, 0, 0.0f, RingGroupWaveInit, white_jungle_swdrngl_text},
    { 2u, 2u, 0, 0.0f, RingGroupCircleInit, white_jungle_swdrngc_text},
    { 6u, 2u, 1, 250000.0f, ObjectJo2, white_jungle_jo2_text},
    { 6u, 2u, 1, 1960000.0f, ObjectJo2Far, white_jungle_jo2_far_label},
    { 2u, 2u, 1, 1000000.0f, ProximityActorInitialize, white_jungle_noinpcol_text},
};

OBJ_ITEMTABLE white_jungle_set_resource_registry_word_data = {
#include "assets/stg04D/white_jungle_set_resource_registry_word_data.inc"
    white_jungle_set_resource_registry_word_data_fields_0(white_jungle_set_resource_registry_set_objects)
};

/** Deck Race scene setup and the camera-relative backdrop and sea drawn for each active view. */
#include <sa2b_types.h>
#include <common/capture_registry.h>

WoodTaskRegistry wood_container_block_state;
s32 deck_race_stacked_object_registry_initialized;

size_assert(WoodTaskRegistry, 0x404);

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <MAIN/game_state.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/clipped_model_api.h>
#include <OBJECT/fog_data_gc.h>

#include <common/model_render_info.h>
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


extern ModelRenderInfo short_deck_2p_ninja_vertex_render_info;
extern const camposwk *pCameraLocations[4];
#include <MAIN/camera_position_api.h>
extern OBJ_LANDTABLE short_deck_2p_ginja_scene_land_table;
extern OBJ_ITEMTABLE shortDeckPlacementCatalog;
extern PL_KILLCOLLI short_deck_2p_ninja_vertex_pl_killcolli_values[];
extern TEX_PVMTABLE short_deck_2p_chunk_models_texture_archives[];
extern TEX_PVMTABLE short_deck_2p_ninja_vertex_texture_archives[];
extern NJS_TEXLIST **short_deck_2p_chunk_models_texture_list_table_02[];
extern NJS_TEXLIST **short_deck_2p_ninja_vertex_texture_list_table_02[];
extern PATH_TAG *short_deck_2p_stage_camera_paths_and_names_path_pointers[];
extern LIGHT short_deck_2p_ninja_vertex_lighting_values[2];
GC_FOG_DATA ShortDeck2pStageMainGcFogData;
OBJ_EDITTABLE *ShortDeck2pStageMainPlacementCatalogPointer;
s32 ShortDeck2pStageMainSignedWordStorage;
extern char short_deck_2p_ninja_vertex_bgmstart_name[];
extern char short_deck_2p_ninja_vertex_stg51_light_bin_name[];
extern char short_deck_2p_ninja_vertex_bgexec_name[];
extern char short_deck_2p_ninja_vertex_stg51_fog_bin_name[];
extern char short_deck_2p_ninja_vertex_mh0051_name[];
extern char short_deck_2p_ninja_vertex_bh0051_name[];
extern char short_deck_2p_ninja_vertex_se_ac_wb_mlt_name[];
extern NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_01;
extern NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_02;
extern NJS_CNK_OBJECT short_deck_2p_ninja_vertex_object_01;
extern NJS_CNK_OBJECT short_deck_2p_ninja_vertex_object_02;
extern const char short_deck_2p_ninja_vertex_btl_wb_adx_name[];
extern SE_TBL short_deck_2p_stage_sound_bank_se_tbl_values[];
const SE_ENTRY ShortDeck2pStageMainSeEntry = {
#include "assets/stg51D/ShortDeck2pStageMainSeEntry.inc"
    ShortDeck2pStageMainSeEntry_fields_0(short_deck_2p_stage_sound_bank_se_tbl_values)
};
void late_InitLandDraw(s32, OBJ_LANDTABLE *);
void BgmStart(task *);
void BgExec(task *);
void BgExec_Display(task *);
void BgExec_DisplaySorted(task *);
void BgExec_Destroy(task *);
s32 LoadStageLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
void BigSplashLoadTextures(void);
void HUDItemIconAdd(s32, s32);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
void BlendedRadiusChunkDraw(f32, f32);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
void CreateFogManager(const char *, GC_FOG_DATA *);
task *CreateBrokenDownSmoke(s32, task *);
void DamegeRingScatter(s32);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void FogGCManagerFree(void);
void BigSplashReleaseTextures(void);
void ShortDeckUpdateWaterWaves(f32, f32);
void ShortDeckDrawWaterGrid(void);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void ShortDeck2PInit(void)
{
    task *background;

    CreateElementalTask(IM_TWK, LEV_0, BgmStart, short_deck_2p_ninja_vertex_bgmstart_name);
    late_InitLandDraw(0x80, &short_deck_2p_ginja_scene_land_table);
    LoadTextureResourceGroups(short_deck_2p_chunk_models_texture_archives, short_deck_2p_chunk_models_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(short_deck_2p_chunk_models_texture_archives, short_deck_2p_chunk_models_texture_list_table_02);
    LoadTextureResourceGroups(short_deck_2p_ninja_vertex_texture_archives, short_deck_2p_ninja_vertex_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(short_deck_2p_ninja_vertex_texture_archives, short_deck_2p_ninja_vertex_texture_list_table_02);
    ShortDeck2pStageMainPlacementCatalogPointer = set_read_stage(0, 0x800);
    set_start(&shortDeckPlacementCatalog, ShortDeck2pStageMainPlacementCatalogPointer);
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
    SetLightRecord(0, &short_deck_2p_ninja_vertex_lighting_values[0]);
    SetLightRecord(1, &short_deck_2p_ninja_vertex_lighting_values[1]);
    SetLightRecord(2, &short_deck_2p_ninja_vertex_lighting_values[0]);
    SetLightRecord(3, &short_deck_2p_ninja_vertex_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(short_deck_2p_ninja_vertex_stg51_light_bin_name);
    path_create_manager(short_deck_2p_stage_camera_paths_and_names_path_pointers);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, short_deck_2p_ninja_vertex_bgexec_name);
    if (background != NULL) {
        background->disp = BgExec_Display;
        background->disp_sort = BgExec_DisplaySorted;
        background->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(short_deck_2p_ninja_vertex_pl_killcolli_values);
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = &HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback24 == NULL) {
        stagePlayerEffectCallbacks.callback24 = &BigSplashCreate;
    }
    BigSplashLoadTextures();
    if (stagePlayerEffectCallbacks.callback28 == NULL) {
        stagePlayerEffectCallbacks.callback28 = &BlendedRadiusChunkDraw;
    }
    CreateFogManager(short_deck_2p_ninja_vertex_stg51_fog_bin_name, &ShortDeck2pStageMainGcFogData);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(short_deck_2p_ninja_vertex_mh0051_name);
    LoadCachedStageMessageFile(short_deck_2p_ninja_vertex_bh0051_name);

    /* Install the message and trail callbacks for this stage. */
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = &AL_TrailReservePoints;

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
    CreateBrokenDownSmoke(0, 0);
    SoundLoadMenuBank(short_deck_2p_ninja_vertex_se_ac_wb_mlt_name, &ShortDeck2pStageMainSeEntry);
}

void ShortDeck2PShutdown(void)
{
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = NULL;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = NULL;
    BigSplashReleaseTextures();
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(short_deck_2p_chunk_models_texture_archives, short_deck_2p_chunk_models_texture_list_table_02);
    ReleaseTextureResourceGroups(short_deck_2p_ninja_vertex_texture_archives, short_deck_2p_ninja_vertex_texture_list_table_02);
    set_end();
    if (ShortDeck2pStageMainPlacementCatalogPointer) {
        FreeResourceBuffer(ShortDeck2pStageMainPlacementCatalogPointer);
        ShortDeck2pStageMainPlacementCatalogPointer = NULL;
    }
    DestroyLandManagerTask();
}

void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == MD_GAME_MAIN && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == (1)) {
            if (versusIntroMusicFrame == (29)) {
                BGM_SetVolume(0);
                StgPlayMusic(short_deck_2p_ninja_vertex_btl_wb_adx_name);
            } else if (versusIntroMusicFrame < (29)) {
                BGM_Stop();
            }
        } else if ((BGM_MUTE_OTHER_PHASES) == BGM_MUTE_OTHER_PHASES || versusIntroMusicPhase < (1)) {
            BGM_Stop();
        }
    }
    if (GetStageSubprogramStep() == MD_GAME_FADEIN) {
        BGM_Stop();
    }
}

void ShortDeck2PUpdate(task *tp) { }

void BgExec(task *tp)
{
    float value = 0.0f;
    ShortDeckUpdateWaterWaves(value, value);
}



void BgExec_Destroy(task *tp)
{
}


void BgExec_Display(task *tp)
{
    void (*drawObject)(const NJS_CNK_OBJECT *);
    NJS_POINT3 position;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;
    position.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    position.y = 0.0f;
    position.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(NULL, &position);
    njSetTexture(&short_deck_2p_ninja_vertex_texture_list_02);
    if (ShortDeck2pStageMainSignedWordStorage != 0) {
        njPushMatrixEx();
        njTranslateEx(&short_deck_2p_ninja_vertex_object_02.pos);
        ds_DrawModelClip(short_deck_2p_ninja_vertex_render_info.cachedModel);
        njPopMatrixEx();
    } else {
        drawObject = njCnkDrawCachedObject;
        drawObject(&short_deck_2p_ninja_vertex_object_02);
    }
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

/** Draws the water grid around the current camera in the sorted display pass. */
void BgExec_DisplaySorted(task *tp)
{
    void (*drawStage)(void);
    NJS_POINT3 position;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;
    position.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    position.y = 0.0f;
    position.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(NULL, &position);
    njSetTexture(&short_deck_2p_ninja_vertex_texture_list_01);
    njTranslateV(NULL, &short_deck_2p_ninja_vertex_object_01.pos);
    drawStage = ShortDeckDrawWaterGrid;
    drawStage();
    njPopMatrix(1);
    njEnableFog();
    gjSetFog();
}

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







char short_deck_2p_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

char short_deck_2p_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char short_deck_2p_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char short_deck_2p_chunk_models_itemp_1up2_name[11];
extern char short_deck_2p_chunk_models_itemp_1up3_name[11];
extern char short_deck_2p_chunk_models_itemp_1up4_name[11];
extern char short_deck_2p_chunk_models_itemp_1up5_name[11];
extern char short_deck_2p_chunk_models_itemp_1up6_name[11];
extern char short_deck_2p_chunk_models_itemp_20ring_name[13];
extern char short_deck_2p_chunk_models_itemp_5ring_name[12];
extern char short_deck_2p_chunk_models_itemp_barrier_name[14];
extern char short_deck_2p_chunk_models_itemp_bomb_name[11];
extern char short_deck_2p_chunk_models_itemp_life_name[11];
extern char short_deck_2p_chunk_models_itemp_magnet_name[13];
extern char short_deck_2p_chunk_models_itemp_randomring_name[17];
extern char short_deck_2p_chunk_models_itemp_speed_name[12];
extern char short_deck_2p_chunk_models_itemp_super_name[12];
extern char short_deck_2p_chunk_models_kyotu32_marukage_name[17];
extern char short_deck_2p_chunk_models_kyotu64_marukage_name[17];
extern char short_deck_2p_chunk_models_sikake_01_128_name[14];
extern char short_deck_2p_chunk_models_sikake_02_128_name[14];
extern char short_deck_2p_chunk_models_sikake_03_64_name[13];
extern char short_deck_2p_chunk_models_sikake_04_64_name[13];
extern char short_deck_2p_chunk_models_sikake_05_64_name[13];
extern char short_deck_2p_chunk_models_sikake_06_64_name[13];
extern char short_deck_2p_chunk_models_sikake_07_64_name[13];
extern char short_deck_2p_chunk_models_sikake_08_64_name[13];
extern char short_deck_2p_chunk_models_sikake_09_32_name[13];
extern char short_deck_2p_chunk_models_sikake_10_128_name[14];
extern char short_deck_2p_chunk_models_sikake_11_64_name[13];
extern char short_deck_2p_chunk_models_sikake_12_64_name[13];
extern char short_deck_2p_chunk_models_sikake_13_64_name[13];
extern char short_deck_2p_chunk_models_sikake_14_32_name[13];
extern char short_deck_2p_chunk_models_sikake_15_64_name[13];
extern char short_deck_2p_chunk_models_sikake_16_64_name[13];
extern char short_deck_2p_chunk_models_sikake_17_64_name[13];
extern char short_deck_2p_chunk_models_sikake_18_128_name[14];
extern char short_deck_2p_chunk_models_sikake_19_128_name[14];
extern char short_deck_2p_chunk_models_sikake_20_128_name[14];
extern char short_deck_2p_chunk_models_sikake_21_128_name[14];
extern char short_deck_2p_chunk_models_sikake_22_64_name[13];
extern char short_deck_2p_chunk_models_sikake_23_64_name[13];
extern char short_deck_2p_chunk_models_sikake_24_64_name[13];
extern char short_deck_2p_chunk_models_sikake_25_64_name[13];
extern char short_deck_2p_chunk_models_sikake_26_64_name[13];
extern char short_deck_2p_chunk_models_sikake_27_64_name[13];
extern char short_deck_2p_chunk_models_sikake_28_64_name[13];
extern char short_deck_2p_chunk_models_sikake_29_64_name[13];
extern char short_deck_2p_chunk_models_sikake_30_64_name[13];
extern char short_deck_2p_chunk_models_sikake_31_128_name[14];
extern char short_deck_2p_chunk_models_sikake_32_64_name[13];
extern char short_deck_2p_chunk_models_sikake_33_128_name[14];
extern char short_deck_2p_chunk_models_sikake_34_64_name[13];
extern char short_deck_2p_chunk_models_sikake_35_32_name[13];
extern char short_deck_2p_chunk_models_sikake_36_32_name[13];
extern char short_deck_2p_chunk_models_sikake_37_32_name[13];
extern char short_deck_2p_chunk_models_sikake_38_128_name[14];
extern char short_deck_2p_chunk_models_sikake_39_128_name[14];
extern char short_deck_2p_chunk_models_sikake_40_64_name[13];
extern char short_deck_2p_chunk_models_sikake_41_32_name[13];
extern char short_deck_2p_chunk_models_sikake_42_32_name[13];
extern char short_deck_2p_chunk_models_sikake_43_32_name[13];
extern char short_deck_2p_chunk_models_sikake_44_32_name[13];
extern char short_deck_2p_chunk_models_sikake_45_64_name[13];
extern char short_deck_2p_chunk_models_sikake_46_128_name[14];
extern char short_deck_2p_chunk_models_sikake_47_128_name[14];
extern char short_deck_2p_chunk_models_sikake_48_64_name[13];
extern char short_deck_2p_chunk_models_sikake_49_64_name[13];
extern char short_deck_2p_chunk_models_sikake_50_64_name[13];
extern char short_deck_2p_chunk_models_sikake_51_64_name[13];
extern char short_deck_2p_chunk_models_sikake_52_32_name[13];
extern char short_deck_2p_chunk_models_thhikari01_name[11];
extern char short_deck_2p_chunk_models_thhikari02_name[11];
extern char short_deck_2p_chunk_models_thhikari03_name[11];
extern char short_deck_2p_chunk_models_thhikari04_name[11];
extern char short_deck_2p_chunk_models_thhikari05_name[11];
extern char short_deck_2p_chunk_models_thhikari06_name[11];
extern char short_deck_2p_chunk_models_thhikari07_name[11];
extern char short_deck_2p_chunk_models_thhikari08_name[11];
extern char short_deck_2p_chunk_models_thtsubu01_name[10];
extern char short_deck_2p_chunk_models_thtsubu02_name[10];
extern char short_deck_2p_chunk_models_thtsubu03_name[10];
extern char short_deck_2p_chunk_models_thtsubu04_name[10];
extern char short_deck_2p_chunk_models_thtsubu05_name[10];
extern char short_deck_2p_chunk_models_thtsubu06_name[10];
extern char short_deck_2p_chunk_models_thtsubu07_name[10];
extern char short_deck_2p_chunk_models_thtsubu08_name[10];
extern NJS_TEXNAME short_deck_2p_chunk_models_01_texture_names[87];
extern NJS_TEXLIST short_deck_2p_chunk_models_texture_list_01;
extern char short_deck_2p_chunk_models_barria_n01_name[11];
extern char short_deck_2p_chunk_models_barria_n02_name[11];
extern char short_deck_2p_chunk_models_barria_n03_name[11];
extern char short_deck_2p_chunk_models_barria_n04_name[11];
extern char short_deck_2p_chunk_models_barria_n05_name[11];
extern char short_deck_2p_chunk_models_barria_n06_name[11];
extern char short_deck_2p_chunk_models_barria_n07_name[11];
extern char short_deck_2p_chunk_models_barria_n08_name[11];
extern char short_deck_2p_chunk_models_barria_t01_name[11];
extern char short_deck_2p_chunk_models_barria_t02_name[11];
extern char short_deck_2p_chunk_models_barria_t03_name[11];
extern char short_deck_2p_chunk_models_barria_t04_name[11];
extern char short_deck_2p_chunk_models_barria_t05_name[11];
extern char short_deck_2p_chunk_models_barria_t06_name[11];
extern char short_deck_2p_chunk_models_barria_t07_name[11];
extern char short_deck_2p_chunk_models_barria_t08_name[11];
extern char short_deck_2p_chunk_models_barria_t09_name[11];
extern char short_deck_2p_chunk_models_barria_t10_name[11];
extern char short_deck_2p_chunk_models_barria_t11_name[11];
extern char short_deck_2p_chunk_models_bomb01_name[7];
extern char short_deck_2p_chunk_models_bomb02_name[7];
extern char short_deck_2p_chunk_models_bomb03_name[7];
extern char short_deck_2p_chunk_models_bomb04_name[7];
extern char short_deck_2p_chunk_models_bomb05_name[7];
extern char short_deck_2p_chunk_models_bomb06_name[7];
extern char short_deck_2p_chunk_models_bomb07_name[7];
extern char short_deck_2p_chunk_models_bomb08_name[7];
extern char short_deck_2p_chunk_models_bomb09_name[7];
extern char short_deck_2p_chunk_models_bomb10_name[7];
extern char short_deck_2p_chunk_models_bomb11_name[7];
extern char short_deck_2p_chunk_models_bomb12_name[7];
extern char short_deck_2p_chunk_models_bomb13_name[7];
extern char short_deck_2p_chunk_models_bomb14_name[7];
extern char short_deck_2p_chunk_models_bomb15_name[7];
extern char short_deck_2p_chunk_models_bomb16_name[7];
extern char short_deck_2p_chunk_models_bubble_name[7];
extern char short_deck_2p_chunk_models_dust01_name[7];
extern char short_deck_2p_chunk_models_dust02_name[7];
extern char short_deck_2p_chunk_models_dust03_name[7];
extern char short_deck_2p_chunk_models_dust04_name[7];
extern char short_deck_2p_chunk_models_dust05_name[7];
extern char short_deck_2p_chunk_models_dust06_name[7];
extern char short_deck_2p_chunk_models_dust07_name[7];
extern char short_deck_2p_chunk_models_dust08_name[7];
extern char short_deck_2p_chunk_models_exp01_name[6];
extern char short_deck_2p_chunk_models_exp02_name[6];
extern char short_deck_2p_chunk_models_exp03_name[6];
extern char short_deck_2p_chunk_models_exp04_name[6];
extern char short_deck_2p_chunk_models_exp05_name[6];
extern char short_deck_2p_chunk_models_exp06_name[6];
extern char short_deck_2p_chunk_models_exp07_name[6];
extern char short_deck_2p_chunk_models_exp08_name[6];
extern char short_deck_2p_chunk_models_flame01_name[8];
extern char short_deck_2p_chunk_models_flame02_name[8];
extern char short_deck_2p_chunk_models_flame03_name[8];
extern char short_deck_2p_chunk_models_flame04_name[8];
extern char short_deck_2p_chunk_models_flame05_name[8];
extern char short_deck_2p_chunk_models_flame06_name[8];
extern char short_deck_2p_chunk_models_flame07_name[8];
extern char short_deck_2p_chunk_models_flame08_name[8];
extern char short_deck_2p_chunk_models_flame09_name[8];
extern char short_deck_2p_chunk_models_flame10_name[8];
extern char short_deck_2p_chunk_models_kiran01_name[8];
extern char short_deck_2p_chunk_models_kiran02_name[8];
extern char short_deck_2p_chunk_models_kiran03_name[8];
extern char short_deck_2p_chunk_models_kiran04_name[8];
extern char short_deck_2p_chunk_models_lens01_name[7];
extern char short_deck_2p_chunk_models_lens02_name[7];
extern char short_deck_2p_chunk_models_lens03_name[7];
extern char short_deck_2p_chunk_models_lens04_name[7];
extern char short_deck_2p_chunk_models_lens05_name[7];
extern char short_deck_2p_chunk_models_lens06_name[7];
extern char short_deck_2p_chunk_models_lens07_name[7];
extern char short_deck_2p_chunk_models_muteki01_name[9];
extern char short_deck_2p_chunk_models_muteki02_name[9];
extern char short_deck_2p_chunk_models_muteki03_name[9];
extern char short_deck_2p_chunk_models_muteki04_name[9];
extern char short_deck_2p_chunk_models_muteki05_name[9];
extern char short_deck_2p_chunk_models_muteki06_name[9];
extern char short_deck_2p_chunk_models_muteki07_name[9];
extern char short_deck_2p_chunk_models_muteki08_name[9];
extern char short_deck_2p_chunk_models_mutekiball_name[11];
extern char short_deck_2p_chunk_models_p_exp_name[6];
extern char short_deck_2p_chunk_models_pan_jetb01_name[11];
extern char short_deck_2p_chunk_models_pan_jetb02_name[11];
extern char short_deck_2p_chunk_models_pan_jetb03_name[11];
extern char short_deck_2p_chunk_models_panlight_name[9];
extern char short_deck_2p_chunk_models_ring01_name[7];
extern char short_deck_2p_chunk_models_ring02_name[7];
extern char short_deck_2p_chunk_models_ring03_name[7];
extern char short_deck_2p_chunk_models_ring04_name[7];
extern char short_deck_2p_chunk_models_ring05_name[7];
extern char short_deck_2p_chunk_models_ring06_name[7];
extern char short_deck_2p_chunk_models_ring07_name[7];
extern char short_deck_2p_chunk_models_ring08_name[7];
extern char short_deck_2p_chunk_models_roketthrust01_name[14];
extern char short_deck_2p_chunk_models_roketthrust02_name[14];
extern char short_deck_2p_chunk_models_roketthrust03_name[14];
extern char short_deck_2p_chunk_models_roketthrust04_name[14];
extern char short_deck_2p_chunk_models_roketthrust05_name[14];
extern char short_deck_2p_chunk_models_roketthrust06_name[14];
extern char short_deck_2p_chunk_models_roketthrust07_name[14];
extern char short_deck_2p_chunk_models_roketthrust08_name[14];
extern char short_deck_2p_chunk_models_snowp01_name[8];
extern char short_deck_2p_chunk_models_snowp02_name[8];
extern char short_deck_2p_chunk_models_snowp03_name[8];
extern char short_deck_2p_chunk_models_snowp04_name[8];
extern char short_deck_2p_chunk_models_snowp05_name[8];
extern char short_deck_2p_chunk_models_snowp06_name[8];
extern char short_deck_2p_chunk_models_snowp07_name[8];
extern char short_deck_2p_chunk_models_snowp08_name[8];
extern char short_deck_2p_chunk_models_splash_a01_name[11];
extern char short_deck_2p_chunk_models_splash_a02_name[11];
extern char short_deck_2p_chunk_models_splash_a03_name[11];
extern char short_deck_2p_chunk_models_splash_a04_name[11];
extern char short_deck_2p_chunk_models_splash_a05_name[11];
extern char short_deck_2p_chunk_models_splash_a06_name[11];
extern char short_deck_2p_chunk_models_splash_a07_name[11];
extern char short_deck_2p_chunk_models_splash_a08_name[11];
extern char short_deck_2p_chunk_models_tsuchi_yama_name[12];
extern char short_deck_2p_chunk_models_watercolumn01_name[14];
extern NJS_TEXNAME short_deck_2p_chunk_models_02_texture_names[121];
extern NJS_TEXLIST short_deck_2p_chunk_models_texture_list_02;
extern char short_deck_2p_chunk_models_airforce_name[9];
extern char short_deck_2p_chunk_models_enemy2_name[7];
extern char short_deck_2p_chunk_models_enemy_01_name[9];
extern char short_deck_2p_chunk_models_gun01_name[6];
extern char short_deck_2p_chunk_models_gun_logo001_name[12];
extern char short_deck_2p_chunk_models_gun_num02_name[10];
extern char short_deck_2p_chunk_models_logo_name[5];
extern char short_deck_2p_chunk_models_miu128_mh001_name[13];
extern char short_deck_2p_chunk_models_miu128_wb001_name[13];
extern char short_deck_2p_chunk_models_miu128_wb002_name[13];
extern char short_deck_2p_chunk_models_miu128_wb003_name[13];
extern char short_deck_2p_chunk_models_miu128_wb004_name[13];
extern char short_deck_2p_chunk_models_miu128_wb005_name[13];
extern char short_deck_2p_chunk_models_miu128_wb006_name[13];
extern char short_deck_2p_chunk_models_miu32_mh006_name[12];
extern char short_deck_2p_chunk_models_miu32_wb001_name[12];
extern char short_deck_2p_chunk_models_miu32_wb002_name[12];
extern char short_deck_2p_chunk_models_miu32_wb003_name[12];
extern char short_deck_2p_chunk_models_miu32_wb004_name[12];
extern char short_deck_2p_chunk_models_miu64_ig017_name[12];
extern char short_deck_2p_chunk_models_miu64_ig018_name[12];
extern char short_deck_2p_chunk_models_miu64_mh001_name[12];
extern char short_deck_2p_chunk_models_miu64_mh004_name[12];
extern char short_deck_2p_chunk_models_miu64_mh005_name[12];
extern char short_deck_2p_chunk_models_miu64_mh008_name[12];
extern char short_deck_2p_chunk_models_miu64_wb001_name[12];
extern char short_deck_2p_chunk_models_miu64_wb002_name[12];
extern char short_deck_2p_chunk_models_miu64_wb003_name[12];
extern char short_deck_2p_chunk_models_miu64_wb004_name[12];
extern char short_deck_2p_chunk_models_miu64_wb005_name[12];
extern char short_deck_2p_chunk_models_miu64_wb006_name[12];
extern char short_deck_2p_chunk_models_miu64_wb007_name[12];
extern char short_deck_2p_chunk_models_miu64_wb008_name[12];
extern char short_deck_2p_chunk_models_miu64_wb009_name[12];
extern char short_deck_2p_chunk_models_miu64_wb010_name[12];
extern char short_deck_2p_chunk_models_miu64_wb011_name[12];
extern char short_deck_2p_chunk_models_pr_2kage32_name[11];
extern char short_deck_2p_chunk_models_pr_3kage32_name[11];
extern char short_deck_2p_chunk_models_pr_kage32_name[10];
extern NJS_TEXNAME short_deck_2p_chunk_models_03_texture_names[39];
extern NJS_TEXLIST short_deck_2p_chunk_models_texture_list_03;
extern char short_deck_2p_chunk_models_pr128_5_name[8];
extern char short_deck_2p_chunk_models_pr128_7_name[8];
extern char short_deck_2p_chunk_models_pr64_15_name[8];
extern char short_deck_2p_chunk_models_pr64_17_name[8];
extern char short_deck_2p_chunk_models_pr64_19_name[8];
extern char short_deck_2p_chunk_models_pr64_21_name[8];
extern char short_deck_2p_chunk_models_pr64_23_name[8];
extern NJS_TEXNAME short_deck_2p_chunk_models_04_texture_names[7];
extern NJS_TEXLIST short_deck_2p_chunk_models_texture_list_04;
extern char short_deck_2p_bombfire_name[9];
extern char short_deck_2p_itemp_10ring_name[13];
extern char short_deck_2p_itemp_1up_name[10];

char short_deck_2p_chunk_models_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char short_deck_2p_chunk_models_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char short_deck_2p_chunk_models_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char short_deck_2p_chunk_models_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char short_deck_2p_chunk_models_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char short_deck_2p_chunk_models_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char short_deck_2p_chunk_models_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char short_deck_2p_chunk_models_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char short_deck_2p_chunk_models_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char short_deck_2p_chunk_models_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char short_deck_2p_chunk_models_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char short_deck_2p_chunk_models_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char short_deck_2p_chunk_models_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char short_deck_2p_chunk_models_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char short_deck_2p_chunk_models_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char short_deck_2p_chunk_models_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char short_deck_2p_chunk_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char short_deck_2p_chunk_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char short_deck_2p_chunk_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char short_deck_2p_chunk_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char short_deck_2p_chunk_models_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char short_deck_2p_chunk_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char short_deck_2p_chunk_models_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char short_deck_2p_chunk_models_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char short_deck_2p_chunk_models_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char short_deck_2p_chunk_models_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char short_deck_2p_chunk_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char short_deck_2p_chunk_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char short_deck_2p_chunk_models_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char short_deck_2p_chunk_models_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char short_deck_2p_chunk_models_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char short_deck_2p_chunk_models_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char short_deck_2p_chunk_models_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char short_deck_2p_chunk_models_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char short_deck_2p_chunk_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char short_deck_2p_chunk_models_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char short_deck_2p_chunk_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char short_deck_2p_chunk_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char short_deck_2p_chunk_models_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char short_deck_2p_chunk_models_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char short_deck_2p_chunk_models_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char short_deck_2p_chunk_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char short_deck_2p_chunk_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char short_deck_2p_chunk_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char short_deck_2p_chunk_models_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char short_deck_2p_chunk_models_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char short_deck_2p_chunk_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char short_deck_2p_chunk_models_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char short_deck_2p_chunk_models_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char short_deck_2p_chunk_models_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char short_deck_2p_chunk_models_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char short_deck_2p_chunk_models_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char short_deck_2p_chunk_models_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char short_deck_2p_chunk_models_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char short_deck_2p_chunk_models_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char short_deck_2p_chunk_models_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char short_deck_2p_chunk_models_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char short_deck_2p_chunk_models_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char short_deck_2p_chunk_models_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char short_deck_2p_chunk_models_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char short_deck_2p_chunk_models_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char short_deck_2p_chunk_models_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char short_deck_2p_chunk_models_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char short_deck_2p_chunk_models_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char short_deck_2p_chunk_models_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char short_deck_2p_chunk_models_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char short_deck_2p_chunk_models_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char short_deck_2p_chunk_models_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char short_deck_2p_chunk_models_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char short_deck_2p_chunk_models_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char short_deck_2p_chunk_models_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char short_deck_2p_chunk_models_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char short_deck_2p_chunk_models_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char short_deck_2p_chunk_models_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char short_deck_2p_chunk_models_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char short_deck_2p_chunk_models_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char short_deck_2p_chunk_models_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char short_deck_2p_chunk_models_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char short_deck_2p_chunk_models_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char short_deck_2p_chunk_models_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char short_deck_2p_chunk_models_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char short_deck_2p_chunk_models_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char short_deck_2p_chunk_models_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char short_deck_2p_chunk_models_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME short_deck_2p_chunk_models_01_texture_names[87] = {
#include "assets/stg51D/short_deck_2p_chunk_models_01_texture_names.inc"
    { short_deck_2p_chunk_models_01_texture_names_fields_0(short_deck_2p_bombfire_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_1(short_deck_2p_itemp_10ring_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_2(short_deck_2p_itemp_1up_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_3(short_deck_2p_chunk_models_itemp_1up2_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_4(short_deck_2p_chunk_models_itemp_1up3_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_5(short_deck_2p_chunk_models_itemp_1up4_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_6(short_deck_2p_chunk_models_itemp_1up5_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_7(short_deck_2p_chunk_models_itemp_1up6_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_8(short_deck_2p_chunk_models_itemp_20ring_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_9(short_deck_2p_chunk_models_itemp_5ring_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_10(short_deck_2p_chunk_models_itemp_barrier_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_11(short_deck_2p_chunk_models_itemp_bomb_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_12(short_deck_2p_chunk_models_itemp_life_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_13(short_deck_2p_chunk_models_itemp_magnet_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_14(short_deck_2p_chunk_models_itemp_randomring_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_15(short_deck_2p_chunk_models_itemp_speed_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_16(short_deck_2p_chunk_models_itemp_super_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_17(short_deck_2p_chunk_models_kyotu32_marukage_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_18(short_deck_2p_chunk_models_kyotu64_marukage_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_19(short_deck_2p_chunk_models_sikake_01_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_20(short_deck_2p_chunk_models_sikake_02_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_21(short_deck_2p_chunk_models_sikake_03_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_22(short_deck_2p_chunk_models_sikake_04_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_23(short_deck_2p_chunk_models_sikake_05_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_24(short_deck_2p_chunk_models_sikake_06_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_25(short_deck_2p_chunk_models_sikake_07_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_26(short_deck_2p_chunk_models_sikake_08_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_27(short_deck_2p_chunk_models_sikake_09_32_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_28(short_deck_2p_chunk_models_sikake_10_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_29(short_deck_2p_chunk_models_sikake_11_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_30(short_deck_2p_chunk_models_sikake_12_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_31(short_deck_2p_chunk_models_sikake_13_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_32(short_deck_2p_chunk_models_sikake_14_32_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_33(short_deck_2p_chunk_models_sikake_15_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_34(short_deck_2p_chunk_models_sikake_16_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_35(short_deck_2p_chunk_models_sikake_17_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_36(short_deck_2p_chunk_models_sikake_18_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_37(short_deck_2p_chunk_models_sikake_19_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_38(short_deck_2p_chunk_models_sikake_20_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_39(short_deck_2p_chunk_models_sikake_21_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_40(short_deck_2p_chunk_models_sikake_22_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_41(short_deck_2p_chunk_models_sikake_23_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_42(short_deck_2p_chunk_models_sikake_24_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_43(short_deck_2p_chunk_models_sikake_25_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_44(short_deck_2p_chunk_models_sikake_26_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_45(short_deck_2p_chunk_models_sikake_27_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_46(short_deck_2p_chunk_models_sikake_28_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_47(short_deck_2p_chunk_models_sikake_29_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_48(short_deck_2p_chunk_models_sikake_30_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_49(short_deck_2p_chunk_models_sikake_31_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_50(short_deck_2p_chunk_models_sikake_32_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_51(short_deck_2p_chunk_models_sikake_33_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_52(short_deck_2p_chunk_models_sikake_34_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_53(short_deck_2p_chunk_models_sikake_35_32_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_54(short_deck_2p_chunk_models_sikake_36_32_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_55(short_deck_2p_chunk_models_sikake_37_32_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_56(short_deck_2p_chunk_models_sikake_38_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_57(short_deck_2p_chunk_models_sikake_39_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_58(short_deck_2p_chunk_models_sikake_40_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_59(short_deck_2p_chunk_models_sikake_41_32_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_60(short_deck_2p_chunk_models_sikake_42_32_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_61(short_deck_2p_chunk_models_sikake_43_32_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_62(short_deck_2p_chunk_models_sikake_44_32_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_63(short_deck_2p_chunk_models_sikake_45_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_64(short_deck_2p_chunk_models_sikake_46_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_65(short_deck_2p_chunk_models_sikake_47_128_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_66(short_deck_2p_chunk_models_sikake_48_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_67(short_deck_2p_chunk_models_sikake_49_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_68(short_deck_2p_chunk_models_sikake_50_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_69(short_deck_2p_chunk_models_sikake_51_64_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_70(short_deck_2p_chunk_models_sikake_52_32_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_71(short_deck_2p_chunk_models_thhikari01_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_72(short_deck_2p_chunk_models_thhikari02_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_73(short_deck_2p_chunk_models_thhikari03_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_74(short_deck_2p_chunk_models_thhikari04_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_75(short_deck_2p_chunk_models_thhikari05_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_76(short_deck_2p_chunk_models_thhikari06_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_77(short_deck_2p_chunk_models_thhikari07_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_78(short_deck_2p_chunk_models_thhikari08_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_79(short_deck_2p_chunk_models_thtsubu01_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_80(short_deck_2p_chunk_models_thtsubu02_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_81(short_deck_2p_chunk_models_thtsubu03_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_82(short_deck_2p_chunk_models_thtsubu04_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_83(short_deck_2p_chunk_models_thtsubu05_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_84(short_deck_2p_chunk_models_thtsubu06_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_85(short_deck_2p_chunk_models_thtsubu07_name) },
    { short_deck_2p_chunk_models_01_texture_names_fields_86(short_deck_2p_chunk_models_thtsubu08_name) },
};

NJS_TEXLIST short_deck_2p_chunk_models_texture_list_01 = {
#include "assets/stg51D/short_deck_2p_chunk_models_texture_list_01.inc"
    short_deck_2p_chunk_models_texture_list_01_fields_0(short_deck_2p_chunk_models_01_texture_names)
};

char short_deck_2p_chunk_models_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char short_deck_2p_chunk_models_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char short_deck_2p_chunk_models_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char short_deck_2p_chunk_models_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char short_deck_2p_chunk_models_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char short_deck_2p_chunk_models_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char short_deck_2p_chunk_models_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char short_deck_2p_chunk_models_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char short_deck_2p_chunk_models_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char short_deck_2p_chunk_models_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char short_deck_2p_chunk_models_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char short_deck_2p_chunk_models_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char short_deck_2p_chunk_models_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char short_deck_2p_chunk_models_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char short_deck_2p_chunk_models_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char short_deck_2p_chunk_models_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char short_deck_2p_chunk_models_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char short_deck_2p_chunk_models_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char short_deck_2p_chunk_models_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char short_deck_2p_chunk_models_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char short_deck_2p_chunk_models_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char short_deck_2p_chunk_models_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char short_deck_2p_chunk_models_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char short_deck_2p_chunk_models_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char short_deck_2p_chunk_models_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char short_deck_2p_chunk_models_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char short_deck_2p_chunk_models_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char short_deck_2p_chunk_models_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char short_deck_2p_chunk_models_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char short_deck_2p_chunk_models_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char short_deck_2p_chunk_models_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char short_deck_2p_chunk_models_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char short_deck_2p_chunk_models_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char short_deck_2p_chunk_models_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char short_deck_2p_chunk_models_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char short_deck_2p_chunk_models_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char short_deck_2p_chunk_models_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char short_deck_2p_chunk_models_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char short_deck_2p_chunk_models_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char short_deck_2p_chunk_models_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char short_deck_2p_chunk_models_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char short_deck_2p_chunk_models_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char short_deck_2p_chunk_models_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char short_deck_2p_chunk_models_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char short_deck_2p_chunk_models_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char short_deck_2p_chunk_models_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char short_deck_2p_chunk_models_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char short_deck_2p_chunk_models_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char short_deck_2p_chunk_models_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char short_deck_2p_chunk_models_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char short_deck_2p_chunk_models_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char short_deck_2p_chunk_models_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char short_deck_2p_chunk_models_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char short_deck_2p_chunk_models_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char short_deck_2p_chunk_models_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char short_deck_2p_chunk_models_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char short_deck_2p_chunk_models_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char short_deck_2p_chunk_models_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char short_deck_2p_chunk_models_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char short_deck_2p_chunk_models_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char short_deck_2p_chunk_models_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char short_deck_2p_chunk_models_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char short_deck_2p_chunk_models_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char short_deck_2p_chunk_models_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char short_deck_2p_chunk_models_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char short_deck_2p_chunk_models_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char short_deck_2p_chunk_models_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char short_deck_2p_chunk_models_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char short_deck_2p_chunk_models_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char short_deck_2p_chunk_models_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char short_deck_2p_chunk_models_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char short_deck_2p_chunk_models_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char short_deck_2p_chunk_models_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char short_deck_2p_chunk_models_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char short_deck_2p_chunk_models_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char short_deck_2p_chunk_models_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char short_deck_2p_chunk_models_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char short_deck_2p_chunk_models_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char short_deck_2p_chunk_models_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char short_deck_2p_chunk_models_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char short_deck_2p_chunk_models_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char short_deck_2p_chunk_models_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char short_deck_2p_chunk_models_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char short_deck_2p_chunk_models_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char short_deck_2p_chunk_models_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char short_deck_2p_chunk_models_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char short_deck_2p_chunk_models_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char short_deck_2p_chunk_models_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char short_deck_2p_chunk_models_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char short_deck_2p_chunk_models_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char short_deck_2p_chunk_models_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char short_deck_2p_chunk_models_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char short_deck_2p_chunk_models_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char short_deck_2p_chunk_models_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char short_deck_2p_chunk_models_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char short_deck_2p_chunk_models_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char short_deck_2p_chunk_models_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char short_deck_2p_chunk_models_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char short_deck_2p_chunk_models_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char short_deck_2p_chunk_models_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char short_deck_2p_chunk_models_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char short_deck_2p_chunk_models_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char short_deck_2p_chunk_models_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char short_deck_2p_chunk_models_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char short_deck_2p_chunk_models_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char short_deck_2p_chunk_models_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char short_deck_2p_chunk_models_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char short_deck_2p_chunk_models_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char short_deck_2p_chunk_models_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char short_deck_2p_chunk_models_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char short_deck_2p_chunk_models_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char short_deck_2p_chunk_models_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char short_deck_2p_chunk_models_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char short_deck_2p_chunk_models_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char short_deck_2p_chunk_models_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char short_deck_2p_chunk_models_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char short_deck_2p_chunk_models_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char short_deck_2p_chunk_models_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char short_deck_2p_chunk_models_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char short_deck_2p_chunk_models_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char short_deck_2p_chunk_models_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME short_deck_2p_chunk_models_02_texture_names[121] = {
#include "assets/stg51D/short_deck_2p_chunk_models_02_texture_names.inc"
    { short_deck_2p_chunk_models_02_texture_names_fields_0(short_deck_2p_chunk_models_barria_n01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_1(short_deck_2p_chunk_models_barria_n02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_2(short_deck_2p_chunk_models_barria_n03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_3(short_deck_2p_chunk_models_barria_n04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_4(short_deck_2p_chunk_models_barria_n05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_5(short_deck_2p_chunk_models_barria_n06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_6(short_deck_2p_chunk_models_barria_n07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_7(short_deck_2p_chunk_models_barria_n08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_8(short_deck_2p_chunk_models_barria_t01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_9(short_deck_2p_chunk_models_barria_t02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_10(short_deck_2p_chunk_models_barria_t03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_11(short_deck_2p_chunk_models_barria_t04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_12(short_deck_2p_chunk_models_barria_t05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_13(short_deck_2p_chunk_models_barria_t06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_14(short_deck_2p_chunk_models_barria_t07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_15(short_deck_2p_chunk_models_barria_t08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_16(short_deck_2p_chunk_models_barria_t09_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_17(short_deck_2p_chunk_models_barria_t10_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_18(short_deck_2p_chunk_models_barria_t11_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_19(short_deck_2p_chunk_models_bomb01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_20(short_deck_2p_chunk_models_bomb02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_21(short_deck_2p_chunk_models_bomb03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_22(short_deck_2p_chunk_models_bomb04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_23(short_deck_2p_chunk_models_bomb05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_24(short_deck_2p_chunk_models_bomb06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_25(short_deck_2p_chunk_models_bomb07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_26(short_deck_2p_chunk_models_bomb08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_27(short_deck_2p_chunk_models_bomb09_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_28(short_deck_2p_chunk_models_bomb10_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_29(short_deck_2p_chunk_models_bomb11_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_30(short_deck_2p_chunk_models_bomb12_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_31(short_deck_2p_chunk_models_bomb13_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_32(short_deck_2p_chunk_models_bomb14_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_33(short_deck_2p_chunk_models_bomb15_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_34(short_deck_2p_chunk_models_bomb16_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_35(short_deck_2p_chunk_models_bubble_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_36(short_deck_2p_chunk_models_dust01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_37(short_deck_2p_chunk_models_dust02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_38(short_deck_2p_chunk_models_dust03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_39(short_deck_2p_chunk_models_dust04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_40(short_deck_2p_chunk_models_dust05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_41(short_deck_2p_chunk_models_dust06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_42(short_deck_2p_chunk_models_dust07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_43(short_deck_2p_chunk_models_dust08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_44(short_deck_2p_chunk_models_exp01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_45(short_deck_2p_chunk_models_exp02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_46(short_deck_2p_chunk_models_exp03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_47(short_deck_2p_chunk_models_exp04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_48(short_deck_2p_chunk_models_exp05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_49(short_deck_2p_chunk_models_exp06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_50(short_deck_2p_chunk_models_exp07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_51(short_deck_2p_chunk_models_exp08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_52(short_deck_2p_chunk_models_flame01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_53(short_deck_2p_chunk_models_flame02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_54(short_deck_2p_chunk_models_flame03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_55(short_deck_2p_chunk_models_flame04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_56(short_deck_2p_chunk_models_flame05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_57(short_deck_2p_chunk_models_flame06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_58(short_deck_2p_chunk_models_flame07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_59(short_deck_2p_chunk_models_flame08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_60(short_deck_2p_chunk_models_flame09_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_61(short_deck_2p_chunk_models_flame10_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_62(short_deck_2p_chunk_models_kiran01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_63(short_deck_2p_chunk_models_kiran02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_64(short_deck_2p_chunk_models_kiran03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_65(short_deck_2p_chunk_models_kiran04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_66(short_deck_2p_chunk_models_lens01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_67(short_deck_2p_chunk_models_lens02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_68(short_deck_2p_chunk_models_lens03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_69(short_deck_2p_chunk_models_lens04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_70(short_deck_2p_chunk_models_lens05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_71(short_deck_2p_chunk_models_lens06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_72(short_deck_2p_chunk_models_lens07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_73(short_deck_2p_chunk_models_muteki01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_74(short_deck_2p_chunk_models_muteki02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_75(short_deck_2p_chunk_models_muteki03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_76(short_deck_2p_chunk_models_muteki04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_77(short_deck_2p_chunk_models_muteki05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_78(short_deck_2p_chunk_models_muteki06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_79(short_deck_2p_chunk_models_muteki07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_80(short_deck_2p_chunk_models_muteki08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_81(short_deck_2p_chunk_models_mutekiball_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_82(short_deck_2p_chunk_models_p_exp_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_83(short_deck_2p_chunk_models_pan_jetb01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_84(short_deck_2p_chunk_models_pan_jetb02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_85(short_deck_2p_chunk_models_pan_jetb03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_86(short_deck_2p_chunk_models_panlight_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_87(short_deck_2p_chunk_models_ring01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_88(short_deck_2p_chunk_models_ring02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_89(short_deck_2p_chunk_models_ring03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_90(short_deck_2p_chunk_models_ring04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_91(short_deck_2p_chunk_models_ring05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_92(short_deck_2p_chunk_models_ring06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_93(short_deck_2p_chunk_models_ring07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_94(short_deck_2p_chunk_models_ring08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_95(short_deck_2p_chunk_models_roketthrust01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_96(short_deck_2p_chunk_models_roketthrust02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_97(short_deck_2p_chunk_models_roketthrust03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_98(short_deck_2p_chunk_models_roketthrust04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_99(short_deck_2p_chunk_models_roketthrust05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_100(short_deck_2p_chunk_models_roketthrust06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_101(short_deck_2p_chunk_models_roketthrust07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_102(short_deck_2p_chunk_models_roketthrust08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_103(short_deck_2p_chunk_models_snowp01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_104(short_deck_2p_chunk_models_snowp02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_105(short_deck_2p_chunk_models_snowp03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_106(short_deck_2p_chunk_models_snowp04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_107(short_deck_2p_chunk_models_snowp05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_108(short_deck_2p_chunk_models_snowp06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_109(short_deck_2p_chunk_models_snowp07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_110(short_deck_2p_chunk_models_snowp08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_111(short_deck_2p_chunk_models_splash_a01_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_112(short_deck_2p_chunk_models_splash_a02_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_113(short_deck_2p_chunk_models_splash_a03_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_114(short_deck_2p_chunk_models_splash_a04_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_115(short_deck_2p_chunk_models_splash_a05_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_116(short_deck_2p_chunk_models_splash_a06_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_117(short_deck_2p_chunk_models_splash_a07_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_118(short_deck_2p_chunk_models_splash_a08_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_119(short_deck_2p_chunk_models_tsuchi_yama_name) },
    { short_deck_2p_chunk_models_02_texture_names_fields_120(short_deck_2p_chunk_models_watercolumn01_name) },
};

NJS_TEXLIST short_deck_2p_chunk_models_texture_list_02 = {
#include "assets/stg51D/short_deck_2p_chunk_models_texture_list_02.inc"
    short_deck_2p_chunk_models_texture_list_02_fields_0(short_deck_2p_chunk_models_02_texture_names)
};

char short_deck_2p_chunk_models_airforce_name[9] __attribute__((aligned(4))) = "airforce";

char short_deck_2p_chunk_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char short_deck_2p_chunk_models_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char short_deck_2p_chunk_models_gun01_name[6] __attribute__((aligned(4))) = "gun01";

char short_deck_2p_chunk_models_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char short_deck_2p_chunk_models_gun_num02_name[10] __attribute__((aligned(4))) = "gun_num02";

char short_deck_2p_chunk_models_logo_name[5] __attribute__((aligned(4))) = "logo";

char short_deck_2p_chunk_models_miu128_mh001_name[13] __attribute__((aligned(4))) = "miu128_mh001";

char short_deck_2p_chunk_models_miu128_wb001_name[13] __attribute__((aligned(4))) = "miu128_wb001";

char short_deck_2p_chunk_models_miu128_wb002_name[13] __attribute__((aligned(4))) = "miu128_wb002";

char short_deck_2p_chunk_models_miu128_wb003_name[13] __attribute__((aligned(4))) = "miu128_wb003";

char short_deck_2p_chunk_models_miu128_wb004_name[13] __attribute__((aligned(4))) = "miu128_wb004";

char short_deck_2p_chunk_models_miu128_wb005_name[13] __attribute__((aligned(4))) = "miu128_wb005";

char short_deck_2p_chunk_models_miu128_wb006_name[13] __attribute__((aligned(4))) = "miu128_wb006";

char short_deck_2p_chunk_models_miu32_mh006_name[12] __attribute__((aligned(4))) = "miu32_mh006";

char short_deck_2p_chunk_models_miu32_wb001_name[12] __attribute__((aligned(4))) = "miu32_wb001";

char short_deck_2p_chunk_models_miu32_wb002_name[12] __attribute__((aligned(4))) = "miu32_wb002";

char short_deck_2p_chunk_models_miu32_wb003_name[12] __attribute__((aligned(4))) = "miu32_wb003";

char short_deck_2p_chunk_models_miu32_wb004_name[12] __attribute__((aligned(4))) = "miu32_wb004";

char short_deck_2p_chunk_models_miu64_ig017_name[12] __attribute__((aligned(4))) = "miu64_ig017";

char short_deck_2p_chunk_models_miu64_ig018_name[12] __attribute__((aligned(4))) = "miu64_ig018";

char short_deck_2p_chunk_models_miu64_mh001_name[12] __attribute__((aligned(4))) = "miu64_mh001";

char short_deck_2p_chunk_models_miu64_mh004_name[12] __attribute__((aligned(4))) = "miu64_mh004";

char short_deck_2p_chunk_models_miu64_mh005_name[12] __attribute__((aligned(4))) = "miu64_mh005";

char short_deck_2p_chunk_models_miu64_mh008_name[12] __attribute__((aligned(4))) = "miu64_mh008";

char short_deck_2p_chunk_models_miu64_wb001_name[12] __attribute__((aligned(4))) = "miu64_wb001";

char short_deck_2p_chunk_models_miu64_wb002_name[12] __attribute__((aligned(4))) = "miu64_wb002";

char short_deck_2p_chunk_models_miu64_wb003_name[12] __attribute__((aligned(4))) = "miu64_wb003";

char short_deck_2p_chunk_models_miu64_wb004_name[12] __attribute__((aligned(4))) = "miu64_wb004";

char short_deck_2p_chunk_models_miu64_wb005_name[12] __attribute__((aligned(4))) = "miu64_wb005";

char short_deck_2p_chunk_models_miu64_wb006_name[12] __attribute__((aligned(4))) = "miu64_wb006";

char short_deck_2p_chunk_models_miu64_wb007_name[12] __attribute__((aligned(4))) = "miu64_wb007";

char short_deck_2p_chunk_models_miu64_wb008_name[12] __attribute__((aligned(4))) = "miu64_wb008";

char short_deck_2p_chunk_models_miu64_wb009_name[12] __attribute__((aligned(4))) = "miu64_wb009";

char short_deck_2p_chunk_models_miu64_wb010_name[12] __attribute__((aligned(4))) = "miu64_wb010";

char short_deck_2p_chunk_models_miu64_wb011_name[12] __attribute__((aligned(4))) = "miu64_wb011";

char short_deck_2p_chunk_models_pr_2kage32_name[11] __attribute__((aligned(4))) = "pr_2kage32";

char short_deck_2p_chunk_models_pr_3kage32_name[11] __attribute__((aligned(4))) = "pr_3kage32";

char short_deck_2p_chunk_models_pr_kage32_name[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME short_deck_2p_chunk_models_03_texture_names[39] = {
#include "assets/stg51D/short_deck_2p_chunk_models_03_texture_names.inc"
    { short_deck_2p_chunk_models_03_texture_names_fields_0(short_deck_2p_chunk_models_airforce_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_1(short_deck_2p_chunk_models_enemy2_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_2(short_deck_2p_chunk_models_enemy_01_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_3(short_deck_2p_chunk_models_gun01_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_4(short_deck_2p_chunk_models_gun_logo001_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_5(short_deck_2p_chunk_models_gun_num02_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_6(short_deck_2p_chunk_models_logo_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_7(short_deck_2p_chunk_models_miu128_mh001_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_8(short_deck_2p_chunk_models_miu128_wb001_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_9(short_deck_2p_chunk_models_miu128_wb002_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_10(short_deck_2p_chunk_models_miu128_wb003_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_11(short_deck_2p_chunk_models_miu128_wb004_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_12(short_deck_2p_chunk_models_miu128_wb005_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_13(short_deck_2p_chunk_models_miu128_wb006_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_14(short_deck_2p_chunk_models_miu32_mh006_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_15(short_deck_2p_chunk_models_miu32_wb001_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_16(short_deck_2p_chunk_models_miu32_wb002_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_17(short_deck_2p_chunk_models_miu32_wb003_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_18(short_deck_2p_chunk_models_miu32_wb004_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_19(short_deck_2p_chunk_models_miu64_ig017_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_20(short_deck_2p_chunk_models_miu64_ig018_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_21(short_deck_2p_chunk_models_miu64_mh001_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_22(short_deck_2p_chunk_models_miu64_mh004_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_23(short_deck_2p_chunk_models_miu64_mh005_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_24(short_deck_2p_chunk_models_miu64_mh008_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_25(short_deck_2p_chunk_models_miu64_wb001_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_26(short_deck_2p_chunk_models_miu64_wb002_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_27(short_deck_2p_chunk_models_miu64_wb003_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_28(short_deck_2p_chunk_models_miu64_wb004_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_29(short_deck_2p_chunk_models_miu64_wb005_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_30(short_deck_2p_chunk_models_miu64_wb006_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_31(short_deck_2p_chunk_models_miu64_wb007_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_32(short_deck_2p_chunk_models_miu64_wb008_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_33(short_deck_2p_chunk_models_miu64_wb009_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_34(short_deck_2p_chunk_models_miu64_wb010_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_35(short_deck_2p_chunk_models_miu64_wb011_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_36(short_deck_2p_chunk_models_pr_2kage32_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_37(short_deck_2p_chunk_models_pr_3kage32_name) },
    { short_deck_2p_chunk_models_03_texture_names_fields_38(short_deck_2p_chunk_models_pr_kage32_name) },
};

NJS_TEXLIST short_deck_2p_chunk_models_texture_list_03 = {
#include "assets/stg51D/short_deck_2p_chunk_models_texture_list_03.inc"
    short_deck_2p_chunk_models_texture_list_03_fields_0(short_deck_2p_chunk_models_03_texture_names)
};

char short_deck_2p_chunk_models_pr128_5_name[8] __attribute__((aligned(4))) = "pr128_5";

char short_deck_2p_chunk_models_pr128_7_name[8] __attribute__((aligned(4))) = "pr128_7";

char short_deck_2p_chunk_models_pr64_15_name[8] __attribute__((aligned(4))) = "pr64_15";

char short_deck_2p_chunk_models_pr64_17_name[8] __attribute__((aligned(4))) = "pr64_17";

char short_deck_2p_chunk_models_pr64_19_name[8] __attribute__((aligned(4))) = "pr64_19";

char short_deck_2p_chunk_models_pr64_21_name[8] __attribute__((aligned(4))) = "pr64_21";

char short_deck_2p_chunk_models_pr64_23_name[8] __attribute__((aligned(4))) = "pr64_23";

NJS_TEXNAME short_deck_2p_chunk_models_04_texture_names[7] = {
#include "assets/stg51D/short_deck_2p_chunk_models_04_texture_names.inc"
    { short_deck_2p_chunk_models_04_texture_names_fields_0(short_deck_2p_chunk_models_pr128_5_name) },
    { short_deck_2p_chunk_models_04_texture_names_fields_1(short_deck_2p_chunk_models_pr128_7_name) },
    { short_deck_2p_chunk_models_04_texture_names_fields_2(short_deck_2p_chunk_models_pr64_15_name) },
    { short_deck_2p_chunk_models_04_texture_names_fields_3(short_deck_2p_chunk_models_pr64_17_name) },
    { short_deck_2p_chunk_models_04_texture_names_fields_4(short_deck_2p_chunk_models_pr64_19_name) },
    { short_deck_2p_chunk_models_04_texture_names_fields_5(short_deck_2p_chunk_models_pr64_21_name) },
    { short_deck_2p_chunk_models_04_texture_names_fields_6(short_deck_2p_chunk_models_pr64_23_name) },
};

NJS_TEXLIST short_deck_2p_chunk_models_texture_list_04 = {
#include "assets/stg51D/short_deck_2p_chunk_models_texture_list_04.inc"
    short_deck_2p_chunk_models_texture_list_04_fields_0(short_deck_2p_chunk_models_04_texture_names)
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/sonic/set.h"
#include "samt/ninja/ninja.h"





extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST *springPlayerPlatformTextureGroups[];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST *short_deck_2p_wall_geometry_and_collision_texture_list_table[2];
extern NJS_TEXLIST *short_deck_2p_pulsing_prop_a_geometry_texture_list_table[5];
extern NJS_TEXLIST *short_deck_2p_pulsing_prop_b_geometry_texture_list_table[];
extern NJS_TEXLIST *short_deck_2p_miu_scenery_model_bank_texture_list_table_01[];
extern NJS_TEXLIST *short_deck_2p_miu_scenery_model_bank_texture_list_table_02[];
extern NJS_TEXLIST *short_deck_2p_miu_collision_model_bank_texture_list_table[3];
extern NJS_TEXLIST *short_deck_2p_radius_child_geometry_texture_list_table_01[4];
extern NJS_TEXLIST *short_deck_2p_radius_child_geometry_texture_list_table_02[];
extern NJS_TEXLIST *short_deck_2p_miu_wall_geometry_and_pulse_texture_list_table[2];
extern NJS_TEXLIST *short_deck_2p_miu_scenery_platform_bank_texture_list_table_01[];
extern NJS_TEXLIST *short_deck_2p_miu_scenery_platform_bank_texture_list_table_02[2];
extern NJS_TEXLIST *short_deck_2p_model_texture_list_table_01[6];
extern NJS_TEXLIST short_deck_2p_background_texture_registry_texture_list;
extern NJS_TEXLIST *short_deck_2p_axis_platform_models_texture_list_table[5];
extern NJS_TEXLIST short_deck_2p_chunk_models_texture_list_01;
extern NJS_TEXLIST short_deck_2p_chunk_models_texture_list_02;
extern NJS_TEXLIST short_deck_2p_chunk_models_texture_list_03;
extern NJS_TEXLIST short_deck_2p_chunk_models_texture_list_04;
extern NJS_TEXLIST short_deck_2p_spinning_particle_textures_texture_list;
extern NJS_TEXLIST *short_deck_2p_spring_sikake_models_texture_list_reference[];
extern NJS_TEXLIST short_deck_2p_spring_sikake_models_texture_list_01;
extern NJS_TEXLIST *short_deck_2p_axis_platform_collision_models_texture_list_table[2];
extern NJS_TEXLIST short_deck_2p_spring_sikake_models_texture_list_02;
extern NJS_TEXLIST *short_deck_2p_bunchin_models_texture_list_table[5];
extern NJS_TEXLIST *short_deck_2p_chao_key_runtime_texture_list_table[2];
extern NJS_TEXLIST *city_escape_chao_pipe_collision_texture_lists[2];
extern NJS_TEXLIST *short_deck_2p_debris_model_and_render_cache_texture_list_table[6];
extern NJS_TEXLIST * short_deck_2p_iron_container_fragments_texture_list_table[5];
extern NJS_TEXLIST *short_deck_2p_iron_container_render_texture_list_table[5];
extern NJS_TEXLIST *short_deck_2p_ring_target_models_texture_list_table[5];
extern NJS_TEXLIST *ShortDeck2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *short_deck_2p_collectible_models_texture_list_table[6];
extern NJS_TEXLIST *short_deck_2p_goal_ring_texture_list_table[7];
extern NJS_TEXLIST *short_deck_2p_hint_box_textures_texture_list_table[3];
extern NJS_TEXLIST *short_deck_2p_rotating_platform_model_texture_list_table[];
extern NJS_TEXLIST *short_deck_2p_ground_monitor_runtime_texture_list_table[6];
extern NJS_TEXLIST *short_deck_2p_item_monitor_model_texture_list_table[4];
extern NJS_TEXLIST *short_deck_2p_kdasiba_platform_motion_texture_list_table[3];
extern NJS_TEXLIST *short_deck_2p_solid_motion_model_texture_list_table_01[4];
extern NJS_TEXLIST *short_deck_2p_solid_motion_model_texture_list_table_02[4];
extern NJS_TEXLIST *short_deck_2p_solid_motion_model_texture_list_table_03[4];
extern NJS_TEXLIST *short_deck_2p_interaction_geometry_and_messages_texture_list_table[2];
extern NJS_TEXLIST *short_deck_2p_axis_platform_models_and_debris_texture_list_table[5];
extern NJS_TEXLIST *stg51_short_deck_2p_chunk_models_texture_list_table_02_pointer_table[];
extern NJS_TEXLIST *short_deck_2p_omochao_models_texture_list_table[5];
extern NJS_TEXLIST *short_deck_2p_fragment_collapse_properties_texture_list_table[5];
extern NJS_TEXLIST *short_deck_2p_model_texture_list_table_02[5];
extern NJS_TEXLIST *short_deck_2p_movable_switch_effects_texture_list_table[7];
extern NJS_TEXLIST *short_deck_2p_rotating_pickup_models_texture_list_table[3];
extern NJS_TEXLIST *short_deck_2p_spring_platform_collision_texture_list_table_01[2];
extern NJS_TEXLIST *short_deck_2p_spring_platform_collision_texture_list_table_02[2];
extern NJS_TEXLIST short_deck_2p_phase_particle_styles_texture_list;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern void GlobalLightVolumeInit(task *);
extern void ObjectContb(task *);
extern void StageVolumeCreate(task *);
extern void ObjectStopLockOn(task *);
extern void ObjectContc(task *);
extern void MobileLandActorUpdate(task *);
extern void ObjectFigAi(task *);
extern void ObjectFigAi2(task *);
extern void ObjectFigEne(task *);
extern void ObjectLight(task *);
extern void ObjectLightw(task *);
extern void ObjectLightSwitch(task *);
extern void ObjectLinklink(task *);
extern void ObjectRaders(task *);
extern void ObjectShuts(task *);
extern void ObjectSignal(task *);
extern void ObjectSwitch(task *);
extern void ObjectWSMMLS(task *);
extern void StageModelCreate(task *);
extern void ObjectWall(task *);
extern void ObjectConta(task *);

NJS_TEXLIST *short_deck_2p_chunk_models_texture_list_table_01[16] = {
#include "assets/stg51D/short_deck_2p_chunk_models_texture_list_table_01.inc"
    short_deck_2p_chunk_models_texture_list_table_01_fields_0(&spring_TexList, &RingChunkTextureList, &short_deck_2p_phase_particle_styles_texture_list, &short_deck_2p_spring_sikake_models_texture_list_01, &short_deck_2p_spring_sikake_models_texture_list_02, &savepoint_body_texture_list, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures, &short_deck_2p_spinning_particle_textures_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **short_deck_2p_chunk_models_texture_list_table_02[46] = {
    short_deck_2p_chunk_models_texture_list_table_01,
    short_deck_2p_goal_ring_texture_list_table,
    short_deck_2p_collectible_models_texture_list_table,
    short_deck_2p_ground_monitor_runtime_texture_list_table,
    short_deck_2p_item_monitor_model_texture_list_table,
    short_deck_2p_bunchin_models_texture_list_table,
    short_deck_2p_rotating_platform_model_texture_list_table,
    short_deck_2p_spring_sikake_models_texture_list_reference,
    short_deck_2p_ring_target_models_texture_list_table,
    springPlayerPlatformTextureGroups,
    city_escape_chao_pipe_collision_texture_lists,
    short_deck_2p_fragment_collapse_properties_texture_list_table,
    short_deck_2p_iron_container_render_texture_list_table,
    short_deck_2p_iron_container_fragments_texture_list_table,
    stg51_short_deck_2p_chunk_models_texture_list_table_02_pointer_table,
    short_deck_2p_movable_switch_effects_texture_list_table,
    short_deck_2p_spring_platform_collision_texture_list_table_01,
    short_deck_2p_model_texture_list_table_02,
    short_deck_2p_rotating_pickup_models_texture_list_table,
    short_deck_2p_hint_box_textures_texture_list_table,
    short_deck_2p_interaction_geometry_and_messages_texture_list_table,
    short_deck_2p_kdasiba_platform_motion_texture_list_table,
    short_deck_2p_solid_motion_model_texture_list_table_03,
    short_deck_2p_solid_motion_model_texture_list_table_01,
    short_deck_2p_debris_model_and_render_cache_texture_list_table,
    short_deck_2p_chao_key_runtime_texture_list_table,
    ShortDeck2pParticleEmitterTextureListPointers,
    short_deck_2p_omochao_models_texture_list_table,
    short_deck_2p_solid_motion_model_texture_list_table_02,
    short_deck_2p_pulsing_prop_a_geometry_texture_list_table,
    short_deck_2p_miu_collision_model_bank_texture_list_table,
    short_deck_2p_miu_scenery_platform_bank_texture_list_table_02,
    short_deck_2p_miu_wall_geometry_and_pulse_texture_list_table,
    short_deck_2p_miu_scenery_model_bank_texture_list_table_01,
    short_deck_2p_radius_child_geometry_texture_list_table_01,
    short_deck_2p_axis_platform_models_texture_list_table,
    short_deck_2p_axis_platform_collision_models_texture_list_table,
    short_deck_2p_axis_platform_models_and_debris_texture_list_table,
    short_deck_2p_model_texture_list_table_01,
    short_deck_2p_wall_geometry_and_collision_texture_list_table,
    short_deck_2p_pulsing_prop_b_geometry_texture_list_table,
    short_deck_2p_radius_child_geometry_texture_list_table_02,
    short_deck_2p_miu_scenery_model_bank_texture_list_table_02,
    short_deck_2p_miu_scenery_platform_bank_texture_list_table_01,
    short_deck_2p_spring_platform_collision_texture_list_table_02,
    NULL
};

char short_deck_2p_chunk_models_objtex_stg12_name[] __attribute__((aligned(4))) = "objtex_stg12";

char short_deck_2p_chunk_models_objtex_stg51_name[13] __attribute__((aligned(4))) = "objtex_stg51";

char short_deck_2p_chunk_models_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";

char short_deck_2p_chunk_models_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";

TEX_PVMTABLE short_deck_2p_chunk_models_texture_archives[6] = {
    { short_deck_2p_chunk_models_objtex_stg12_name, &short_deck_2p_chunk_models_texture_list_03 },
    { short_deck_2p_chunk_models_objtex_stg51_name, &short_deck_2p_chunk_models_texture_list_04 },
    { short_deck_2p_chunk_models_efftex_common_name, &short_deck_2p_chunk_models_texture_list_02 },
    { short_deck_2p_chunk_models_objtex_common_name, &short_deck_2p_chunk_models_texture_list_01 },
    { NULL, &short_deck_2p_background_texture_registry_texture_list },
    { NULL, NULL },
};

char stg51_ring_name[8] __attribute__((aligned(4))) = "RING   ";

char short_deck_2p_chunk_models_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";

char short_deck_2p_chunk_models_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char stg51_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";

char stg51_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";

char short_deck_2p_chunk_models_3spring_name[8] __attribute__((aligned(4))) = "3SPRING";

char stg51_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char stg51_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";

char short_deck_2p_chunk_models_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";

char stg51_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";

char stg51_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";

char stg51_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";

char short_deck_2p_chunk_models_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char short_deck_2p_chunk_models_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";

char short_deck_2p_chunk_models_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";

char short_deck_2p_chunk_models_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";

char short_deck_2p_chunk_models_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";

char short_deck_2p_chunk_models_ori_name[4] __attribute__((aligned(4))) = "ORI";

char short_deck_2p_chunk_models_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";

char short_deck_2p_chunk_models_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";

char short_deck_2p_chunk_models_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";

char stg51_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";

char short_deck_2p_chunk_models_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char short_deck_2p_chunk_models_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";

char short_deck_2p_chunk_models_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";

char short_deck_2p_chunk_models_msger_name[6] __attribute__((aligned(4))) = "MSGER";

char short_deck_2p_chunk_models_sss_name[4] __attribute__((aligned(4))) = "SSS";

char short_deck_2p_chunk_models_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";

char short_deck_2p_chunk_models_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";

char stg51_soap_sw_name[8] __attribute__((aligned(4))) = "SOAP SW";

char short_deck_2p_chunk_models_skull_name[6] __attribute__((aligned(4))) = "SKULL";

char short_deck_2p_chunk_models_pskull_name[7] __attribute__((aligned(4))) = "PSKULL";

char short_deck_2p_chunk_models_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";

char short_deck_2p_chunk_models_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";

char short_deck_2p_chunk_models_wsmmls_name[7] __attribute__((aligned(4))) = "WSMMLS";

char short_deck_2p_chunk_models_contchao_name[9] __attribute__((aligned(4))) = "CONTCHAO";

char short_deck_2p_chunk_models_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";

char short_deck_2p_chunk_models_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";

char short_deck_2p_chunk_models_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";

char short_deck_2p_chunk_models_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char short_deck_2p_chunk_models_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";

char short_deck_2p_chunk_models_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";

char short_deck_2p_chunk_models_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";

char short_deck_2p_chunk_models_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";

char short_deck_2p_chunk_models_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";

char short_deck_2p_chunk_models_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";

char short_deck_2p_chunk_models_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";

char short_deck_2p_chunk_models_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";

char short_deck_2p_chunk_models_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";

char short_deck_2p_chunk_models_cwall_name[6] __attribute__((aligned(4))) = "CWALL";

char short_deck_2p_chunk_models_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";

char stg51_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";

char short_deck_2p_chunk_models_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";

char short_deck_2p_chunk_models_eflensf0_name[] __attribute__((aligned(4))) = "EFLENSF0";

char short_deck_2p_chunk_models_bunchin_name[] __attribute__((aligned(4))) = "BUNCHIN";

char short_deck_2p_chunk_models_ironball2_name[] __attribute__((aligned(4))) = "IRONBALL2";

char stg51_e_path_name[] __attribute__((aligned(4))) = "E PATH";

char stg51_e_gold_name[] __attribute__((aligned(4))) = "E GOLD";

char stg51_e_namie_name[] __attribute__((aligned(4))) = "E NAMIE";

char stg51_e_kyoko_name[] __attribute__((aligned(4))) = "E KYOKO";

char stg51_e_shouko_name[] __attribute__((aligned(4))) = "E SHOUKO";

char stg51_e_sw_shouko_name[] __attribute__((aligned(4))) = "E SW SHOUKO";

char stg51_light_sw_name[] __attribute__((aligned(4))) = "LIGHT SW";

char short_deck_2p_chunk_models_fig_ai_name[] __attribute__((aligned(4))) = "FIG_AI";

char short_deck_2p_chunk_models_fig_ene_name[] __attribute__((aligned(4))) = "FIG_ENE";

char short_deck_2p_chunk_models_shut_name[] __attribute__((aligned(4))) = "SHUT";

char short_deck_2p_chunk_models_stopper_name[] __attribute__((aligned(4))) = "STOPPER";

char short_deck_2p_chunk_models_signal_name[] __attribute__((aligned(4))) = "SIGNAL";

char short_deck_2p_chunk_models_rader_name[] __attribute__((aligned(4))) = "RADER";

char short_deck_2p_chunk_models_shuts_name[6] __attribute__((aligned(4))) = "SHUTS";

char short_deck_2p_chunk_models_conta_name[] __attribute__((aligned(4))) = "CONTA";

char short_deck_2p_chunk_models_contb_name[] __attribute__((aligned(4))) = "CONTB";

char short_deck_2p_chunk_models_contc_name[] __attribute__((aligned(4))) = "CONTC";

char short_deck_2p_chunk_models_truck_name[] __attribute__((aligned(4))) = "TRUCK";

char short_deck_2p_chunk_models_wall_name[] __attribute__((aligned(4))) = "WALL";

char short_deck_2p_chunk_models_light_name[] __attribute__((aligned(4))) = "LIGHT";

char short_deck_2p_chunk_models_dummy_name[] __attribute__((aligned(4))) = "DUMMY";

char short_deck_2p_chunk_models_sign_name[] __attribute__((aligned(4))) = "SIGN";

char short_deck_2p_chunk_models_raders_name[] __attribute__((aligned(4))) = "RADERS";

char short_deck_2p_chunk_models_signl_name[] __attribute__((aligned(4))) = "SIGNL";

char short_deck_2p_chunk_models_lightw_name[] __attribute__((aligned(4))) = "LIGHTW";

char stg51_big_the_cat_name[] __attribute__((aligned(4))) = "BIG THE CAT";

char short_deck_2p_chunk_models_linklink_name[] __attribute__((aligned(4))) = "LINKLINK";

char short_deck_2p_chunk_models_stoplockon_name[] __attribute__((aligned(4))) = "STOPLOCKON";

char short_deck_2p_chunk_models_fig_ai2_name[] __attribute__((aligned(4))) = "FIG_AI2";

char stg51_g_light_sw_name[] __attribute__((aligned(4))) = "G LIGHT SW";

#include "samt/sonic/set.h"

extern void ActivationGCInitialize(task *);
extern void AnimatedFixtureInit(task *);
extern void BunchinInitialize(task *);
extern void ChunkPropInitialize(task *);
extern void ConditionalSpringBCreate(task *);
extern void ConditionalSpringCreate(task *);
extern void ObjectMessenger(task *);
extern void ObjectLevelUpItem(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectEmerald(task *);
extern void ObjectUDReel(task *);
extern void HoverShooterExecute(task *);
extern void CompositeEnemyExecuteParent(task *);
extern void ContainerWood(task *);
extern void ObjectEShouko(task *);
extern void EnemyShoukoTriggerInit(task *);
extern void RotatingPlatformInitialize(task *);
extern void HintMonitorInitialize(task *);
extern void EnemyGold(task *);
extern void ContainerIron(task *);
extern void ObjectOri(task *);
extern void FloatingRewardUpdate(task *);
extern void GlobalLightVolumeInit(task *);
extern void GoalRingGCInitialize(task *);
extern void GroundMonitorUpdate(task *);
extern void HintBoxInitialize(task *);
extern void InitializeFogZone(task *);
extern void InitializeSolidMotion(task *);
extern void InteractionGCCreate(task *);
extern void ItemMonitorUpdate(task *);
extern void ObjectChaoPipe(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectKDasiba(task *);
extern void ObjectSavePoint(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void PathEnemyUpdate(task *);
extern void PlacementTargetInit(task *);
extern void RadiusCulledChildInitialize(task *);
extern void RangeTaskInitialize(task *);
extern void Ring(task *);
extern void RingPlacementCircleInit(task *);
extern void RingPlacementWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void RingTriggerWaveInit(task *);
extern void RotatingPropInitialize(task *);
extern void StageGCResourceTaskInit(task *);
extern void TripleSpring(task *);
extern void ObjectKDItemBox(task *);
extern void ObjectSoapSw(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectPSkull(task *);
extern void ObjectSkull(task *);
extern void ObjectContb(task *);
extern void StageVolumeCreate(task *);
extern void ObjectStopLockOn(task *);
extern void DashPadUpdate(task *);
extern void ObjectContc(task *);
extern void MobileLandActorUpdate(task *);
extern void ObjectChaoContainer(task *);
extern void ObjectFigAi(task *);
extern void ObjectFigAi2(task *);
extern void ObjectFigEne(task *);
extern void ObjectLight(task *);
extern void ObjectLightw(task *);
extern void ObjectLightSwitch(task *);
extern void ObjectLinklink(task *);
extern void ObjectRaders(task *);
extern void ObjectShut(task *);
extern void ObjectShuts(task *);
extern void ObjectSignal(task *);
extern void ObjectSolidBox(task *);
extern void ObjectSwitch(task *);
extern void ObjectSSS(task *);
extern void ObjectWSMMLS(task *);
extern void StageModelCreate(task *);
extern void ObjectTruck(task *);
extern void ObjectWall(task *);
extern void ObjectConta(task *);
extern void Minimal_Init(task *);

OBJ_ITEMENTRY short_deck_2p_chunk_models_placement_entries[86] = {
    { 2, 2, 16, 0.0f, Ring, stg51_ring_name },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, short_deck_2p_chunk_models_ring_linear_name },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, short_deck_2p_chunk_models_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, stg51_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, stg51_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, short_deck_2p_chunk_models_3spring_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, stg51_bigjump_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, stg51_kasoku_name },
    { 14, 2, 0, 0.0f, ObjectSavePoint, short_deck_2p_chunk_models_savepoint_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, stg51_switch_name },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, stg51_itembox_name },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, stg51_itemboxair_name },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, short_deck_2p_chunk_models_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, short_deck_2p_chunk_models_levupdai_name },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, short_deck_2p_chunk_models_goalring_name },
    { 2, 2, 4, 0.0f, ObjectEmerald, short_deck_2p_chunk_models_emerald_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, short_deck_2p_chunk_models_udreel_name },
    { 2, 2, 0, 0.0f, ObjectOri, short_deck_2p_chunk_models_ori_name },
    { 2, 2, 4, 0.0f, PlacementTargetInit, short_deck_2p_chunk_models_dynamite_name },
    { 2, 2, 0, 0.0f, ContainerWood, short_deck_2p_chunk_models_contwood_name },
    { 2, 2, 0, 0.0f, ContainerIron, short_deck_2p_chunk_models_contiron_name },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, stg51_rocket_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, short_deck_2p_chunk_models_rocketmisssile_name },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, short_deck_2p_chunk_models_schbox_name },
    { 2, 2, 0, 0.0f, HintBoxInitialize, short_deck_2p_chunk_models_hintbox_name },
    { 3, 2, 0, 0.0f, ObjectMessenger, short_deck_2p_chunk_models_msger_name },
    { 3, 2, 0, 0.0f, ObjectSSS, short_deck_2p_chunk_models_sss_name },
    { 2, 2, 0, 0.0f, ObjectSolidBox, short_deck_2p_chunk_models_solidbox_name },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, short_deck_2p_chunk_models_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectSoapSw, stg51_soap_sw_name },
    { 2, 2, 0, 0.0f, ObjectSkull, short_deck_2p_chunk_models_skull_name },
    { 3, 2, 0, 0.0f, ObjectPSkull, short_deck_2p_chunk_models_pskull_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, short_deck_2p_chunk_models_chaopipe_name },
    { 2, 2, 0, 0.0f, Minimal_Init, short_deck_2p_chunk_models_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, short_deck_2p_chunk_models_wsmmls_name },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, short_deck_2p_chunk_models_contchao_name },
    { 2, 2, 0, 0.0f, StageVolumeCreate, short_deck_2p_chunk_models_stoplsd_name },
    { 6, 2, 1, 1440000.0f, InteractionGCCreate, short_deck_2p_chunk_models_knudai_name },
    { 6, 2, 0, 0.0f, ObjectKDasiba, short_deck_2p_chunk_models_kdasiba_name },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, short_deck_2p_chunk_models_kdwarphole_name },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, short_deck_2p_chunk_models_kddoor_name },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, short_deck_2p_chunk_models_kditembox_name },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, short_deck_2p_chunk_models_kddrngl_name },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, short_deck_2p_chunk_models_kddrngc_name },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, short_deck_2p_chunk_models_kdspring_name },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, short_deck_2p_chunk_models_kdspringb_name },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, short_deck_2p_chunk_models_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, short_deck_2p_chunk_models_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, short_deck_2p_chunk_models_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, short_deck_2p_chunk_models_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, short_deck_2p_chunk_models_ccircle_name },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, stg51_modmod_name },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, short_deck_2p_chunk_models_effobj0_name },
    { 2, 2, 2, 0.0f, InitializeFogZone, short_deck_2p_chunk_models_eflensf0_name },
    { 6, 2, 0, 0.0f, BunchinInitialize, short_deck_2p_chunk_models_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, short_deck_2p_chunk_models_ironball2_name },
    { 2, 2, 5, 1000000.0f, PathEnemyUpdate, stg51_e_path_name },
    { 2, 2, 4, 0.0f, EnemyGold, stg51_e_gold_name },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, stg51_e_namie_name },
    { 2, 2, 4, 0.0f, HoverShooterExecute, stg51_e_kyoko_name },
    { 2, 2, 5, 4000000.0f, ObjectEShouko, stg51_e_shouko_name },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, stg51_e_sw_shouko_name },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, stg51_light_sw_name },
    { 6, 2, 1, 250000.0f, ObjectFigAi, short_deck_2p_chunk_models_fig_ai_name },
    { 6, 2, 1, 2250000.0f, ObjectFigEne, short_deck_2p_chunk_models_fig_ene_name },
    { 2, 2, 1, 1000000.0f, ObjectShut, short_deck_2p_chunk_models_shut_name },
    { 6, 2, 1, 640000.0f, StageModelCreate, short_deck_2p_chunk_models_stopper_name },
    { 2, 2, 1, 640000.0f, ObjectSignal, short_deck_2p_chunk_models_signal_name },
    { 2, 2, 1, 4000000.0f, RotatingPropInitialize, short_deck_2p_chunk_models_rader_name },
    { 2, 2, 1, 1000000.0f, ObjectShuts, short_deck_2p_chunk_models_shuts_name },
    { 6, 2, 1, 640000.0f, ObjectConta, short_deck_2p_chunk_models_conta_name },
    { 6, 2, 1, 640000.0f, ObjectContb, short_deck_2p_chunk_models_contb_name },
    { 6, 2, 1, 640000.0f, ObjectContc, short_deck_2p_chunk_models_contc_name },
    { 6, 2, 1, 640000.0f, ObjectTruck, short_deck_2p_chunk_models_truck_name },
    { 2, 2, 1, 2560000.0f, ObjectWall, short_deck_2p_chunk_models_wall_name },
    { 2, 2, 0, 0.0f, ObjectLight, short_deck_2p_chunk_models_light_name },
    { 2, 2, 1, 9000000.0f, RadiusCulledChildInitialize, short_deck_2p_chunk_models_dummy_name },
    { 2, 2, 0, 0.0f, RadiusCulledChildInitialize, short_deck_2p_chunk_models_sign_name },
    { 2, 2, 1, 1000000.0f, ObjectRaders, short_deck_2p_chunk_models_raders_name },
    { 2, 2, 1, 640000.0f, AnimatedFixtureInit, short_deck_2p_chunk_models_signl_name },
    { 2, 2, 0, 0.0f, ObjectLightw, short_deck_2p_chunk_models_lightw_name },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, stg51_big_the_cat_name },
    { 2, 2, 0, 0.0f, ObjectLinklink, short_deck_2p_chunk_models_linklink_name },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, short_deck_2p_chunk_models_stoplockon_name },
    { 6, 2, 1, 250000.0f, ObjectFigAi2, short_deck_2p_chunk_models_fig_ai2_name },
    { 2, 2, 1, 1000000.0f, GlobalLightVolumeInit, stg51_g_light_sw_name },
};

OBJ_ITEMTABLE shortDeckPlacementCatalog = { 86, short_deck_2p_chunk_models_placement_entries };

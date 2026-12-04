#include "OBJECT/fog_data_gc.h"

GC_FOG_DATA wild_canyon_2p_fog_runtime_gc_fog_data;

#include <MAIN/ginja_land_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <MAIN/rumble_api.h>
#include <common/particle_emitter.h>
#include <common/flash_manager_api.h>
#include <common/item_growth.h>
#include <common/emerald_types.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmath.h>
#include <MAIN/game_state.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/clipped_model_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/omochao_region.h>

#include <MAIN/scene_draw_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/camera_position_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
f32 sqrtf(f32);
extern OBJ_LANDTABLE wild_canyon_2p_land_display_entries_land_table;
extern OBJ_ITEMTABLE wild_canyon_2p_vertex_models_placement_catalog;
extern PL_KILLCOLLI wild_canyon_2p_background_and_runtime_tables_pl_killcolli_values[];
extern NJS_TEXLIST **wild_canyon_2p_vertex_models_texture_list_table_02[];
extern NJS_TEXLIST **wild_canyon_2p_background_and_runtime_tables_texture_list_table_02[];
extern TEX_PVMTABLE wild_canyon_2p_vertex_models_texture_archives[];
extern TEX_PVMTABLE wild_canyon_2p_background_and_runtime_tables_texture_archives[];
extern PATH_TAG *wild_canyon_2p_background_and_runtime_tables_path_pointers[];
extern EmeraldPathDefinition *stg41_wild_canyon2_pinit_pointer_table[];
extern struct TreasureHintEntry wild_canyon_2p_background_and_runtime_tables_treasure_hint_entry_values;
extern GC_FOG_DATA wild_canyon_2p_fog_runtime_gc_fog_data;
extern LIGHT wild_canyon_2p_background_and_runtime_tables_lighting_values_01[2];
extern const char wild_canyon_2p_background_and_runtime_tables_bgclip_name[];
extern const char wild_canyon_2p_background_and_runtime_tables_calclightforplayer_name[];
extern const char wild_canyon_2p_background_and_runtime_tables_stg41_light_bin_name[];
extern const char wild_canyon_2p_background_and_runtime_tables_w_canyon_adx_name[];
extern const char wild_canyon_2p_background_and_runtime_tables_bgexec_name[];
extern const char wild_canyon_2p_background_and_runtime_tables_stg41_fog_bin_name[];
extern const char wild_canyon_2p_background_and_runtime_tables_eh0041_name[];
extern const char wild_canyon_2p_background_and_runtime_tables_mh0041_name[];
extern const char wild_canyon_2p_background_and_runtime_tables_bh0041_name[];
extern const char wild_canyon_2p_background_and_runtime_tables_se_ac_wc_mlt_name[];
extern const char wild_canyon_2p_background_and_runtime_tables_bg2exec_name[];
extern SE_TBL wild_canyon_2p_sound_table_se_tbl_values[11];
const SE_ENTRY WildCanyon2pStageSeEntry = {
#include "assets/stg41D/WildCanyon2pStageSeEntry.inc"
    WildCanyon2pStageSeEntry_fields_0(wild_canyon_2p_sound_table_se_tbl_values)
};
extern NJS_TEXLIST wild_canyon_2p_background_and_runtime_tables_texture_list_02;
extern NJS_CNK_MODEL wild_canyon_2p_background_and_runtime_tables_model_01;
void BgClip(task *);
void CalcLightForPlayer(task *);
void BgExec(task *);
void BgExec_Display(task *);
void Bg2Exec(task *);
void Bg2Exec_DisplaySorted(task *);
void WildCanyonSecondaryBackgroundIdle(task *);
void hunt_set_hints(struct TreasureHintEntry *);
void hunt_clear_hints(void);
void *hunt_load_hint_file(const char *);
int LoadStageDialogBanks(const char *);
int LoadCachedStageMessageFile(const char *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void DestroyTaskLightController(void);
task *CreateTaskLightController(void);
task *CreateObjectEmerald(NJS_POINT3 *, s8, s8);
task *CreateEmeraldGetSign(s32, s32);
task *CreatePlayerDustTask(s32, task *);
void EmeraldSetPaths(EmeraldPathDefinition **, s32);
void EmeraldClearPaths(void);
void FreeStageDialogBanks(void);
void FreeCachedStageMessageFile(void);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);
struct Task *CreateMovingSkull(struct Vector *, f32);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_13;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_14;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_15;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_16;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_17;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_18;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_19;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_20;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_21;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_22;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_23;
extern LIGHT wild_canyon_2p_background_and_runtime_tables_lighting_values_02[2];
f32 WildCanyon2pStageFloatValues[2];
s32 WildCanyon2pStageSignedWordValues[2];
NJS_POINT3 WildCanyon2pStagePositions[2];
s32 WildCanyon2pStageSignedWordStorage_02;
s32 WildCanyon2pStageSignedWordStorage_01;
OBJ_EDITTABLE *WildCanyon2pStagePlacementCatalogPointer;
void *stg41_stage_word_storage;
extern s32 wild_canyon_2p_upper_positional_ambience_volume;
extern s32 wild_canyon_2p_lower_positional_ambience_volume;
extern s32 wild_canyon_2p_upper_ambience_near_volume;
extern s32 wild_canyon_2p_lower_ambience_near_volume;
extern f32 wild_canyon_2p_ambience_attenuation_far_distance;
extern f32 wild_canyon_2p_ambience_attenuation_near_distance;
extern s32 wild_canyon_2p_lower_floor_ambience_volume;
extern s32 wild_canyon_2p_player_height_ambience_volume;
extern s32 wild_canyon_2p_upper_aux_ambience_volume;
extern s32 wild_canyon_2p_background_and_runtime_tables_float_value_10;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_11;
extern f32 wild_canyon_2p_background_and_runtime_tables_float_value_12;
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);

void WildCanyon2PInit(void)
{
    task *tp;

    gjSetBackColor(0x3232AA, 0x3232AA, 0x3232AA);
    CreateElementalTask(2, LEV_0, BgClip, wild_canyon_2p_background_and_runtime_tables_bgclip_name);
    LandInstallGinjaTable(&wild_canyon_2p_land_display_entries_land_table);
    LoadTextureResourceGroups(wild_canyon_2p_vertex_models_texture_archives, wild_canyon_2p_vertex_models_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(wild_canyon_2p_vertex_models_texture_archives, wild_canyon_2p_vertex_models_texture_list_table_02);
    LoadTextureResourceGroups(wild_canyon_2p_background_and_runtime_tables_texture_archives, wild_canyon_2p_background_and_runtime_tables_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(wild_canyon_2p_background_and_runtime_tables_texture_archives, wild_canyon_2p_background_and_runtime_tables_texture_list_table_02);
    WildCanyon2pStagePlacementCatalogPointer = set_read_stage(0, 0x800);
    set_start(&wild_canyon_2p_vertex_models_placement_catalog, WildCanyon2pStagePlacementCatalogPointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, wild_canyon_2p_background_and_runtime_tables_lighting_values_01);
    SetLightRecord(1, wild_canyon_2p_background_and_runtime_tables_lighting_values_01 + 1);
    SetLightRecord(2, wild_canyon_2p_background_and_runtime_tables_lighting_values_01);
    SetLightRecord(3, wild_canyon_2p_background_and_runtime_tables_lighting_values_01);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    CreateElementalTask(2, LEV_1, CalcLightForPlayer, wild_canyon_2p_background_and_runtime_tables_calclightforplayer_name);
    LoadLightFile(wild_canyon_2p_background_and_runtime_tables_stg41_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(wild_canyon_2p_background_and_runtime_tables_w_canyon_adx_name);
    path_create_manager(wild_canyon_2p_background_and_runtime_tables_path_pointers);
    tp = CreateElementalTask(2, LEV_1, BgExec, wild_canyon_2p_background_and_runtime_tables_bgexec_name);
    if (tp)
        tp->disp = BgExec_Display;
    CreatePlayerFallDeathTask(wild_canyon_2p_background_and_runtime_tables_pl_killcolli_values);
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.spinning_particle)
        stagePlayerEffectCallbacks.spinning_particle = SpinningParticleCreate;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback0C)
        stagePlayerEffectCallbacks.callback0C = CreateObjectEmerald;
    if (!stagePlayerEffectCallbacks.callback10)
        stagePlayerEffectCallbacks.callback10 = CreateEmeraldGetSign;
    if (!stagePlayerEffectCallbacks.create_growth)
        stagePlayerEffectCallbacks.create_growth = ItemGrowthCreateDefault;
    if (!stagePlayerEffectCallbacks.callback18)
        stagePlayerEffectCallbacks.callback18 = CreateMovingSkull;
    if (!stagePlayerEffectCallbacks.flash_with_count)
        stagePlayerEffectCallbacks.flash_with_count = FlashTaskCreateWithCount;
    CreateFogManager(wild_canyon_2p_background_and_runtime_tables_stg41_fog_bin_name, &wild_canyon_2p_fog_runtime_gc_fog_data);
    njDisableFog();
    gjSetFog();
    CreateTaskLightController();
    hunt_set_hints(&wild_canyon_2p_background_and_runtime_tables_treasure_hint_entry_values);
    stg41_stage_word_storage = hunt_load_hint_file(wild_canyon_2p_background_and_runtime_tables_eh0041_name);
    EmeraldSetPaths(stg41_wild_canyon2_pinit_pointer_table, 12);
    LoadStageDialogBanks(wild_canyon_2p_background_and_runtime_tables_mh0041_name);
    LoadCachedStageMessageFile(wild_canyon_2p_background_and_runtime_tables_bh0041_name);
    CreatePlayerDustTask(0, 0);
    if (sa2GameState.TWO_PLAYER)
        CreatePlayerDustTask(1, 0);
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
    SoundLoadMenuBank(wild_canyon_2p_background_and_runtime_tables_se_ac_wc_mlt_name, &WildCanyon2pStageSeEntry);
    sa2GameState.stageControlBytes[1] = 1;
}
// Shut down placed objects, particles and land management, and release the stage textures.
void WildCanyon2PExit(void)
{
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    EmeraldClearPaths();
    syFree(stg41_stage_word_storage);
    stg41_stage_word_storage = NULL;
    hunt_clear_hints();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();

    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.spinning_particle == SpinningParticleCreate)
        stagePlayerEffectCallbacks.spinning_particle = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    if (stagePlayerEffectCallbacks.callback0C == CreateObjectEmerald)
        stagePlayerEffectCallbacks.callback0C = NULL;
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign)
        stagePlayerEffectCallbacks.callback10 = NULL;
    if (stagePlayerEffectCallbacks.create_growth == ItemGrowthCreateDefault)
        stagePlayerEffectCallbacks.create_growth = NULL;
    if (stagePlayerEffectCallbacks.callback18 == CreateMovingSkull)
        stagePlayerEffectCallbacks.callback18 = NULL;
    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount)
        stagePlayerEffectCallbacks.flash_with_count = NULL;

    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(wild_canyon_2p_vertex_models_texture_archives, wild_canyon_2p_vertex_models_texture_list_table_02);
    ReleaseTextureResourceGroups(wild_canyon_2p_background_and_runtime_tables_texture_archives, wild_canyon_2p_background_and_runtime_tables_texture_list_table_02);
    set_end();
    if (WildCanyon2pStagePlacementCatalogPointer != NULL)
        {
        FreeResourceBuffer(WildCanyon2pStagePlacementCatalogPointer);
        WildCanyon2pStagePlacementCatalogPointer = NULL;
    }
    DestroyLandManagerTask();
}

void InitWildCanyonSecondaryBackground(task *tp)
{
    task *child = CreateElementalTask(2, LEV_2, Bg2Exec, wild_canyon_2p_background_and_runtime_tables_bg2exec_name);

    if (child != NULL)
        {
        child->disp_sort = Bg2Exec_DisplaySorted;
        child->twp->pos.x = 220.0f;
        child->twp->pos.y = 320.0f;
        child->twp->pos.z = -30.0f;
    }
    tp->exec = WildCanyonSecondaryBackgroundIdle;
}

void WildCanyonSecondaryBackgroundIdle(task *tp)
{
}

void BgExec(task *tp)
{
    NJS_POINT3 position;
    f32 upperDistance;
    f32 lowerDistance;
    const void *upperAuxVoice;
    const void *lowerVoice;
    const void *lowerAuxVoice;
    s32 lowerVolume;
    s32 upperVolume;
    f32 x;
    f32 z;
    f32 distance0;
    f32 distance1;

    position.x = 200.0f;
    position.z = 0.0f;
    x = playertwp[0]->pos.x - position.x;
    z = playertwp[0]->pos.z - position.z;
    distance0 = x * x + z * z;
    x = playertwp[1]->pos.x - position.x;
    z = playertwp[1]->pos.z - position.z;
    distance1 = x * x + z * z;
    if (distance0 < distance1) {
        position.y = playertwp[0]->pos.y;
    } else {
        position.y = playertwp[1]->pos.y;
    }

    /* The sound driver uses distinct addresses within the task as voice IDs. */
    SE_CallV2_Timer(0, (u8 *)tp + 5, 1, (s16)wild_canyon_2p_player_height_ambience_volume, 10, &position);
    if (playertwp[0]->pos.y > 600.0f) {
        position.y = 675.0f;
        upperDistance = njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &position);
        if (upperDistance <= wild_canyon_2p_ambience_attenuation_near_distance) {
            upperVolume = wild_canyon_2p_upper_ambience_near_volume;
        } else if (upperDistance >= wild_canyon_2p_ambience_attenuation_far_distance) {
            upperVolume = WildCanyon2pStageSignedWordStorage_01;
        } else {
            upperVolume = (s32)((f32)WildCanyon2pStageSignedWordStorage_01 + (f32)(wild_canyon_2p_upper_ambience_near_volume - WildCanyon2pStageSignedWordStorage_01) *
                                                         ((wild_canyon_2p_ambience_attenuation_far_distance - upperDistance) / (wild_canyon_2p_ambience_attenuation_far_distance - wild_canyon_2p_ambience_attenuation_near_distance)));
        }
        SE_CallTimed(4, tp, 1, 0, 10);
        SE_SetVoiceVolume(tp, -1, (s8)upperVolume);
        position.y = 650.0f;
        SE_CallV2_Timer(1, (u8 *)tp + 1, 1, (s16)wild_canyon_2p_upper_positional_ambience_volume, 10, &position);
        SE_CallTimed(9, upperAuxVoice = (u8 *)tp + 6, 1, 0, 10);
        SE_SetVoiceVolume(upperAuxVoice, -1, (s8)wild_canyon_2p_upper_aux_ambience_volume);
        return;
    }

    position.y = 75.0f;
    lowerDistance = njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &position);
    if (lowerDistance <= wild_canyon_2p_ambience_attenuation_near_distance) {
        lowerVolume = wild_canyon_2p_lower_ambience_near_volume;
    } else if (lowerDistance >= wild_canyon_2p_ambience_attenuation_far_distance) {
        lowerVolume = WildCanyon2pStageSignedWordStorage_02;
    } else {
        lowerVolume = (s32)((f32)WildCanyon2pStageSignedWordStorage_02 + (f32)(wild_canyon_2p_lower_ambience_near_volume - WildCanyon2pStageSignedWordStorage_02) *
                                                     ((wild_canyon_2p_ambience_attenuation_far_distance - lowerDistance) / (wild_canyon_2p_ambience_attenuation_far_distance - wild_canyon_2p_ambience_attenuation_near_distance)));
    }
    SE_CallTimed(4, lowerVoice = (u8 *)tp + 2, 1, 0, 10);
    SE_SetVoiceVolume(lowerVoice, -1, (s8)lowerVolume);
    position.y = 50.0f;
    SE_CallV2_Timer(2, (u8 *)tp + 3, 1, (s16)wild_canyon_2p_lower_positional_ambience_volume, 10, &position);
    position.y = 0.0f;
    SE_CallV2_Timer(3, (u8 *)tp + 4, 1, (s16)wild_canyon_2p_lower_floor_ambience_volume, 10, &position);
    SE_CallTimed(10, lowerAuxVoice = (u8 *)tp + 6, 1, 0, 10);
    SE_SetVoiceVolume(lowerAuxVoice, -1, (s8)wild_canyon_2p_background_and_runtime_tables_float_value_10);
}

void BgExec_Display(task *tp)
{
}

void Bg2Exec(task *tp)
{
}

void Bg2Exec_DisplaySorted(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njSetTexture(&wild_canyon_2p_background_and_runtime_tables_texture_list_02);
    njCnkDrawDirectModel(&wild_canyon_2p_background_and_runtime_tables_model_01);
    njPopMatrixEx();
}

/** Tracks which side of the canyon height band each player came from to choose visible scenery. */
void BgClip(task *tp)
{
    s32 i;

    sa2GameState.playerStatus.playerFlags[0] = 0;
    sa2GameState.playerStatus.playerFlags[1] = 0;
    for (i = 0; i < 2; i++) {
        taskwk *player = playertwp[i];
        if (player != NULL) {
            u32 *flags = i == 0 ? &sa2GameState.playerStatus.playerFlags[0] :
                                  &sa2GameState.playerStatus.playerFlags[1];

            if (player->pos.y <= wild_canyon_2p_background_and_runtime_tables_float_value_12) {
                WildCanyon2pStageSignedWordValues[i] = 1;
            } else if (player->pos.y >= wild_canyon_2p_background_and_runtime_tables_float_value_11) {
                WildCanyon2pStageSignedWordValues[i] = 0;
            } else if (WildCanyon2pStagePositions[i].y < wild_canyon_2p_background_and_runtime_tables_float_value_12) {
                WildCanyon2pStageSignedWordValues[i] = 0;
            } else if (WildCanyon2pStagePositions[i].y > wild_canyon_2p_background_and_runtime_tables_float_value_11) {
                WildCanyon2pStageSignedWordValues[i] = 1;
            }

            if (WildCanyon2pStageSignedWordValues[i]) {
                if (player->pos.x < 580.0f) {
                    *flags = 0x1E;
                } else {
                    *flags = 0x100000;
                }
            } else if (player->pos.x < -275.0f) {
                *flags = 0xC00;
            } else if (player->pos.x < 900.0f) {
                *flags = 0x1400;
            } else {
                *flags = 0x1C00;
            }
            {
                NJS_POINT3 *lastPosition = &WildCanyon2pStagePositions[i];
                *lastPosition = player->pos;
            }
        }
    }
}

/** Aims the canyon light toward each player and fades its color with distance from the shaft. */
void CalcLightForPlayer(task *tp)
{
    s32 i;
    NJS_VECTOR direction;
    f32 weight;
    f32 distance;

    for (i = 0; i <= 1; i++) {
        if (i != 1 || (s8)sa2GameState.TWO_PLAYER != 0) {
            taskwk *player = playertwp[i];

            if (player->pos.y < 600.0f) {
                f32 x = 200.0f - player->pos.x;
                f32 z = -player->pos.z;
                distance = wild_canyon_2p_background_and_runtime_tables_float_value_23;
                weight = (distance - sqrtf(x * x + z * z)) / distance;
                if (weight < 0.0f)
                    weight = 0.0f;

                if (i == 0)
                    SetLightRecord(10, &wild_canyon_2p_background_and_runtime_tables_lighting_values_02[i]);
                else
                    SetLightRecord(11, &wild_canyon_2p_background_and_runtime_tables_lighting_values_02[i]);

                direction.x = playertwp[i]->pos.x - 200.0f;
                direction.y = playertwp[i]->pos.y - 600.0f;
                direction.z = playertwp[i]->pos.z;
                njUnitVector(&direction);
                wild_canyon_2p_background_and_runtime_tables_lighting_values_02[i].x = direction.x;
                wild_canyon_2p_background_and_runtime_tables_lighting_values_02[i].y = direction.y;
                wild_canyon_2p_background_and_runtime_tables_lighting_values_02[i].z = direction.z;
                wild_canyon_2p_background_and_runtime_tables_lighting_values_02[i].r = wild_canyon_2p_background_and_runtime_tables_float_value_13 * weight + wild_canyon_2p_background_and_runtime_tables_float_value_18 * (1.0f - weight);
                wild_canyon_2p_background_and_runtime_tables_lighting_values_02[i].g = wild_canyon_2p_background_and_runtime_tables_float_value_14 * weight + wild_canyon_2p_background_and_runtime_tables_float_value_19 * (1.0f - weight);
                wild_canyon_2p_background_and_runtime_tables_lighting_values_02[i].b = wild_canyon_2p_background_and_runtime_tables_float_value_15 * weight + wild_canyon_2p_background_and_runtime_tables_float_value_20 * (1.0f - weight);
                wild_canyon_2p_background_and_runtime_tables_lighting_values_02[i].ambient = wild_canyon_2p_background_and_runtime_tables_float_value_16 * weight + wild_canyon_2p_background_and_runtime_tables_float_value_21 * (1.0f - weight);
                wild_canyon_2p_background_and_runtime_tables_lighting_values_02[i].inten = wild_canyon_2p_background_and_runtime_tables_float_value_17 * weight + wild_canyon_2p_background_and_runtime_tables_float_value_22 * (1.0f - weight);
                if (i == 0)
                    SetPlayerLightIndex(10, i);
                else
                    SetPlayerLightIndex(11, i);
            } else if (WildCanyon2pStageFloatValues[i] < 600.0f) {
                if (i == 0)
                    SetPlayerLightIndex(0, 0);
                else
                    SetPlayerLightIndex(1, 1);
            }
            WildCanyon2pStageFloatValues[i] = playertwp[i]->pos.y;
        }
    }
}

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char wild_canyon_2p_vertex_models_bombfire_name[9];
extern char wild_canyon_2p_vertex_models_itemp_10ring_name[13];
extern char wild_canyon_2p_vertex_models_itemp_1up_name[10];
extern char wild_canyon_2p_vertex_models_itemp_1up2_name[11];
extern char wild_canyon_2p_vertex_models_itemp_1up3_name[11];
extern char wild_canyon_2p_vertex_models_itemp_1up4_name[11];
extern char wild_canyon_2p_vertex_models_itemp_1up5_name[11];
extern char wild_canyon_2p_vertex_models_itemp_1up6_name[11];
extern char wild_canyon_2p_vertex_models_itemp_20ring_name[13];
extern char wild_canyon_2p_vertex_models_itemp_5ring_name[12];
extern char wild_canyon_2p_vertex_models_itemp_barrier_name[14];
extern char wild_canyon_2p_vertex_models_itemp_bomb_name[11];
extern char wild_canyon_2p_vertex_models_itemp_life_name[11];
extern char wild_canyon_2p_vertex_models_itemp_magnet_name[13];
extern char wild_canyon_2p_vertex_models_itemp_randomring_name[17];
extern char wild_canyon_2p_vertex_models_itemp_speed_name[12];
extern char wild_canyon_2p_vertex_models_itemp_super_name[12];
extern char wild_canyon_2p_vertex_models_kyotu32_marukage_name[17];
extern char wild_canyon_2p_vertex_models_kyotu64_marukage_name[17];
extern char wild_canyon_2p_vertex_models_sikake_01_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_02_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_03_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_04_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_05_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_06_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_07_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_08_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_09_32_name[13];
extern char wild_canyon_2p_vertex_models_sikake_10_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_11_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_12_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_13_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_14_32_name[13];
extern char wild_canyon_2p_vertex_models_sikake_15_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_16_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_17_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_18_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_19_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_20_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_21_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_22_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_23_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_24_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_25_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_26_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_27_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_28_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_29_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_30_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_31_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_32_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_33_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_34_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_35_32_name[13];
extern char wild_canyon_2p_vertex_models_sikake_36_32_name[13];
extern char wild_canyon_2p_vertex_models_sikake_37_32_name[13];
extern char wild_canyon_2p_vertex_models_sikake_38_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_39_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_40_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_41_32_name[13];
extern char wild_canyon_2p_vertex_models_sikake_42_32_name[13];
extern char wild_canyon_2p_vertex_models_sikake_43_32_name[13];
extern char wild_canyon_2p_vertex_models_sikake_44_32_name[13];
extern char wild_canyon_2p_vertex_models_sikake_45_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_46_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_47_128_name[14];
extern char wild_canyon_2p_vertex_models_sikake_48_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_49_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_50_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_51_64_name[13];
extern char wild_canyon_2p_vertex_models_sikake_52_32_name[13];
extern char wild_canyon_2p_vertex_models_thhikari01_name[11];
extern char wild_canyon_2p_vertex_models_thhikari02_name[11];
extern char wild_canyon_2p_vertex_models_thhikari03_name[11];
extern char wild_canyon_2p_vertex_models_thhikari04_name[11];
extern char wild_canyon_2p_vertex_models_thhikari05_name[11];
extern char wild_canyon_2p_vertex_models_thhikari06_name[11];
extern char wild_canyon_2p_vertex_models_thhikari07_name[11];
extern char wild_canyon_2p_vertex_models_thhikari08_name[11];
extern char wild_canyon_2p_vertex_models_thtsubu01_name[10];
extern char wild_canyon_2p_vertex_models_thtsubu02_name[10];
extern char wild_canyon_2p_vertex_models_thtsubu03_name[10];
extern char wild_canyon_2p_vertex_models_thtsubu04_name[10];
extern char wild_canyon_2p_vertex_models_thtsubu05_name[10];
extern char wild_canyon_2p_vertex_models_thtsubu06_name[10];
extern char wild_canyon_2p_vertex_models_thtsubu07_name[10];
extern char wild_canyon_2p_vertex_models_thtsubu08_name[10];
extern NJS_TEXNAME wild_canyon_2p_vertex_models_01_texture_names[87];
extern NJS_TEXLIST wild_canyon_2p_vertex_models_texture_list_01;
extern char wild_canyon_2p_vertex_models_barria_n01_name[11];
extern char wild_canyon_2p_vertex_models_barria_n02_name[11];
extern char wild_canyon_2p_vertex_models_barria_n03_name[11];
extern char wild_canyon_2p_vertex_models_barria_n04_name[11];
extern char wild_canyon_2p_vertex_models_barria_n05_name[11];
extern char wild_canyon_2p_vertex_models_barria_n06_name[11];
extern char wild_canyon_2p_vertex_models_barria_n07_name[11];
extern char wild_canyon_2p_vertex_models_barria_n08_name[11];
extern char wild_canyon_2p_vertex_models_barria_t01_name[11];
extern char wild_canyon_2p_vertex_models_barria_t02_name[11];
extern char wild_canyon_2p_vertex_models_barria_t03_name[11];
extern char wild_canyon_2p_vertex_models_barria_t04_name[11];
extern char wild_canyon_2p_vertex_models_barria_t05_name[11];
extern char wild_canyon_2p_vertex_models_barria_t06_name[11];
extern char wild_canyon_2p_vertex_models_barria_t07_name[11];
extern char wild_canyon_2p_vertex_models_barria_t08_name[11];
extern char wild_canyon_2p_vertex_models_barria_t09_name[11];
extern char wild_canyon_2p_vertex_models_barria_t10_name[11];
extern char wild_canyon_2p_vertex_models_barria_t11_name[11];
extern char wild_canyon_2p_vertex_models_bomb01_name[7];
extern char wild_canyon_2p_vertex_models_bomb02_name[7];
extern char wild_canyon_2p_vertex_models_bomb03_name[7];
extern char wild_canyon_2p_vertex_models_bomb04_name[7];
extern char wild_canyon_2p_vertex_models_bomb05_name[7];
extern char wild_canyon_2p_vertex_models_bomb06_name[7];
extern char wild_canyon_2p_vertex_models_bomb07_name[7];
extern char wild_canyon_2p_vertex_models_bomb08_name[7];
extern char wild_canyon_2p_vertex_models_bomb09_name[7];
extern char wild_canyon_2p_vertex_models_bomb10_name[7];
extern char wild_canyon_2p_vertex_models_bomb11_name[7];
extern char wild_canyon_2p_vertex_models_bomb12_name[7];
extern char wild_canyon_2p_vertex_models_bomb13_name[7];
extern char wild_canyon_2p_vertex_models_bomb14_name[7];
extern char wild_canyon_2p_vertex_models_bomb15_name[7];
extern char wild_canyon_2p_vertex_models_bomb16_name[7];
extern char wild_canyon_2p_vertex_models_bubble_name[7];
extern char wild_canyon_2p_vertex_models_dust01_name[7];
extern char wild_canyon_2p_vertex_models_dust02_name[7];
extern char wild_canyon_2p_vertex_models_dust03_name[7];
extern char wild_canyon_2p_vertex_models_dust04_name[7];
extern char wild_canyon_2p_vertex_models_dust05_name[7];
extern char wild_canyon_2p_vertex_models_dust06_name[7];
extern char wild_canyon_2p_vertex_models_dust07_name[7];
extern char wild_canyon_2p_vertex_models_dust08_name[7];
extern char wild_canyon_2p_vertex_models_exp01_name[6];
extern char wild_canyon_2p_vertex_models_exp02_name[6];
extern char wild_canyon_2p_vertex_models_exp03_name[6];
extern char wild_canyon_2p_vertex_models_exp04_name[6];
extern char wild_canyon_2p_vertex_models_exp05_name[6];
extern char wild_canyon_2p_vertex_models_exp06_name[6];
extern char wild_canyon_2p_vertex_models_exp07_name[6];
extern char wild_canyon_2p_vertex_models_exp08_name[6];
extern char wild_canyon_2p_vertex_models_flame01_name[8];
extern char wild_canyon_2p_vertex_models_flame02_name[8];
extern char wild_canyon_2p_vertex_models_flame03_name[8];
extern char wild_canyon_2p_vertex_models_flame04_name[8];
extern char wild_canyon_2p_vertex_models_flame05_name[8];
extern char wild_canyon_2p_vertex_models_flame06_name[8];
extern char wild_canyon_2p_vertex_models_flame07_name[8];
extern char wild_canyon_2p_vertex_models_flame08_name[8];
extern char wild_canyon_2p_vertex_models_flame09_name[8];
extern char wild_canyon_2p_vertex_models_flame10_name[8];
extern char wild_canyon_2p_vertex_models_kiran01_name[8];
extern char wild_canyon_2p_vertex_models_kiran02_name[8];
extern char wild_canyon_2p_vertex_models_kiran03_name[8];
extern char wild_canyon_2p_vertex_models_kiran04_name[8];
extern char wild_canyon_2p_vertex_models_lens01_name[7];
extern char wild_canyon_2p_vertex_models_lens02_name[7];
extern char wild_canyon_2p_vertex_models_lens03_name[7];
extern char wild_canyon_2p_vertex_models_lens04_name[7];
extern char wild_canyon_2p_vertex_models_lens05_name[7];
extern char wild_canyon_2p_vertex_models_lens06_name[7];
extern char wild_canyon_2p_vertex_models_lens07_name[7];
extern char wild_canyon_2p_vertex_models_muteki01_name[9];
extern char wild_canyon_2p_vertex_models_muteki02_name[9];
extern char wild_canyon_2p_vertex_models_muteki03_name[9];
extern char wild_canyon_2p_vertex_models_muteki04_name[9];
extern char wild_canyon_2p_vertex_models_muteki05_name[9];
extern char wild_canyon_2p_vertex_models_muteki06_name[9];
extern char wild_canyon_2p_vertex_models_muteki07_name[9];
extern char wild_canyon_2p_vertex_models_muteki08_name[9];
extern char wild_canyon_2p_vertex_models_mutekiball_name[11];
extern char wild_canyon_2p_vertex_models_p_exp_name[6];
extern char wild_canyon_2p_vertex_models_pan_jetb01_name[11];
extern char wild_canyon_2p_vertex_models_pan_jetb02_name[11];
extern char wild_canyon_2p_vertex_models_pan_jetb03_name[11];
extern char wild_canyon_2p_vertex_models_panlight_name[9];
extern char wild_canyon_2p_vertex_models_ring01_name[7];
extern char wild_canyon_2p_vertex_models_ring02_name[7];
extern char wild_canyon_2p_vertex_models_ring03_name[7];
extern char wild_canyon_2p_vertex_models_ring04_name[7];
extern char wild_canyon_2p_vertex_models_ring05_name[7];
extern char wild_canyon_2p_vertex_models_ring06_name[7];
extern char wild_canyon_2p_vertex_models_ring07_name[7];
extern char wild_canyon_2p_vertex_models_ring08_name[7];
extern char wild_canyon_2p_vertex_models_roketthrust01_name[14];
extern char wild_canyon_2p_vertex_models_roketthrust02_name[14];
extern char wild_canyon_2p_vertex_models_roketthrust03_name[14];
extern char wild_canyon_2p_vertex_models_roketthrust04_name[14];
extern char wild_canyon_2p_vertex_models_roketthrust05_name[14];
extern char wild_canyon_2p_vertex_models_roketthrust06_name[14];
extern char wild_canyon_2p_vertex_models_roketthrust07_name[14];
extern char wild_canyon_2p_vertex_models_roketthrust08_name[14];
extern char wild_canyon_2p_vertex_models_snowp01_name[8];
extern char wild_canyon_2p_vertex_models_snowp02_name[8];
extern char wild_canyon_2p_vertex_models_snowp03_name[8];
extern char wild_canyon_2p_vertex_models_snowp04_name[8];
extern char wild_canyon_2p_vertex_models_snowp05_name[8];
extern char wild_canyon_2p_vertex_models_snowp06_name[8];
extern char wild_canyon_2p_vertex_models_snowp07_name[8];
extern char wild_canyon_2p_vertex_models_snowp08_name[8];
extern char wild_canyon_2p_vertex_models_splash_a01_name[11];
extern char wild_canyon_2p_vertex_models_splash_a02_name[11];
extern char wild_canyon_2p_vertex_models_splash_a03_name[11];
extern char wild_canyon_2p_vertex_models_splash_a04_name[11];
extern char wild_canyon_2p_vertex_models_splash_a05_name[11];
extern char wild_canyon_2p_vertex_models_splash_a06_name[11];
extern char wild_canyon_2p_vertex_models_splash_a07_name[11];
extern char wild_canyon_2p_vertex_models_splash_a08_name[11];
extern char wild_canyon_2p_vertex_models_tsuchi_yama_name[12];
extern char wild_canyon_2p_vertex_models_watercolumn01_name[14];
extern NJS_TEXNAME wild_canyon_2p_vertex_models_02_texture_names[121];
extern NJS_TEXLIST wild_canyon_2p_vertex_models_texture_list_02;
extern char wild_canyon_2p_vertex_models_dz_floatrock_name[13];
extern char wild_canyon_2p_vertex_models_dz_ghostceilingdoor_name[20];
extern char wild_canyon_2p_vertex_models_dz_gyuukotu_name[12];
extern char wild_canyon_2p_vertex_models_dz_hata_long_name[13];
extern char wild_canyon_2p_vertex_models_dz_hata_longhook32a_name[20];
extern char wild_canyon_2p_vertex_models_dz_hata_long_low_name[17];
extern char wild_canyon_2p_vertex_models_dz_isi_name[7];
extern char wild_canyon_2p_vertex_models_dz_pharaoh_wall_name[16];
extern char wild_canyon_2p_vertex_models_dz_sand_name[8];
extern char wild_canyon_2p_vertex_models_dz_takarabako128_name[17];
extern char wild_canyon_2p_vertex_models_dz_vertical_warpwall_name[21];
extern char wild_canyon_2p_vertex_models_dz_wc_eyepro_alpha_128_name[23];
extern char wild_canyon_2p_vertex_models_dz_wc_shadow32_name[15];
extern char wild_canyon_2p_vertex_models_dz_wc_shadow_sq32_name[18];
extern char wild_canyon_2p_vertex_models_dz_wc_signplate64_name[18];
extern char wild_canyon_2p_vertex_models_dz_wc_stonehead_f128_name[21];
extern char wild_canyon_2p_vertex_models_dz_wc_stonehead_rail64_name[23];
extern char wild_canyon_2p_vertex_models_dz_wc_stonehead_railedga64_name[27];
extern char wild_canyon_2p_vertex_models_dz_wc_stonehead_t128_name[21];
extern char wild_canyon_2p_vertex_models_dz_wc_wallpaint_godown256_name[26];
extern char wild_canyon_2p_vertex_models_kd_nde_snkemuri_vq_name[19];
extern char wild_canyon_2p_vertex_models_miu64_sh013_name[12];
extern char wild_canyon_2p_vertex_models_miu64_sh014_name[12];
extern char wild_canyon_2p_vertex_models_miu64_sh015_name[12];
extern NJS_TEXNAME wild_canyon_2p_vertex_models_03_texture_names[24];
extern NJS_TEXLIST wild_canyon_2p_vertex_models_texture_list_03;

char wild_canyon_2p_vertex_models_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

char wild_canyon_2p_vertex_models_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char wild_canyon_2p_vertex_models_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

char wild_canyon_2p_vertex_models_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char wild_canyon_2p_vertex_models_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char wild_canyon_2p_vertex_models_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char wild_canyon_2p_vertex_models_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char wild_canyon_2p_vertex_models_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char wild_canyon_2p_vertex_models_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char wild_canyon_2p_vertex_models_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char wild_canyon_2p_vertex_models_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char wild_canyon_2p_vertex_models_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char wild_canyon_2p_vertex_models_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char wild_canyon_2p_vertex_models_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char wild_canyon_2p_vertex_models_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char wild_canyon_2p_vertex_models_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char wild_canyon_2p_vertex_models_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char wild_canyon_2p_vertex_models_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char wild_canyon_2p_vertex_models_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char wild_canyon_2p_vertex_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char wild_canyon_2p_vertex_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char wild_canyon_2p_vertex_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char wild_canyon_2p_vertex_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char wild_canyon_2p_vertex_models_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char wild_canyon_2p_vertex_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char wild_canyon_2p_vertex_models_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char wild_canyon_2p_vertex_models_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char wild_canyon_2p_vertex_models_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char wild_canyon_2p_vertex_models_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char wild_canyon_2p_vertex_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char wild_canyon_2p_vertex_models_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char wild_canyon_2p_vertex_models_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char wild_canyon_2p_vertex_models_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char wild_canyon_2p_vertex_models_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char wild_canyon_2p_vertex_models_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char wild_canyon_2p_vertex_models_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char wild_canyon_2p_vertex_models_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char wild_canyon_2p_vertex_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char wild_canyon_2p_vertex_models_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char wild_canyon_2p_vertex_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char wild_canyon_2p_vertex_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char wild_canyon_2p_vertex_models_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char wild_canyon_2p_vertex_models_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char wild_canyon_2p_vertex_models_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char wild_canyon_2p_vertex_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char wild_canyon_2p_vertex_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char wild_canyon_2p_vertex_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char wild_canyon_2p_vertex_models_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char wild_canyon_2p_vertex_models_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char wild_canyon_2p_vertex_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char wild_canyon_2p_vertex_models_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char wild_canyon_2p_vertex_models_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char wild_canyon_2p_vertex_models_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char wild_canyon_2p_vertex_models_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char wild_canyon_2p_vertex_models_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char wild_canyon_2p_vertex_models_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char wild_canyon_2p_vertex_models_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char wild_canyon_2p_vertex_models_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char wild_canyon_2p_vertex_models_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char wild_canyon_2p_vertex_models_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char wild_canyon_2p_vertex_models_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char wild_canyon_2p_vertex_models_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char wild_canyon_2p_vertex_models_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char wild_canyon_2p_vertex_models_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char wild_canyon_2p_vertex_models_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char wild_canyon_2p_vertex_models_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char wild_canyon_2p_vertex_models_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char wild_canyon_2p_vertex_models_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char wild_canyon_2p_vertex_models_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char wild_canyon_2p_vertex_models_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char wild_canyon_2p_vertex_models_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char wild_canyon_2p_vertex_models_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char wild_canyon_2p_vertex_models_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char wild_canyon_2p_vertex_models_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char wild_canyon_2p_vertex_models_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char wild_canyon_2p_vertex_models_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char wild_canyon_2p_vertex_models_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char wild_canyon_2p_vertex_models_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char wild_canyon_2p_vertex_models_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char wild_canyon_2p_vertex_models_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char wild_canyon_2p_vertex_models_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char wild_canyon_2p_vertex_models_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char wild_canyon_2p_vertex_models_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char wild_canyon_2p_vertex_models_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char wild_canyon_2p_vertex_models_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char wild_canyon_2p_vertex_models_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char wild_canyon_2p_vertex_models_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME wild_canyon_2p_vertex_models_01_texture_names[87] = {
#include "assets/stg41D/wild_canyon_2p_vertex_models_01_texture_names.inc"
    { wild_canyon_2p_vertex_models_01_texture_names_fields_0(wild_canyon_2p_vertex_models_bombfire_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_1(wild_canyon_2p_vertex_models_itemp_10ring_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_2(wild_canyon_2p_vertex_models_itemp_1up_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_3(wild_canyon_2p_vertex_models_itemp_1up2_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_4(wild_canyon_2p_vertex_models_itemp_1up3_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_5(wild_canyon_2p_vertex_models_itemp_1up4_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_6(wild_canyon_2p_vertex_models_itemp_1up5_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_7(wild_canyon_2p_vertex_models_itemp_1up6_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_8(wild_canyon_2p_vertex_models_itemp_20ring_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_9(wild_canyon_2p_vertex_models_itemp_5ring_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_10(wild_canyon_2p_vertex_models_itemp_barrier_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_11(wild_canyon_2p_vertex_models_itemp_bomb_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_12(wild_canyon_2p_vertex_models_itemp_life_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_13(wild_canyon_2p_vertex_models_itemp_magnet_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_14(wild_canyon_2p_vertex_models_itemp_randomring_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_15(wild_canyon_2p_vertex_models_itemp_speed_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_16(wild_canyon_2p_vertex_models_itemp_super_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_17(wild_canyon_2p_vertex_models_kyotu32_marukage_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_18(wild_canyon_2p_vertex_models_kyotu64_marukage_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_19(wild_canyon_2p_vertex_models_sikake_01_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_20(wild_canyon_2p_vertex_models_sikake_02_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_21(wild_canyon_2p_vertex_models_sikake_03_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_22(wild_canyon_2p_vertex_models_sikake_04_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_23(wild_canyon_2p_vertex_models_sikake_05_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_24(wild_canyon_2p_vertex_models_sikake_06_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_25(wild_canyon_2p_vertex_models_sikake_07_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_26(wild_canyon_2p_vertex_models_sikake_08_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_27(wild_canyon_2p_vertex_models_sikake_09_32_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_28(wild_canyon_2p_vertex_models_sikake_10_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_29(wild_canyon_2p_vertex_models_sikake_11_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_30(wild_canyon_2p_vertex_models_sikake_12_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_31(wild_canyon_2p_vertex_models_sikake_13_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_32(wild_canyon_2p_vertex_models_sikake_14_32_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_33(wild_canyon_2p_vertex_models_sikake_15_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_34(wild_canyon_2p_vertex_models_sikake_16_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_35(wild_canyon_2p_vertex_models_sikake_17_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_36(wild_canyon_2p_vertex_models_sikake_18_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_37(wild_canyon_2p_vertex_models_sikake_19_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_38(wild_canyon_2p_vertex_models_sikake_20_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_39(wild_canyon_2p_vertex_models_sikake_21_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_40(wild_canyon_2p_vertex_models_sikake_22_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_41(wild_canyon_2p_vertex_models_sikake_23_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_42(wild_canyon_2p_vertex_models_sikake_24_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_43(wild_canyon_2p_vertex_models_sikake_25_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_44(wild_canyon_2p_vertex_models_sikake_26_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_45(wild_canyon_2p_vertex_models_sikake_27_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_46(wild_canyon_2p_vertex_models_sikake_28_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_47(wild_canyon_2p_vertex_models_sikake_29_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_48(wild_canyon_2p_vertex_models_sikake_30_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_49(wild_canyon_2p_vertex_models_sikake_31_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_50(wild_canyon_2p_vertex_models_sikake_32_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_51(wild_canyon_2p_vertex_models_sikake_33_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_52(wild_canyon_2p_vertex_models_sikake_34_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_53(wild_canyon_2p_vertex_models_sikake_35_32_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_54(wild_canyon_2p_vertex_models_sikake_36_32_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_55(wild_canyon_2p_vertex_models_sikake_37_32_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_56(wild_canyon_2p_vertex_models_sikake_38_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_57(wild_canyon_2p_vertex_models_sikake_39_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_58(wild_canyon_2p_vertex_models_sikake_40_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_59(wild_canyon_2p_vertex_models_sikake_41_32_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_60(wild_canyon_2p_vertex_models_sikake_42_32_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_61(wild_canyon_2p_vertex_models_sikake_43_32_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_62(wild_canyon_2p_vertex_models_sikake_44_32_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_63(wild_canyon_2p_vertex_models_sikake_45_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_64(wild_canyon_2p_vertex_models_sikake_46_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_65(wild_canyon_2p_vertex_models_sikake_47_128_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_66(wild_canyon_2p_vertex_models_sikake_48_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_67(wild_canyon_2p_vertex_models_sikake_49_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_68(wild_canyon_2p_vertex_models_sikake_50_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_69(wild_canyon_2p_vertex_models_sikake_51_64_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_70(wild_canyon_2p_vertex_models_sikake_52_32_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_71(wild_canyon_2p_vertex_models_thhikari01_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_72(wild_canyon_2p_vertex_models_thhikari02_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_73(wild_canyon_2p_vertex_models_thhikari03_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_74(wild_canyon_2p_vertex_models_thhikari04_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_75(wild_canyon_2p_vertex_models_thhikari05_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_76(wild_canyon_2p_vertex_models_thhikari06_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_77(wild_canyon_2p_vertex_models_thhikari07_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_78(wild_canyon_2p_vertex_models_thhikari08_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_79(wild_canyon_2p_vertex_models_thtsubu01_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_80(wild_canyon_2p_vertex_models_thtsubu02_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_81(wild_canyon_2p_vertex_models_thtsubu03_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_82(wild_canyon_2p_vertex_models_thtsubu04_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_83(wild_canyon_2p_vertex_models_thtsubu05_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_84(wild_canyon_2p_vertex_models_thtsubu06_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_85(wild_canyon_2p_vertex_models_thtsubu07_name) },
    { wild_canyon_2p_vertex_models_01_texture_names_fields_86(wild_canyon_2p_vertex_models_thtsubu08_name) },
};

NJS_TEXLIST wild_canyon_2p_vertex_models_texture_list_01 = {
#include "assets/stg41D/wild_canyon_2p_vertex_models_texture_list_01.inc"
    wild_canyon_2p_vertex_models_texture_list_01_fields_0(wild_canyon_2p_vertex_models_01_texture_names)
};

char wild_canyon_2p_vertex_models_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char wild_canyon_2p_vertex_models_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char wild_canyon_2p_vertex_models_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char wild_canyon_2p_vertex_models_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char wild_canyon_2p_vertex_models_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char wild_canyon_2p_vertex_models_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char wild_canyon_2p_vertex_models_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char wild_canyon_2p_vertex_models_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char wild_canyon_2p_vertex_models_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char wild_canyon_2p_vertex_models_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char wild_canyon_2p_vertex_models_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char wild_canyon_2p_vertex_models_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char wild_canyon_2p_vertex_models_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char wild_canyon_2p_vertex_models_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char wild_canyon_2p_vertex_models_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char wild_canyon_2p_vertex_models_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char wild_canyon_2p_vertex_models_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char wild_canyon_2p_vertex_models_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char wild_canyon_2p_vertex_models_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char wild_canyon_2p_vertex_models_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char wild_canyon_2p_vertex_models_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char wild_canyon_2p_vertex_models_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char wild_canyon_2p_vertex_models_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char wild_canyon_2p_vertex_models_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char wild_canyon_2p_vertex_models_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char wild_canyon_2p_vertex_models_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char wild_canyon_2p_vertex_models_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char wild_canyon_2p_vertex_models_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char wild_canyon_2p_vertex_models_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char wild_canyon_2p_vertex_models_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char wild_canyon_2p_vertex_models_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char wild_canyon_2p_vertex_models_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char wild_canyon_2p_vertex_models_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char wild_canyon_2p_vertex_models_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char wild_canyon_2p_vertex_models_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char wild_canyon_2p_vertex_models_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char wild_canyon_2p_vertex_models_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char wild_canyon_2p_vertex_models_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char wild_canyon_2p_vertex_models_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char wild_canyon_2p_vertex_models_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char wild_canyon_2p_vertex_models_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char wild_canyon_2p_vertex_models_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char wild_canyon_2p_vertex_models_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char wild_canyon_2p_vertex_models_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char wild_canyon_2p_vertex_models_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char wild_canyon_2p_vertex_models_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char wild_canyon_2p_vertex_models_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char wild_canyon_2p_vertex_models_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char wild_canyon_2p_vertex_models_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char wild_canyon_2p_vertex_models_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char wild_canyon_2p_vertex_models_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char wild_canyon_2p_vertex_models_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char wild_canyon_2p_vertex_models_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char wild_canyon_2p_vertex_models_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char wild_canyon_2p_vertex_models_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char wild_canyon_2p_vertex_models_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char wild_canyon_2p_vertex_models_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char wild_canyon_2p_vertex_models_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char wild_canyon_2p_vertex_models_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char wild_canyon_2p_vertex_models_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char wild_canyon_2p_vertex_models_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char wild_canyon_2p_vertex_models_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char wild_canyon_2p_vertex_models_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char wild_canyon_2p_vertex_models_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char wild_canyon_2p_vertex_models_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char wild_canyon_2p_vertex_models_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char wild_canyon_2p_vertex_models_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char wild_canyon_2p_vertex_models_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char wild_canyon_2p_vertex_models_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char wild_canyon_2p_vertex_models_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char wild_canyon_2p_vertex_models_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char wild_canyon_2p_vertex_models_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char wild_canyon_2p_vertex_models_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char wild_canyon_2p_vertex_models_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char wild_canyon_2p_vertex_models_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char wild_canyon_2p_vertex_models_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char wild_canyon_2p_vertex_models_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char wild_canyon_2p_vertex_models_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char wild_canyon_2p_vertex_models_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char wild_canyon_2p_vertex_models_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char wild_canyon_2p_vertex_models_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char wild_canyon_2p_vertex_models_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char wild_canyon_2p_vertex_models_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char wild_canyon_2p_vertex_models_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char wild_canyon_2p_vertex_models_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char wild_canyon_2p_vertex_models_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char wild_canyon_2p_vertex_models_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char wild_canyon_2p_vertex_models_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char wild_canyon_2p_vertex_models_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char wild_canyon_2p_vertex_models_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char wild_canyon_2p_vertex_models_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char wild_canyon_2p_vertex_models_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char wild_canyon_2p_vertex_models_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char wild_canyon_2p_vertex_models_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char wild_canyon_2p_vertex_models_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char wild_canyon_2p_vertex_models_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char wild_canyon_2p_vertex_models_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char wild_canyon_2p_vertex_models_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char wild_canyon_2p_vertex_models_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char wild_canyon_2p_vertex_models_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char wild_canyon_2p_vertex_models_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char wild_canyon_2p_vertex_models_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char wild_canyon_2p_vertex_models_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char wild_canyon_2p_vertex_models_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char wild_canyon_2p_vertex_models_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char wild_canyon_2p_vertex_models_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char wild_canyon_2p_vertex_models_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char wild_canyon_2p_vertex_models_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char wild_canyon_2p_vertex_models_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char wild_canyon_2p_vertex_models_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char wild_canyon_2p_vertex_models_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char wild_canyon_2p_vertex_models_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char wild_canyon_2p_vertex_models_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char wild_canyon_2p_vertex_models_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char wild_canyon_2p_vertex_models_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char wild_canyon_2p_vertex_models_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char wild_canyon_2p_vertex_models_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char wild_canyon_2p_vertex_models_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char wild_canyon_2p_vertex_models_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char wild_canyon_2p_vertex_models_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char wild_canyon_2p_vertex_models_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME wild_canyon_2p_vertex_models_02_texture_names[121] = {
#include "assets/stg41D/wild_canyon_2p_vertex_models_02_texture_names.inc"
    { wild_canyon_2p_vertex_models_02_texture_names_fields_0(wild_canyon_2p_vertex_models_barria_n01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_1(wild_canyon_2p_vertex_models_barria_n02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_2(wild_canyon_2p_vertex_models_barria_n03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_3(wild_canyon_2p_vertex_models_barria_n04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_4(wild_canyon_2p_vertex_models_barria_n05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_5(wild_canyon_2p_vertex_models_barria_n06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_6(wild_canyon_2p_vertex_models_barria_n07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_7(wild_canyon_2p_vertex_models_barria_n08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_8(wild_canyon_2p_vertex_models_barria_t01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_9(wild_canyon_2p_vertex_models_barria_t02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_10(wild_canyon_2p_vertex_models_barria_t03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_11(wild_canyon_2p_vertex_models_barria_t04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_12(wild_canyon_2p_vertex_models_barria_t05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_13(wild_canyon_2p_vertex_models_barria_t06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_14(wild_canyon_2p_vertex_models_barria_t07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_15(wild_canyon_2p_vertex_models_barria_t08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_16(wild_canyon_2p_vertex_models_barria_t09_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_17(wild_canyon_2p_vertex_models_barria_t10_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_18(wild_canyon_2p_vertex_models_barria_t11_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_19(wild_canyon_2p_vertex_models_bomb01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_20(wild_canyon_2p_vertex_models_bomb02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_21(wild_canyon_2p_vertex_models_bomb03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_22(wild_canyon_2p_vertex_models_bomb04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_23(wild_canyon_2p_vertex_models_bomb05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_24(wild_canyon_2p_vertex_models_bomb06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_25(wild_canyon_2p_vertex_models_bomb07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_26(wild_canyon_2p_vertex_models_bomb08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_27(wild_canyon_2p_vertex_models_bomb09_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_28(wild_canyon_2p_vertex_models_bomb10_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_29(wild_canyon_2p_vertex_models_bomb11_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_30(wild_canyon_2p_vertex_models_bomb12_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_31(wild_canyon_2p_vertex_models_bomb13_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_32(wild_canyon_2p_vertex_models_bomb14_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_33(wild_canyon_2p_vertex_models_bomb15_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_34(wild_canyon_2p_vertex_models_bomb16_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_35(wild_canyon_2p_vertex_models_bubble_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_36(wild_canyon_2p_vertex_models_dust01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_37(wild_canyon_2p_vertex_models_dust02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_38(wild_canyon_2p_vertex_models_dust03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_39(wild_canyon_2p_vertex_models_dust04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_40(wild_canyon_2p_vertex_models_dust05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_41(wild_canyon_2p_vertex_models_dust06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_42(wild_canyon_2p_vertex_models_dust07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_43(wild_canyon_2p_vertex_models_dust08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_44(wild_canyon_2p_vertex_models_exp01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_45(wild_canyon_2p_vertex_models_exp02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_46(wild_canyon_2p_vertex_models_exp03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_47(wild_canyon_2p_vertex_models_exp04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_48(wild_canyon_2p_vertex_models_exp05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_49(wild_canyon_2p_vertex_models_exp06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_50(wild_canyon_2p_vertex_models_exp07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_51(wild_canyon_2p_vertex_models_exp08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_52(wild_canyon_2p_vertex_models_flame01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_53(wild_canyon_2p_vertex_models_flame02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_54(wild_canyon_2p_vertex_models_flame03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_55(wild_canyon_2p_vertex_models_flame04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_56(wild_canyon_2p_vertex_models_flame05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_57(wild_canyon_2p_vertex_models_flame06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_58(wild_canyon_2p_vertex_models_flame07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_59(wild_canyon_2p_vertex_models_flame08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_60(wild_canyon_2p_vertex_models_flame09_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_61(wild_canyon_2p_vertex_models_flame10_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_62(wild_canyon_2p_vertex_models_kiran01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_63(wild_canyon_2p_vertex_models_kiran02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_64(wild_canyon_2p_vertex_models_kiran03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_65(wild_canyon_2p_vertex_models_kiran04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_66(wild_canyon_2p_vertex_models_lens01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_67(wild_canyon_2p_vertex_models_lens02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_68(wild_canyon_2p_vertex_models_lens03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_69(wild_canyon_2p_vertex_models_lens04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_70(wild_canyon_2p_vertex_models_lens05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_71(wild_canyon_2p_vertex_models_lens06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_72(wild_canyon_2p_vertex_models_lens07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_73(wild_canyon_2p_vertex_models_muteki01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_74(wild_canyon_2p_vertex_models_muteki02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_75(wild_canyon_2p_vertex_models_muteki03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_76(wild_canyon_2p_vertex_models_muteki04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_77(wild_canyon_2p_vertex_models_muteki05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_78(wild_canyon_2p_vertex_models_muteki06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_79(wild_canyon_2p_vertex_models_muteki07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_80(wild_canyon_2p_vertex_models_muteki08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_81(wild_canyon_2p_vertex_models_mutekiball_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_82(wild_canyon_2p_vertex_models_p_exp_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_83(wild_canyon_2p_vertex_models_pan_jetb01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_84(wild_canyon_2p_vertex_models_pan_jetb02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_85(wild_canyon_2p_vertex_models_pan_jetb03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_86(wild_canyon_2p_vertex_models_panlight_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_87(wild_canyon_2p_vertex_models_ring01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_88(wild_canyon_2p_vertex_models_ring02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_89(wild_canyon_2p_vertex_models_ring03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_90(wild_canyon_2p_vertex_models_ring04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_91(wild_canyon_2p_vertex_models_ring05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_92(wild_canyon_2p_vertex_models_ring06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_93(wild_canyon_2p_vertex_models_ring07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_94(wild_canyon_2p_vertex_models_ring08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_95(wild_canyon_2p_vertex_models_roketthrust01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_96(wild_canyon_2p_vertex_models_roketthrust02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_97(wild_canyon_2p_vertex_models_roketthrust03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_98(wild_canyon_2p_vertex_models_roketthrust04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_99(wild_canyon_2p_vertex_models_roketthrust05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_100(wild_canyon_2p_vertex_models_roketthrust06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_101(wild_canyon_2p_vertex_models_roketthrust07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_102(wild_canyon_2p_vertex_models_roketthrust08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_103(wild_canyon_2p_vertex_models_snowp01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_104(wild_canyon_2p_vertex_models_snowp02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_105(wild_canyon_2p_vertex_models_snowp03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_106(wild_canyon_2p_vertex_models_snowp04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_107(wild_canyon_2p_vertex_models_snowp05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_108(wild_canyon_2p_vertex_models_snowp06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_109(wild_canyon_2p_vertex_models_snowp07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_110(wild_canyon_2p_vertex_models_snowp08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_111(wild_canyon_2p_vertex_models_splash_a01_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_112(wild_canyon_2p_vertex_models_splash_a02_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_113(wild_canyon_2p_vertex_models_splash_a03_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_114(wild_canyon_2p_vertex_models_splash_a04_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_115(wild_canyon_2p_vertex_models_splash_a05_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_116(wild_canyon_2p_vertex_models_splash_a06_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_117(wild_canyon_2p_vertex_models_splash_a07_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_118(wild_canyon_2p_vertex_models_splash_a08_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_119(wild_canyon_2p_vertex_models_tsuchi_yama_name) },
    { wild_canyon_2p_vertex_models_02_texture_names_fields_120(wild_canyon_2p_vertex_models_watercolumn01_name) },
};

NJS_TEXLIST wild_canyon_2p_vertex_models_texture_list_02 = {
#include "assets/stg41D/wild_canyon_2p_vertex_models_texture_list_02.inc"
    wild_canyon_2p_vertex_models_texture_list_02_fields_0(wild_canyon_2p_vertex_models_02_texture_names)
};

char wild_canyon_2p_vertex_models_dz_floatrock_name[13] __attribute__((aligned(4))) = "dz_floatrock";

char wild_canyon_2p_vertex_models_dz_ghostceilingdoor_name[20] __attribute__((aligned(4))) = "dz_ghostceilingdoor";

char wild_canyon_2p_vertex_models_dz_gyuukotu_name[12] __attribute__((aligned(4))) = "dz_gyuukotu";

char wild_canyon_2p_vertex_models_dz_hata_long_name[13] __attribute__((aligned(4))) = "dz_hata_long";

char wild_canyon_2p_vertex_models_dz_hata_longhook32a_name[20] __attribute__((aligned(4))) = "dz_hata_longhook32a";

char wild_canyon_2p_vertex_models_dz_hata_long_low_name[17] __attribute__((aligned(4))) = "dz_hata_long_low";

char wild_canyon_2p_vertex_models_dz_isi_name[7] __attribute__((aligned(4))) = "dz_isi";

char wild_canyon_2p_vertex_models_dz_pharaoh_wall_name[16] __attribute__((aligned(4))) = "dz_pharaoh_wall";

char wild_canyon_2p_vertex_models_dz_sand_name[8] __attribute__((aligned(4))) = "dz_sand";

char wild_canyon_2p_vertex_models_dz_takarabako128_name[17] __attribute__((aligned(4))) = "dz_takarabako128";

char wild_canyon_2p_vertex_models_dz_vertical_warpwall_name[21] __attribute__((aligned(4))) = "dz_vertical_warpwall";

char wild_canyon_2p_vertex_models_dz_wc_eyepro_alpha_128_name[23] __attribute__((aligned(4))) = "dz_wc_eyepro_alpha_128";

char wild_canyon_2p_vertex_models_dz_wc_shadow32_name[15] __attribute__((aligned(4))) = "dz_wc_shadow32";

char wild_canyon_2p_vertex_models_dz_wc_shadow_sq32_name[18] __attribute__((aligned(4))) = "dz_wc_shadow_sq32";

char wild_canyon_2p_vertex_models_dz_wc_signplate64_name[18] __attribute__((aligned(4))) = "dz_wc_signplate64";

char wild_canyon_2p_vertex_models_dz_wc_stonehead_f128_name[21] __attribute__((aligned(4))) = "dz_wc_stonehead_f128";

char wild_canyon_2p_vertex_models_dz_wc_stonehead_rail64_name[23] __attribute__((aligned(4))) = "dz_wc_stonehead_rail64";

char wild_canyon_2p_vertex_models_dz_wc_stonehead_railedga64_name[27] __attribute__((aligned(4))) = "dz_wc_stonehead_railedga64";

char wild_canyon_2p_vertex_models_dz_wc_stonehead_t128_name[21] __attribute__((aligned(4))) = "dz_wc_stonehead_t128";

char wild_canyon_2p_vertex_models_dz_wc_wallpaint_godown256_name[26] __attribute__((aligned(4))) = "dz_wc_wallpaint_godown256";

char wild_canyon_2p_vertex_models_kd_nde_snkemuri_vq_name[19] __attribute__((aligned(4))) = "kd_nde_snkemuri_VQ";

char wild_canyon_2p_vertex_models_miu64_sh013_name[12] __attribute__((aligned(4))) = "miu64_sh013";

char wild_canyon_2p_vertex_models_miu64_sh014_name[12] __attribute__((aligned(4))) = "miu64_sh014";

char wild_canyon_2p_vertex_models_miu64_sh015_name[12] __attribute__((aligned(4))) = "miu64_sh015";

NJS_TEXNAME wild_canyon_2p_vertex_models_03_texture_names[24] = {
#include "assets/stg41D/wild_canyon_2p_vertex_models_03_texture_names.inc"
    { wild_canyon_2p_vertex_models_03_texture_names_fields_0(wild_canyon_2p_vertex_models_dz_floatrock_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_1(wild_canyon_2p_vertex_models_dz_ghostceilingdoor_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_2(wild_canyon_2p_vertex_models_dz_gyuukotu_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_3(wild_canyon_2p_vertex_models_dz_hata_long_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_4(wild_canyon_2p_vertex_models_dz_hata_longhook32a_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_5(wild_canyon_2p_vertex_models_dz_hata_long_low_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_6(wild_canyon_2p_vertex_models_dz_isi_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_7(wild_canyon_2p_vertex_models_dz_pharaoh_wall_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_8(wild_canyon_2p_vertex_models_dz_sand_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_9(wild_canyon_2p_vertex_models_dz_takarabako128_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_10(wild_canyon_2p_vertex_models_dz_vertical_warpwall_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_11(wild_canyon_2p_vertex_models_dz_wc_eyepro_alpha_128_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_12(wild_canyon_2p_vertex_models_dz_wc_shadow32_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_13(wild_canyon_2p_vertex_models_dz_wc_shadow_sq32_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_14(wild_canyon_2p_vertex_models_dz_wc_signplate64_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_15(wild_canyon_2p_vertex_models_dz_wc_stonehead_f128_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_16(wild_canyon_2p_vertex_models_dz_wc_stonehead_rail64_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_17(wild_canyon_2p_vertex_models_dz_wc_stonehead_railedga64_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_18(wild_canyon_2p_vertex_models_dz_wc_stonehead_t128_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_19(wild_canyon_2p_vertex_models_dz_wc_wallpaint_godown256_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_20(wild_canyon_2p_vertex_models_kd_nde_snkemuri_vq_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_21(wild_canyon_2p_vertex_models_miu64_sh013_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_22(wild_canyon_2p_vertex_models_miu64_sh014_name) },
    { wild_canyon_2p_vertex_models_03_texture_names_fields_23(wild_canyon_2p_vertex_models_miu64_sh015_name) },
};

NJS_TEXLIST wild_canyon_2p_vertex_models_texture_list_03 = {
#include "assets/stg41D/wild_canyon_2p_vertex_models_texture_list_03.inc"
    wild_canyon_2p_vertex_models_texture_list_03_fields_0(wild_canyon_2p_vertex_models_03_texture_names)
};

#include "samt/sonic/task.h"
#include "samt/sonic/texture.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);


extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST wild_canyon_2p_ring_and_switch_texture_list;
extern NJS_TEXLIST wild_canyon_2p_speed_booster_ginja_models_texture_list;
extern NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_01;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_02;
extern NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_03;
extern NJS_TEXLIST wild_canyon_2p_snow_and_trail_texture_list_03;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST WildCanyon2pItemIconTexturesTextureList_02;

NJS_TEXLIST *wild_canyon_2p_vertex_models_texture_list_table_01[16] = {
#include "assets/stg41D/wild_canyon_2p_vertex_models_texture_list_table_01.inc"
    wild_canyon_2p_vertex_models_texture_list_table_01_fields_0(&spring_TexList, &RingChunkTextureList, &wild_canyon_2p_ring_and_switch_texture_list, &wild_canyon_2p_speed_booster_ginja_models_texture_list, &wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_01, &savepoint_body_texture_list, &wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_02, &wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_03, &wild_canyon_2p_snow_and_trail_texture_list_03, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &WildCanyon2pItemIconTexturesTextureList_02),
};

extern NJS_TEXLIST *wild_canyon_2p_ninja_texture_list_table[];
extern NJS_TEXLIST *WildCanyon2pSikake09ChunkModelsTextureListPointers[];
extern NJS_TEXLIST *wild_canyon_2p_monitor_and_reward_texture_list_table_01[];
extern NJS_TEXLIST *wild_canyon_2p_monitor_and_reward_texture_list_table_02[];
extern NJS_TEXLIST *wild_canyon_2p_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_rotating_platform_render_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_speed_booster_ginja_models_texture_list_reference[];
extern NJS_TEXLIST *wild_canyon_2p_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_spring_platform_runtime_records_texture_list_table[];
extern NJS_TEXLIST *security_hall_pipe_and_container_models_texture_lists_1[];
extern NJS_TEXLIST *wild_canyon_2p_fragment_collapse_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_breakable_container_runtime_texture_list_table[];
extern NJS_TEXLIST *security_hall_pipe_and_container_models_texture_lists_3[];
extern NJS_TEXLIST *wild_canyon_2p_normal_chunk_bank_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_switch_launcher_runtime_records_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_sikake_and_reward_texture_list_table_01[];
extern NJS_TEXLIST *wild_canyon_2p_launcher_geometry_and_motions_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_sikake_12_13_16_models_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_hint_box_and_message_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_interaction_object_and_messages_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_01[];
extern NJS_TEXLIST *wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_04[];
extern NJS_TEXLIST *wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_02[];
extern NJS_TEXLIST *security_hall_pipe_and_container_models_texture_lists_2[];
extern NJS_TEXLIST *wild_canyon_2p_chao_key_runtime_controls_texture_list_table[];
extern NJS_TEXLIST *WildCanyon2pParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *wild_canyon_2p_omochao_models_texture_list_table[];
extern NJS_TEXLIST *wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_03[];
extern NJS_TEXLIST *wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_06[];
extern NJS_TEXLIST *wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_07[];
extern NJS_TEXLIST *FrameTableOddTextures[];
extern NJS_TEXLIST *FrameTableEvenTextures[];
extern NJS_TEXLIST *wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_01[];
extern NJS_TEXLIST *wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_02[];
extern NJS_TEXLIST *PlanarVariantChunkTextures[];
extern NJS_TEXLIST *wild_canyon_2p_canyon_scenery_models_texture_list_table_01[];
extern NJS_TEXLIST *wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_08[];
extern NJS_TEXLIST *wild_canyon_2p_ninja_meshes_texture_list_table_01[];
extern NJS_TEXLIST *wild_canyon_2p_ninja_meshes_texture_list_table_02[];
extern NJS_TEXLIST *wild_canyon_2p_planar_prop_variants_texture_list_table_01[];
extern NJS_TEXLIST *wild_canyon_2p_planar_prop_variants_texture_list_table_02[];
extern NJS_TEXLIST *wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_03[];
extern NJS_TEXLIST *wild_canyon_2p_canyon_scenery_models_texture_list_table_02[];
extern NJS_TEXLIST *wild_canyon_2p_sikake_and_reward_texture_list_table_02[];
extern NJS_TEXLIST *wild_canyon_2p_ninja_meshes_texture_list_table_03[];

NJS_TEXLIST **wild_canyon_2p_vertex_models_texture_list_table_02[47] = {
    wild_canyon_2p_vertex_models_texture_list_table_01,
    wild_canyon_2p_ninja_texture_list_table,
    WildCanyon2pSikake09ChunkModelsTextureListPointers,
    wild_canyon_2p_monitor_and_reward_texture_list_table_01,
    wild_canyon_2p_monitor_and_reward_texture_list_table_02,
    wild_canyon_2p_bunchin_models_texture_list_table,
    wild_canyon_2p_rotating_platform_render_texture_list_table,
    wild_canyon_2p_speed_booster_ginja_models_texture_list_reference,
    wild_canyon_2p_placement_target_models_texture_list_table,
    wild_canyon_2p_spring_platform_runtime_records_texture_list_table,
    security_hall_pipe_and_container_models_texture_lists_1,
    wild_canyon_2p_fragment_collapse_texture_list_table,
    wild_canyon_2p_breakable_container_runtime_texture_list_table,
    security_hall_pipe_and_container_models_texture_lists_3,
    wild_canyon_2p_normal_chunk_bank_texture_list_table,
    wild_canyon_2p_switch_launcher_runtime_records_texture_list_table,
    wild_canyon_2p_sikake_and_reward_texture_list_table_01,
    wild_canyon_2p_launcher_geometry_and_motions_texture_list_table,
    wild_canyon_2p_sikake_12_13_16_models_texture_list_table,
    wild_canyon_2p_hint_box_and_message_texture_list_table,
    wild_canyon_2p_interaction_object_and_messages_texture_list_table,
    wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_01,
    wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_04,
    wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_02,
    security_hall_pipe_and_container_models_texture_lists_2,
    wild_canyon_2p_chao_key_runtime_controls_texture_list_table,
    WildCanyon2pParticleEmitterTextureListPointers,
    wild_canyon_2p_omochao_models_texture_list_table,
    wild_canyon_2p_sikake_solid_and_effect_settings_texture_list_table_03,
    wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_06,
    wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_07,
    FrameTableOddTextures,
    FrameTableEvenTextures,
    wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_01,
    wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_02,
    PlanarVariantChunkTextures,
    wild_canyon_2p_canyon_scenery_models_texture_list_table_01,
    wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_08,
    wild_canyon_2p_ninja_meshes_texture_list_table_01,
    wild_canyon_2p_ninja_meshes_texture_list_table_02,
    wild_canyon_2p_planar_prop_variants_texture_list_table_01,
    wild_canyon_2p_planar_prop_variants_texture_list_table_02,
    wild_canyon_2p_canyon_prop_and_stage_models_texture_list_table_03,
    wild_canyon_2p_canyon_scenery_models_texture_list_table_02,
    wild_canyon_2p_sikake_and_reward_texture_list_table_02,
    wild_canyon_2p_ninja_meshes_texture_list_table_03,
    NULL
};

char wild_canyon_2p_vertex_models_objtex_stg16_name[13] __attribute__((aligned(4))) = "objtex_stg16";
char wild_canyon_2p_vertex_models_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";
char wild_canyon_2p_vertex_models_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";

extern NJS_TEXLIST wild_canyon_2p_ginja_scene_texture_list;

TEX_PVMTABLE wild_canyon_2p_vertex_models_texture_archives[5] = {
    { wild_canyon_2p_vertex_models_objtex_stg16_name, &wild_canyon_2p_vertex_models_texture_list_03 },
    { wild_canyon_2p_vertex_models_efftex_common_name, &wild_canyon_2p_vertex_models_texture_list_02 },
    { wild_canyon_2p_vertex_models_objtex_common_name, &wild_canyon_2p_vertex_models_texture_list_01 },
    { NULL, &wild_canyon_2p_ginja_scene_texture_list },
    { NULL, NULL },
};

char stg41_ring_name[8] __attribute__((aligned(4))) = "RING   ";
char wild_canyon_2p_vertex_models_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";
char wild_canyon_2p_vertex_models_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char stg41_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";
char stg41_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";
char wild_canyon_2p_vertex_models_3spring_name[8] __attribute__((aligned(4))) = "3SPRING";
char stg41_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char stg41_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";
char wild_canyon_2p_vertex_models_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";
char stg41_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";
char stg41_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char stg41_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char wild_canyon_2p_vertex_models_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char wild_canyon_2p_vertex_models_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";
char wild_canyon_2p_vertex_models_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";
char wild_canyon_2p_vertex_models_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";
char wild_canyon_2p_vertex_models_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";
char wild_canyon_2p_vertex_models_ori_name[4] __attribute__((aligned(4))) = "ORI";
char wild_canyon_2p_vertex_models_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";
char wild_canyon_2p_vertex_models_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";
char wild_canyon_2p_vertex_models_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";
char stg41_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";
char wild_canyon_2p_vertex_models_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char wild_canyon_2p_vertex_models_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";
char wild_canyon_2p_vertex_models_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";
char wild_canyon_2p_vertex_models_msger_name[6] __attribute__((aligned(4))) = "MSGER";
char wild_canyon_2p_vertex_models_sss_name[4] __attribute__((aligned(4))) = "SSS";
char wild_canyon_2p_vertex_models_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";
char wild_canyon_2p_vertex_models_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";
char stg41_soap_sw_name[8] __attribute__((aligned(4))) = "SOAP SW";
char wild_canyon_2p_vertex_models_skull_name[6] __attribute__((aligned(4))) = "SKULL";
char wild_canyon_2p_vertex_models_pskull_name[7] __attribute__((aligned(4))) = "PSKULL";
char wild_canyon_2p_vertex_models_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";
char wild_canyon_2p_vertex_models_contchao_name[9] __attribute__((aligned(4))) = "CONTCHAO";
char wild_canyon_2p_vertex_models_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";
char wild_canyon_2p_vertex_models_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";
char wild_canyon_2p_vertex_models_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";
char wild_canyon_2p_vertex_models_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char wild_canyon_2p_vertex_models_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";
char wild_canyon_2p_vertex_models_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";
char wild_canyon_2p_vertex_models_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";
char wild_canyon_2p_vertex_models_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";
char wild_canyon_2p_vertex_models_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";
char wild_canyon_2p_vertex_models_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";
char wild_canyon_2p_vertex_models_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";
char wild_canyon_2p_vertex_models_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";
char wild_canyon_2p_vertex_models_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";
char wild_canyon_2p_vertex_models_cwall_name[6] __attribute__((aligned(4))) = "CWALL";
char wild_canyon_2p_vertex_models_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";
char stg41_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";
char wild_canyon_2p_vertex_models_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";
char wild_canyon_2p_vertex_models_eflensf0_name[9] __attribute__((aligned(4))) = "EFLENSF0";
char wild_canyon_2p_vertex_models_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";
char wild_canyon_2p_vertex_models_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";
char stg41_e_kyoko_name[8] __attribute__((aligned(4))) = "E KYOKO";
char stg41_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";
char wild_canyon_2p_vertex_models_wind_name[5] __attribute__((aligned(4))) = "WIND";
char wild_canyon_2p_vertex_models_rock_name[5] __attribute__((aligned(4))) = "ROCK";
char stg41_e_emi_name[6] __attribute__((aligned(4))) = "E EMI";
char wild_canyon_2p_vertex_models_flag_name[5] __attribute__((aligned(4))) = "FLAG";
char wild_canyon_2p_vertex_models_board_name[6] __attribute__((aligned(4))) = "BOARD";
char wild_canyon_2p_vertex_models_box_name[4] __attribute__((aligned(4))) = "BOX";
char wild_canyon_2p_vertex_models_stonehead_name[10] __attribute__((aligned(4))) = "STONEHEAD";
char wild_canyon_2p_vertex_models_fan_name[4] __attribute__((aligned(4))) = "FAN";
char wild_canyon_2p_vertex_models_board2_name[7] __attribute__((aligned(4))) = "BOARD2";
char wild_canyon_2p_vertex_models_pole_name[5] __attribute__((aligned(4))) = "POLE";
char wild_canyon_2p_vertex_models_bone_name[5] __attribute__((aligned(4))) = "BONE";
char stg41_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";
char wild_canyon_2p_vertex_models_warp_name[5] __attribute__((aligned(4))) = "WARP";
char stg41_e_gold_name[7] __attribute__((aligned(4))) = "E GOLD";
char wild_canyon_2p_vertex_models_flaglow_name[8] __attribute__((aligned(4))) = "FLAGLOW";
char wild_canyon_2p_vertex_models_sg_itembox_name[11] __attribute__((aligned(4))) = "SG_ITEMBOX";
char wild_canyon_2p_vertex_models_sg_ring_name[8] __attribute__((aligned(4))) = "SG_RING";
char wild_canyon_2p_vertex_models_sg_spra_name[8] __attribute__((aligned(4))) = "SG_SPRA";
char wild_canyon_2p_vertex_models_sg_sprb_name[8] __attribute__((aligned(4))) = "SG_SPRB";
char wild_canyon_2p_vertex_models_sg_searchbox_name[13] __attribute__((aligned(4))) = "SG_SEARCHBOX";
char wild_canyon_2p_vertex_models_itembox2_b_name[11] __attribute__((aligned(4))) = "ITEMBOX2_B";
char stg41_g_light_sw_name[11] __attribute__((aligned(4))) = "G LIGHT SW";
char wild_canyon_2p_vertex_models_warp_n_name[7] __attribute__((aligned(4))) = "WARP_N";
char wild_canyon_2p_vertex_models_emerald_f_name[10] __attribute__((aligned(4))) = "EMERALD_F";

void ActivationGCInitialize(task *);
void BunchinInitialize(task *);
void ChunkPropInitialize(task *);
void ConditionalSpringBCreate(task *);
void ConditionalSpringCreate(task *);
void ObjectMessenger(task *);
void ObjectLevelUpItem(task *);
void EnemyKumi(task *);
void ObjectRocketLauncher(task *);
void ObjectRocketMissile(task *);
void ObjectUDReel(task *);
void HoverShooterExecute(task *);
void ObjectEEmi(task *);
void ContainerWood(task *);
void RotatingPlatformInitialize(task *);
void HintMonitorInitialize(task *);
void EnemyGold(task *);
void ContainerIron(task *);
void ObjectOri(task *);
void ObjectEmerald(task *);
void FloatingRewardUpdate(task *);
void GlobalLightVolumeInit(task *);
void GoalRingGCInitialize(task *);
void GroundMonitorUpdate(task *);
void HintBoxInitialize(task *);
void InitializeFogZone(task *);
void InteractionGCCreate(task *);
void ItemMonitorUpdate(task *);
void MobileLandActorUpdate(task *);
void ObjectChaoPipe(task *);
void ObjectCollisionCylinder(task *);
void ObjectCollisionRectangle(task *);
void ObjectCollisionSphere(task *);
void ObjectCollisionWall(task *);
void ObjectCollisionWallCircle(task *);
void ObjectKDasiba(task *);
void ObjectSavePoint(task *);
void ObjectSpring(task *);
void ObjectSpringB(task *);
void PlacementTargetInit(task *);
void RangeTaskInitialize(task *);
void Ring(task *);
void RingPlacementCircleInit(task *);
void RingPlacementWaveInit(task *);
void RingTriggerCircleInit(task *);
void RingTriggerWaveInit(task *);
void RotatingPickupInitializeConfinement(task *);
void StageGCResourceTaskInit(task *);
void StageVolumeCreate(task *);
void ObjectKDItemBox(task *);
void ObjectPole(task *);
void ObjectSoapSw(task *);
void ObjectFlag(task *);
void ObjectFlagLow(task *);
void TripleSpring(task *);
void DashPadUpdate(task *);
void ObjectChaoContainer(task *);
void ObjectItembox2B(task *);
void InitializeSolidMotion(task *);
void ObjectLightSwitch(task *);
void ObjectSGItemBoxInit(task *);
void OscillatingSpringUpdate(task *);
void RidingOscillatingSpringUpdate(task *);
void MovableObjectStart(task *);
void ObjectSkull(task *);
void ObjectSolidBox(task *);
void ObjectRock(task *);
void ObjectSwitch(task *);
void ObjectSSS(task *);
void ObjectStonehead(task *);
void ObjectBoard2(task *);
void ObjectBox(task *);
void ObjectWind(task *);
void ObjectWarp(task *);
void ObjectBoard(task *);
void ObjectBone(task *);
void ObjectFan(task *);
void o_ring_M1(task *);

OBJ_ITEMENTRY wild_canyon_2p_vertex_models_placement_entries[85] = {
    { 2, 2, 0x0010, 0.0f, Ring, stg41_ring_name },
    { 2, 2, 0x0020, 0.0f, RingPlacementWaveInit, wild_canyon_2p_vertex_models_ring_linear_name },
    { 2, 2, 0x0020, 0.0f, RingPlacementCircleInit, wild_canyon_2p_vertex_models_ring_circle_name },
    { 2, 2, 0x0000, 0.0f, ObjectSpring, stg41_spra_name },
    { 2, 2, 0x0000, 0.0f, ObjectSpringB, stg41_sprb_name },
    { 2, 2, 0x0000, 0.0f, TripleSpring, wild_canyon_2p_vertex_models_3spring_name },
    { 6, 2, 0x0000, 0.0f, MobileLandActorUpdate, stg41_bigjump_name },
    { 2, 2, 0x0000, 0.0f, DashPadUpdate, stg41_kasoku_name },
    { 14, 2, 0x0000, 0.0f, ObjectSavePoint, wild_canyon_2p_vertex_models_savepoint_name },
    { 2, 2, 0x0000, 0.0f, ObjectSwitch, stg41_switch_name },
    { 2, 2, 0x0030, 0.0f, GroundMonitorUpdate, stg41_itembox_name },
    { 2, 2, 0x0030, 0.0f, ItemMonitorUpdate, stg41_itemboxair_name },
    { 2, 2, 0x0030, 0.0f, FloatingRewardUpdate, wild_canyon_2p_vertex_models_itemboxballoon_name },
    { 2, 2, 0x0000, 0.0f, ObjectLevelUpItem, wild_canyon_2p_vertex_models_levupdai_name },
    { 2, 2, 0x0000, 0.0f, GoalRingGCInitialize, wild_canyon_2p_vertex_models_goalring_name },
    { 2, 2, 0x0084, 0.0f, ObjectEmerald, wild_canyon_2p_vertex_models_emerald_name },
    { 2, 2, 0x0000, 0.0f, ObjectUDReel, wild_canyon_2p_vertex_models_udreel_name },
    { 2, 2, 0x0000, 0.0f, ObjectOri, wild_canyon_2p_vertex_models_ori_name },
    { 2, 2, 0x0000, 0.0f, PlacementTargetInit, wild_canyon_2p_vertex_models_dynamite_name },
    { 2, 2, 0x0000, 0.0f, ContainerWood, wild_canyon_2p_vertex_models_contwood_name },
    { 2, 2, 0x0000, 0.0f, ContainerIron, wild_canyon_2p_vertex_models_contiron_name },
    { 6, 2, 0x0000, 0.0f, ObjectRocketLauncher, stg41_rocket_name },
    { 6, 2, 0x0000, 0.0f, ObjectRocketMissile, wild_canyon_2p_vertex_models_rocketmisssile_name },
    { 2, 2, 0x0000, 0.0f, HintMonitorInitialize, wild_canyon_2p_vertex_models_schbox_name },
    { 2, 2, 0x0000, 0.0f, HintBoxInitialize, wild_canyon_2p_vertex_models_hintbox_name },
    { 3, 2, 0x0000, 0.0f, ObjectMessenger, wild_canyon_2p_vertex_models_msger_name },
    { 3, 2, 0x0000, 0.0f, ObjectSSS, wild_canyon_2p_vertex_models_sss_name },
    { 2, 2, 0x0000, 0.0f, ObjectSolidBox, wild_canyon_2p_vertex_models_solidbox_name },
    { 2, 2, 0x0000, 0.0f, StageGCResourceTaskInit, wild_canyon_2p_vertex_models_dmyobj_name },
    { 2, 2, 0x0000, 0.0f, ObjectSoapSw, stg41_soap_sw_name },
    { 2, 2, 0x0000, 0.0f, ObjectSkull, wild_canyon_2p_vertex_models_skull_name },
    { 3, 2, 0x0000, 0.0f, MovableObjectStart, wild_canyon_2p_vertex_models_pskull_name },
    { 2, 2, 0x0000, 0.0f, ObjectChaoPipe, wild_canyon_2p_vertex_models_chaopipe_name },
    { 2, 2, 0x0010, 0.0f, Ring, stg41_ring_name },
    { 2, 2, 0x0010, 0.0f, Ring, stg41_ring_name },
    { 2, 2, 0x0000, 0.0f, ObjectChaoContainer, wild_canyon_2p_vertex_models_contchao_name },
    { 2, 2, 0x0000, 0.0f, StageVolumeCreate, wild_canyon_2p_vertex_models_stoplsd_name },
    { 6, 2, 0x0001, 1000000.0f, InteractionGCCreate, wild_canyon_2p_vertex_models_knudai_name },
    { 6, 2, 0x0000, 0.0f, ObjectKDasiba, wild_canyon_2p_vertex_models_kdasiba_name },
    { 2, 2, 0x0004, 0.0f, ActivationGCInitialize, wild_canyon_2p_vertex_models_kdwarphole_name },
    { 6, 2, 0x0000, 0.0f, InitializeSolidMotion, wild_canyon_2p_vertex_models_kddoor_name },
    { 2, 2, 0x0030, 0.0f, ObjectKDItemBox, wild_canyon_2p_vertex_models_kditembox_name },
    { 2, 2, 0x0020, 0.0f, RingTriggerWaveInit, wild_canyon_2p_vertex_models_kddrngl_name },
    { 2, 2, 0x0020, 0.0f, RingTriggerCircleInit, wild_canyon_2p_vertex_models_kddrngc_name },
    { 2, 2, 0x0000, 0.0f, ConditionalSpringCreate, wild_canyon_2p_vertex_models_kdspring_name },
    { 2, 2, 0x0000, 0.0f, ConditionalSpringBCreate, wild_canyon_2p_vertex_models_kdspringb_name },
    { 2, 2, 0x0000, 0.0f, ObjectCollisionSphere, wild_canyon_2p_vertex_models_sphere_name },
    { 2, 2, 0x0000, 0.0f, ObjectCollisionCylinder, wild_canyon_2p_vertex_models_ccyl_name },
    { 2, 2, 0x0000, 0.0f, ObjectCollisionRectangle, wild_canyon_2p_vertex_models_ccube_name },
    { 2, 2, 0x0000, 0.0f, ObjectCollisionWall, wild_canyon_2p_vertex_models_cwall_name },
    { 2, 2, 0x0000, 0.0f, ObjectCollisionWallCircle, wild_canyon_2p_vertex_models_ccircle_name },
    { 2, 2, 0x0000, 0.0f, ChunkPropInitialize, stg41_modmod_name },
    { 2, 2, 0x0000, 0.0f, RangeTaskInitialize, wild_canyon_2p_vertex_models_effobj0_name },
    { 2, 2, 0x0002, 0.0f, InitializeFogZone, wild_canyon_2p_vertex_models_eflensf0_name },
    { 6, 2, 0x0000, 0.0f, BunchinInitialize, wild_canyon_2p_vertex_models_bunchin_name },
    { 2, 2, 0x0000, 0.0f, RotatingPlatformInitialize, wild_canyon_2p_vertex_models_ironball2_name },
    { 2, 2, 0x0004, 0.0f, HoverShooterExecute, stg41_e_kyoko_name },
    { 2, 2, 0x0004, 0.0f, EnemyKumi, stg41_e_kumi_name },
    { 10, 2, 0x0001, 2250000.0f, ObjectWind, wild_canyon_2p_vertex_models_wind_name },
    { 2, 2, 0x0005, 360000.0f, ObjectRock, wild_canyon_2p_vertex_models_rock_name },
    { 2, 2, 0x0000, 0.0f, StageGCResourceTaskInit, wild_canyon_2p_vertex_models_dmyobj_name },
    { 2, 2, 0x0000, 0.0f, StageGCResourceTaskInit, wild_canyon_2p_vertex_models_dmyobj_name },
    { 2, 2, 0x0004, 0.0f, ObjectEEmi, stg41_e_emi_name },
    { 2, 2, 0x0001, 360000.0f, ObjectFlag, wild_canyon_2p_vertex_models_flag_name },
    { 2, 2, 0x0001, 360000.0f, ObjectBoard, wild_canyon_2p_vertex_models_board_name },
    { 2, 2, 0x0000, 0.0f, ObjectBox, wild_canyon_2p_vertex_models_box_name },
    { 2, 2, 0x0000, 0.0f, ObjectStonehead, wild_canyon_2p_vertex_models_stonehead_name },
    { 2, 2, 0x0001, 360000.0f, ObjectFan, wild_canyon_2p_vertex_models_fan_name },
    { 2, 2, 0x0001, 360000.0f, ObjectBoard2, wild_canyon_2p_vertex_models_board2_name },
    { 2, 2, 0x0001, 360000.0f, ObjectPole, wild_canyon_2p_vertex_models_pole_name },
    { 3, 2, 0x0001, 360000.0f, ObjectBone, wild_canyon_2p_vertex_models_bone_name },
    { 2, 2, 0x0000, 0.0f, ObjectLightSwitch, stg41_light_sw_name },
    { 2, 2, 0x0001, 1000000.0f, ObjectWarp, wild_canyon_2p_vertex_models_warp_name },
    { 2, 2, 0x0004, 0.0f, EnemyGold, stg41_e_gold_name },
    { 2, 2, 0x0001, 360000.0f, ObjectFlagLow, wild_canyon_2p_vertex_models_flaglow_name },
    { 2, 2, 0x0031, 90000.0f, ObjectSGItemBoxInit, wild_canyon_2p_vertex_models_sg_itembox_name },
    { 2, 2, 0x0011, 90000.0f, o_ring_M1, wild_canyon_2p_vertex_models_sg_ring_name },
    { 2, 2, 0x0001, 90000.0f, OscillatingSpringUpdate, wild_canyon_2p_vertex_models_sg_spra_name },
    { 2, 2, 0x0001, 90000.0f, RidingOscillatingSpringUpdate, wild_canyon_2p_vertex_models_sg_sprb_name },
    { 2, 2, 0x0001, 90000.0f, RotatingPickupInitializeConfinement, wild_canyon_2p_vertex_models_sg_searchbox_name },
    { 2, 2, 0x0030, 0.0f, ObjectItembox2B, wild_canyon_2p_vertex_models_itembox2_b_name },
    { 2, 2, 0x0001, 1000000.0f, GlobalLightVolumeInit, stg41_g_light_sw_name },
    { 2, 2, 0x0010, 0.0f, Ring, stg41_ring_name },
    { 2, 2, 0x0000, 0.0f, ObjectWarp, wild_canyon_2p_vertex_models_warp_n_name },
    { 2, 2, 0x0085, 16000000.0f, ObjectEmerald, wild_canyon_2p_vertex_models_emerald_f_name },
};

OBJ_ITEMTABLE wild_canyon_2p_vertex_models_placement_catalog = {
#include "assets/stg41D/wild_canyon_2p_vertex_models_placement_catalog.inc"
    wild_canyon_2p_vertex_models_placement_catalog_fields_0(wild_canyon_2p_vertex_models_placement_entries)
};

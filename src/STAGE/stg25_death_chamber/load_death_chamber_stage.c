#include "src/STAGE/stg25_death_chamber/assets/barrier_models.inc"

/** Death Chamber scene setup, background hazards and environment audio. */
#include "assets/stg25D/stage_sound_entries.inc"

#include <samt/core.h>

#include <samt/sonic/sound.h>

const SE_TBL death_chamber_stage_sound_entries_sound_table[11] = {
ASSET_death_chamber_stage_sound_entries_sound_table
};

#include <MAIN/ginja_land_api.h>
#include <sa2b_types.h>
#include <common/stage/footstep_sound.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njcollision.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/lighting_local.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callbacks.h>
#include <common/trail_buffer_api.h>
#include <common/expanding_effect_api.h>
#include <common/flash_manager_api.h>
#include <common/emerald_types.h>
#include <OBJECT/fog_data_gc.h>
void FogGCDataApply(const GC_FOG_DATA *);
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

GC_FOG_DATA death_chamber_stg25_d_30_fog_data;
s32 death_chamber_stg25_d_30_signed_words_2;
s32 death_chamber_stg25_d_30_signed_words_1;
task *death_chamber_stg25_d_30_task;
OBJ_EDITTABLE *death_chamber_stg25_d_30_word_state;
void *death_chamber_stg25_d_30_runtime_pointer;
extern s32 CurrentCameraNumber;
extern const camposwk *pCameraLocations[4];
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern OBJ_LANDTABLE death_chamber_stage_land_table;
extern OBJ_ITEMTABLE death_chamber_stage_set_catalog_set_object_table;
extern PATH_TAG *death_chamber_treasure_hint_entries_route_table[];
extern EmeraldPathDefinition *death_chamber_treasure_hint_entries_pointer_table[];
extern PL_KILLCOLLI death_chamber_background_clipping_and_resources_kill_collision_regions[];
extern LIGHT death_chamber_background_clipping_and_resources_lights[2];
extern EmeraldRenderStyle EmeraldStyle;
extern NJS_CNK_MODEL death_chamber_emerald_primary_chunk_model;
extern NJS_CNK_MODEL death_chamber_emerald_secondary_chunk_model;
extern NJS_TEXLIST shared_barrier_texture_list;
extern NJS_TEXLIST death_chamber_background_models_texture_list;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_3;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_4;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_5;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_6;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_7;
extern NJS_TEXLIST death_chamber_water_scene_models_texture_list_8;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_1;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_2;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_3;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_4;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_5;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_6;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_7;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_8;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_10;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_11;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_12;
extern NJS_CNK_MODEL death_chamber_water_scene_models_chunk_model_13;
extern NJS_TEXLIST Stg25WaterTextures;
extern NJS_CNK_OBJECT death_chamber_water_scene_models_chunk_object;
extern NJS_MOTION death_chamber_water_scene_models_motion;
extern s32 death_chamber_background_clipping_and_resources_signed_words_1;
extern s32 death_chamber_background_clipping_and_resources_signed_words_2;
extern s32 death_chamber_background_clipping_and_resources_signed_words_3;
extern s32 death_chamber_background_clipping_and_resources_signed_words_4;
extern s32 death_chamber_background_clipping_and_resources_signed_words_5;
extern s32 death_chamber_background_clipping_and_resources_signed_words_6;
extern f32 deathchamber_background_models_float_value;
extern f32 deathchamber_background_models_float_value_2;
extern f32 deathchamber_background_models_float_value_3;
struct TreasureHintEntry;
extern struct TreasureHintEntry death_chamber_treasure_hint_entries_treasure_hint_entry_records[];
extern char BgClipTaskName[];
extern char death_chamber_stg25_light_bin_filename[];
extern char death_chamber_d_chambr_adx_filename[];
extern char FogExecTaskName[];
extern char BgExecTaskName[];
extern char death_chamber_stg25_fog_bin_filename[];
extern char death_chamber_eh0025_label[];
extern char death_chamber_mh0025_label[];
extern char death_chamber_bh0025_label[];
extern char death_chamber_se_ac_dc_mlt_text[];

void *hunt_load_hint_file(const char *);
void hunt_set_hints(struct TreasureHintEntry *);
void hunt_clear_hints(void);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);

void SetPlayerRumble(s32, s32, s32, s32);
/* Native constructors return the task; this initializer discards it. */
task *MizugomiCreate(int, int, task **);
task *CreateObjectFloor(void);
void RegisterStagePlayerMotions(void);
void UnregisterStagePlayerMotions(void);
void DestroyTaskLightController(void);
task *CreateTaskLightController(void);
s32 LoadStageLightFile(const char *);
void BigSplashLoadTextures(void);
void BigSplashReleaseTextures(void);
void FogGCManagerFree(void);
void CreateFogManager(void);
void SetStageEmeraldStyle(void);
void ClearEmeraldPaths(void);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
void SetEmeraldPaths(EmeraldPathDefinition **, s32);
int LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
task *CreateSmoke(s32, task *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
struct EffectRecord *SpinningParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
task *CreateObjectEmerald(NJS_POINT3 *, s8, s8);
task *CreateEmeraldGetSign(s32, s32);
struct Effect *ItemGrowthCreateDefault(struct Vec3 *);
struct Task *CreateObjectSkullObj(struct Vector *, f32);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void RotateGroundShadowOffset(f32, f32, s32, NJS_VECTOR *);
void DrawBiribiriBillboard(NJS_POINT3 *);
f32 GetCameraRegionHeight(void);
s32 IsCameraPlaneVisible(f32);
void gjResumeFog(void);
void gjSuspendFog(void);
void BgExec(task *);
void BgExec_Display(task *);
void FogExec(task *);
void FogExec_Display(task *);
void BgClip(task *);
void DrawDeathChamberAnimatedScenery(void);

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(NJS_POINT3, 12);
size_assert(Angle3, 12);
size_assert(camposwk, 0x40);
size_assert(Sa2GameState, 0xF0);
size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_MOTION, 12);
size_assert(LIGHT_GC, 0x30);
static_assert(offsetof(task, twp) == 0x34 && offsetof(task, disp) == 0x14);
static_assert(offsetof(taskwk, pos) == 0x14 && offsetof(taskwk, mode) == 0);
static_assert(offsetof(camposwk, pos) == 0 && offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(Sa2GameState, TWO_PLAYER) == 0x1E);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(offsetof(Sa2GameState, playerStatus.playerFlags[0]) == 0xA0);
static_assert(offsetof(Sa2GameState, playerStatus.playerFlags[1]) == 0xA4);
static_assert(offsetof(NJS_MOTION, nbFrame) == 4);
static_assert(offsetof(NJS_CNK_MODEL, plist) == 4 && sizeof(*((NJS_CNK_MODEL *)0)->plist) == 2);
static_assert(offsetof(LIGHT_GC, lr) == 0xC && offsetof(LIGHT_GC, flag) == 0x24);
static_assert(offsetof(EmeraldRenderStyle, overlayEnabled) == 0x10);
static_assert(offsetof(EmeraldRenderStyle, bobSpeed) == 0x30);

const SE_ENTRY death_chamber_stg25_d_30_sound_entry = {
#include "assets/stg25D/death_chamber_stg25_d_30_sound_entry.inc"
    death_chamber_stg25_d_30_sound_entry_fields_0((SE_TBL *)death_chamber_stage_sound_entries_sound_table)
};

void LoadDeathChamberStage(void)
{
    task *fog;
    task *effects;

    gjSetBackColor(0, 0, 0);
    CreateElementalTask(2, LEV_0, BgClip, BgClipTaskName);
    LandInstallGinjaTable(&death_chamber_stage_land_table);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    death_chamber_stg25_d_30_word_state = set_read_stage(NULL, 0x800);
    set_start(&death_chamber_stage_set_catalog_set_object_table, death_chamber_stg25_d_30_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();

    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &death_chamber_background_clipping_and_resources_lights[0]);
    SetLightRecord(1, &death_chamber_background_clipping_and_resources_lights[1]);
    SetLightRecord(2, &death_chamber_background_clipping_and_resources_lights[0]);
    SetLightRecord(3, &death_chamber_background_clipping_and_resources_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);

    LoadStageLightFile(death_chamber_stg25_light_bin_filename);
    light_gc_table[1] = light_gc_table[0];
    BGM_SetVolume(0);
    StgPlayMusic(death_chamber_d_chambr_adx_filename);
    path_create_manager(death_chamber_treasure_hint_entries_route_table);

    fog = CreateElementalTask(2, LEV_0, FogExec, FogExecTaskName);
    if (fog != NULL) {
        fog->disp = FogExec_Display;
    }
    effects = CreateElementalTask(2, LEV_1, BgExec, BgExecTaskName);
    if (effects != NULL) {
        effects->disp = BgExec_Display;
        FootstepSoundCreate(0, 9, 9, effects);
    }

    CreatePlayerFallDeathTask(death_chamber_background_clipping_and_resources_kill_collision_regions);
    RegisterStagePlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == 0) {
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback04 == 0) {
        stagePlayerEffectCallbacks.callback04 = SpinningParticleCreate;
    }
    if (stagePlayerEffectCallbacks.callback08 == 0) {
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback0C == 0) {
        stagePlayerEffectCallbacks.callback0C = CreateObjectEmerald;
    }
    if (stagePlayerEffectCallbacks.callback10 == 0) {
        stagePlayerEffectCallbacks.callback10 = CreateEmeraldGetSign;
    }
    if (stagePlayerEffectCallbacks.callback14 == 0) {
        stagePlayerEffectCallbacks.callback14 = ItemGrowthCreateDefault;
    }
    if (stagePlayerEffectCallbacks.callback18 == 0) {
        stagePlayerEffectCallbacks.callback18 = CreateObjectSkullObj;
    }
    if (stagePlayerEffectCallbacks.callback20 == 0) {
        stagePlayerEffectCallbacks.flash_with_count = FlashTaskCreateWithCount;
    }
    if (stagePlayerEffectCallbacks.callback1C == 0) {
        stagePlayerEffectCallbacks.callback1C = ExpandingCreate;
    }
    if (stagePlayerEffectCallbacks.callback24 == 0) {
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    }

    BigSplashLoadTextures();
    FogGCDataLoad(death_chamber_stg25_fog_bin_filename, &death_chamber_stg25_d_30_fog_data);
    njDisableFog();
    gjSetFog();
    if (death_chamber_stg25_d_30_task == 0) {
        MizugomiCreate(0, 0x4F6, &death_chamber_stg25_d_30_task);
    }
    CreateTaskLightController();
    hunt_set_hints(death_chamber_treasure_hint_entries_treasure_hint_entry_records);
    death_chamber_stg25_d_30_runtime_pointer = hunt_load_hint_file(death_chamber_eh0025_label);
    SetEmeraldPaths(&death_chamber_treasure_hint_entries_pointer_table[0], 0x10);
    LoadStageDialogBanks(death_chamber_mh0025_label);
    LoadCachedStageMessageFile(death_chamber_bh0025_label);
    CreateSmoke(0, NULL);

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

    if (sa2GameState.TWO_PLAYER == 0) {
        EmeraldStyle.flags = 0;
        EmeraldStyle.bobAmplitude = 3.0f;
        EmeraldStyle.bobSpeed = 0x180;
        EmeraldStyle.models[0] = &death_chamber_emerald_primary_chunk_model;
        EmeraldStyle.models[1] = &death_chamber_emerald_primary_chunk_model;
        EmeraldStyle.models[2] = &death_chamber_emerald_primary_chunk_model;
        /* These are the three Native model-pointer words in the overlay arm. */
        EmeraldStyle.overlayEnabled[0] = (u32)&death_chamber_emerald_secondary_chunk_model;
        EmeraldStyle.overlayEnabled[1] = (u32)&death_chamber_emerald_secondary_chunk_model;
        EmeraldStyle.overlayEnabled[2] = (u32)&death_chamber_emerald_secondary_chunk_model;
        EmeraldStyle.textures[0] = &shared_barrier_texture_list;
        EmeraldStyle.textures[1] = &shared_barrier_texture_list;
        EmeraldStyle.textures[2] = &shared_barrier_texture_list;
        EmeraldStyle.angularVelocity = 0xC0;
    }

    SoundLoadMenuBank(death_chamber_se_ac_dc_mlt_text, &death_chamber_stg25_d_30_sound_entry);
    sa2GameState.landMaskControlBytes[0] = 1;
    CreateObjectFloor();
}

void CloseDeathChamberEnvironment(void)
{
    SetStageEmeraldStyle();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    ClearEmeraldPaths();
    syFree(death_chamber_stg25_d_30_runtime_pointer);
    death_chamber_stg25_d_30_runtime_pointer = 0;
    hunt_clear_hints();
    DestroyTaskLightController();
    if (death_chamber_stg25_d_30_task) DestroyTask(death_chamber_stg25_d_30_task);
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate) stagePlayerEffectCallbacks.callback24 = 0;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback1C == ExpandingCreate) stagePlayerEffectCallbacks.callback1C = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter) stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback04 == SpinningParticleCreate) stagePlayerEffectCallbacks.callback04 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd) stagePlayerEffectCallbacks.callback08 = 0;
    if (stagePlayerEffectCallbacks.callback0C == CreateObjectEmerald) stagePlayerEffectCallbacks.callback0C = 0;
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign) stagePlayerEffectCallbacks.callback10 = 0;
    if (stagePlayerEffectCallbacks.callback14 == ItemGrowthCreateDefault) stagePlayerEffectCallbacks.callback14 = 0;
    if (stagePlayerEffectCallbacks.callback18 == CreateObjectSkullObj) stagePlayerEffectCallbacks.callback18 = 0;
    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount) stagePlayerEffectCallbacks.flash_with_count = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (death_chamber_stg25_d_30_word_state) {
        FreeResourceBuffer(death_chamber_stg25_d_30_word_state);
        death_chamber_stg25_d_30_word_state = 0;
    }
    DestroyLandManagerTask();
    UnregisterStagePlayerMotions();
}

void DeathChamberStageExec(task *tp)
/** Keeps Death Chamber's fog manager active through its stage update. */
{
    taskwk *twp = tp->twp;
    CreateFogManager();
    switch ((s8)twp->mode) {
    case 0: break;
    default: break;
    }
}

/** Times the rotating water sounds and nearby rumble to the chamber's water animation. */
void BgExec(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 effectPosition;
    NJS_POINT3 soundPosition;
    NJS_POINT3 rotatedPosition;
    NJS_POINT3 playerPosition;
    u32 *playerFlags;
    s32 phase;
    s32 player;
    s32 volume;

    for (player = 0; player <= 1; ++player) {
        if (player == 0) {
            playerFlags = &sa2GameState.playerStatus.playerFlags[0];
        } else if (player == 1) {
            if (sa2GameState.TWO_PLAYER == 0)
                break;
            playerFlags = &sa2GameState.playerStatus.playerFlags[1];
        }

        if ((s32)(*playerFlags & 0x1020) != 0) {
            phase = sa2GameState.stageFrameCount % death_chamber_water_scene_models_motion.nbFrame;
            effectPosition.x = effectPosition.z = 0.0f;
            effectPosition.y = 150.0f;
            if (njDistanceP2P(&playertwp[player]->pos, &effectPosition) <
                deathchamber_background_models_float_value) {
                if (phase == 20 || phase == 50) {
                    SE_CallAtPoint(6, NULL, 0, (s16)death_chamber_background_clipping_and_resources_signed_words_2,
                                 &effectPosition);
                    if (njDistanceP2P(&playertwp[player]->pos, &effectPosition) <
                        deathchamber_background_models_float_value_2) {
                        SetPlayerRumble(player, death_chamber_background_clipping_and_resources_signed_words_3,
                                    death_chamber_background_clipping_and_resources_signed_words_4, death_chamber_stg25_d_30_signed_words_2);
                    }
                }

                soundPosition.x = 35.5f;
                soundPosition.y = 160.0f;
                soundPosition.z = 35.5f;
                RotateGroundShadowOffset(soundPosition.x, soundPosition.z,
                                         death_chamber_background_clipping_and_resources_signed_words_1 * sa2GameState.stageFrameCount,
                                         &rotatedPosition);
                rotatedPosition.y = soundPosition.y;
                soundPosition = rotatedPosition;
                SE_CallV2_Timer(7, (u8 *)tp + 1, 1, (s16)death_chamber_stg25_d_30_signed_words_1,
                                15, &soundPosition);
                soundPosition.x = -rotatedPosition.x;
                soundPosition.z = -rotatedPosition.z;
                SE_CallV2_Timer(7, (u8 *)tp + 2, 1, (s16)death_chamber_stg25_d_30_signed_words_1,
                                15, &soundPosition);
                soundPosition.x = -rotatedPosition.z;
                soundPosition.z = rotatedPosition.x;
                SE_CallV2_Timer(7, (u8 *)tp + 3, 1, (s16)death_chamber_stg25_d_30_signed_words_1,
                                15, &soundPosition);
                soundPosition.x = rotatedPosition.z;
                soundPosition.z = -rotatedPosition.x;
                SE_CallV2_Timer(7, (u8 *)tp + 4, 1, (s16)death_chamber_stg25_d_30_signed_words_1,
                                15, &soundPosition);
            }
        }

        playerPosition = playertwp[player]->pos;
        if (-30.1f <= playerPosition.y &&
            playerPosition.y < -30.1f + deathchamber_background_models_float_value_3 &&
            ((-590.0f < playerPosition.x && playerPosition.x < -300.0f &&
              740.0f < playerPosition.z && playerPosition.z < 1030.0f) ||
             (300.0f < playerPosition.x && playerPosition.x < 590.0f &&
              740.0f < playerPosition.z && playerPosition.z < 1030.0f) ||
             (1360.0f < playerPosition.x && playerPosition.x < 1440.0f &&
              300.0f < playerPosition.z && playerPosition.z < 680.0f) ||
             (1360.0f < playerPosition.x && playerPosition.x < 1440.0f &&
              -680.0f < playerPosition.z && playerPosition.z < -300.0f))) {
            volume = (s32)((f32)death_chamber_background_clipping_and_resources_signed_words_5 +
                           (playerPosition.y - (-30.1f)) *
                               ((f32)(death_chamber_background_clipping_and_resources_signed_words_6 - death_chamber_background_clipping_and_resources_signed_words_5) /
                      deathchamber_background_models_float_value_3));
            SE_CallTimed(10, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, (signed char)volume);
        }
    }
}

void BgExec_Display(task *tp)
{
    taskwk *twp;
    NJS_POINT3 position;
    NJS_VECTOR rotated;
    f32 height;
    u32 *flags;
    s32 phase;
    s32 color;

    twp = tp->twp;
    if (CurrentCameraNumber == 0) flags = &sa2GameState.playerStatus.playerFlags[0];
    else if (CurrentCameraNumber == 1) flags = &sa2GameState.playerStatus.playerFlags[1];
    phase = sa2GameState.stageFrameCount % 60;
    if (phase < 5)
        color = ((s32)(255.0f * ((f32)phase / 4.0f)) << 24) | 0x00FFFFFF;
    else
        color = ((s32)(255.0f * ((f32)(59 - phase) / 54.0f)) << 24) | 0x00FFFFFF;

    if (((s32)(*flags & 0x1020) != 0)) {
        njSetTexture(&death_chamber_background_models_texture_list);
        njPushMatrixEx();
        njTranslate(0, 0.0f, 200.0f, 0.0f);
        DrawChunkModelColorMultiply(&death_chamber_water_scene_models_chunk_model_1, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(0, 0.0f, 80.0f, 0.0f);
        DrawChunkModelColorMultiply(&death_chamber_water_scene_models_chunk_model_2, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(0, 0.0f, 0.0f, 0.0f);
        njRotateY(0, 0x2000);
        DrawChunkModelColorMultiply(&death_chamber_water_scene_models_chunk_model_3, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njSetTexture(&death_chamber_water_scene_models_texture_list_8);
        njCnkDrawDirectMotion(&death_chamber_water_scene_models_chunk_object, &death_chamber_water_scene_models_motion,
                              (f32)(sa2GameState.stageFrameCount % death_chamber_water_scene_models_motion.nbFrame));
        njPopMatrixEx();
        position.x = 35.5f;
        position.y = 160.0f;
        position.z = 35.5f;
        njPushMatrixEx();
        njRotateY(0, death_chamber_background_clipping_and_resources_signed_words_1 * sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&death_chamber_water_scene_models_chunk_model_10);
        njPopMatrixEx();
        RotateGroundShadowOffset(position.x, position.z,
            death_chamber_background_clipping_and_resources_signed_words_1 * sa2GameState.stageFrameCount, &rotated);
        rotated.y = position.y;
        position = rotated;
        DrawBiribiriBillboard(&position);
        position.x = -rotated.x;
        position.z = -rotated.z;
        DrawBiribiriBillboard(&position);
        position.x = -rotated.z;
        position.z = rotated.x;
        DrawBiribiriBillboard(&position);
        position.x = rotated.z;
        position.z = -rotated.x;
        DrawBiribiriBillboard(&position);
    }
    if ((((s32)(*flags & 2) != 0)) || (((s32)(*flags & 0x200000) != 0))) {
        njPushMatrixEx();
        njTranslate(0, -470.0f, -30.0f, 860.0f);
        njSetTexture(&death_chamber_water_scene_models_texture_list_4);
        DrawChunkModelColorMultiply(&death_chamber_water_scene_models_chunk_model_5, color);
        njPopMatrixEx();
    }
    if ((((s32)(*flags & 4) != 0)) || (((s32)(*flags & 0x200000) != 0))) {
        njPushMatrixEx();
        njTranslate(0, 470.0f, -30.0f, 860.0f);
        njRotateY(0, -0x4000);
        njSetTexture(&death_chamber_water_scene_models_texture_list_4);
        DrawChunkModelColorMultiply(&death_chamber_water_scene_models_chunk_model_5, color);
        njPopMatrixEx();
    }
    if (((s32)(*flags & 0x200000) != 0)) {
        njPushMatrixEx();
        njTranslate(0, 0.0f, -130.0f, 785.0f);
        njSetTexture(&death_chamber_water_scene_models_texture_list_3);
        njSetTexture(&death_chamber_water_scene_models_texture_list_4);
        DrawChunkModelColorMultiply(&death_chamber_water_scene_models_chunk_model_4, color);
        njPopMatrixEx();
    }
    if (((s32)(*flags & 0x400000) != 0)) {
        njPushMatrixEx();
        njTranslate(0, -160.0f, 100.0f, 1330.0f);
        njSetTexture(&death_chamber_water_scene_models_texture_list_5);
        njSetTexture(&death_chamber_water_scene_models_texture_list_4);
        DrawChunkModelColorMultiply(&death_chamber_water_scene_models_chunk_model_6, color);
        njPopMatrixEx();
    }
    if (((s32)(*flags & 0x80000000) != 0)) {
        njSetTexture(&death_chamber_water_scene_models_texture_list_4);
        njPushMatrixEx();
        njTranslate(0, 1400.0f, -30.0f, 0.0f);
        njRotateY(0, 0x4000);
        njSetTexture(&death_chamber_water_scene_models_texture_list_3);
        DrawChunkModelColorMultiply(&death_chamber_water_scene_models_chunk_model_4, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(0, 1400.0f, -30.0f, 480.0f);
        njSetTexture(&death_chamber_water_scene_models_texture_list_6);
        DrawChunkModelColorMultiply(&death_chamber_water_scene_models_chunk_model_7, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(0, 1400.0f, -30.0f, -480.0f);
        njSetTexture(&death_chamber_water_scene_models_texture_list_7);
        DrawChunkModelColorMultiply(&death_chamber_water_scene_models_chunk_model_8, color);
        njPopMatrixEx();
    }
    height = GetCameraRegionHeight();
    if (!(pCameraLocations[CurrentCameraNumber]->pos.y < height) && IsCameraPlaneVisible(height) == 0)
        DrawDeathChamberAnimatedScenery();
}

void FogExec(task *tp)
{
}

void FogExec_Display(task *tp)
{
    taskwk *twp = tp->twp;
    u8 frameReserve[8]; // stack padding
    f32 height = GetCameraRegionHeight();
    if (pCameraLocations[CurrentCameraNumber]->pos.y < height || IsCameraPlaneVisible(height) != 0) {
        gjResumeFog();
        FogGCDataApply(&death_chamber_stg25_d_30_fog_data);
        if (death_chamber_stg25_d_30_task) death_chamber_stg25_d_30_task->twp->mode = 0;
    } else {
        gjSuspendFog();
        if (death_chamber_stg25_d_30_task) death_chamber_stg25_d_30_task->twp->mode = 1;
    }
}

/* Classify each camera's region; the draft lost the inclusive comparisons. */
void BgClip(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 position;
    u32 *flags;
    s32 player;
    for (player = 0; player <= 1; ++player) {
        if (player == 0) flags = &sa2GameState.playerStatus.playerFlags[0];
        else if (player == 1) {
            if (!sa2GameState.TWO_PLAYER) break;
            flags = &sa2GameState.playerStatus.playerFlags[1];
        }
        position = pCameraLocations[player]->pos;
        if (position.z >= 1100.0f) *flags = 0x400000;
        else if (position.x >= 1100.0f) *flags = 0x80000000;
        else if (position.x >= 290.0f && position.z < -290.0f) {
            if (position.z >= -600.0f) *flags = 0x8000;
            else *flags = 8;
        } else if (position.x >= -410.0f && position.x < 410.0f && position.z >= 600.0f && position.z < 870.0f) *flags = 0x200000;
        else if (position.x >= 290.0f && position.z >= 290.0f) {
            if (position.z < 600.0f) *flags = 0x4000;
            else *flags = 4;
        } else if (position.x < -250.0f && position.z >= 250.0f) {
            if (position.z < 600.0f) *flags = 0x2000;
            else *flags = 2;
        } else if (position.x >= -400.0f && position.z >= -400.0f && position.y >= -30.0f) {
            if (position.z >= 215.0f) *flags = 0x20;
            else *flags = 0x1000;
        } else if (position.z < -600.0f) *flags = 0x10000;
        else *flags = 0x800;
    }
}

void DrawDeathChamberAnimatedScenery(void)
{
    s16 texture;
    u32 *flags;
    if (CurrentCameraNumber == 0) flags = &sa2GameState.playerStatus.playerFlags[0];
    else if (CurrentCameraNumber == 1) flags = &sa2GameState.playerStatus.playerFlags[1];
    if ((s32)(*flags & 0x1800) != 0) {
        texture = death_chamber_water_scene_models_chunk_model_11.plist[7];
        texture = (texture & 0xC000) | (sa2GameState.stageFrameCount % 14);
        death_chamber_water_scene_models_chunk_model_11.plist[7] = texture;
        njPushMatrixEx();
        njTranslate(0, -200.0f, 0.0f, -200.0f);
        njSetTexture(&Stg25WaterTextures);
        njCnkDrawDirectModel(&death_chamber_water_scene_models_chunk_model_11);
        njPopMatrixEx();
    }
    if ((s32)(*flags & 0x10000) != 0) {
        texture = death_chamber_water_scene_models_chunk_model_12.plist[7];
        texture = (texture & 0xC000) | (sa2GameState.stageFrameCount % 14);
        death_chamber_water_scene_models_chunk_model_12.plist[7] = texture;
        njPushMatrixEx();
        njTranslate(0, -770.0f, 0.0f, -770.0f);
        njSetTexture(&Stg25WaterTextures);
        njCnkDrawDirectModel(&death_chamber_water_scene_models_chunk_model_12);
        njPopMatrixEx();
    }
    if ((s32)(*flags & 8) != 0) {
        texture = death_chamber_water_scene_models_chunk_model_13.plist[7];
        texture = (texture & 0xC000) | (sa2GameState.stageFrameCount % 14);
        death_chamber_water_scene_models_chunk_model_13.plist[7] = texture;
        njPushMatrixEx();
        njTranslate(0, 800.0f, 0.0f, -800.0f);
        njSetTexture(&Stg25WaterTextures);
        njCnkDrawDirectModel(&death_chamber_water_scene_models_chunk_model_13);
        njPopMatrixEx();
    }
}

#include "samt/core.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

extern char setname_ring[8];
extern char setname_ring_linear[12];
extern char setname_ring_circle[12];
extern char setname_spra[8];
extern char setname_sprb[8];

char setname_ring[8] ATTRIBUTE_ALIGN(4) = "RING   ";

char setname_ring_linear[12] ATTRIBUTE_ALIGN(4) = "RING_LINEAR";

char setname_ring_circle[12] ATTRIBUTE_ALIGN(4) = "RING_CIRCLE";

char setname_spra[8] ATTRIBUTE_ALIGN(4) = "SPRA   ";

char setname_sprb[8] ATTRIBUTE_ALIGN(4) = "SPRB   ";

#include "include/MAIN/set_manager.h"

extern char setname_ring[];
extern char setname_ring_linear[];
extern char setname_ring_circle[];
extern char setname_spra[];
extern char setname_sprb[];

extern void Ring(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void Object3Spring(task *);
extern void MobileLandActorUpdate(task *);
extern void ObjectKasoku(task *);
extern void ObjectSavePoint(task *);
extern void ObjectSwitch(task *);
extern void GroundMonitorUpdate(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectLevelUpItem(task *);
extern void GoalRingGCInitialize(task *);
extern void ObjectEmerald(task *);
extern void ObjectUDReel(task *);
extern void ObjectOri(task *);
extern void PlacementTargetInit(task *);
extern void ObjectContwood(task *);
extern void ObjectContiron(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void HintMonitorInitialize(task *);
extern void HintBoxInitialize(task *);
extern void ObjectMessenger(task *);
extern void ObjectSSS(task *);
extern void FallingPlacementInitialize(task *);
extern void StageGCResourceTaskInit(task *);
extern void ObjectSoapSw(task *);
extern void ObjectSkull(task *);
extern void MovableObjectStart(task *);
extern void ObjectChaoPipe(task *);
extern void Minimal_Init(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectChaoContainer(task *);
extern void ObjectStopLSD(task *);
extern void InteractionGCCreate(task *);
extern void ObjectKDasiba(task *);
extern void ActivationGCInitialize(task *);
extern void InitializeSolidMotion(task *);
extern void ObjectKDItemBox(task *);
extern void RingTriggerWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ChunkPropInitialize(task *);
extern void RangeTaskInitialize(task *);
extern void BunchinInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void HoverShooterExecute(task *);
extern void EnemyKumi(task *);
extern void ObjectSandglass(task *);
extern void ObjectDoor(task *);
extern void ObjectEEmi(task *);
extern void ObjectLightSw(task *);
extern void EnemyGold(task *);
extern void ObjectFirePot(task *);
extern void ObjectMouth(task *);
extern void ObjectTorch(task *);
extern void ObjectTorch2(task *);
extern void ObjectMikoshi(task *);
extern void ObjectTreasure(task *);
extern void ScaledPropInitialize(task *);
extern void ObjectPainting(task *);
extern void ObjectShadow(task *);
extern void StageNodeTaskCreate(task *);
extern void LocalLightInit(task *);
extern void ObjectWarp(task *);
extern void ObjectWarp2(task *);
extern void TimedModelCreate(task *);
extern void ObjectMecha(task *);
extern void ObjectShaft(task *);
extern void ObjectSpinner(task *);
extern void CreateLionHead(task *);
extern void ObjectBiribiri(task *);
extern void ObjectDoorLight(task *);
extern void Enemy1000(task *);
extern void ObjectEGhost(task *);
extern void ObjectMap(task *);
extern void ObjectSGItemBox(task *);
extern void o_ring_M1(task *);
extern void OscillatingSpringUpdate(task *);
extern void RidingOscillatingSpringUpdate(task *);
extern void RotatingPickupInitializeConfinement(task *);
extern void ObjectScorpion(task *);
extern void ObjectBug(task *);
extern void EnemyUni(task *);
extern void ObjectDoort(task *);

char setname_3spring[8] __attribute__((aligned(4))) = "3SPRING";
char setname_bigjump[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char setname_kasoku[8] __attribute__((aligned(4))) = "KASOKU ";
char setname_savepoint[10] __attribute__((aligned(4))) = "SAVEPOINT";
char setname_switch[10] __attribute__((aligned(4))) = "SWITCH   ";
char setname_itembox[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char setname_itemboxair[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char setname_itemboxballoon[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char setname_levupdai[9] __attribute__((aligned(4))) = "LEVUPDAI";
char setname_goalring[9] __attribute__((aligned(4))) = "GOALRING";
char setname_emerald[8] __attribute__((aligned(4))) = "EMERALD";
char setname_udreel[7] __attribute__((aligned(4))) = "UDREEL";
char setname_ori[4] __attribute__((aligned(4))) = "ORI";
char setname_dynamite[9] __attribute__((aligned(4))) = "DYNAMITE";
char setname_contwood[9] __attribute__((aligned(4))) = "CONTWOOD";
char setname_contiron[9] __attribute__((aligned(4))) = "CONTIRON";
char setname_rocket[10] __attribute__((aligned(4))) = "ROCKET   ";
char setname_rocketmisssile[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char setname_schbox[7] __attribute__((aligned(4))) = "SCHBOX";
char setname_hintbox[8] __attribute__((aligned(4))) = "HINTBOX";
char setname_msger[6] __attribute__((aligned(4))) = "MSGER";
char setname_sss[4] __attribute__((aligned(4))) = "SSS";
char setname_solidbox[9] __attribute__((aligned(4))) = "SOLIDBOX";
char setname_dmyobj[7] __attribute__((aligned(4))) = "DMYOBJ";
char setname_soap_sw[8] __attribute__((aligned(4))) = "SOAP SW";
char setname_skull[6] __attribute__((aligned(4))) = "SKULL";
char setname_pskull[7] __attribute__((aligned(4))) = "PSKULL";
char setname_chaopipe[9] __attribute__((aligned(4))) = "CHAOPIPE";
char death_chamber_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
char setname_wsmmls[7] __attribute__((aligned(4))) = "WSMMLS";
char setname_contchao[9] __attribute__((aligned(4))) = "CONTCHAO";
char setname_stoplsd[8] __attribute__((aligned(4))) = "STOPLSD";
char setname_knudai[7] __attribute__((aligned(4))) = "KNUDAI";
char setname_kdasiba[8] __attribute__((aligned(4))) = "KDASIBA";
char setname_kdwarphole[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char setname_kddoor[7] __attribute__((aligned(4))) = "KDDOOR";
char setname_kditembox[10] __attribute__((aligned(4))) = "KDITEMBOX";
char setname_kddrngl[8] __attribute__((aligned(4))) = "KDDRNGL";
char setname_kddrngc[8] __attribute__((aligned(4))) = "KDDRNGC";
char setname_kdspring[9] __attribute__((aligned(4))) = "KDSPRING";
char setname_kdspringb[10] __attribute__((aligned(4))) = "KDSPRINGB";
char setname_sphere[7] __attribute__((aligned(4))) = "SPHERE";
char setname_ccyl[5] __attribute__((aligned(4))) = "CCYL";
char setname_ccube[6] __attribute__((aligned(4))) = "CCUBE";
char setname_cwall[6] __attribute__((aligned(4))) = "CWALL";
char setname_ccircle[8] __attribute__((aligned(4))) = "CCIRCLE";
char setname_modmod[8] __attribute__((aligned(4))) = "MODMOD ";
char setname_effobj0[8] __attribute__((aligned(4))) = "EFFOBJ0";
char setname_bunchin[8] __attribute__((aligned(4))) = "BUNCHIN";
char setname_ironball2[10] __attribute__((aligned(4))) = "IRONBALL2";
char setname_e_kyoko[8] __attribute__((aligned(4))) = "E KYOKO";
char setname_e_kumi[7] __attribute__((aligned(4))) = "E KUMI";
char setname_sandglass[10] __attribute__((aligned(4))) = "SANDGLASS";
char setname_door[5] __attribute__((aligned(4))) = "DOOR";
char setname_e_emi[6] __attribute__((aligned(4))) = "E EMI";
char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";
char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";
char setname_firepot[8] __attribute__((aligned(4))) = "FIREPOT";
char setname_mouth[6] __attribute__((aligned(4))) = "MOUTH";
char setname_torch[6] __attribute__((aligned(4))) = "TORCH";
char setname_torch2[7] __attribute__((aligned(4))) = "TORCH2";
char setname_mikoshi[8] __attribute__((aligned(4))) = "MIKOSHI";
char setname_treasure[9] __attribute__((aligned(4))) = "TREASURE";
char setname_store[6] __attribute__((aligned(4))) = "STORE";
char setname_painting[9] __attribute__((aligned(4))) = "PAINTING";
char setname_shadow[7] __attribute__((aligned(4))) = "SHADOW";
char setname_bat[4] __attribute__((aligned(4))) = "BAT";
char setname_taimatsu[9] __attribute__((aligned(4))) = "TAIMATSU";
char setname_warp[5] __attribute__((aligned(4))) = "WARP";
char setname_warp2[6] __attribute__((aligned(4))) = "WARP2";
char setname_fan[4] __attribute__((aligned(4))) = "FAN";
char setname_mecha[6] __attribute__((aligned(4))) = "MECHA";
char setname_shaft[6] __attribute__((aligned(4))) = "SHAFT";
char setname_spinner[8] __attribute__((aligned(4))) = "SPINNER";
char setname_lionhead[9] __attribute__((aligned(4))) = "LIONHEAD";
char setname_biribiri[9] __attribute__((aligned(4))) = "BIRIBIRI";
char setname_door_light[11] __attribute__((aligned(4))) = "DOOR LIGHT";
char setname_e_1000[7] __attribute__((aligned(4))) = "E 1000";
char setname_e_ghost[8] __attribute__((aligned(4))) = "E GHOST";
char setname_map[4] __attribute__((aligned(4))) = "MAP";
char setname_sg_itembox[11] __attribute__((aligned(4))) = "SG_ITEMBOX";
char setname_sg_ring[8] __attribute__((aligned(4))) = "SG_RING";
char setname_sg_spra[8] __attribute__((aligned(4))) = "SG_SPRA";
char setname_sg_sprb[8] __attribute__((aligned(4))) = "SG_SPRB";
char setname_sg_searchbox[13] __attribute__((aligned(4))) = "SG_SEARCHBOX";
char setname_scorpion[9] __attribute__((aligned(4))) = "SCORPION";
char setname_bug[4] __attribute__((aligned(4))) = "BUG";
char setname_e_uni[6] __attribute__((aligned(4))) = "E UNI";
char setname_doort[6] __attribute__((aligned(4))) = "DOORT";

OBJ_ITEMENTRY death_chamber_stage_set_catalog_set_objects[96] = {
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0, 0.0f, Object3Spring, setname_3spring },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0, 0.0f, ObjectKasoku, setname_kasoku },
    { 14, 2, 0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2, 2, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, setname_itemboxballoon },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, setname_goalring },
    { 2, 2, 132, 0.0f, ObjectEmerald, setname_emerald },
    { 2, 2, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 0, 0.0f, ObjectOri, setname_ori },
    { 2, 2, 0, 0.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0, 0.0f, ObjectContwood, setname_contwood },
    { 2, 2, 0, 0.0f, ObjectContiron, setname_contiron },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, setname_schbox },
    { 2, 2, 0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0, 0.0f, ObjectMessenger, setname_msger },
    { 3, 2, 0, 0.0f, ObjectSSS, setname_sss },
    { 2, 2, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2, 2, 0, 0.0f, ObjectSkull, setname_skull },
    { 3, 2, 0, 0.0f, MovableObjectStart, setname_pskull },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0, 0.0f, Minimal_Init, death_chamber_minimal_text },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, setname_contchao },
    { 2, 2, 0, 0.0f, ObjectStopLSD, setname_stoplsd },
    { 6, 2, 0, 0.0f, InteractionGCCreate, setname_knudai },
    { 6, 2, 0, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, setname_kdwarphole },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, setname_kddoor },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, setname_kditembox },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, setname_kddrngl },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, setname_kddrngc },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, setname_kdspring },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, setname_kdspringb },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, setname_modmod },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 6, 2, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 4, 0.0f, HoverShooterExecute, setname_e_kyoko },
    { 2, 2, 4, 0.0f, EnemyKumi, setname_e_kumi },
    { 7, 2, 1, 1000000.0f, ObjectSandglass, setname_sandglass },
    { 7, 2, 1, 1000000.0f, ObjectDoor, setname_door },
    { 2, 2, 4, 0.0f, ObjectEEmi, setname_e_emi },
    { 2, 2, 0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2, 2, 4, 0.0f, EnemyGold, setname_e_gold },
    { 2, 2, 0, 0.0f, ObjectFirePot, setname_firepot },
    { 2, 2, 1, 250000.0f, ObjectMouth, setname_mouth },
    { 2, 2, 0, 0.0f, ObjectTorch, setname_torch },
    { 2, 2, 0, 0.0f, ObjectTorch2, setname_torch2 },
    { 2, 2, 0, 0.0f, ObjectMikoshi, setname_mikoshi },
    { 2, 2, 0, 0.0f, ObjectTreasure, setname_treasure },
    { 2, 2, 0, 0.0f, ScaledPropInitialize, setname_store },
    { 2, 2, 0, 0.0f, ObjectPainting, setname_painting },
    { 2, 2, 0, 0.0f, ObjectShadow, setname_shadow },
    { 2, 2, 1, 62500.0f, StageNodeTaskCreate, setname_bat },
    { 2, 2, 0, 0.0f, LocalLightInit, setname_taimatsu },
    { 2, 2, 1, 360000.0f, ObjectWarp, setname_warp },
    { 2, 2, 1, 360000.0f, ObjectWarp2, setname_warp2 },
    { 2, 2, 0, 0.0f, TimedModelCreate, setname_fan },
    { 2, 2, 0, 0.0f, ObjectMecha, setname_mecha },
    { 2, 2, 0, 0.0f, ObjectShaft, setname_shaft },
    { 2, 2, 0, 0.0f, ObjectSpinner, setname_spinner },
    { 3, 2, 0, 0.0f, CreateLionHead, setname_lionhead },
    { 2, 2, 0, 0.0f, ObjectBiribiri, setname_biribiri },
    { 2, 2, 1, 250000.0f, ObjectDoorLight, setname_door_light },
    { 2, 2, 4, 0.0f, Enemy1000, setname_e_1000 },
    { 2, 2, 4, 0.0f, ObjectEGhost, setname_e_ghost },
    { 10, 2, 0, 0.0f, ObjectMap, setname_map },
    { 2, 2, 49, 90000.0f, ObjectSGItemBox, setname_sg_itembox },
    { 2, 2, 17, 90000.0f, o_ring_M1, setname_sg_ring },
    { 2, 2, 1, 90000.0f, OscillatingSpringUpdate, setname_sg_spra },
    { 2, 2, 1, 90000.0f, RidingOscillatingSpringUpdate, setname_sg_sprb },
    { 2, 2, 1, 90000.0f, RotatingPickupInitializeConfinement, setname_sg_searchbox },
    { 2, 2, 1, 160000.0f, ObjectScorpion, setname_scorpion },
    { 2, 2, 1, 90000.0f, ObjectBug, setname_bug },
    { 2, 2, 4, 0.0f, EnemyUni, setname_e_uni },
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 6, 2, 0, 0.0f, ObjectDoort, setname_doort },
};

OBJ_ITEMTABLE death_chamber_stage_set_catalog_set_object_table = {
#include "assets/stg25D/death_chamber_stage_set_catalog_set_object_table.inc"
    death_chamber_stage_set_catalog_set_object_table_fields_0(death_chamber_stage_set_catalog_set_objects)
};

/* Stage25 symbols for the shared format-0 stage paths. */

#include "assets/stg26D/stage_paths.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"

size_assert(NJS_POINT3, 12);
size_assert(PATH_TAG, 16);

NJS_POINT3 death_chamber_stage_paths_points_1[121] = {
ASSET_egg_quarters_stage_paths_points_1
};

PATH_TAG death_chamber_stage_paths_route_1 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_1.inc"
    egg_quarters_stage_paths_route_1_fields_0(death_chamber_stage_paths_points_1, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_2[51] = {
ASSET_egg_quarters_stage_paths_points_2
};

PATH_TAG death_chamber_stage_paths_route_2 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_2.inc"
    egg_quarters_stage_paths_route_2_fields_0(death_chamber_stage_paths_points_2, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_3[41] = {
ASSET_egg_quarters_stage_paths_points_3
};

PATH_TAG death_chamber_stage_paths_route_3 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_3.inc"
    egg_quarters_stage_paths_route_3_fields_0(death_chamber_stage_paths_points_3, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_4[161] = {
ASSET_egg_quarters_stage_paths_points_4
};

PATH_TAG death_chamber_stage_paths_route_4 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_4.inc"
    egg_quarters_stage_paths_route_4_fields_0(death_chamber_stage_paths_points_4, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_5[161] = {
ASSET_egg_quarters_stage_paths_points_5
};

PATH_TAG death_chamber_stage_paths_route_5 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_5.inc"
    egg_quarters_stage_paths_route_5_fields_0(death_chamber_stage_paths_points_5, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_6[41] = {
ASSET_egg_quarters_stage_paths_points_6
};

PATH_TAG death_chamber_stage_paths_route_6 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_6.inc"
    egg_quarters_stage_paths_route_6_fields_0(death_chamber_stage_paths_points_6, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_7[51] = {
ASSET_egg_quarters_stage_paths_points_7
};

PATH_TAG death_chamber_stage_paths_route_7 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_7.inc"
    egg_quarters_stage_paths_route_7_fields_0(death_chamber_stage_paths_points_7, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_8[81] = {
ASSET_egg_quarters_stage_paths_points_8
};

PATH_TAG death_chamber_stage_paths_route_8 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_8.inc"
    egg_quarters_stage_paths_route_8_fields_0(death_chamber_stage_paths_points_8, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_9[65] = {
ASSET_egg_quarters_stage_paths_points_9
};

PATH_TAG death_chamber_stage_paths_route_9 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_9.inc"
    egg_quarters_stage_paths_route_9_fields_0(death_chamber_stage_paths_points_9, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_10[129] = {
ASSET_egg_quarters_stage_paths_points_10
};

PATH_TAG death_chamber_stage_paths_route_10 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_10.inc"
    egg_quarters_stage_paths_route_10_fields_0(death_chamber_stage_paths_points_10, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_11[41] = {
ASSET_egg_quarters_stage_paths_points_11
};

PATH_TAG death_chamber_stage_paths_route_11 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_11.inc"
    egg_quarters_stage_paths_route_11_fields_0(death_chamber_stage_paths_points_11, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_12[151] = {
ASSET_egg_quarters_stage_paths_points_12
};

PATH_TAG death_chamber_stage_paths_route_12 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_12.inc"
    egg_quarters_stage_paths_route_12_fields_0(death_chamber_stage_paths_points_12, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_13[51] = {
ASSET_egg_quarters_stage_paths_points_13
};

PATH_TAG death_chamber_stage_paths_route_13 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_13.inc"
    egg_quarters_stage_paths_route_13_fields_0(death_chamber_stage_paths_points_13, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_14[101] = {
ASSET_egg_quarters_stage_paths_points_14
};

PATH_TAG death_chamber_stage_paths_route_14 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_14.inc"
    egg_quarters_stage_paths_route_14_fields_0(death_chamber_stage_paths_points_14, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_15[201] = {
ASSET_egg_quarters_stage_paths_points_15
};

PATH_TAG death_chamber_stage_paths_route_15 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_15.inc"
    egg_quarters_stage_paths_route_15_fields_0(death_chamber_stage_paths_points_15, NULL)
};

NJS_POINT3 death_chamber_stage_paths_points_16[241] = {
ASSET_egg_quarters_stage_paths_points_16
};

PATH_TAG death_chamber_stage_paths_route_16 = {
#include "assets/stg26D/egg_quarters_stage_paths_route_16.inc"
    egg_quarters_stage_paths_route_16_fields_0(death_chamber_stage_paths_points_16, NULL)
};

#include "assets/stg25D/load_death_chamber_stage.inc"

#include "OBJECT/chunk_geometry.h"
#include "MAIN/knuckles_control_local.h"

TreasureHintEntry death_chamber_treasure_hint_entries_treasure_hint_entry_records[149] = {
ASSET_death_chamber_treasure_hint_entries_treasure_hint_entry_records
};

#include "samt/sonic/path.h"

extern PATH_TAG death_chamber_stage_paths_route_1;
extern PATH_TAG death_chamber_stage_paths_route_2;
extern PATH_TAG death_chamber_stage_paths_route_3;
extern PATH_TAG death_chamber_stage_paths_route_4;
extern PATH_TAG death_chamber_stage_paths_route_5;
extern PATH_TAG death_chamber_stage_paths_route_6;
extern PATH_TAG death_chamber_stage_paths_route_7;
extern PATH_TAG death_chamber_stage_paths_route_8;
extern PATH_TAG death_chamber_stage_paths_route_9;
extern PATH_TAG death_chamber_stage_paths_route_10;
extern PATH_TAG death_chamber_stage_paths_route_11;
extern PATH_TAG death_chamber_stage_paths_route_12;
extern PATH_TAG death_chamber_stage_paths_route_13;
extern PATH_TAG death_chamber_stage_paths_route_14;
extern PATH_TAG death_chamber_stage_paths_route_15;
extern PATH_TAG death_chamber_stage_paths_route_16;

PATH_TAG *death_chamber_treasure_hint_entries_route_table[1] = { NULL };
/* The emerald path viewer reads the common prefix of the stage path tag. */
static_assert(OFFSET_OF(PATH_TAG, pathtype) == OFFSET_OF(EmeraldPathDefinition, type));
static_assert(OFFSET_OF(PATH_TAG, points) == OFFSET_OF(EmeraldPathDefinition, count));
static_assert(OFFSET_OF(PATH_TAG, totallen) == OFFSET_OF(EmeraldPathDefinition, totalLengthBits));
static_assert(OFFSET_OF(PATH_TAG, tblhead) == OFFSET_OF(EmeraldPathDefinition, points));

EmeraldPathDefinition *death_chamber_treasure_hint_entries_pointer_table[16] = {
    (EmeraldPathDefinition *)&death_chamber_stage_paths_route_1, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_2, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_3, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_4,
    (EmeraldPathDefinition *)&death_chamber_stage_paths_route_5, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_6, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_7, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_8,
    (EmeraldPathDefinition *)&death_chamber_stage_paths_route_9, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_10, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_11, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_12,
    (EmeraldPathDefinition *)&death_chamber_stage_paths_route_13, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_14, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_15, (EmeraldPathDefinition *)&death_chamber_stage_paths_route_16,
};

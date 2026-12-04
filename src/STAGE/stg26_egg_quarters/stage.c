/** Egg Quarters environment, single-player patrol setup and background effects. */
#include "assets/stg26D/stage.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>
#include <MAIN/ginja_land_api.h>
#include <common/stage/footstep_sound.h>
#include <MAIN/game_state.h>
#include <samt/sonic/task.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/fog.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmath.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_setup_api.h>
#include <common/item_growth.h>
#include <stddef.h>
#include <samt/sonic/land.h>
#include <MAIN/scene_draw_api.h>
#include <common/trail_buffer_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <common/stage_light_file.h>
#include <common/emerald_types.h>
#include "samt/core.h"
#include <sa2b_types.h>

size_assert(SE_TBL, 8);

const SE_TBL egg_quarters_stage_sound_table[10] = {
ASSET_egg_quarters_stage_sound_table
};

size_assert(FOG_DATA, 0x210);

FOG_DATA egg_quarters_stage_fog_data_records;

task *egg_quarters_stage_task;

OBJ_EDITTABLE *egg_quarters_stage_word_state;

f32 egg_quarters_stage_parameters[4];

s32 egg_quarters_stage_signed_words_2[4];

s32 egg_quarters_stage_signed_words_1[4];

void *egg_quarters_stage_runtime_pointer;

#include <MAIN/camera_position_api.h>

#include <OBJECT/wphole.h>

s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);

void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);

task *CreateFogRader(void);

void CreatePatrolRobots(void);
void EggQuartersStageExec(task *);
void DrawEggQuartersOverlay(void);

f32 GetCameraRegionHeight(s32);

s32 CheckWaterPlaneVisibility(f32);

u32 GetEggQuartersRegionMask(const NJS_POINT3 *);

void gjSuspendFog(void);
void gjResumeFog(void);

extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_18;

extern NJS_TEXLIST Stg26WaterTextures;

void FogGCDataApply(FOG_DATA *);

extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_4;

extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_5;

extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_6;

extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_7;

extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_8;

extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_9;

extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_8;

extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_11;

extern NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_14;

extern NJS_TEXLIST egg_quarters_stage_texture_lists_5;

extern NJS_TEXLIST egg_quarters_stage_texture_lists_7;

extern NJS_TEXLIST egg_quarters_stage_texture_lists_8;

extern NJS_TEXLIST egg_quarters_stage_texture_lists_9;

extern NJS_TEXLIST egg_quarters_stage_texture_lists_10;

s8 SE_CallTimed(s32, const void *, s32, s32, s16);

extern s32 egg_quarters_background_and_subprogram_resources_signed_words_1;

extern s32 egg_quarters_background_and_subprogram_resources_signed_words_2;

extern s32 egg_quarters_background_and_subprogram_resources_signed_words_3;

extern s32 egg_quarters_background_and_subprogram_resources_signed_words_4;

extern s32 egg_quarters_background_and_subprogram_resources_signed_words_5;

extern s32 egg_quarters_background_and_subprogram_resources_signed_words_6;

extern s32 egg_quarters_background_and_subprogram_resources_signed_words_7;

extern s32 egg_quarters_background_and_subprogram_resources_signed_words_8;

extern f32 egg_quarters_bg_exec_float_one;

extern f32 eggquater_barrier_and_emerald_float_value;

extern f32 eggquater_barrier_and_emerald_float_value_2;

extern f32 eggquater_barrier_and_emerald_float_value_3;

extern s32 egg_quarters_stage_signed_words_3;

extern s32 egg_quarters_stage_signed_words_4;

extern f32 eggquater_float_value;

extern NJS_TEXLIST **ObjectTextureGroups[];

extern NJS_TEXLIST **BackgroundTextureGroups[];

extern TEX_PVMTABLE ObjectTextureArchives[];

extern TEX_PVMTABLE BackgroundTextureArchives[];

void SetStageEmeraldStyle(void);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void ClearEmeraldPaths(void);

void hunt_clear_hints(void);
void DestroyTaskLightController(void);
void FogGCManagerFree(void);
void BigSplashReleaseTextures(void);
void PlayerMotionShutdown(void);

void gjSetFog(void);

void DamegeRingScatter(s32);

struct AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);

void HUDItemIconAdd(s32, s32);

task *CreateObjectEmerald(NJS_POINT3 *, s8, s8);
task *CreateEmeraldGetSign(s32, s32);

GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);

task *CreateObjectSkullObj(NJS_POINT3 *, f32);

task *ExpandingCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);

void FlashTaskCreateWithCount(f32, f32, f32, f32, u8, f32);

void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);

s32 IsPlayerInRobotLightRegion(void);

struct TreasureHintEntry;

extern struct TreasureHintEntry egg_quarters_treasure_hint_indices_treasure_hint_entry_records[];

void hunt_set_hints(struct TreasureHintEntry *);

void *hunt_load_hint_file(const char *);

extern OBJ_LANDTABLE egg_quarters_scene_geometry_land_table;

extern OBJ_ITEMTABLE egg_quarters_stage_set_catalog_set_object_table;

extern PL_KILLCOLLI egg_quarters_background_and_subprogram_resources_kill_collision_regions[];

extern NJS_CNK_MODEL egg_quarters_barrier_models_chunk_model_1;

extern NJS_CNK_MODEL egg_quarters_barrier_models_chunk_model_2;

extern NJS_TEXLIST egg_quarters_barrier_models_texture_list;

extern PATH_TAG *egg_quarters_emerald_path_registry_route_table[];

extern EmeraldPathDefinition *egg_quarters_emerald_path_registry_emerald_route[];

extern EmeraldRenderStyle EmeraldStyle;

extern LIGHT egg_quarters_background_and_subprogram_resources_lights[2];

extern const SE_TBL egg_quarters_stage_sound_table[10];

const SE_ENTRY egg_quarters_stage_sound_entry = {
#include "assets/stg26D/egg_quarters_stage_sound_entry.inc"
    egg_quarters_stage_sound_entry_fields_0((SE_TBL *)egg_quarters_stage_sound_table)
};

task *MizugomiCreate(s32, s32, task **);
task *CreateTaskLightController(void);

void BgClip(task *);
void FogExec(task *);
void FogExec_Display(task *);
void BgExec_Display(task *);
void CheckAndDrawEggQuartersOverlay(task *);
void ObjectHideLightManager(task *);
void ObjectHideColiManager(task *);
void BgExec(task *);

task *CreateSmoke(s32, task *);

void InstallStagePlayerMotionTable(void);
void BigSplashLoadTextures(void);

s32 LoadStageLightFile(const char *);
s32 FogGCDataLoad(const char *, FOG_DATA *);
s32 LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);

void SetEmeraldPaths(EmeraldPathDefinition **, s32);

extern char BgClipTaskName[];

extern char egg_quarters_stg26_light_bin_filename[];

extern char egg_quarters_e_quart_adx_filename[];

extern char FogExecTaskName[];

extern char BgExecTaskName[];

extern char egg_quarters_stg26_fog_bin_filename[];

extern char egg_quarters_eh0026_label[];

extern char egg_quarters_mh0026_label[];

extern char egg_quarters_bh0026_label[];

extern char egg_quarters_se_ac_eq_mlt_text[];

extern char ObjectHideLightManagerTaskName[];

extern char ObjectHideColiManagerTaskName[];

s32 egg_quarters_stage_signed_words_3 =
ASSET_egg_quarters_stage_signed_words_3
;

s32 egg_quarters_stage_signed_words_4 =
ASSET_egg_quarters_stage_signed_words_4
;

f32 eggquater_float_value =
ASSET_lbl_26_data_97C78
;

void LoadEggQuartersStage(void)
{
    task *fog;
    task *background;

    gjSetBackColor(0, 0, 0);
    CreateElementalTask(IM_TWK, LEV_0, BgClip, BgClipTaskName);
    LandInstallGinjaTable(&egg_quarters_scene_geometry_land_table);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    egg_quarters_stage_word_state = set_read_stage(0, 0x800);
    set_start(&egg_quarters_stage_set_catalog_set_object_table, egg_quarters_stage_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &egg_quarters_background_and_subprogram_resources_lights[0]);
    SetLightRecord(1, &egg_quarters_background_and_subprogram_resources_lights[1]);
    SetLightRecord(2, &egg_quarters_background_and_subprogram_resources_lights[0]);
    SetLightRecord(3, &egg_quarters_background_and_subprogram_resources_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(egg_quarters_stg26_light_bin_filename);
    light_gc_table[1] = light_gc_table[0];
    BGM_SetVolume(0);
    StgPlayMusic(egg_quarters_e_quart_adx_filename);
    path_create_manager(egg_quarters_emerald_path_registry_route_table);
    fog = CreateElementalTask(IM_TWK, LEV_0, FogExec, FogExecTaskName);
    if (fog != NULL) {
        fog->disp = FogExec_Display;
    }
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (background != NULL) {
        background->disp = BgExec_Display;
        background->disp_dely = CheckAndDrawEggQuartersOverlay;
        FootstepSoundCreate(0, 1, 1, background);
    }
    egg_quarters_stage_signed_words_2[0] = egg_quarters_stage_signed_words_2[1] = egg_quarters_stage_signed_words_2[2] = egg_quarters_stage_signed_words_2[3] = 0;
    egg_quarters_stage_parameters[0] = egg_quarters_stage_parameters[1] = egg_quarters_stage_parameters[2] = egg_quarters_stage_parameters[3] = 0.0f;
    CreatePlayerFallDeathTask(egg_quarters_background_and_subprogram_resources_kill_collision_regions);
    InstallStagePlayerMotionTable();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.spinning_particle == NULL) {
        stagePlayerEffectCallbacks.spinning_particle = &SpinningParticleCreate;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = &HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback0C == NULL) {
        stagePlayerEffectCallbacks.callback0C = CreateObjectEmerald;
    }
    if (stagePlayerEffectCallbacks.callback10 == NULL) {
        stagePlayerEffectCallbacks.callback10 = CreateEmeraldGetSign;
    }
    if (stagePlayerEffectCallbacks.create_growth == NULL) {
        stagePlayerEffectCallbacks.create_growth = &ItemGrowthCreateDefault;
    }
    if (stagePlayerEffectCallbacks.create_effect == NULL) {
        stagePlayerEffectCallbacks.create_effect = CreateObjectSkullObj;
    }
    if (stagePlayerEffectCallbacks.flash_with_count == NULL) {
        stagePlayerEffectCallbacks.flash_with_count = &FlashTaskCreateWithCount;
    }
    if (stagePlayerEffectCallbacks.callback1C == NULL) {
        stagePlayerEffectCallbacks.callback1C = &ExpandingCreate;
    }
    if (stagePlayerEffectCallbacks.callback24 == NULL) {
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    }
    BigSplashLoadTextures();
    if (stagePlayerEffectCallbacks.callback2C == NULL) {
        stagePlayerEffectCallbacks.callback2C = IsPlayerInRobotLightRegion;
    }
    FogGCDataLoad(egg_quarters_stg26_fog_bin_filename, &egg_quarters_stage_fog_data_records);
    njDisableFog();
    gjSetFog();
    if (egg_quarters_stage_task == NULL) {
        MizugomiCreate(0, 0x4F6, &egg_quarters_stage_task);
    }
    CreateTaskLightController();
    hunt_set_hints(egg_quarters_treasure_hint_indices_treasure_hint_entry_records);
    egg_quarters_stage_runtime_pointer = hunt_load_hint_file(egg_quarters_eh0026_label);
    SetEmeraldPaths(egg_quarters_emerald_path_registry_emerald_route, 0x10);
    LoadStageDialogBanks(egg_quarters_mh0026_label);
    LoadCachedStageMessageFile(egg_quarters_bh0026_label);
    CreateSmoke(0, 0);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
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
    if (sa2GameState.TWO_PLAYER == 0) {
        EmeraldStyle.flags = 0;
        EmeraldStyle.bobAmplitude = 3.0f;
        EmeraldStyle.bobSpeed = 0x180;
        EmeraldStyle.models[0] = &egg_quarters_barrier_models_chunk_model_1;
        EmeraldStyle.models[1] = &egg_quarters_barrier_models_chunk_model_1;
        EmeraldStyle.models[2] = &egg_quarters_barrier_models_chunk_model_1;
        EmeraldStyle.overlayModels[0] = &egg_quarters_barrier_models_chunk_model_2;
        EmeraldStyle.overlayModels[1] = &egg_quarters_barrier_models_chunk_model_2;
        EmeraldStyle.overlayModels[2] = &egg_quarters_barrier_models_chunk_model_2;
        EmeraldStyle.textures[0] = &egg_quarters_barrier_models_texture_list;
        EmeraldStyle.textures[1] = &egg_quarters_barrier_models_texture_list;
        EmeraldStyle.textures[2] = &egg_quarters_barrier_models_texture_list;
        EmeraldStyle.angularVelocity = 0xC0;
    }
    SoundLoadMenuBank(egg_quarters_se_ac_eq_mlt_text, &egg_quarters_stage_sound_entry);
    sa2GameState.landMaskControlBytes[0] = 1;
    CreateElementalTask(IM_TWK, LEV_1, ObjectHideLightManager, ObjectHideLightManagerTaskName);
    CreateElementalTask(IM_TWK, LEV_1, ObjectHideColiManager, ObjectHideColiManagerTaskName);
}

void CloseEggQuartersEnvironment(void)
{
    SetStageEmeraldStyle();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    ClearEmeraldPaths();
    syFree(egg_quarters_stage_runtime_pointer);
    egg_quarters_stage_runtime_pointer = 0;
    hunt_clear_hints();
    DestroyTaskLightController();
    if (egg_quarters_stage_task)
        DestroyTask(egg_quarters_stage_task);
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback2C == IsPlayerInRobotLightRegion)
        stagePlayerEffectCallbacks.callback2C = NULL;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = NULL;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback1C == ExpandingCreate)
        stagePlayerEffectCallbacks.callback1C = NULL;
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
    if (stagePlayerEffectCallbacks.create_effect == CreateObjectSkullObj)
        stagePlayerEffectCallbacks.create_effect = NULL;
    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount)
        stagePlayerEffectCallbacks.flash_with_count = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (egg_quarters_stage_word_state) {
        FreeResourceBuffer(egg_quarters_stage_word_state);
        egg_quarters_stage_word_state = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

/** Creates the patrol robots and fog detector for the single-player stage. */
void EggQuartersStageInit(task *tp)
{
    if (sa2GameState.TWO_PLAYER == 0) {
        CreateFogRader();
        CreatePatrolRobots();
    }
    tp->exec = EggQuartersStageExec;
}

void EggQuartersStageExec(task *tp) { }

void BgExec(task *owner)
{

    f32 distance;

    f32 minVolume;

    u32 frame;
    s32 volume;

    frame = sa2GameState.stageFrameCount;
    egg_quarters_stage_signed_words_1[0] +=
        ((f32)egg_quarters_background_and_subprogram_resources_signed_words_2 * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_1))));
    egg_quarters_stage_signed_words_1[1] +=
        ((f32)egg_quarters_background_and_subprogram_resources_signed_words_4 * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_3))));
    egg_quarters_stage_signed_words_1[2] +=
        ((f32)egg_quarters_background_and_subprogram_resources_signed_words_6 * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_5))));
    egg_quarters_stage_signed_words_1[3] +=
        ((f32)egg_quarters_background_and_subprogram_resources_signed_words_8 * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_7))));
    switch ((s32)egg_quarters_stage_signed_words_2[0]) {
    case 0:
        egg_quarters_stage_parameters[0] +=
            (egg_quarters_bg_exec_float_one * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_1))));
        if (egg_quarters_stage_parameters[0] >= 30.0f) {
            egg_quarters_stage_parameters[0] = 30.0f;
            egg_quarters_stage_signed_words_2[0] = 1;
        }
        break;
    case 1:
        egg_quarters_stage_parameters[0] -=
            (egg_quarters_bg_exec_float_one * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_1))));
        if (egg_quarters_stage_parameters[0] <= 0.0f) {
            egg_quarters_stage_parameters[0] = 0.0f;
            egg_quarters_stage_signed_words_2[0] = 0;
        }
        break;
    }
    switch ((s32)egg_quarters_stage_signed_words_2[1]) {
    case 0:
        egg_quarters_stage_parameters[1] +=
            (eggquater_barrier_and_emerald_float_value * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_3))));
        if (egg_quarters_stage_parameters[1] >= 30.0f) {
            egg_quarters_stage_parameters[1] = 30.0f;
            egg_quarters_stage_signed_words_2[1] = 1;
        }
        break;
    case 1:
        egg_quarters_stage_parameters[1] -=
            (eggquater_barrier_and_emerald_float_value * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_3))));
        if (egg_quarters_stage_parameters[1] <= 0.0f) {
            egg_quarters_stage_parameters[1] = 0.0f;
            egg_quarters_stage_signed_words_2[1] = 0;
        }
        break;
    }
    switch ((s32)egg_quarters_stage_signed_words_2[2]) {
    case 0:
        egg_quarters_stage_parameters[2] +=
            (eggquater_barrier_and_emerald_float_value_2 * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_5))));
        if (egg_quarters_stage_parameters[2] >= 30.0f) {
            egg_quarters_stage_parameters[2] = 30.0f;
            egg_quarters_stage_signed_words_2[2] = 1;
        }
        break;
    case 1:
        egg_quarters_stage_parameters[2] -=
            (eggquater_barrier_and_emerald_float_value_2 * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_5))));
        if (egg_quarters_stage_parameters[2] <= 0.0f) {
            egg_quarters_stage_parameters[2] = 0.0f;
            egg_quarters_stage_signed_words_2[2] = 0;
        }
        break;
    }
    switch ((s32)egg_quarters_stage_signed_words_2[3]) {
    case 0:
        egg_quarters_stage_parameters[3] +=
            (eggquater_barrier_and_emerald_float_value_3 * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_7))));
        if (egg_quarters_stage_parameters[3] >= 30.0f) {
            egg_quarters_stage_parameters[3] = 30.0f;
            egg_quarters_stage_signed_words_2[3] = 1;
        }
        break;
    case 1:
        egg_quarters_stage_parameters[3] -=
            (eggquater_barrier_and_emerald_float_value_3 * (1.0f + (0.2f * njCos(frame * egg_quarters_background_and_subprogram_resources_signed_words_7))));
        if (egg_quarters_stage_parameters[3] <= 0.0f) {
            egg_quarters_stage_parameters[3] = 0.0f;
            egg_quarters_stage_signed_words_2[3] = 0;
        }
        break;
    }
    {
        NJS_POINT3 point;
        point = playertwp[0]->pos;
        if ((-30.1f <= point.y) && (point.y < (-30.1f + eggquater_float_value)) &&
            (((-590.0f < point.x) && (point.x < -300.0f) && (930.0f < point.z) &&
              (point.z < 1220.0f)) ||
             ((300.0f < point.x) && (point.x < 590.0f) && (930.0f < point.z) &&
              (point.z < 1220.0f)))) {
            minVolume = (f32)egg_quarters_stage_signed_words_3;
            distance = point.y - -30.1f;
            volume = (s32)(minVolume + (distance * ((f32)(egg_quarters_stage_signed_words_4 - egg_quarters_stage_signed_words_3) /
                                                    eggquater_float_value)));
            SE_CallTimed(9, owner, 1, 0, 10);
            SE_SetVoiceVolume(owner, -1, volume);
        }
        if ((19.9f <= point.y) && (point.y < (19.9f + eggquater_float_value)) &&
            (((-340.0f < point.x) && (point.x < -180.0f) && (180.0f < point.z) &&
              (point.z < 340.0f)) ||
             ((180.0f < point.x) && (point.x < 340.0f) && (180.0f < point.z) &&
              (point.z < 340.0f)))) {
            minVolume = (f32)egg_quarters_stage_signed_words_3;
            distance = point.y - 19.9f;
            volume = (s32)(minVolume + (distance * ((f32)(egg_quarters_stage_signed_words_4 - egg_quarters_stage_signed_words_3) /
                                                    eggquater_float_value)));
            SE_CallTimed(9, owner, 1, 0, 10);
            SE_SetVoiceVolume(owner, -1, volume);
        }
    }
}

void DrawSceneryChildModels(NJS_CNK_OBJECT *root)
{
    NJS_CNK_OBJECT *object;
    for (object = root->child; object; object = object->sibling) {
        njPushMatrixEx();
        njTranslate(0, object->pos.x, object->pos.y, object->pos.z);
        njRotateXYZ(0, object->ang.x, object->ang.y, object->ang.z);
        njCnkDrawModifierModel(object->model);
        njPopMatrixEx();
    }
}

void BgExec_Display(task *tp)
{
    f32 height0;
    f32 height1;
    f32 height2;
    f32 height3;
    s32 color;
    u32 *regionFlags;
    s32 frame;
    u32 visibleRegions;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;

    if ((s32)CurrentCameraNumber == 0) {
        regionFlags = &sa2GameState.playerStatus.playerFlags[0];
    } else if ((s32)CurrentCameraNumber == 1) {
        regionFlags = &sa2GameState.playerStatus.playerFlags[1];
    }
    frame = (s32)(sa2GameState.stageFrameCount % 60);
    if (frame < 5) {
        color = ((s32)(255.0f * ((f32)frame / 4.0f)) << 0x18) | 0xFFFFFF;
    } else {
        color = ((s32)(255.0f * ((f32)(0x3B - frame) / 54.0f)) << 0x18) | 0xFFFFFF;
    }
    if ((s32)(*regionFlags & 0x03200000) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 120.0f, 1295.0f);
        njRotateY(NULL, 0x8000);
        njSetTexture(&egg_quarters_stage_texture_lists_5);
        DrawChunkModelColorMultiply(&egg_quarters_stage_chunk_models_4, color);
        njPopMatrixEx();
    }
    if ((s32)(*regionFlags & 0x05000002) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, -470.0f, -30.0f, 1100.0f);
        njRotateY(NULL, 0x4000);
        njSetTexture(&egg_quarters_stage_texture_lists_5);
        DrawChunkModelColorMultiply(&egg_quarters_stage_chunk_models_5, color);
        njPopMatrixEx();
    }
    if ((s32)(*regionFlags & 0x12000004) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, 470.0f, -30.0f, 1100.0f);
        njRotateY(NULL, 0x8000);
        njSetTexture(&egg_quarters_stage_texture_lists_5);
        DrawChunkModelColorMultiply(&egg_quarters_stage_chunk_models_5, color);
        njPopMatrixEx();
    }
    if ((s32)(*regionFlags & 4) != 0) {
        height0 = egg_quarters_stage_parameters[0];
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, height0, 0.0f);
        njSetTexture(&egg_quarters_stage_texture_lists_7);
        njCnkDrawDirectModel(&egg_quarters_stage_chunk_models_6);
        njPopMatrixEx();
        height1 = egg_quarters_stage_parameters[1];
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, height1, 0.0f);
        njSetTexture(&egg_quarters_stage_texture_lists_8);
        njCnkDrawDirectModel(&egg_quarters_stage_chunk_models_7);
        njPopMatrixEx();
        height2 = egg_quarters_stage_parameters[2];
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, height2, 0.0f);
        njSetTexture(&egg_quarters_stage_texture_lists_9);
        njCnkDrawDirectModel(&egg_quarters_stage_chunk_models_8);
        njPopMatrixEx();
        height3 = egg_quarters_stage_parameters[3];
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, height3, 0.0f);
        njSetTexture(&egg_quarters_stage_texture_lists_10);
        njCnkDrawDirectModel(&egg_quarters_stage_chunk_models_9);
        njPopMatrixEx();
    }
    visibleRegions = *regionFlags;
    if ((s32)(visibleRegions & 8) != 0) {
        DrawSceneryChildModels(&egg_quarters_stage_chunk_objects_8);
        return;
    }
    if ((s32)(visibleRegions & 4) != 0) {
        DrawSceneryChildModels(&egg_quarters_stage_chunk_objects_11);
        return;
    }
    if ((s32)(visibleRegions & 2) != 0) {
        DrawSceneryChildModels(&egg_quarters_stage_chunk_objects_14);
    }
    return;
}

void CheckAndDrawEggQuartersOverlay(task *tp)
{
    f32 height;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;
    height = GetCameraRegionHeight(CurrentCameraNumber);
    if (!(pCameraLocations[CurrentCameraNumber]->pos.y < height) && CheckWaterPlaneVisibility(height) == 0)
        DrawEggQuartersOverlay();
}

void FogExec(task *tp) { }

void FogExec_Display(task *tp)
{
    f32 height = GetCameraRegionHeight(CurrentCameraNumber);
    if (pCameraLocations[CurrentCameraNumber]->pos.y < height || CheckWaterPlaneVisibility(height) != 0) {
        gjResumeFog();
        FogGCDataApply(&egg_quarters_stage_fog_data_records);
        if (egg_quarters_stage_task != NULL) {
            taskwk *work = egg_quarters_stage_task->twp;
            work->mode = 0;
        }
    } else {
        gjSuspendFog();
        if (egg_quarters_stage_task != NULL) {
            taskwk *work = egg_quarters_stage_task->twp;
            work->mode = 1;
        }
    }
}

void BgClip(task *tp)
{
    u32 *flags;

    const camposwk *camera;
    int player;
    for (player = 0; player <= 1; ++player) {
        NJS_POINT3 position;
        if (player == 0)
            flags = &sa2GameState.playerStatus.playerFlags[0];
        else if (player == 1) {
            if (!sa2GameState.TWO_PLAYER)
                break;
            flags = &sa2GameState.playerStatus.playerFlags[1];
        }
        camera = pCameraLocations[player];
        position = camera->pos;
        *flags = GetEggQuartersRegionMask(&position);
    }
}

void DrawEggQuartersOverlay(void)
{
    u32 *flags;
    if (CurrentCameraNumber == 0)
        flags = &sa2GameState.playerStatus.playerFlags[0];
    else if (CurrentCameraNumber == 1)
        flags = &sa2GameState.playerStatus.playerFlags[1];

    if ((s32)(*flags & 0x40000008) != 0) {
        egg_quarters_stage_chunk_models_18.plist[7] =
            (egg_quarters_stage_chunk_models_18.plist[7] & 0xC000) | (sa2GameState.stageFrameCount % 14U);
        njSetTexture(&Stg26WaterTextures);
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.0f, 250.0f);
        njCnkDrawDirectModel(&egg_quarters_stage_chunk_models_18);
        njPopMatrixEx();
    }
}

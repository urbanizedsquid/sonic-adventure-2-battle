/** Meteor Herd setup, falling meteor hazards and background materials. */
#include "assets/stg32D/stage_environment.inc"

#include <include/STAGE/stg32_meteor_herd/environment.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callbacks.h>
#include <MAIN/knuckles_control_local.h>
#include <common/trail_buffer_api.h>
#include <common/emerald_types.h>
#include <common/expanding_effect_api.h>
#include <OBJECT/ef_tsuchi.h>
#include <common/item_growth.h>
#include <samt/sonic/njctrl.h>
#include <common/bunchin.h>
#include <OBJECT/fog_data_gc.h>

#include <STAGE/stg32_meteor_herd/debris_private.h>

extern OBJ_EDITTABLE *meteor_herd_environment_runtime_state_placement_catalog_pointer;
extern void *stg32_environment_runtime_state_word_storage;
extern GC_FOG_DATA MeteorHerdSceneGcFogData;
extern EmeraldPathDefinition *stg32_load_meteor_herd_stage_pointer_table[8];
extern TreasureHintEntry MeteorHerdTreasureHintEntriesTreasureHintEntryValues[];
extern OBJ_LANDTABLE meteor_herd_land_tables_land_table_02;
extern OBJ_LANDTABLE meteor_herd_land_tables_land_table_03;
extern OBJ_LANDTABLE meteor_herd_scene_land_table;
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern OBJ_ITEMTABLE MeteorHerdScenePlacementCatalog;
extern PATH_TAG *MeteorHerdAngledPathPathPointers[];
extern PL_KILLCOLLI meteor_herd_basic_model_object_pl_killcolli_values[];
extern LIGHT meteor_herd_basic_model_object_lighting_values[2];
extern char meteor_herd_basic_model_object_stg32_light_bin_name[];
extern char meteor_herd_basic_model_object_m_herd_adx_name[];
extern char BgExecTaskName[];
extern char meteor_herd_basic_model_object_eh0032_name[];
extern char meteor_herd_basic_model_object_mh0032_name[];
extern char meteor_herd_basic_model_object_bh0032_name[];
extern char meteor_herd_basic_model_object_stg32_fog_bin_name[];
extern char meteor_herd_basic_model_object_se_ac_meh_mlt_name[];
const SE_TBL MeteorHerdEnvironmentSeTblValues[12] = {
ASSET_MeteorHerdEnvironmentSeTblValues
};

const SE_ENTRY MeteorHerdEnvironmentSeEntry = {
#include "assets/stg32D/MeteorHerdEnvironmentSeEntry.inc"
    MeteorHerdEnvironmentSeEntry_fields_0((SE_TBL *)MeteorHerdEnvironmentSeTblValues)
};
extern s32 CurrentCameraNumber;
extern s32 meteor_herd_bg_exec_display_rotation_x_per_frame;
extern s32 meteorherd_environment_word_values;
extern f32 meteor_herd_environment_runtime_state_float_value;
extern s32 MeteorHerdMaterialUvProgramSignedWord_03;
extern s32 MeteorHerdMaterialUvProgramSignedWord_04;
extern s32 MeteorHerdMaterialUvProgramSignedWord_05;
extern s32 MeteorHerdMaterialUvProgramSignedWord_06;
extern s32 MeteorHerdMaterialUvProgramSignedWord_07;
extern f32 MeteorHerdMaterialUvProgramFloatValue_01;
extern f32 MeteorHerdMaterialUvProgramFloatValue_02;
extern f32 MeteorHerdMaterialUvProgramFloatValue_03;
extern f32 MeteorHerdMaterialUvProgramFloatValue_04;
extern f32 MeteorHerdMaterialUvProgramFloatValue_05;
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_03;
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_04;
extern NJS_TEXLIST meteor_herd_land_tables_texture_list;
extern NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_01;
extern NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_02;
extern NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_03;
extern NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_04;
extern BunchinModelBinding stg32_bg_exec_display_pointer_table[];
size_assert(BunchinModelBinding, 16);
size_assert(OBJ_LANDTABLE, 0x20);
void DrawChunkLandTable(OBJ_LANDTABLE *);
task *CreateLandModChg(OBJ_LANDTABLE *);
task *CreateObjectAsiato(int, task *);
void late_InitLandDraw(int, OBJ_LANDTABLE *);
void InstallStagePlayerMotionTable(void);
void PlayerMotionShutdown(void);
void StageSceneInitHook(void);
void StageSceneExitHook(void);
int LoadStageLightFile(const char *);
int LoadStageDialogBanks(const char *);
int LoadCachedStageMessageFile(const char *);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void EmeraldSetPaths(EmeraldPathDefinition **, s32);
void EmeraldClearPaths(void);
task *CreateObjectEmerald(NJS_POINT3 *, s8, s8);
task *CreateEmeraldGetSign(s32, s32);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
GrowthNode *ItemGrowthCreateDefault(NJS_POINT3 *);
void LoadTimedBurstTexture(void);
void LoadEnemyBombTextures(void);
void BgExec_Display(task *);
void BgExec_DisplaySorted(task *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);

void LoadMeteorHerdStage(void)
{
    task *environment;

    late_InitLandDraw(0x80, &meteor_herd_land_tables_land_table_01);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    meteor_herd_environment_runtime_state_placement_catalog_pointer = set_read_stage(NULL, 0x800);
    set_start(&MeteorHerdScenePlacementCatalog, meteor_herd_environment_runtime_state_placement_catalog_pointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &meteor_herd_basic_model_object_lighting_values[0]);
    SetLightRecord(1, &meteor_herd_basic_model_object_lighting_values[1]);
    SetLightRecord(2, &meteor_herd_basic_model_object_lighting_values[0]);
    SetLightRecord(3, &meteor_herd_basic_model_object_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(meteor_herd_basic_model_object_stg32_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(meteor_herd_basic_model_object_m_herd_adx_name);
    path_create_manager(MeteorHerdAngledPathPathPointers);
    environment = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (environment != NULL) {
        meteor_herd_environment_runtime_state_task_pointer = environment;
        environment->disp = BgExec_Display;
        environment->disp_sort = BgExec_DisplaySorted;
        environment->dest = BgExec_Destroy;
        CreateObjectAsiato(0, environment);
        if (playertwp[1] != NULL)
            CreateObjectAsiato(1, environment);
    }
    CreatePlayerFallDeathTask(meteor_herd_basic_model_object_pl_killcolli_values);
    InstallStagePlayerMotionTable();
    if (stagePlayerEffectCallbacks.callback00 == NULL)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (stagePlayerEffectCallbacks.callback08 == NULL)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (stagePlayerEffectCallbacks.spinning_particle == NULL)
        stagePlayerEffectCallbacks.spinning_particle = SpinningParticleCreate;
    if (stagePlayerEffectCallbacks.callback0C == NULL)
        stagePlayerEffectCallbacks.callback0C = CreateObjectEmerald;
    if (stagePlayerEffectCallbacks.callback10 == NULL)
        stagePlayerEffectCallbacks.callback10 = CreateEmeraldGetSign;
    if (stagePlayerEffectCallbacks.callback1C == NULL)
        stagePlayerEffectCallbacks.callback1C = ExpandingCreate;
    if (stagePlayerEffectCallbacks.create_growth == NULL)
        stagePlayerEffectCallbacks.create_growth = ItemGrowthCreateDefault;
    hunt_set_hints(MeteorHerdTreasureHintEntriesTreasureHintEntryValues);
    stg32_environment_runtime_state_word_storage = hunt_load_hint_file(meteor_herd_basic_model_object_eh0032_name);
    EmeraldSetPaths(stg32_load_meteor_herd_stage_pointer_table, 8);
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(meteor_herd_basic_model_object_mh0032_name);
    LoadCachedStageMessageFile(meteor_herd_basic_model_object_bh0032_name);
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
    CreateFogManager(meteor_herd_basic_model_object_stg32_fog_bin_name, &MeteorHerdSceneGcFogData);
    SoundLoadMenuBank(meteor_herd_basic_model_object_se_ac_meh_mlt_name, &MeteorHerdEnvironmentSeEntry);
    StageSceneInitHook();
    CreateLandModChg(&meteor_herd_land_tables_land_table_02);
    LoadTimedBurstTexture();
    LoadEnemyBombTextures();
    MeteorHerdBombfireMotionSettingsFloatValue_01 = 0.99f;
    MeteorHerdBombfireMotionSettingsFloatValue_02 = 0.03f;
    MeteorHerdBombfireMotionSettingsSignedWord = 0x5A;
    MeteorHerdBombfireMotionSettingsFloatValue_03 = 30.0f;
}

void CloseMeteorHerdEnvironment(void)
{
    StageSceneExitHook();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    EmeraldClearPaths();
    syFree(stg32_environment_runtime_state_word_storage);
    stg32_environment_runtime_state_word_storage = NULL;
    if (stagePlayerEffectCallbacks.create_growth == ItemGrowthCreateDefault)
        stagePlayerEffectCallbacks.create_growth = NULL;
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
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (meteor_herd_environment_runtime_state_placement_catalog_pointer) {
        FreeResourceBuffer(meteor_herd_environment_runtime_state_placement_catalog_pointer);
        meteor_herd_environment_runtime_state_placement_catalog_pointer = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

typedef union MeteorHazardVector {
    NJS_VECTOR point;
    f32 component[3];
} MeteorHazardVector;
size_assert(MeteorHazardVector, 12);

typedef struct MeteorApproach {
    f32 radius;
    f32 scale;
    f32 distance;
    f32 stopFraction;
} MeteorApproach;
size_assert(MeteorApproach, 16);

typedef struct MeteorLandSample {
    OBJ_LANDENTRY *entry;
    s16 displayCount;
    s32 vertexCount;
    s32 vertexIndex;
} MeteorLandSample;
size_assert(MeteorLandSample, 16);

/** Chooses background meteors near the camera and samples the terrain for meteors that can land near the player. */
void SpawnMeteorHazards(void)
{
    taskwk *fallingWork;
    taskwk *surfaceWork;
    taskwk *surfaceTarget;
    taskwk *landWork;
    OBJ_LANDTABLE *table;
    OBJ_LANDENTRY *first;
    NJS_VECTOR spawnPosition;
    MeteorHazardVector launchPosition;
    MeteorHazardVector hitPosition;
    xyyzzxsdwstr shadow;
    MeteorHazardVector displacement;
    MeteorHazardVector landLaunch;
    MeteorHazardVector landPosition;
    MeteorApproach surfaceApproach;
    MeteorApproach landApproach;
    MeteorLandSample sample;
    MeteorHazardVector landDisplacement;
    taskwk *landTarget;
    f32 landX;
    NJS_OBJECT *landObject;
    s32 entryCount;
    OBJ_LANDENTRY *entry;
    s32 remainingAbove;
    s32 remainingCenter;
    s32 centerAttributes;
    s32 aboveAttributes;
    s32 belowAttributes;
    s32 surfaceIndex;
    task *fallingTask;
    task *surfaceTask;
    task *landTask;

    entryCount = meteor_herd_land_tables_land_table_01.ssCount;
    entry = meteor_herd_land_tables_land_table_01.pLandEntry;
    njPushMatrixEx();
    if ((playertwp[1] == NULL) && (playertwp[0] != NULL)) {
        if (playertwp[0]->pos.y > meteor_herd_land_collision_layer_height) {
            for (remainingAbove = entryCount; remainingAbove != 0; --remainingAbove) {
                aboveAttributes = entry->slAttribute;
                if ((s32)(aboveAttributes & 0x60000000) != 0) {
                    if (entry->yCenter <= meteor_herd_land_collision_layer_height) {
                        entry->slAttribute = aboveAttributes & 0xFFFFFFFE;
                    } else {
                        entry->slAttribute = aboveAttributes | 1;
                    }
                }
                ++entry;
            }
        } else if ((fabsf(playertwp[0]->pos.x) < 100.0f) && (fabsf(playertwp[0]->pos.z) < 100.0f)) {
            for (remainingCenter = entryCount; remainingCenter != 0; --remainingCenter) {
                centerAttributes = entry->slAttribute;
                if ((s32)(centerAttributes & 0x60000000) != 0) {
                    entry->slAttribute = centerAttributes & 0xFFFFFFFE;
                }
                ++entry;
            }
        } else {
            while (entryCount--) {
                belowAttributes = entry->slAttribute;
                if ((s32)(belowAttributes & 0x60000000) != 0) {
                    if (entry->yCenter > meteor_herd_land_collision_layer_height) {
                        entry->slAttribute = belowAttributes & 0xFFFFFFFE;
                    } else {
                        entry->slAttribute = belowAttributes | 1;
                    }
                }
                ++entry;
            }
        }
    }
    njPopMatrixEx();
    if ((playertwp[0] != NULL) && (playerMissedTaskParent != NULL) && (playerMissedTaskParent->ctp != NULL) && ((0.000030517578125f * (f32)rand()) > 0.5f)) {
        CreateAnimatedEnemyParticle(&playertwp[0]->pos, &(*playermwp)->spd, meteor_herd_miss_particle_base_size + (meteor_herd_miss_particle_size_variation * (0.000030517578125f * (f32)rand())));
    }
    if ((*pCameraLocations != NULL) && ((0.000030517578125f * (f32)rand()) < 0.1f) && ((s32)meteor_herd_active_falling_meteor_count < 4)) {
        spawnPosition.x = meteor_herd_falling_meteor_spawn_base_x_offset + (meteor_herd_falling_meteor_spawn_x_offset_variation * (0.000030517578125f * (f32)rand()));
        spawnPosition.y = meteor_herd_falling_meteor_spawn_y_offset;
        spawnPosition.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&(*pCameraLocations)->pos);
        njRotateY(NULL, (s32)(182.04445f * (2.0f * (360.0f * (0.000030517578125f * (f32)rand())))));
        njCalcPoint(NULL, &spawnPosition, &spawnPosition);
        njPopMatrixEx();
        fallingTask = CreateElementalTask(2U, LEV_2, ObjectMeteoFall, ObjectMeteoFallTaskName);
        if (fallingTask != NULL) {
            fallingWork = fallingTask->twp;
            fallingWork->pos = spawnPosition;
            fallingTask->twp->scl.y = meteor_herd_falling_meteor_vertical_velocity;
            fallingTask->twp->scl.z = meteor_herd_falling_meteor_lateral_speed_limit * ((2.0f * (0.000030517578125f * (f32)rand())) - 1.0f);
            fallingTask->twp->scl.x = meteor_herd_falling_meteor_lateral_speed_limit * ((2.0f * (0.000030517578125f * (f32)rand())) - 1.0f);
            fallingTask->twp->ang.z = (s32)fabsf(meteor_herd_falling_meteor_lifetime_distance / meteor_herd_falling_meteor_vertical_velocity);
        }
    }
    if ((playertwp[1] == NULL) && (playertwp[0] != NULL) && ((s32)meteor_herd_active_fireball_count < 3) && ((0.000030517578125f * (f32)rand()) < 0.1f)) {
        hitPosition.point.y = 10.0f + (playertwp[0]->pos.y + (100.0f * ((0.000030517578125f * (f32)rand()) - 0.5f)));
        hitPosition.point.x = playertwp[0]->pos.x + (500.0f * ((0.000030517578125f * (f32)rand()) - 0.5f));
        hitPosition.point.z = playertwp[0]->pos.z + (500.0f * ((0.000030517578125f * (f32)rand()) - 0.5f));
        shadow.pos = hitPosition.point;
        GetShadowPosXYZ(&shadow);
        surfaceIndex = (s32)(55.0f * (0.000030517578125f * (f32)rand())) % 6;
        if (((s32)shadow.hit[surfaceIndex].findflag != 0) && (shadow.hit[surfaceIndex].normal.y >= 0.0f)) {
            switch (surfaceIndex) {
            case 0:
            case 1:
                hitPosition.point.x = shadow.hit[surfaceIndex].onpos;
                break;
            default:
                hitPosition.point.y = shadow.hit[surfaceIndex].onpos;
                break;
            case 4:
            case 5:
                hitPosition.point.z = shadow.hit[surfaceIndex].onpos;
                break;
            }
            surfaceApproach.radius = sqrtf((hitPosition.point.x * hitPosition.point.x) + (hitPosition.point.z * hitPosition.point.z));
            if (surfaceApproach.radius > 1.0f) {
                surfaceApproach.scale = 1300.0f / surfaceApproach.radius;
                launchPosition.point.x = hitPosition.point.x * surfaceApproach.scale;
                launchPosition.point.z = hitPosition.point.z * surfaceApproach.scale;
                launchPosition.point.y = 1000.0f + hitPosition.point.y;
            } else {
                launchPosition.point.x = 2600.0f * ((0.000030517578125f * (f32)rand()) - 0.5f);
                launchPosition.point.z = 2600.0f * ((0.000030517578125f * (f32)rand()) - 0.5f);
                launchPosition.point.y = 1000.0f + hitPosition.point.y;
            }
            {
                f32 *out = displacement.component;
                const f32 *first = hitPosition.component;
                const f32 *second = launchPosition.component;
                *out++ = *first++ - *second++;
                *out++ = *first++ - *second++;
                *out = *first - *second;
            }
            surfaceApproach.distance = njScalor(&displacement.point);
            surfaceApproach.stopFraction = (surfaceApproach.distance - 20.0f) / surfaceApproach.distance;
            {
                f32 *component = displacement.component;
                *component++ *= surfaceApproach.stopFraction;
                *component++ *= surfaceApproach.stopFraction;
                *component *= surfaceApproach.stopFraction;
            }
            {
                f32 *out = hitPosition.component;
                const f32 *first = displacement.component;
                const f32 *second = launchPosition.component;
                *out++ = *first++ + *second++;
                *out++ = *first++ + *second++;
                *out = *first + *second;
            }
            surfaceTask = CreateElementalTask(2U, LEV_2, ObjectFireBall, ObjectFireBallTaskName);
            if (surfaceTask != NULL) {
                surfaceWork = surfaceTask->twp;
                surfaceWork->pos = launchPosition.point;
                surfaceTarget = surfaceTask->twp;
                surfaceTarget->scl = hitPosition.point;
                if ((s32)(shadow.hit[surfaceIndex].objatt & 0x20) == 0) {
                    surfaceTask->twp->smode = 1;
                }
            }
        }
    }
    if ((playertwp[0] != NULL) && (playertwp[1] == NULL) && ((0.000030517578125f * (f32)rand()) < 0.003f)) {
        table = &meteor_herd_land_tables_land_table_01;
        sample.displayCount = table->ssDispCount;
        first = &table->pLandEntry[sample.displayCount];
        sample.entry = first + (sa2GameState.stageFrameCount % (table->ssCount - sample.displayCount));
        if ((s32)(sample.entry->slAttribute & 1) != 0) {
            landObject = (NJS_OBJECT *)sample.entry->pObject;
            sample.vertexCount = landObject->model->nbPoint;
            sample.vertexIndex = (s32)((f32)sample.vertexCount * (3.0f * (0.000030517578125f * (f32)rand()))) % sample.vertexCount;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&landObject->pos);
            njRotateEx(&landObject->ang, 0);
            njCalcPoint(NULL, &landObject->model->points[sample.vertexIndex], &landPosition.point);
            njPopMatrixEx();
            landX = landPosition.point.x;
            landApproach.radius = sqrtf((landX * landX) + (landPosition.point.z * landPosition.point.z));
            if (landApproach.radius > 1.0f) {
                landApproach.scale = 1300.0f / landApproach.radius;
                landLaunch.point.x = landPosition.point.x * landApproach.scale;
                landLaunch.point.z = landPosition.point.z * landApproach.scale;
                landLaunch.point.y = 1000.0f + landPosition.point.y;
            } else {
                landLaunch.point.x = 2600.0f * ((0.000030517578125f * (f32)rand()) - 0.5f);
                landLaunch.point.z = 2600.0f * ((0.000030517578125f * (f32)rand()) - 0.5f);
                landLaunch.point.y = 1000.0f + landPosition.point.y;
            }
            {
                f32 *out = landDisplacement.component;
                const f32 *first = landPosition.component;
                const f32 *second = landLaunch.component;
                *out++ = *first++ - *second++;
                *out++ = *first++ - *second++;
                *out = *first - *second;
            }
            landApproach.distance = njScalor(&landDisplacement.point);
            landApproach.stopFraction = (landApproach.distance - 20.0f) / landApproach.distance;
            {
                f32 *component = landDisplacement.component;
                *component++ *= landApproach.stopFraction;
                *component++ *= landApproach.stopFraction;
                *component *= landApproach.stopFraction;
            }
            {
                f32 *out = landPosition.component;
                const f32 *first = landDisplacement.component;
                const f32 *second = landLaunch.component;
                *out++ = *first++ + *second++;
                *out++ = *first++ + *second++;
                *out = *first + *second;
            }
            landTask = CreateElementalTask(2U, LEV_2, ObjectFireBall, ObjectFireBallTaskName);
            if (landTask != NULL) {
                landWork = landTask->twp;
                landWork->pos = landLaunch.point;
                landTarget = landTask->twp;
                landTarget->scl = landPosition.point;
                if ((s32)(sample.entry->slAttribute & 0x20) == 0) {
                    landTask->twp->smode = 1;
                }
            }
        }
    }
}


void BgExec(task *unusedTask) {
    u8 stackPadding[8]; // stack padding
    s32 phase;
    Stage32MaterialTrack *track;
    u32 trackIndex;
    u32 color;
    f32 blend;

    phase = (u16)(sa2GameState.stageFrameCount * MeteorHerdMaterialUvProgramSignedWord_02);
    track = MeteorHerdMaterialUvProgramStage32TextureEntry20Values;
    blend = 0.5f + 0.5f * njSin(sa2GameState.stageFrameCount * MeteorHerdMaterialUvProgramSignedWord_01);
    color = InterpolatePackedColors(MeteorHerdMaterialUvProgramUnsignedWord_01, MeteorHerdMaterialUvProgramUnsignedWord_02, blend);
    for (trackIndex = 0; trackIndex < 5; ++trackIndex, ++track) {
        if ((s32)track->mode == 0) {
            OffsetChunkUVKeys(track->object->model, track->animation, (track->horizontalRate * phase) & 0x1FF, (track->verticalRate * phase) & 0x1FF);
        } else {
            SetChunkVertexColors((u32 *)track->object->model->vlist, color);
        }
    }
}

void BgExec_Destroy(task *tp)
{
    if (meteor_herd_environment_runtime_state_task_pointer == tp)
        meteor_herd_environment_runtime_state_task_pointer = NULL;
}

void BgExec_Display(task *unusedTask)
{
    u32 tick;
    NJS_TEXLIST texture;
    u32 frame;
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, MeteorHerdMaterialUvProgramFloatValue_02, 0.0f);
    njSetTexture(&meteor_herd_space_chunk_models_texture_list_03);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, meteor_herd_environment_runtime_state_float_value, 0.0f);
    njScale(NULL, MeteorHerdMaterialUvProgramFloatValue_01, 1.0f, MeteorHerdMaterialUvProgramFloatValue_01);
    if (meteorherd_environment_word_values != 0) {
        njTranslateEx(&meteor_herd_space_chunk_models_object_03.pos);
        ds_DrawModelClip(stg32_bg_exec_display_pointer_table[0].compiledModel);
    } else
        njCnkDrawDirectObject(&meteor_herd_space_chunk_models_object_03);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&meteor_herd_space_chunk_models_texture_list_02);
    njTranslateEx(&meteor_herd_space_chunk_models_object_02.pos);
    njTranslate(NULL, meteor_herd_space_chunk_models_object_02.model->center.x, meteor_herd_space_chunk_models_object_02.model->center.y,
                meteor_herd_space_chunk_models_object_02.model->center.z);
    njRotateX(NULL, MeteorHerdMaterialUvProgramSignedWord_03 * sa2GameState.stageFrameCount + 0x3000);
    njRotateY(NULL, MeteorHerdMaterialUvProgramSignedWord_04 * sa2GameState.stageFrameCount);
    njScale(NULL, MeteorHerdMaterialUvProgramFloatValue_04, MeteorHerdMaterialUvProgramFloatValue_04, MeteorHerdMaterialUvProgramFloatValue_04);
    njTranslate(NULL, -meteor_herd_space_chunk_models_object_02.model->center.x, -meteor_herd_space_chunk_models_object_02.model->center.y,
                -meteor_herd_space_chunk_models_object_02.model->center.z);
    if (meteorherd_environment_word_values != 0)
        ds_DrawModelClip(stg32_bg_exec_display_pointer_table[1].compiledModel);
    else
        njCnkDrawDirectModel(meteor_herd_space_chunk_models_object_02.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&meteor_herd_space_chunk_models_texture_list_04);
    njTranslateEx(&meteor_herd_space_chunk_models_object_04.pos);
    njTranslate(NULL, meteor_herd_space_chunk_models_object_04.model->center.x,
                meteor_herd_space_chunk_models_object_04.model->center.y + MeteorHerdMaterialUvProgramFloatValue_03,
                meteor_herd_space_chunk_models_object_04.model->center.z);
    njRotateX(NULL, meteor_herd_bg_exec_display_rotation_x_per_frame * sa2GameState.stageFrameCount);
    njRotateY(NULL, MeteorHerdMaterialUvProgramSignedWord_07 * sa2GameState.stageFrameCount);
    njScale(NULL, MeteorHerdMaterialUvProgramFloatValue_05, MeteorHerdMaterialUvProgramFloatValue_05, MeteorHerdMaterialUvProgramFloatValue_05);
    njTranslate(NULL, -meteor_herd_space_chunk_models_object_04.model->center.x, -meteor_herd_space_chunk_models_object_04.model->center.y,
                -meteor_herd_space_chunk_models_object_04.model->center.z);
    if (meteorherd_environment_word_values != 0)
        ds_DrawModelClip(stg32_bg_exec_display_pointer_table[3].compiledModel);
    else
        njCnkDrawDirectModel(meteor_herd_space_chunk_models_object_04.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njPopMatrix(2);
    DrawChunkLandTable(&meteor_herd_scene_land_table);
    texture = meteor_herd_land_tables_texture_list;
    tick = sa2GameState.stageFrameCount;
    frame = (tick >> 1) % 13;
    texture.textures += frame;
    texture.nbTexture = 1;
    meteor_herd_land_tables_land_table_03.pTexList = &texture;
    DrawChunkLandTable(&meteor_herd_land_tables_land_table_03);
    meteor_herd_land_tables_land_table_03.pTexList = NULL;
}

void BgExec_DisplaySorted(task *unusedTask)
{
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3)
        return;
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, MeteorHerdMaterialUvProgramFloatValue_02, 0.0f);
    njPushMatrixEx();
    njSetTexture(&meteor_herd_space_chunk_models_texture_list_01);
    njTranslateEx(&meteor_herd_space_chunk_models_object_01.pos);
    njTranslate(NULL, meteor_herd_space_chunk_models_object_01.model->center.x, meteor_herd_space_chunk_models_object_01.model->center.y,
                meteor_herd_space_chunk_models_object_01.model->center.z);
    njRotateX(NULL, MeteorHerdMaterialUvProgramSignedWord_05 * sa2GameState.stageFrameCount + 0x3000);
    njRotateY(NULL, MeteorHerdMaterialUvProgramSignedWord_06 * sa2GameState.stageFrameCount);
    njScale(NULL, MeteorHerdMaterialUvProgramFloatValue_04, MeteorHerdMaterialUvProgramFloatValue_04, MeteorHerdMaterialUvProgramFloatValue_04);
    njTranslate(NULL, -meteor_herd_space_chunk_models_object_01.model->center.x, -meteor_herd_space_chunk_models_object_01.model->center.y,
                -meteor_herd_space_chunk_models_object_01.model->center.z);
    if (meteorherd_environment_word_values != 0)
        ds_DrawModelClip(stg32_bg_exec_display_pointer_table[2].compiledModel);
    else
        njCnkDrawDirectModel(meteor_herd_space_chunk_models_object_01.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njPopMatrix(2);
}

/* Actual fog records;default-only legacy samples remain zero credit. */
GC_FOG_DATA MeteorHerdSceneGcFogData;

s32 meteorherd_environment_word_values;
f32 meteor_herd_environment_runtime_state_float_value;
s32 meteor_herd_bg_exec_display_rotation_x_per_frame;
task *meteor_herd_environment_runtime_state_task_pointer;
OBJ_EDITTABLE *meteor_herd_environment_runtime_state_placement_catalog_pointer;
void *stg32_environment_runtime_state_word_storage;

#include "src/STAGE/shared/assets/collectible/rewards/bomb_and_item_texture_names.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char meteor_herd_barrier_textures_bombfire_texture_name[9];
extern char meteor_herd_barrier_textures_itemp_10ring_texture_name[13];
extern char meteor_herd_barrier_textures_itemp_1up_texture_name[10];
extern char meteor_herd_barrier_textures_itemp_1up2_texture_name[11];
extern char meteor_herd_barrier_textures_itemp_1up3_texture_name[11];
extern char meteor_herd_barrier_textures_itemp_1up4_texture_name[11];
extern char meteor_herd_barrier_textures_itemp_1up5_texture_name[11];
extern char meteor_herd_barrier_textures_itemp_1up6_name[11];
extern char meteor_herd_barrier_textures_itemp_20ring_name[13];
extern char meteor_herd_barrier_textures_itemp_5ring_name[12];
extern char meteor_herd_barrier_textures_itemp_barrier_name[14];
extern char meteor_herd_barrier_textures_itemp_bomb_name[11];
extern char meteor_herd_barrier_textures_itemp_life_name[11];
extern char meteor_herd_barrier_textures_itemp_magnet_name[13];
extern char meteor_herd_barrier_textures_itemp_randomring_name[17];
extern char meteor_herd_barrier_textures_itemp_speed_name[12];
extern char meteor_herd_barrier_textures_itemp_super_name[12];
extern char meteor_herd_barrier_textures_kyotu32_marukage_name[17];
extern char meteor_herd_barrier_textures_kyotu64_marukage_name[17];
extern char meteor_herd_barrier_textures_sikake_01_128_name[14];
extern char meteor_herd_barrier_textures_sikake_02_128_name[14];
extern char meteor_herd_barrier_textures_sikake_03_64_name[13];
extern char meteor_herd_barrier_textures_sikake_04_64_name[13];
extern char meteor_herd_barrier_textures_sikake_05_64_name[13];
extern char meteor_herd_barrier_textures_sikake_06_64_name[13];
extern char meteor_herd_barrier_textures_sikake_07_64_name[13];
extern char meteor_herd_barrier_textures_sikake_08_64_name[13];
extern char meteor_herd_barrier_textures_sikake_09_32_name[13];
extern char meteor_herd_barrier_textures_sikake_10_128_name[14];
extern char meteor_herd_barrier_textures_sikake_11_64_name[13];
extern char meteor_herd_barrier_textures_sikake_12_64_name[13];
extern char meteor_herd_barrier_textures_sikake_13_64_name[13];
extern char meteor_herd_barrier_textures_sikake_14_32_name[13];
extern char meteor_herd_barrier_textures_sikake_15_64_name[13];
extern char meteor_herd_barrier_textures_sikake_16_64_name[13];
extern char meteor_herd_barrier_textures_sikake_17_64_name[13];
extern char meteor_herd_barrier_textures_sikake_18_128_name[14];
extern char meteor_herd_barrier_textures_sikake_19_128_name[14];
extern char meteor_herd_barrier_textures_sikake_20_128_name[14];
extern char meteor_herd_barrier_textures_sikake_21_128_name[14];
extern char meteor_herd_barrier_textures_sikake_22_64_name[13];
extern char meteor_herd_barrier_textures_sikake_23_64_name[13];
extern char meteor_herd_barrier_textures_sikake_24_64_name[13];
extern char meteor_herd_barrier_textures_sikake_25_64_name[13];
extern char meteor_herd_barrier_textures_sikake_26_64_name[13];
extern char meteor_herd_barrier_textures_sikake_27_64_name[13];
extern char meteor_herd_barrier_textures_sikake_28_64_name[13];
extern char meteor_herd_barrier_textures_sikake_29_64_name[13];
extern char meteor_herd_barrier_textures_sikake_30_64_name[13];
extern char meteor_herd_barrier_textures_sikake_31_128_name[14];
extern char meteor_herd_barrier_textures_sikake_32_64_name[13];
extern char meteor_herd_barrier_textures_sikake_33_128_name[14];
extern char meteor_herd_barrier_textures_sikake_34_64_name[13];
extern char meteor_herd_barrier_textures_sikake_35_32_name[13];
extern char meteor_herd_barrier_textures_sikake_36_32_name[13];
extern char meteor_herd_barrier_textures_sikake_37_32_name[13];
extern char meteor_herd_barrier_textures_sikake_38_128_name[14];
extern char meteor_herd_barrier_textures_sikake_39_128_name[14];
extern char meteor_herd_barrier_textures_sikake_40_64_name[13];
extern char meteor_herd_barrier_textures_sikake_41_32_name[13];
extern char meteor_herd_barrier_textures_sikake_42_32_name[13];
extern char meteor_herd_barrier_textures_sikake_43_32_name[13];
extern char meteor_herd_barrier_textures_sikake_44_32_name[13];
extern char meteor_herd_barrier_textures_sikake_45_64_name[13];
extern char meteor_herd_barrier_textures_sikake_46_128_name[14];
extern char meteor_herd_barrier_textures_sikake_47_128_name[14];
extern char meteor_herd_barrier_textures_sikake_48_64_name[13];
extern char meteor_herd_barrier_textures_sikake_49_64_name[13];
extern char meteor_herd_barrier_textures_sikake_50_64_name[13];
extern char meteor_herd_barrier_textures_sikake_51_64_name[13];
extern char meteor_herd_barrier_textures_sikake_52_32_name[13];
extern char meteor_herd_barrier_textures_thhikari01_name[11];
extern char meteor_herd_barrier_textures_thhikari02_name[11];
extern char meteor_herd_barrier_textures_thhikari03_name[11];
extern char meteor_herd_barrier_textures_thhikari04_name[11];
extern char meteor_herd_barrier_textures_thhikari05_name[11];
extern char meteor_herd_barrier_textures_thhikari06_name[11];
extern char meteor_herd_barrier_textures_thhikari07_name[11];
extern char meteor_herd_barrier_textures_thhikari08_name[11];
extern char meteor_herd_barrier_textures_thtsubu01_name[10];
extern char meteor_herd_barrier_textures_thtsubu02_name[10];
extern char meteor_herd_barrier_textures_thtsubu03_name[10];
extern char meteor_herd_barrier_textures_thtsubu04_name[10];
extern char meteor_herd_barrier_textures_thtsubu05_name[10];
extern char meteor_herd_barrier_textures_thtsubu06_name[10];
extern char meteor_herd_barrier_textures_thtsubu07_name[10];
extern char meteor_herd_barrier_textures_thtsubu08_name[10];
extern NJS_TEXNAME ObjtexCommonTextureNames[87];
extern NJS_TEXLIST ObjtexCommonTextures;
extern char meteor_herd_barrier_textures_barria_n01_name[11];
extern char meteor_herd_barrier_textures_barria_n02_name[11];
extern char meteor_herd_barrier_textures_barria_n03_name[11];
extern char meteor_herd_barrier_textures_barria_n04_name[11];
extern char meteor_herd_barrier_textures_barria_n05_name[11];
extern char meteor_herd_barrier_textures_barria_n06_name[11];
extern char meteor_herd_barrier_textures_barria_n07_name[11];
extern char meteor_herd_barrier_textures_barria_n08_name[11];
extern char meteor_herd_barrier_textures_barria_t01_name[11];
extern char meteor_herd_barrier_textures_barria_t02_name[11];
extern char meteor_herd_barrier_textures_barria_t03_name[11];
extern char meteor_herd_barrier_textures_barria_t04_name[11];
extern char meteor_herd_barrier_textures_barria_t05_name[11];
extern char meteor_herd_barrier_textures_barria_t06_name[11];
extern char meteor_herd_barrier_textures_barria_t07_name[11];
extern char meteor_herd_barrier_textures_barria_t08_name[11];
extern char meteor_herd_barrier_textures_barria_t09_name[11];
extern char meteor_herd_barrier_textures_barria_t10_name[11];
extern char meteor_herd_barrier_textures_barria_t11_name[11];
extern char meteor_herd_barrier_textures_bomb01_name[7];
extern char meteor_herd_barrier_textures_bomb02_name[7];
extern char meteor_herd_barrier_textures_bomb03_name[7];
extern char meteor_herd_barrier_textures_bomb04_name[7];
extern char meteor_herd_barrier_textures_bomb05_name[7];
extern char meteor_herd_barrier_textures_bomb06_name[7];
extern char meteor_herd_barrier_textures_bomb07_name[7];
extern char meteor_herd_barrier_textures_bomb08_name[7];
extern char meteor_herd_barrier_textures_bomb09_name[7];
extern char meteor_herd_barrier_textures_bomb10_name[7];
extern char meteor_herd_barrier_textures_bomb11_name[7];
extern char meteor_herd_barrier_textures_bomb12_name[7];
extern char meteor_herd_barrier_textures_bomb13_name[7];
extern char meteor_herd_barrier_textures_bomb14_name[7];
extern char meteor_herd_barrier_textures_bomb15_name[7];
extern char meteor_herd_barrier_textures_bomb16_name[7];
extern char meteor_herd_barrier_textures_bubble_name[7];
extern char meteor_herd_barrier_textures_dust01_name[7];
extern char meteor_herd_barrier_textures_dust02_name[7];
extern char meteor_herd_barrier_textures_dust03_name[7];
extern char meteor_herd_barrier_textures_dust04_name[7];
extern char meteor_herd_barrier_textures_dust05_name[7];
extern char meteor_herd_barrier_textures_dust06_name[7];
extern char meteor_herd_barrier_textures_dust07_name[7];
extern char meteor_herd_barrier_textures_dust08_name[7];
extern char meteor_herd_barrier_textures_exp01_name[6];
extern char meteor_herd_barrier_textures_exp02_name[6];
extern char meteor_herd_barrier_textures_exp03_name[6];
extern char meteor_herd_barrier_textures_exp04_name[6];
extern char meteor_herd_barrier_textures_exp05_name[6];
extern char meteor_herd_barrier_textures_exp06_name[6];
extern char meteor_herd_barrier_textures_exp07_name[6];
extern char meteor_herd_barrier_textures_exp08_name[6];
extern char meteor_herd_barrier_textures_flame01_name[8];
extern char meteor_herd_barrier_textures_flame02_name[8];
extern char meteor_herd_barrier_textures_flame03_name[8];
extern char meteor_herd_barrier_textures_flame04_name[8];
extern char meteor_herd_barrier_textures_flame05_name[8];
extern char meteor_herd_barrier_textures_flame06_name[8];
extern char meteor_herd_barrier_textures_flame07_name[8];
extern char meteor_herd_barrier_textures_flame08_name[8];
extern char meteor_herd_barrier_textures_flame09_name[8];
extern char meteor_herd_barrier_textures_flame10_name[8];
extern char meteor_herd_barrier_textures_kiran01_name[8];
extern char meteor_herd_barrier_textures_kiran02_name[8];
extern char meteor_herd_barrier_textures_kiran03_name[8];
extern char meteor_herd_barrier_textures_kiran04_name[8];
extern char meteor_herd_barrier_textures_lens01_name[7];
extern char meteor_herd_barrier_textures_lens02_name[7];
extern char meteor_herd_barrier_textures_lens03_name[7];
extern char meteor_herd_barrier_textures_lens04_name[7];
extern char meteor_herd_barrier_textures_lens05_name[7];
extern char meteor_herd_barrier_textures_lens06_name[7];
extern char meteor_herd_barrier_textures_lens07_name[7];
extern char meteor_herd_barrier_textures_muteki01_name[9];
extern char meteor_herd_barrier_textures_muteki02_name[9];
extern char meteor_herd_barrier_textures_muteki03_name[9];
extern char meteor_herd_barrier_textures_muteki04_name[9];
extern char meteor_herd_barrier_textures_muteki05_name[9];
extern char meteor_herd_barrier_textures_muteki06_name[9];
extern char meteor_herd_barrier_textures_muteki07_name[9];
extern char meteor_herd_barrier_textures_muteki08_name[9];
extern char meteor_herd_barrier_textures_mutekiball_name[11];
extern char meteor_herd_barrier_textures_p_exp_name[6];
extern char meteor_herd_barrier_textures_pan_jetb01_name[11];
extern char meteor_herd_barrier_textures_pan_jetb02_name[11];
extern char meteor_herd_barrier_textures_pan_jetb03_name[11];
extern char meteor_herd_barrier_textures_panlight_name[9];
extern char meteor_herd_barrier_textures_ring01_name[7];
extern char meteor_herd_barrier_textures_ring02_name[7];
extern char meteor_herd_barrier_textures_ring03_name[7];
extern char meteor_herd_barrier_textures_ring04_name[7];
extern char meteor_herd_barrier_textures_ring05_name[7];
extern char meteor_herd_barrier_textures_ring06_name[7];
extern char meteor_herd_barrier_textures_ring07_name[7];
extern char meteor_herd_barrier_textures_ring08_name[7];
extern char meteor_herd_barrier_textures_roketthrust01_name[14];
extern char meteor_herd_barrier_textures_roketthrust02_name[14];
extern char meteor_herd_barrier_textures_roketthrust03_name[14];
extern char meteor_herd_barrier_textures_roketthrust04_name[14];
extern char meteor_herd_barrier_textures_roketthrust05_name[14];
extern char meteor_herd_barrier_textures_roketthrust06_name[14];
extern char meteor_herd_barrier_textures_roketthrust07_name[14];
extern char meteor_herd_barrier_textures_roketthrust08_name[14];
extern char meteor_herd_barrier_textures_snowp01_name[8];
extern char meteor_herd_barrier_textures_snowp02_name[8];
extern char meteor_herd_barrier_textures_snowp03_name[8];
extern char meteor_herd_barrier_textures_snowp04_name[8];
extern char meteor_herd_barrier_textures_snowp05_name[8];
extern char meteor_herd_barrier_textures_snowp06_name[8];
extern char meteor_herd_barrier_textures_snowp07_name[8];
extern char meteor_herd_barrier_textures_snowp08_name[8];
extern char meteor_herd_barrier_textures_splash_a01_name[11];
extern char meteor_herd_barrier_textures_splash_a02_name[11];
extern char meteor_herd_barrier_textures_splash_a03_name[11];
extern char meteor_herd_barrier_textures_splash_a04_name[11];
extern char meteor_herd_barrier_textures_splash_a05_name[11];
extern char meteor_herd_barrier_textures_splash_a06_name[11];
extern char meteor_herd_barrier_textures_splash_a07_name[11];
extern char meteor_herd_barrier_textures_splash_a08_name[11];
extern char meteor_herd_barrier_textures_tsuchi_yama_name[12];
extern char meteor_herd_barrier_textures_watercolumn01_name[14];
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;
extern char meteor_herd_barrier_textures_g_l_name[4];
extern char meteor_herd_barrier_textures_miu128_fr002_name[13];
extern char meteor_herd_barrier_textures_miu128_meh001_name[14];
extern char meteor_herd_barrier_textures_miu128_meh003_name[14];
extern char meteor_herd_barrier_textures_miu128_meh005_name[14];
extern char meteor_herd_barrier_textures_miu128_meh006_name[14];
extern char meteor_herd_barrier_textures_miu128_meh007_name[14];
extern char meteor_herd_barrier_textures_miu128_meh008_name[14];
extern char meteor_herd_barrier_textures_miu128_meh009_name[14];
extern char meteor_herd_barrier_textures_miu256_fr001_name[13];
extern char meteor_herd_barrier_textures_miu256_meh001_name[14];
extern char meteor_herd_barrier_textures_miu32_meh001_name[13];
extern char meteor_herd_barrier_textures_miu32_meh002_name[13];
extern char meteor_herd_barrier_textures_miu32_pso001_name[13];
extern char meteor_herd_barrier_textures_miu32_pso002_name[13];
extern char meteor_herd_barrier_textures_miu32_pso003_name[13];
extern char meteor_herd_barrier_textures_miu64_cg020_name[12];
extern char meteor_herd_barrier_textures_miu64_footprint_name[16];
extern char meteor_herd_barrier_textures_miu64_footprintx_name[17];
extern char meteor_herd_barrier_textures_miu64_meh001_name[13];
extern char meteor_herd_barrier_textures_miu64_meh002_name[13];
extern char meteor_herd_barrier_textures_miu64_meh003_name[13];
extern char meteor_herd_barrier_textures_miu64_meh004_name[13];
extern char meteor_herd_barrier_textures_miu64_meh006_name[13];
extern char meteor_herd_barrier_textures_miu64_meh008_name[13];
extern char meteor_herd_barrier_textures_miu64_meh009_name[13];
extern char meteor_herd_barrier_textures_miu64_meh010_name[13];
extern char meteor_herd_barrier_textures_miu64_meh011_name[13];
extern char meteor_herd_barrier_textures_miu64_meh012_name[13];
extern char meteor_herd_barrier_textures_miu64_meh013_name[13];
extern char meteor_herd_barrier_textures_miu64_meh014_name[13];
extern NJS_TEXNAME ObjtexStg32TextureNames[31];
extern NJS_TEXLIST ObjtexStg32Textures;

char meteor_herd_barrier_textures_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char meteor_herd_barrier_textures_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char meteor_herd_barrier_textures_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char meteor_herd_barrier_textures_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char meteor_herd_barrier_textures_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char meteor_herd_barrier_textures_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char meteor_herd_barrier_textures_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char meteor_herd_barrier_textures_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char meteor_herd_barrier_textures_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char meteor_herd_barrier_textures_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char meteor_herd_barrier_textures_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char meteor_herd_barrier_textures_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char meteor_herd_barrier_textures_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char meteor_herd_barrier_textures_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char meteor_herd_barrier_textures_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char meteor_herd_barrier_textures_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char meteor_herd_barrier_textures_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char meteor_herd_barrier_textures_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char meteor_herd_barrier_textures_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char meteor_herd_barrier_textures_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char meteor_herd_barrier_textures_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char meteor_herd_barrier_textures_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char meteor_herd_barrier_textures_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char meteor_herd_barrier_textures_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char meteor_herd_barrier_textures_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char meteor_herd_barrier_textures_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char meteor_herd_barrier_textures_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char meteor_herd_barrier_textures_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char meteor_herd_barrier_textures_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char meteor_herd_barrier_textures_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char meteor_herd_barrier_textures_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char meteor_herd_barrier_textures_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char meteor_herd_barrier_textures_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char meteor_herd_barrier_textures_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char meteor_herd_barrier_textures_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char meteor_herd_barrier_textures_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char meteor_herd_barrier_textures_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char meteor_herd_barrier_textures_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char meteor_herd_barrier_textures_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char meteor_herd_barrier_textures_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char meteor_herd_barrier_textures_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char meteor_herd_barrier_textures_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char meteor_herd_barrier_textures_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char meteor_herd_barrier_textures_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char meteor_herd_barrier_textures_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char meteor_herd_barrier_textures_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char meteor_herd_barrier_textures_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char meteor_herd_barrier_textures_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char meteor_herd_barrier_textures_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char meteor_herd_barrier_textures_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char meteor_herd_barrier_textures_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char meteor_herd_barrier_textures_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char meteor_herd_barrier_textures_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char meteor_herd_barrier_textures_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char meteor_herd_barrier_textures_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char meteor_herd_barrier_textures_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char meteor_herd_barrier_textures_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char meteor_herd_barrier_textures_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char meteor_herd_barrier_textures_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char meteor_herd_barrier_textures_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char meteor_herd_barrier_textures_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char meteor_herd_barrier_textures_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char meteor_herd_barrier_textures_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char meteor_herd_barrier_textures_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char meteor_herd_barrier_textures_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char meteor_herd_barrier_textures_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char meteor_herd_barrier_textures_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char meteor_herd_barrier_textures_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char meteor_herd_barrier_textures_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char meteor_herd_barrier_textures_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char meteor_herd_barrier_textures_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char meteor_herd_barrier_textures_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char meteor_herd_barrier_textures_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char meteor_herd_barrier_textures_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char meteor_herd_barrier_textures_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char meteor_herd_barrier_textures_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char meteor_herd_barrier_textures_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char meteor_herd_barrier_textures_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char meteor_herd_barrier_textures_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char meteor_herd_barrier_textures_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
#include "assets/stg32D/ObjtexCommonTextureNames.inc"
    { ObjtexCommonTextureNames_fields_0(meteor_herd_barrier_textures_bombfire_texture_name) },
    { ObjtexCommonTextureNames_fields_1(meteor_herd_barrier_textures_itemp_10ring_texture_name) },
    { ObjtexCommonTextureNames_fields_2(meteor_herd_barrier_textures_itemp_1up_texture_name) },
    { ObjtexCommonTextureNames_fields_3(meteor_herd_barrier_textures_itemp_1up2_texture_name) },
    { ObjtexCommonTextureNames_fields_4(meteor_herd_barrier_textures_itemp_1up3_texture_name) },
    { ObjtexCommonTextureNames_fields_5(meteor_herd_barrier_textures_itemp_1up4_texture_name) },
    { ObjtexCommonTextureNames_fields_6(meteor_herd_barrier_textures_itemp_1up5_texture_name) },
    { ObjtexCommonTextureNames_fields_7(meteor_herd_barrier_textures_itemp_1up6_name) },
    { ObjtexCommonTextureNames_fields_8(meteor_herd_barrier_textures_itemp_20ring_name) },
    { ObjtexCommonTextureNames_fields_9(meteor_herd_barrier_textures_itemp_5ring_name) },
    { ObjtexCommonTextureNames_fields_10(meteor_herd_barrier_textures_itemp_barrier_name) },
    { ObjtexCommonTextureNames_fields_11(meteor_herd_barrier_textures_itemp_bomb_name) },
    { ObjtexCommonTextureNames_fields_12(meteor_herd_barrier_textures_itemp_life_name) },
    { ObjtexCommonTextureNames_fields_13(meteor_herd_barrier_textures_itemp_magnet_name) },
    { ObjtexCommonTextureNames_fields_14(meteor_herd_barrier_textures_itemp_randomring_name) },
    { ObjtexCommonTextureNames_fields_15(meteor_herd_barrier_textures_itemp_speed_name) },
    { ObjtexCommonTextureNames_fields_16(meteor_herd_barrier_textures_itemp_super_name) },
    { ObjtexCommonTextureNames_fields_17(meteor_herd_barrier_textures_kyotu32_marukage_name) },
    { ObjtexCommonTextureNames_fields_18(meteor_herd_barrier_textures_kyotu64_marukage_name) },
    { ObjtexCommonTextureNames_fields_19(meteor_herd_barrier_textures_sikake_01_128_name) },
    { ObjtexCommonTextureNames_fields_20(meteor_herd_barrier_textures_sikake_02_128_name) },
    { ObjtexCommonTextureNames_fields_21(meteor_herd_barrier_textures_sikake_03_64_name) },
    { ObjtexCommonTextureNames_fields_22(meteor_herd_barrier_textures_sikake_04_64_name) },
    { ObjtexCommonTextureNames_fields_23(meteor_herd_barrier_textures_sikake_05_64_name) },
    { ObjtexCommonTextureNames_fields_24(meteor_herd_barrier_textures_sikake_06_64_name) },
    { ObjtexCommonTextureNames_fields_25(meteor_herd_barrier_textures_sikake_07_64_name) },
    { ObjtexCommonTextureNames_fields_26(meteor_herd_barrier_textures_sikake_08_64_name) },
    { ObjtexCommonTextureNames_fields_27(meteor_herd_barrier_textures_sikake_09_32_name) },
    { ObjtexCommonTextureNames_fields_28(meteor_herd_barrier_textures_sikake_10_128_name) },
    { ObjtexCommonTextureNames_fields_29(meteor_herd_barrier_textures_sikake_11_64_name) },
    { ObjtexCommonTextureNames_fields_30(meteor_herd_barrier_textures_sikake_12_64_name) },
    { ObjtexCommonTextureNames_fields_31(meteor_herd_barrier_textures_sikake_13_64_name) },
    { ObjtexCommonTextureNames_fields_32(meteor_herd_barrier_textures_sikake_14_32_name) },
    { ObjtexCommonTextureNames_fields_33(meteor_herd_barrier_textures_sikake_15_64_name) },
    { ObjtexCommonTextureNames_fields_34(meteor_herd_barrier_textures_sikake_16_64_name) },
    { ObjtexCommonTextureNames_fields_35(meteor_herd_barrier_textures_sikake_17_64_name) },
    { ObjtexCommonTextureNames_fields_36(meteor_herd_barrier_textures_sikake_18_128_name) },
    { ObjtexCommonTextureNames_fields_37(meteor_herd_barrier_textures_sikake_19_128_name) },
    { ObjtexCommonTextureNames_fields_38(meteor_herd_barrier_textures_sikake_20_128_name) },
    { ObjtexCommonTextureNames_fields_39(meteor_herd_barrier_textures_sikake_21_128_name) },
    { ObjtexCommonTextureNames_fields_40(meteor_herd_barrier_textures_sikake_22_64_name) },
    { ObjtexCommonTextureNames_fields_41(meteor_herd_barrier_textures_sikake_23_64_name) },
    { ObjtexCommonTextureNames_fields_42(meteor_herd_barrier_textures_sikake_24_64_name) },
    { ObjtexCommonTextureNames_fields_43(meteor_herd_barrier_textures_sikake_25_64_name) },
    { ObjtexCommonTextureNames_fields_44(meteor_herd_barrier_textures_sikake_26_64_name) },
    { ObjtexCommonTextureNames_fields_45(meteor_herd_barrier_textures_sikake_27_64_name) },
    { ObjtexCommonTextureNames_fields_46(meteor_herd_barrier_textures_sikake_28_64_name) },
    { ObjtexCommonTextureNames_fields_47(meteor_herd_barrier_textures_sikake_29_64_name) },
    { ObjtexCommonTextureNames_fields_48(meteor_herd_barrier_textures_sikake_30_64_name) },
    { ObjtexCommonTextureNames_fields_49(meteor_herd_barrier_textures_sikake_31_128_name) },
    { ObjtexCommonTextureNames_fields_50(meteor_herd_barrier_textures_sikake_32_64_name) },
    { ObjtexCommonTextureNames_fields_51(meteor_herd_barrier_textures_sikake_33_128_name) },
    { ObjtexCommonTextureNames_fields_52(meteor_herd_barrier_textures_sikake_34_64_name) },
    { ObjtexCommonTextureNames_fields_53(meteor_herd_barrier_textures_sikake_35_32_name) },
    { ObjtexCommonTextureNames_fields_54(meteor_herd_barrier_textures_sikake_36_32_name) },
    { ObjtexCommonTextureNames_fields_55(meteor_herd_barrier_textures_sikake_37_32_name) },
    { ObjtexCommonTextureNames_fields_56(meteor_herd_barrier_textures_sikake_38_128_name) },
    { ObjtexCommonTextureNames_fields_57(meteor_herd_barrier_textures_sikake_39_128_name) },
    { ObjtexCommonTextureNames_fields_58(meteor_herd_barrier_textures_sikake_40_64_name) },
    { ObjtexCommonTextureNames_fields_59(meteor_herd_barrier_textures_sikake_41_32_name) },
    { ObjtexCommonTextureNames_fields_60(meteor_herd_barrier_textures_sikake_42_32_name) },
    { ObjtexCommonTextureNames_fields_61(meteor_herd_barrier_textures_sikake_43_32_name) },
    { ObjtexCommonTextureNames_fields_62(meteor_herd_barrier_textures_sikake_44_32_name) },
    { ObjtexCommonTextureNames_fields_63(meteor_herd_barrier_textures_sikake_45_64_name) },
    { ObjtexCommonTextureNames_fields_64(meteor_herd_barrier_textures_sikake_46_128_name) },
    { ObjtexCommonTextureNames_fields_65(meteor_herd_barrier_textures_sikake_47_128_name) },
    { ObjtexCommonTextureNames_fields_66(meteor_herd_barrier_textures_sikake_48_64_name) },
    { ObjtexCommonTextureNames_fields_67(meteor_herd_barrier_textures_sikake_49_64_name) },
    { ObjtexCommonTextureNames_fields_68(meteor_herd_barrier_textures_sikake_50_64_name) },
    { ObjtexCommonTextureNames_fields_69(meteor_herd_barrier_textures_sikake_51_64_name) },
    { ObjtexCommonTextureNames_fields_70(meteor_herd_barrier_textures_sikake_52_32_name) },
    { ObjtexCommonTextureNames_fields_71(meteor_herd_barrier_textures_thhikari01_name) },
    { ObjtexCommonTextureNames_fields_72(meteor_herd_barrier_textures_thhikari02_name) },
    { ObjtexCommonTextureNames_fields_73(meteor_herd_barrier_textures_thhikari03_name) },
    { ObjtexCommonTextureNames_fields_74(meteor_herd_barrier_textures_thhikari04_name) },
    { ObjtexCommonTextureNames_fields_75(meteor_herd_barrier_textures_thhikari05_name) },
    { ObjtexCommonTextureNames_fields_76(meteor_herd_barrier_textures_thhikari06_name) },
    { ObjtexCommonTextureNames_fields_77(meteor_herd_barrier_textures_thhikari07_name) },
    { ObjtexCommonTextureNames_fields_78(meteor_herd_barrier_textures_thhikari08_name) },
    { ObjtexCommonTextureNames_fields_79(meteor_herd_barrier_textures_thtsubu01_name) },
    { ObjtexCommonTextureNames_fields_80(meteor_herd_barrier_textures_thtsubu02_name) },
    { ObjtexCommonTextureNames_fields_81(meteor_herd_barrier_textures_thtsubu03_name) },
    { ObjtexCommonTextureNames_fields_82(meteor_herd_barrier_textures_thtsubu04_name) },
    { ObjtexCommonTextureNames_fields_83(meteor_herd_barrier_textures_thtsubu05_name) },
    { ObjtexCommonTextureNames_fields_84(meteor_herd_barrier_textures_thtsubu06_name) },
    { ObjtexCommonTextureNames_fields_85(meteor_herd_barrier_textures_thtsubu07_name) },
    { ObjtexCommonTextureNames_fields_86(meteor_herd_barrier_textures_thtsubu08_name) },
};

NJS_TEXLIST ObjtexCommonTextures = {
#include "assets/stg32D/ObjtexCommonTextures.inc"
    ObjtexCommonTextures_fields_0(ObjtexCommonTextureNames)
};

char meteor_herd_barrier_textures_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char meteor_herd_barrier_textures_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char meteor_herd_barrier_textures_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char meteor_herd_barrier_textures_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char meteor_herd_barrier_textures_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char meteor_herd_barrier_textures_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char meteor_herd_barrier_textures_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char meteor_herd_barrier_textures_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char meteor_herd_barrier_textures_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char meteor_herd_barrier_textures_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char meteor_herd_barrier_textures_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char meteor_herd_barrier_textures_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char meteor_herd_barrier_textures_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char meteor_herd_barrier_textures_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char meteor_herd_barrier_textures_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char meteor_herd_barrier_textures_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char meteor_herd_barrier_textures_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char meteor_herd_barrier_textures_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char meteor_herd_barrier_textures_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char meteor_herd_barrier_textures_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char meteor_herd_barrier_textures_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char meteor_herd_barrier_textures_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char meteor_herd_barrier_textures_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char meteor_herd_barrier_textures_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char meteor_herd_barrier_textures_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char meteor_herd_barrier_textures_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char meteor_herd_barrier_textures_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char meteor_herd_barrier_textures_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char meteor_herd_barrier_textures_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char meteor_herd_barrier_textures_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char meteor_herd_barrier_textures_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char meteor_herd_barrier_textures_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char meteor_herd_barrier_textures_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char meteor_herd_barrier_textures_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char meteor_herd_barrier_textures_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char meteor_herd_barrier_textures_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char meteor_herd_barrier_textures_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char meteor_herd_barrier_textures_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char meteor_herd_barrier_textures_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char meteor_herd_barrier_textures_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char meteor_herd_barrier_textures_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char meteor_herd_barrier_textures_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char meteor_herd_barrier_textures_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char meteor_herd_barrier_textures_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char meteor_herd_barrier_textures_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char meteor_herd_barrier_textures_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char meteor_herd_barrier_textures_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char meteor_herd_barrier_textures_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char meteor_herd_barrier_textures_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char meteor_herd_barrier_textures_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char meteor_herd_barrier_textures_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char meteor_herd_barrier_textures_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char meteor_herd_barrier_textures_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char meteor_herd_barrier_textures_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char meteor_herd_barrier_textures_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char meteor_herd_barrier_textures_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char meteor_herd_barrier_textures_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char meteor_herd_barrier_textures_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char meteor_herd_barrier_textures_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char meteor_herd_barrier_textures_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char meteor_herd_barrier_textures_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char meteor_herd_barrier_textures_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char meteor_herd_barrier_textures_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char meteor_herd_barrier_textures_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char meteor_herd_barrier_textures_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char meteor_herd_barrier_textures_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char meteor_herd_barrier_textures_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char meteor_herd_barrier_textures_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char meteor_herd_barrier_textures_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char meteor_herd_barrier_textures_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char meteor_herd_barrier_textures_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char meteor_herd_barrier_textures_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char meteor_herd_barrier_textures_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char meteor_herd_barrier_textures_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char meteor_herd_barrier_textures_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char meteor_herd_barrier_textures_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char meteor_herd_barrier_textures_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char meteor_herd_barrier_textures_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char meteor_herd_barrier_textures_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char meteor_herd_barrier_textures_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char meteor_herd_barrier_textures_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char meteor_herd_barrier_textures_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char meteor_herd_barrier_textures_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char meteor_herd_barrier_textures_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char meteor_herd_barrier_textures_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char meteor_herd_barrier_textures_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char meteor_herd_barrier_textures_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char meteor_herd_barrier_textures_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char meteor_herd_barrier_textures_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char meteor_herd_barrier_textures_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char meteor_herd_barrier_textures_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char meteor_herd_barrier_textures_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char meteor_herd_barrier_textures_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char meteor_herd_barrier_textures_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char meteor_herd_barrier_textures_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char meteor_herd_barrier_textures_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char meteor_herd_barrier_textures_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char meteor_herd_barrier_textures_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char meteor_herd_barrier_textures_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char meteor_herd_barrier_textures_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char meteor_herd_barrier_textures_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char meteor_herd_barrier_textures_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char meteor_herd_barrier_textures_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char meteor_herd_barrier_textures_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char meteor_herd_barrier_textures_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char meteor_herd_barrier_textures_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char meteor_herd_barrier_textures_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char meteor_herd_barrier_textures_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char meteor_herd_barrier_textures_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char meteor_herd_barrier_textures_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char meteor_herd_barrier_textures_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char meteor_herd_barrier_textures_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char meteor_herd_barrier_textures_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char meteor_herd_barrier_textures_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char meteor_herd_barrier_textures_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char meteor_herd_barrier_textures_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char meteor_herd_barrier_textures_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char meteor_herd_barrier_textures_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char meteor_herd_barrier_textures_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char meteor_herd_barrier_textures_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char meteor_herd_barrier_textures_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME EfftexCommonTextureNames[121] = {
#include "assets/stg32D/EfftexCommonTextureNames.inc"
    { EfftexCommonTextureNames_fields_0(meteor_herd_barrier_textures_barria_n01_name) },
    { EfftexCommonTextureNames_fields_1(meteor_herd_barrier_textures_barria_n02_name) },
    { EfftexCommonTextureNames_fields_2(meteor_herd_barrier_textures_barria_n03_name) },
    { EfftexCommonTextureNames_fields_3(meteor_herd_barrier_textures_barria_n04_name) },
    { EfftexCommonTextureNames_fields_4(meteor_herd_barrier_textures_barria_n05_name) },
    { EfftexCommonTextureNames_fields_5(meteor_herd_barrier_textures_barria_n06_name) },
    { EfftexCommonTextureNames_fields_6(meteor_herd_barrier_textures_barria_n07_name) },
    { EfftexCommonTextureNames_fields_7(meteor_herd_barrier_textures_barria_n08_name) },
    { EfftexCommonTextureNames_fields_8(meteor_herd_barrier_textures_barria_t01_name) },
    { EfftexCommonTextureNames_fields_9(meteor_herd_barrier_textures_barria_t02_name) },
    { EfftexCommonTextureNames_fields_10(meteor_herd_barrier_textures_barria_t03_name) },
    { EfftexCommonTextureNames_fields_11(meteor_herd_barrier_textures_barria_t04_name) },
    { EfftexCommonTextureNames_fields_12(meteor_herd_barrier_textures_barria_t05_name) },
    { EfftexCommonTextureNames_fields_13(meteor_herd_barrier_textures_barria_t06_name) },
    { EfftexCommonTextureNames_fields_14(meteor_herd_barrier_textures_barria_t07_name) },
    { EfftexCommonTextureNames_fields_15(meteor_herd_barrier_textures_barria_t08_name) },
    { EfftexCommonTextureNames_fields_16(meteor_herd_barrier_textures_barria_t09_name) },
    { EfftexCommonTextureNames_fields_17(meteor_herd_barrier_textures_barria_t10_name) },
    { EfftexCommonTextureNames_fields_18(meteor_herd_barrier_textures_barria_t11_name) },
    { EfftexCommonTextureNames_fields_19(meteor_herd_barrier_textures_bomb01_name) },
    { EfftexCommonTextureNames_fields_20(meteor_herd_barrier_textures_bomb02_name) },
    { EfftexCommonTextureNames_fields_21(meteor_herd_barrier_textures_bomb03_name) },
    { EfftexCommonTextureNames_fields_22(meteor_herd_barrier_textures_bomb04_name) },
    { EfftexCommonTextureNames_fields_23(meteor_herd_barrier_textures_bomb05_name) },
    { EfftexCommonTextureNames_fields_24(meteor_herd_barrier_textures_bomb06_name) },
    { EfftexCommonTextureNames_fields_25(meteor_herd_barrier_textures_bomb07_name) },
    { EfftexCommonTextureNames_fields_26(meteor_herd_barrier_textures_bomb08_name) },
    { EfftexCommonTextureNames_fields_27(meteor_herd_barrier_textures_bomb09_name) },
    { EfftexCommonTextureNames_fields_28(meteor_herd_barrier_textures_bomb10_name) },
    { EfftexCommonTextureNames_fields_29(meteor_herd_barrier_textures_bomb11_name) },
    { EfftexCommonTextureNames_fields_30(meteor_herd_barrier_textures_bomb12_name) },
    { EfftexCommonTextureNames_fields_31(meteor_herd_barrier_textures_bomb13_name) },
    { EfftexCommonTextureNames_fields_32(meteor_herd_barrier_textures_bomb14_name) },
    { EfftexCommonTextureNames_fields_33(meteor_herd_barrier_textures_bomb15_name) },
    { EfftexCommonTextureNames_fields_34(meteor_herd_barrier_textures_bomb16_name) },
    { EfftexCommonTextureNames_fields_35(meteor_herd_barrier_textures_bubble_name) },
    { EfftexCommonTextureNames_fields_36(meteor_herd_barrier_textures_dust01_name) },
    { EfftexCommonTextureNames_fields_37(meteor_herd_barrier_textures_dust02_name) },
    { EfftexCommonTextureNames_fields_38(meteor_herd_barrier_textures_dust03_name) },
    { EfftexCommonTextureNames_fields_39(meteor_herd_barrier_textures_dust04_name) },
    { EfftexCommonTextureNames_fields_40(meteor_herd_barrier_textures_dust05_name) },
    { EfftexCommonTextureNames_fields_41(meteor_herd_barrier_textures_dust06_name) },
    { EfftexCommonTextureNames_fields_42(meteor_herd_barrier_textures_dust07_name) },
    { EfftexCommonTextureNames_fields_43(meteor_herd_barrier_textures_dust08_name) },
    { EfftexCommonTextureNames_fields_44(meteor_herd_barrier_textures_exp01_name) },
    { EfftexCommonTextureNames_fields_45(meteor_herd_barrier_textures_exp02_name) },
    { EfftexCommonTextureNames_fields_46(meteor_herd_barrier_textures_exp03_name) },
    { EfftexCommonTextureNames_fields_47(meteor_herd_barrier_textures_exp04_name) },
    { EfftexCommonTextureNames_fields_48(meteor_herd_barrier_textures_exp05_name) },
    { EfftexCommonTextureNames_fields_49(meteor_herd_barrier_textures_exp06_name) },
    { EfftexCommonTextureNames_fields_50(meteor_herd_barrier_textures_exp07_name) },
    { EfftexCommonTextureNames_fields_51(meteor_herd_barrier_textures_exp08_name) },
    { EfftexCommonTextureNames_fields_52(meteor_herd_barrier_textures_flame01_name) },
    { EfftexCommonTextureNames_fields_53(meteor_herd_barrier_textures_flame02_name) },
    { EfftexCommonTextureNames_fields_54(meteor_herd_barrier_textures_flame03_name) },
    { EfftexCommonTextureNames_fields_55(meteor_herd_barrier_textures_flame04_name) },
    { EfftexCommonTextureNames_fields_56(meteor_herd_barrier_textures_flame05_name) },
    { EfftexCommonTextureNames_fields_57(meteor_herd_barrier_textures_flame06_name) },
    { EfftexCommonTextureNames_fields_58(meteor_herd_barrier_textures_flame07_name) },
    { EfftexCommonTextureNames_fields_59(meteor_herd_barrier_textures_flame08_name) },
    { EfftexCommonTextureNames_fields_60(meteor_herd_barrier_textures_flame09_name) },
    { EfftexCommonTextureNames_fields_61(meteor_herd_barrier_textures_flame10_name) },
    { EfftexCommonTextureNames_fields_62(meteor_herd_barrier_textures_kiran01_name) },
    { EfftexCommonTextureNames_fields_63(meteor_herd_barrier_textures_kiran02_name) },
    { EfftexCommonTextureNames_fields_64(meteor_herd_barrier_textures_kiran03_name) },
    { EfftexCommonTextureNames_fields_65(meteor_herd_barrier_textures_kiran04_name) },
    { EfftexCommonTextureNames_fields_66(meteor_herd_barrier_textures_lens01_name) },
    { EfftexCommonTextureNames_fields_67(meteor_herd_barrier_textures_lens02_name) },
    { EfftexCommonTextureNames_fields_68(meteor_herd_barrier_textures_lens03_name) },
    { EfftexCommonTextureNames_fields_69(meteor_herd_barrier_textures_lens04_name) },
    { EfftexCommonTextureNames_fields_70(meteor_herd_barrier_textures_lens05_name) },
    { EfftexCommonTextureNames_fields_71(meteor_herd_barrier_textures_lens06_name) },
    { EfftexCommonTextureNames_fields_72(meteor_herd_barrier_textures_lens07_name) },
    { EfftexCommonTextureNames_fields_73(meteor_herd_barrier_textures_muteki01_name) },
    { EfftexCommonTextureNames_fields_74(meteor_herd_barrier_textures_muteki02_name) },
    { EfftexCommonTextureNames_fields_75(meteor_herd_barrier_textures_muteki03_name) },
    { EfftexCommonTextureNames_fields_76(meteor_herd_barrier_textures_muteki04_name) },
    { EfftexCommonTextureNames_fields_77(meteor_herd_barrier_textures_muteki05_name) },
    { EfftexCommonTextureNames_fields_78(meteor_herd_barrier_textures_muteki06_name) },
    { EfftexCommonTextureNames_fields_79(meteor_herd_barrier_textures_muteki07_name) },
    { EfftexCommonTextureNames_fields_80(meteor_herd_barrier_textures_muteki08_name) },
    { EfftexCommonTextureNames_fields_81(meteor_herd_barrier_textures_mutekiball_name) },
    { EfftexCommonTextureNames_fields_82(meteor_herd_barrier_textures_p_exp_name) },
    { EfftexCommonTextureNames_fields_83(meteor_herd_barrier_textures_pan_jetb01_name) },
    { EfftexCommonTextureNames_fields_84(meteor_herd_barrier_textures_pan_jetb02_name) },
    { EfftexCommonTextureNames_fields_85(meteor_herd_barrier_textures_pan_jetb03_name) },
    { EfftexCommonTextureNames_fields_86(meteor_herd_barrier_textures_panlight_name) },
    { EfftexCommonTextureNames_fields_87(meteor_herd_barrier_textures_ring01_name) },
    { EfftexCommonTextureNames_fields_88(meteor_herd_barrier_textures_ring02_name) },
    { EfftexCommonTextureNames_fields_89(meteor_herd_barrier_textures_ring03_name) },
    { EfftexCommonTextureNames_fields_90(meteor_herd_barrier_textures_ring04_name) },
    { EfftexCommonTextureNames_fields_91(meteor_herd_barrier_textures_ring05_name) },
    { EfftexCommonTextureNames_fields_92(meteor_herd_barrier_textures_ring06_name) },
    { EfftexCommonTextureNames_fields_93(meteor_herd_barrier_textures_ring07_name) },
    { EfftexCommonTextureNames_fields_94(meteor_herd_barrier_textures_ring08_name) },
    { EfftexCommonTextureNames_fields_95(meteor_herd_barrier_textures_roketthrust01_name) },
    { EfftexCommonTextureNames_fields_96(meteor_herd_barrier_textures_roketthrust02_name) },
    { EfftexCommonTextureNames_fields_97(meteor_herd_barrier_textures_roketthrust03_name) },
    { EfftexCommonTextureNames_fields_98(meteor_herd_barrier_textures_roketthrust04_name) },
    { EfftexCommonTextureNames_fields_99(meteor_herd_barrier_textures_roketthrust05_name) },
    { EfftexCommonTextureNames_fields_100(meteor_herd_barrier_textures_roketthrust06_name) },
    { EfftexCommonTextureNames_fields_101(meteor_herd_barrier_textures_roketthrust07_name) },
    { EfftexCommonTextureNames_fields_102(meteor_herd_barrier_textures_roketthrust08_name) },
    { EfftexCommonTextureNames_fields_103(meteor_herd_barrier_textures_snowp01_name) },
    { EfftexCommonTextureNames_fields_104(meteor_herd_barrier_textures_snowp02_name) },
    { EfftexCommonTextureNames_fields_105(meteor_herd_barrier_textures_snowp03_name) },
    { EfftexCommonTextureNames_fields_106(meteor_herd_barrier_textures_snowp04_name) },
    { EfftexCommonTextureNames_fields_107(meteor_herd_barrier_textures_snowp05_name) },
    { EfftexCommonTextureNames_fields_108(meteor_herd_barrier_textures_snowp06_name) },
    { EfftexCommonTextureNames_fields_109(meteor_herd_barrier_textures_snowp07_name) },
    { EfftexCommonTextureNames_fields_110(meteor_herd_barrier_textures_snowp08_name) },
    { EfftexCommonTextureNames_fields_111(meteor_herd_barrier_textures_splash_a01_name) },
    { EfftexCommonTextureNames_fields_112(meteor_herd_barrier_textures_splash_a02_name) },
    { EfftexCommonTextureNames_fields_113(meteor_herd_barrier_textures_splash_a03_name) },
    { EfftexCommonTextureNames_fields_114(meteor_herd_barrier_textures_splash_a04_name) },
    { EfftexCommonTextureNames_fields_115(meteor_herd_barrier_textures_splash_a05_name) },
    { EfftexCommonTextureNames_fields_116(meteor_herd_barrier_textures_splash_a06_name) },
    { EfftexCommonTextureNames_fields_117(meteor_herd_barrier_textures_splash_a07_name) },
    { EfftexCommonTextureNames_fields_118(meteor_herd_barrier_textures_splash_a08_name) },
    { EfftexCommonTextureNames_fields_119(meteor_herd_barrier_textures_tsuchi_yama_name) },
    { EfftexCommonTextureNames_fields_120(meteor_herd_barrier_textures_watercolumn01_name) },
};

NJS_TEXLIST EfftexCommonTextures = {
#include "assets/stg32D/EfftexCommonTextures.inc"
    EfftexCommonTextures_fields_0(EfftexCommonTextureNames)
};

char meteor_herd_barrier_textures_g_l_name[4] __attribute__((aligned(4))) = "g_l";

char meteor_herd_barrier_textures_miu128_fr002_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char meteor_herd_barrier_textures_miu128_meh001_name[14] __attribute__((aligned(4))) = "miu128_meh001";

char meteor_herd_barrier_textures_miu128_meh003_name[14] __attribute__((aligned(4))) = "miu128_meh003";

char meteor_herd_barrier_textures_miu128_meh005_name[14] __attribute__((aligned(4))) = "miu128_meh005";

char meteor_herd_barrier_textures_miu128_meh006_name[14] __attribute__((aligned(4))) = "miu128_meh006";

char meteor_herd_barrier_textures_miu128_meh007_name[14] __attribute__((aligned(4))) = "miu128_meh007";

char meteor_herd_barrier_textures_miu128_meh008_name[14] __attribute__((aligned(4))) = "miu128_meh008";

char meteor_herd_barrier_textures_miu128_meh009_name[14] __attribute__((aligned(4))) = "miu128_meh009";

char meteor_herd_barrier_textures_miu256_fr001_name[13] __attribute__((aligned(4))) = "miu256_fr001";

char meteor_herd_barrier_textures_miu256_meh001_name[14] __attribute__((aligned(4))) = "miu256_meh001";

char meteor_herd_barrier_textures_miu32_meh001_name[13] __attribute__((aligned(4))) = "miu32_meh001";

char meteor_herd_barrier_textures_miu32_meh002_name[13] __attribute__((aligned(4))) = "miu32_meh002";

char meteor_herd_barrier_textures_miu32_pso001_name[13] __attribute__((aligned(4))) = "miu32_pso001";

char meteor_herd_barrier_textures_miu32_pso002_name[13] __attribute__((aligned(4))) = "miu32_pso002";

char meteor_herd_barrier_textures_miu32_pso003_name[13] __attribute__((aligned(4))) = "miu32_pso003";

char meteor_herd_barrier_textures_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char meteor_herd_barrier_textures_miu64_footprint_name[16] __attribute__((aligned(4))) = "miu64_footprint";

char meteor_herd_barrier_textures_miu64_footprintx_name[17] __attribute__((aligned(4))) = "miu64_footprintx";

char meteor_herd_barrier_textures_miu64_meh001_name[13] __attribute__((aligned(4))) = "miu64_meh001";

char meteor_herd_barrier_textures_miu64_meh002_name[13] __attribute__((aligned(4))) = "miu64_meh002";

char meteor_herd_barrier_textures_miu64_meh003_name[13] __attribute__((aligned(4))) = "miu64_meh003";

char meteor_herd_barrier_textures_miu64_meh004_name[13] __attribute__((aligned(4))) = "miu64_meh004";

char meteor_herd_barrier_textures_miu64_meh006_name[13] __attribute__((aligned(4))) = "miu64_meh006";

char meteor_herd_barrier_textures_miu64_meh008_name[13] __attribute__((aligned(4))) = "miu64_meh008";

char meteor_herd_barrier_textures_miu64_meh009_name[13] __attribute__((aligned(4))) = "miu64_meh009";

char meteor_herd_barrier_textures_miu64_meh010_name[13] __attribute__((aligned(4))) = "miu64_meh010";

char meteor_herd_barrier_textures_miu64_meh011_name[13] __attribute__((aligned(4))) = "miu64_meh011";

char meteor_herd_barrier_textures_miu64_meh012_name[13] __attribute__((aligned(4))) = "miu64_meh012";

char meteor_herd_barrier_textures_miu64_meh013_name[13] __attribute__((aligned(4))) = "miu64_meh013";

char meteor_herd_barrier_textures_miu64_meh014_name[13] __attribute__((aligned(4))) = "miu64_meh014";

NJS_TEXNAME ObjtexStg32TextureNames[31] = {
#include "assets/stg32D/ObjtexStg32TextureNames.inc"
    { ObjtexStg32TextureNames_fields_0(meteor_herd_barrier_textures_g_l_name) },
    { ObjtexStg32TextureNames_fields_1(meteor_herd_barrier_textures_miu128_fr002_name) },
    { ObjtexStg32TextureNames_fields_2(meteor_herd_barrier_textures_miu128_meh001_name) },
    { ObjtexStg32TextureNames_fields_3(meteor_herd_barrier_textures_miu128_meh003_name) },
    { ObjtexStg32TextureNames_fields_4(meteor_herd_barrier_textures_miu128_meh005_name) },
    { ObjtexStg32TextureNames_fields_5(meteor_herd_barrier_textures_miu128_meh006_name) },
    { ObjtexStg32TextureNames_fields_6(meteor_herd_barrier_textures_miu128_meh007_name) },
    { ObjtexStg32TextureNames_fields_7(meteor_herd_barrier_textures_miu128_meh008_name) },
    { ObjtexStg32TextureNames_fields_8(meteor_herd_barrier_textures_miu128_meh009_name) },
    { ObjtexStg32TextureNames_fields_9(meteor_herd_barrier_textures_miu256_fr001_name) },
    { ObjtexStg32TextureNames_fields_10(meteor_herd_barrier_textures_miu256_meh001_name) },
    { ObjtexStg32TextureNames_fields_11(meteor_herd_barrier_textures_miu32_meh001_name) },
    { ObjtexStg32TextureNames_fields_12(meteor_herd_barrier_textures_miu32_meh002_name) },
    { ObjtexStg32TextureNames_fields_13(meteor_herd_barrier_textures_miu32_pso001_name) },
    { ObjtexStg32TextureNames_fields_14(meteor_herd_barrier_textures_miu32_pso002_name) },
    { ObjtexStg32TextureNames_fields_15(meteor_herd_barrier_textures_miu32_pso003_name) },
    { ObjtexStg32TextureNames_fields_16(meteor_herd_barrier_textures_miu64_cg020_name) },
    { ObjtexStg32TextureNames_fields_17(meteor_herd_barrier_textures_miu64_footprint_name) },
    { ObjtexStg32TextureNames_fields_18(meteor_herd_barrier_textures_miu64_footprintx_name) },
    { ObjtexStg32TextureNames_fields_19(meteor_herd_barrier_textures_miu64_meh001_name) },
    { ObjtexStg32TextureNames_fields_20(meteor_herd_barrier_textures_miu64_meh002_name) },
    { ObjtexStg32TextureNames_fields_21(meteor_herd_barrier_textures_miu64_meh003_name) },
    { ObjtexStg32TextureNames_fields_22(meteor_herd_barrier_textures_miu64_meh004_name) },
    { ObjtexStg32TextureNames_fields_23(meteor_herd_barrier_textures_miu64_meh006_name) },
    { ObjtexStg32TextureNames_fields_24(meteor_herd_barrier_textures_miu64_meh008_name) },
    { ObjtexStg32TextureNames_fields_25(meteor_herd_barrier_textures_miu64_meh009_name) },
    { ObjtexStg32TextureNames_fields_26(meteor_herd_barrier_textures_miu64_meh010_name) },
    { ObjtexStg32TextureNames_fields_27(meteor_herd_barrier_textures_miu64_meh011_name) },
    { ObjtexStg32TextureNames_fields_28(meteor_herd_barrier_textures_miu64_meh012_name) },
    { ObjtexStg32TextureNames_fields_29(meteor_herd_barrier_textures_miu64_meh013_name) },
    { ObjtexStg32TextureNames_fields_30(meteor_herd_barrier_textures_miu64_meh014_name) },
};

NJS_TEXLIST ObjtexStg32Textures = {
#include "assets/stg32D/ObjtexStg32Textures.inc"
    ObjtexStg32Textures_fields_0(ObjtexStg32TextureNames)
};

#include "OBJECT/chunk_geometry.h"

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST *MeteorHerdSceneTextureListPointers_01[];
extern NJS_TEXLIST *MeteorHerdMeteorMixedModelsTextureListPointers[];
extern NJS_TEXLIST *meteor_herd_g_l_gjs_model_texture_list_table[];
extern NJS_TEXLIST *meteor_herd_miu_gjs_model_pair_texture_list_table[];
extern NJS_TEXLIST *MeteorHerdMiuDebrisTablesTextureListPointers[];
extern NJS_TEXLIST *meteor_herd_sikake_21_model_texture_list_table[];
extern NJS_TEXLIST *meteor_herd_sikake_47_chunk_model_texture_list_table[];
extern NJS_TEXLIST *meteor_herd_radial_collision_texture_list_table[];
extern NJS_TEXLIST *meteor_herd_miu_gjs_basic_models_texture_list_table[];
extern NJS_TEXLIST *meteor_herd_meteo_miu_gjs_models_texture_list_table[];
extern NJS_TEXLIST *meteor_herd_meteo_miu_basic_gjs_model_texture_list_table[];
extern NJS_TEXLIST *meteor_herd_meteor_model_and_texture_lists_texture_list_table_01[];
extern NJS_TEXLIST *meteor_herd_miu_chunk_models_texture_list_table[];
extern NJS_TEXLIST *CarriedModelTextures[];
extern NJS_TEXLIST *MeteorHerdFootprintTexturesTextureListPointers[];
extern NJS_TEXLIST *meteor_herd_miu_gjs_models_texture_list_table[];
extern NJS_TEXLIST *meteor_herd_meteor_gjs_basic_models_texture_list_table_01[];
extern NJS_TEXLIST *meteor_herd_meteor_gjs_basic_models_texture_list_table_02[];
extern NJS_TEXLIST *meteor_herd_scene_texture_list_table[];
extern NJS_TEXLIST *MeteorHerdMiu64TextureNamesTextureListPointers[];
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST meteor_herd_terrain_texture_list_texture_list;
extern NJS_TEXLIST *MeteorHerdSceneTextureListPointers_02[];
extern NJS_TEXLIST meteor_herd_sikake_02_06_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_sikake_02_06_models_texture_list_02;
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern NJS_TEXLIST *meteor_herd_bunchin_models_texture_list_table[];
extern NJS_TEXLIST *meteor_herd_chao_key_models_texture_list_table[];
extern NJS_TEXLIST *meteor_herd_sikake_38_39_models_texture_list_table_01[];
extern NJS_TEXLIST *meteor_herd_sikake_38_39_models_texture_list_table_02[];
extern NJS_TEXLIST *meteor_herd_breakable_container_models_texture_list_table[];
extern NJS_TEXLIST *MeteorHerdWoodFragmentRenderingTextureListPointers[];
extern NJS_TEXLIST *meteor_herd_placement_target_models_texture_list_table[];
extern NJS_TEXLIST *MeteorHerdObjectTextureListsTextureListValuesPointer_01[];
extern NJS_TEXLIST *MeteorHerdSikake09ChunkModelsTextureListPointers[];
extern NJS_TEXLIST *meteor_herd_render_objects_texture_list_table[];
extern NJS_TEXLIST *crazy_gadget_hint_box_models_texture_lists[];
extern NJS_TEXLIST *city_escape_rotating_platform_texture_lists[];
extern NJS_TEXLIST *MeteorHerdGroundMonitorActionsTextureListPointers[];
extern NJS_TEXLIST *MeteorHerdItemMonitorActionsTextureListPointers[];
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST *white_jungle_sikake_22_31_32_models_texture_lists[];
extern NJS_TEXLIST *meteor_herd_interaction_models_texture_list_table_01[];
extern NJS_TEXLIST *stg32_object_texture_groups_pointer_table_01[];
extern NJS_TEXLIST *stg32_object_texture_groups_pointer_table_02[];
extern NJS_TEXLIST *meteor_herd_interaction_models_texture_list_table_02[];
extern NJS_TEXLIST *meteor_herd_upgrade_item_models_texture_list_table[];
extern NJS_TEXLIST *shared_actor_clip_texture_tables_texture_lists[];
extern NJS_TEXLIST *MeteorHerdFragmentCollapseRenderingTextureListPointers[];
extern NJS_TEXLIST *MeteorHerdGinjaSceneTextureListPointers[];
extern NJS_TEXLIST *MeteorHerdMovableSwitchControlRegistryTextureListPointers[];
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST *meteor_herd_sikake_12_13_16_models_texture_list_table[];
extern NJS_TEXLIST *MeteorHerdSikake25ModelsTextureListPointers[];
extern NJS_TEXLIST *MeteorHerdSikake47ModelTextureListPointers[];
extern NJS_TEXLIST MeteorHerdObjectTextureListsTextureList;
extern NJS_TEXLIST *MeteorHerdObjectTextureListsTextureListValuesPointer_04[];
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST * MeteorHerdObjectTextureListsTextureListPointers[16] = {
#include "assets/stg32D/MeteorHerdObjectTextureListsTextureListPointers.inc"
    MeteorHerdObjectTextureListsTextureListPointers_fields_0(&spring_TexList, &RingChunkTextureList, &MeteorHerdObjectTextureListsTextureList, &meteor_herd_sikake_02_06_models_texture_list_01, &meteor_herd_sikake_02_06_models_texture_list_02, &savepoint_body_texture_list, &ModelAnimationAnimatedTextures, &ModelAnimationStaticTextures, &meteor_herd_terrain_texture_list_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST ** ObjectTextureGroups[51] = {
    MeteorHerdObjectTextureListsTextureListPointers,
    meteor_herd_render_objects_texture_list_table,
    MeteorHerdSikake09ChunkModelsTextureListPointers,
    MeteorHerdGroundMonitorActionsTextureListPointers,
    MeteorHerdItemMonitorActionsTextureListPointers,
    meteor_herd_bunchin_models_texture_list_table,
    city_escape_rotating_platform_texture_lists,
    MeteorHerdSceneTextureListPointers_02,
    meteor_herd_placement_target_models_texture_list_table,
    MeteorHerdObjectTextureListsTextureListValuesPointer_04,
    meteor_herd_sikake_38_39_models_texture_list_table_01,
    MeteorHerdFragmentCollapseRenderingTextureListPointers,
    MeteorHerdWoodFragmentRenderingTextureListPointers,
    meteor_herd_breakable_container_models_texture_list_table,
    meteor_herd_upgrade_item_models_texture_list_table,
    MeteorHerdMovableSwitchControlRegistryTextureListPointers,
    MeteorHerdSikake25ModelsTextureListPointers,
    MeteorHerdGinjaSceneTextureListPointers,
    meteor_herd_sikake_12_13_16_models_texture_list_table,
    crazy_gadget_hint_box_models_texture_lists,
    meteor_herd_interaction_models_texture_list_table_02,
    white_jungle_sikake_22_31_32_models_texture_lists,
    stg32_object_texture_groups_pointer_table_02,
    meteor_herd_interaction_models_texture_list_table_01,
    meteor_herd_sikake_38_39_models_texture_list_table_02,
    meteor_herd_chao_key_models_texture_list_table,
    MeteorHerdObjectTextureListsTextureListValuesPointer_01,
    shared_actor_clip_texture_tables_texture_lists,
    stg32_object_texture_groups_pointer_table_01,
    MeteorHerdSikake47ModelTextureListPointers,
    MeteorHerdSceneTextureListPointers_01,
    meteor_herd_meteor_model_and_texture_lists_texture_list_table_01,
    MeteorHerdMiuDebrisTablesTextureListPointers,
    meteor_herd_miu_chunk_models_texture_list_table,
    meteor_herd_meteo_miu_basic_gjs_model_texture_list_table,
    meteor_herd_miu_gjs_model_pair_texture_list_table,
    meteor_herd_g_l_gjs_model_texture_list_table,
    MeteorHerdMeteorMixedModelsTextureListPointers,
    meteor_herd_meteor_gjs_basic_models_texture_list_table_01,
    meteor_herd_miu_gjs_basic_models_texture_list_table,
    meteor_herd_miu_gjs_models_texture_list_table,
    meteor_herd_scene_texture_list_table,
    meteor_herd_sikake_21_model_texture_list_table,
    meteor_herd_sikake_47_chunk_model_texture_list_table,
    CarriedModelTextures,
    MeteorHerdFootprintTexturesTextureListPointers,
    meteor_herd_radial_collision_texture_list_table,
    MeteorHerdMiu64TextureNamesTextureListPointers,
    meteor_herd_meteo_miu_gjs_models_texture_list_table,
    meteor_herd_meteor_gjs_basic_models_texture_list_table_02,
    0,
};

char ObjtexStg32ArchiveName[] ATTRIBUTE_ALIGN(4) = "objtex_stg32";
char EfftexCommonArchiveName[] ATTRIBUTE_ALIGN(4) = "efftex_common";
char ObjtexCommonArchiveName[] ATTRIBUTE_ALIGN(4) = "objtex_common";
char Landtx32MaArchiveName[] ATTRIBUTE_ALIGN(4) = "landtx32_ma";

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
#include "OBJECT/chunk_geometry.h"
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
extern char Landtx32UvArchiveName[12];

char Landtx32UvArchiveName[12] __attribute__((aligned(4))) = "landtx32_uv";

#include "OBJECT/o_ring.h"
#include "OBJECT/o_spring.h"
#include "OBJECT/o_chaopipe.h"

size_assert(TEX_PVMTABLE, 8);
size_assert(OBJ_ITEMENTRY, 16);
extern NJS_TEXLIST Landtx32MaTextures;
extern NJS_TEXLIST Landtx32UvTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexStg32Textures;
extern char ObjtexStg32ArchiveName[];
extern char EfftexCommonArchiveName[];
extern char ObjtexCommonArchiveName[];
extern char Landtx32MaArchiveName[];
extern NJS_TEXLIST meteor_herd_scene_models_texture_list;

extern void o_ring_M1(task *);
extern void ObjectAircont(task *);
extern void InitializeFogZone(task *);
extern void ObjectBigshutter(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void StageVolumeCreate(task *);
extern void ObjectStopLockOn(task *);
extern void TripleSpring(task *);
extern void DashPadUpdate(task *);
extern void MobileLandActorUpdate(task *);
extern void BunchinInitialize(task *);
extern void ObjectChaoContainer(task *);
extern void ContainerIron(task *);
extern void ContainerWood(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void StageGCResourceTaskInit(task *);
extern void PlacementTargetInit(task *);
extern void RangeTaskInitialize(task *);
extern void ObjectBline(task *);
extern void ObjectEmerald(task *);
extern void ObjectHazBomb(task *);
extern void GoalRingGCInitialize(task *);
extern void ObjectBoring(task *);
extern void HintBoxInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void UpdateGroundItemBox(task *);
extern void ObjectMdcontbox(task *);
extern void ItemMonitorUpdate(task *);
extern void ObjectItemBoxBalloon(task *);
extern void ObjectKDasiba(task *);
extern void InitializeSolidMotion(task *);
extern void ObjectKDItemBox(task *);
extern void RingTriggerWaveInit(task *);
extern void EquipmentBreakableInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void ObjectKdwarphole(task *);
extern void InteractionGCCreate(task *);
extern void ObjectLevelUpItem(task *);
extern void ObjectLightSw(task *);
extern void ObjectLinkLink(task *);
extern void ObjectMessenger(task *);
extern void ObjectOri(task *);
extern void ObjectSolid3(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectRocketLauncher(task *);
extern void CreateMultiplayerBreakable(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectSavePoint(task *);
extern void HintMonitorInitialize(task *);
extern void RotatingPickupInitializeConfinement(task *);
extern void ObjectSGItemBox(task *);
extern void OscillatingSpringUpdate(task *);
extern void RidingOscillatingSpringUpdate(task *);
extern void MovableObjectStart(task *);
extern void OpacityChunkInitialize(task *);
extern void ObjectSoapSw(task *);
extern void FallingPlacementInitialize(task *);
extern void ObjectDmark(task *);
extern void ObjectSwitch(task *);
extern void ObjectFence(task *);
extern void ObjectSSS(task *);
extern void ObjectUDReel(task *);
extern void StagePanelInit(task *);
extern void ObjectMeteo(task *);
extern void ObjectWSMMLS(task *);
extern void ChunkPropInitialize(task *);
extern void PathEnemyUpdate(task *);
extern void EnemyGold(task *);
extern void ObjectEChaos(task *);
extern void EnemyKumi(task *);
extern void CompositeEnemyExecuteParent(task *);
extern void ObjectEAkahige(task *);
extern void ObjectMeteobig(task *);
extern void ObjectPic(task *);
extern void ObjectPole(task *);
extern void ObjectMeteoshut(task *);
extern void ObjectStage(task *);
extern void ObjectTank(task *);
extern void ObjectLighteff(task *);
extern void ObjectWind(task *);
extern void ObjectWind2(task *);
extern void Minimal_Init(task *);

TEX_PVMTABLE ObjectTextureArchives[7] = {
    { ObjtexStg32ArchiveName, &ObjtexStg32Textures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { Landtx32MaArchiveName, &Landtx32MaTextures },
    { Landtx32UvArchiveName, &Landtx32UvTextures },
    { 0, &meteor_herd_scene_models_texture_list },
    { 0, 0 },
};

char setname_ring[8] __attribute__((aligned(4))) = "RING   ";
char setname_ring_linear[12] __attribute__((aligned(4))) = "RING_LINEAR";
char setname_ring_circle[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char setname_spra[8] __attribute__((aligned(4))) = "SPRA   ";
char setname_sprb[8] __attribute__((aligned(4))) = "SPRB   ";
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
char stg32_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";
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
char setname_eflensf0[9] __attribute__((aligned(4))) = "EFLENSF0";
char setname_bunchin[8] __attribute__((aligned(4))) = "BUNCHIN";
char setname_ironball2[10] __attribute__((aligned(4))) = "IRONBALL2";
char setname_e_kumi[7] __attribute__((aligned(4))) = "E KUMI";
char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";
char setname_e_chaos[8] __attribute__((aligned(4))) = "E CHAOS";
char setname_e_path[7] __attribute__((aligned(4))) = "E PATH";
char setname_e_namie[8] __attribute__((aligned(4))) = "E NAMIE";
char setname_linklink[9] __attribute__((aligned(4))) = "LINKLINK";
char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";
char setname_stoplockon[11] __attribute__((aligned(4))) = "STOPLOCKON";
char setname_big_the_cat[12] __attribute__((aligned(4))) = "BIG THE CAT";
char setname_tank[5] __attribute__((aligned(4))) = "TANK";
char setname_aircont[8] __attribute__((aligned(4))) = "AIRCONT";
char setname_meteo[6] __attribute__((aligned(4))) = "METEO";
char setname_mdcontbox[10] __attribute__((aligned(4))) = "MDCONTBOX";
char setname_meteobig[9] __attribute__((aligned(4))) = "METEOBIG";
char setname_bar[4] __attribute__((aligned(4))) = "BAR";
char setname_stage[6] __attribute__((aligned(4))) = "STAGE";
char setname_boring[7] __attribute__((aligned(4))) = "BORING";
char setname_bline[6] __attribute__((aligned(4))) = "BLINE";
char setname_bigshutter[11] __attribute__((aligned(4))) = "BIGSHUTTER";
char setname_fence[6] __attribute__((aligned(4))) = "FENCE";
char setname_meteoshut[10] __attribute__((aligned(4))) = "METEOSHUT";
char setname_dmark[6] __attribute__((aligned(4))) = "DMARK";
char setname_pole[5] __attribute__((aligned(4))) = "POLE";
char setname_iron3[6] __attribute__((aligned(4))) = "IRON3";
char setname_solid3[7] __attribute__((aligned(4))) = "SOLID3";
char setname_pic[4] __attribute__((aligned(4))) = "PIC";
char setname_o_haz_bomb[11] __attribute__((aligned(4))) = "O HAZ BOMB";
char setname_sg_itembox[11] __attribute__((aligned(4))) = "SG_ITEMBOX";
char setname_sg_ring[8] __attribute__((aligned(4))) = "SG_RING";
char setname_sg_spra[8] __attribute__((aligned(4))) = "SG_SPRA";
char setname_sg_sprb[8] __attribute__((aligned(4))) = "SG_SPRB";
char setname_sg_searchbox[13] __attribute__((aligned(4))) = "SG_SEARCHBOX";
char setname_mdcontwood[11] __attribute__((aligned(4))) = "MDCONTWOOD";
char setname_lighteff[9] __attribute__((aligned(4))) = "LIGHTEFF";
char setname_wind[5] __attribute__((aligned(4))) = "WIND";
char setname_wind2[6] __attribute__((aligned(4))) = "WIND2";
char setname_e_akahige[10] __attribute__((aligned(4))) = "E AKAHIGE";

OBJ_ITEMENTRY MeteorHerdScenePlacementEntries[93] = {
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0, 0.0f, TripleSpring, setname_3spring },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0, 0.0f, DashPadUpdate, setname_kasoku },
    { 14, 2, 0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2, 2, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 48, 0.0f, UpdateGroundItemBox, setname_itembox },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 48, 0.0f, ObjectItemBoxBalloon, setname_itemboxballoon },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2, 2, 1, 1210000.0f, GoalRingGCInitialize, setname_goalring },
    { 2, 2, 132, 0.0f, ObjectEmerald, setname_emerald },
    { 2, 2, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 0, 0.0f, ObjectOri, setname_ori },
    { 2, 2, 1, 1210000.0f, PlacementTargetInit, setname_dynamite },
    { 2, 2, 0, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0, 0.0f, ContainerIron, setname_contiron },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, setname_schbox },
    { 2, 2, 0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0, 0.0f, ObjectMessenger, setname_msger },
    { 3, 2, 0, 0.0f, ObjectSSS, setname_sss },
    { 2, 2, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2, 2, 0, 0.0f, OpacityChunkInitialize, setname_skull },
    { 3, 2, 0, 0.0f, MovableObjectStart, setname_pskull },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0, 0.0f, Minimal_Init, stg32_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, setname_contchao },
    { 2, 2, 0, 0.0f, StageVolumeCreate, setname_stoplsd },
    { 6, 2, 1, 1000000.0f, InteractionGCCreate, setname_knudai },
    { 6, 2, 0, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2, 2, 4, 0.0f, ObjectKdwarphole, setname_kdwarphole },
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
    { 2, 2, 2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 6, 2, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 4, 0.0f, EnemyKumi, setname_e_kumi },
    { 2, 2, 4, 0.0f, EnemyGold, setname_e_gold },
    { 2, 2, 4, 0.0f, ObjectEChaos, setname_e_chaos },
    { 2, 2, 4, 0.0f, PathEnemyUpdate, setname_e_path },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, setname_e_namie },
    { 2, 2, 0, 0.0f, ObjectLinkLink, setname_linklink },
    { 2, 2, 0, 0.0f, ObjectLightSw, setname_light_sw },
    { 2, 2, 1, 360000.0f, ObjectStopLockOn, setname_stoplockon },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, setname_big_the_cat },
    { 2, 2, 1, 250000.0f, ObjectTank, setname_tank },
    { 6, 2, 1, 2250000.0f, ObjectAircont, setname_aircont },
    { 2, 2, 1, 640000.0f, ObjectMeteo, setname_meteo },
    { 2, 2, 1, 2250000.0f, ObjectMdcontbox, setname_mdcontbox },
    { 3, 2, 1, 490000.0f, ObjectMeteobig, setname_meteobig },
    { 2, 2, 1, 360000.0f, StagePanelInit, setname_bar },
    { 6, 2, 1, 2250000.0f, ObjectStage, setname_stage },
    { 2, 2, 1, 360000.0f, ObjectBoring, setname_boring },
    { 2, 2, 1, 4000000.0f, ObjectBline, setname_bline },
    { 2, 2, 1, 9000000.0f, ObjectBigshutter, setname_bigshutter },
    { 2, 2, 1, 250000.0f, ObjectFence, setname_fence },
    { 6, 2, 1, 2250000.0f, ObjectMeteoshut, setname_meteoshut },
    { 6, 2, 1, 360000.0f, ObjectDmark, setname_dmark },
    { 2, 2, 1, 360000.0f, ObjectPole, setname_pole },
    { 2, 2, 1, 250000.0f, EquipmentBreakableInit, setname_iron3 },
    { 2, 2, 1, 250000.0f, ObjectSolid3, setname_solid3 },
    { 3, 2, 0, 0.0f, ObjectPic, setname_pic },
    { 2, 2, 0, 0.0f, ObjectHazBomb, setname_o_haz_bomb },
    { 2, 2, 49, 90000.0f, ObjectSGItemBox, setname_sg_itembox },
    { 2, 2, 17, 90000.0f, o_ring_M1, setname_sg_ring },
    { 2, 2, 1, 90000.0f, OscillatingSpringUpdate, setname_sg_spra },
    { 2, 2, 1, 90000.0f, RidingOscillatingSpringUpdate, setname_sg_sprb },
    { 2, 2, 1, 90000.0f, RotatingPickupInitializeConfinement, setname_sg_searchbox },
    { 2, 2, 0, 0.0f, CreateMultiplayerBreakable, setname_mdcontwood },
    { 2, 2, 0, 0.0f, ObjectLighteff, setname_lighteff },
    { 2, 2, 1, 1000000.0f, ObjectWind, setname_wind },
    { 2, 2, 1, 1000000.0f, ObjectWind2, setname_wind2 },
    { 2, 2, 4, 0.0f, ObjectEAkahige, setname_e_akahige },
};

OBJ_ITEMTABLE MeteorHerdScenePlacementCatalog = {
#include "assets/stg32D/MeteorHerdScenePlacementCatalog.inc"
    MeteorHerdScenePlacementCatalog_fields_0(MeteorHerdScenePlacementEntries)
};

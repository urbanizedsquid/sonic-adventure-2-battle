/** Cosmic Wall 2P scene lifecycle, including the versus music cue and the camera-relative background. */
#include "assets/stg53D/epilog.inc"

#include <MAIN/game_state.h>

#include <samt/sonic/camera_position_work.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/land.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/texture.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

void _epilog(void)
{
}

#include <MAIN/message_widget_create_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <OBJECT/stg53_bss_public_records_gc.h>
/* Only the canonical fog record tag is needed for this caller's address and pointer ABI. */
typedef struct GC_FOG_DATA GC_FOG_DATA;
extern GC_FOG_DATA cosmic_wall_2p_fog_gc_fog_data;
/* Forward declaration of the shared LIGHT record for the copy API. */
struct light;
typedef NJS_POINT3 Vec3;
typedef void (*Callback)();
extern const camposwk *pCameraLocations[];
extern s32 CurrentCameraNumber;
extern int versusIntroMusicPhase;
extern int versusIntroMusicFrame;
extern task *playerMissedTaskParent;
extern task *cosmic_wall_2p_background_and_drill_state_task_pointer;
extern void *stg53_background_and_drill_state_word_storage;

extern float cosmicwall_2p_background_and_drill_state_float_value;
extern float cosmicwall_2p_background_and_drill_state_float_value_2;
extern float cosmicwall_2p_model_float_value;
extern float cosmicwall_2p_model_float_value_2;
extern float cosmicwall_2p_model_float_value_3;
extern float cosmicwall_2p_model_float_value_4;
extern float cosmicwall_2p_model_float_value_5;
extern float cosmic_wall_2p_cosmic_wall2_p_background_display_scale_xyz;
extern int cosmicwall_2p_model_integer_value;
extern int cosmicwall_2p_model_integer_value_2;
extern int cosmicwall_2p_model_integer_value_3;
extern int cosmicwall_2p_model_integer_value_4;
extern NJS_CNK_OBJECT cosmic_wall_2p_ginja_scene_object_01;
extern GJS_OBJECT cosmic_wall_2p_ginja_scene_object_03;
extern NJS_CNK_OBJECT cosmic_wall_2p_ginja_scene_object_02;
extern GJS_OBJECT cosmic_wall_2p_ginja_scene_object_04;
extern Callback stagePlayerEffectCallbacks[];
extern struct AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
extern void DrawStageTrailRibbon(void *, struct AL_TRAIL_BUFFER *, NJS_VECTOR *);
extern void AL_TrailFree(void *, struct AL_TRAIL_BUFFER *);
extern void DamegeRingScatter();
extern void HUDItemIconAdd();
extern void BlendedRadiusChunkDraw();
extern void late_InitLandDraw(int, void *);
extern void LoadTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
extern void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *, NJS_TEXLIST ***);
extern s32 set_start(OBJ_ITEMTABLE *, OBJ_EDITTABLE *);
extern void LoadStageCameraArchive(void);
extern void CreateParticleCoreTask(void);
extern void SetCameraCollisionSecondPoint(float, float, float);
extern void njCnkSetDirectLightIntensity(float, float);
extern void njCnkSetDirectLightColor(float, float, float);
extern void SetLightRecord(unsigned long, struct light *);
extern void SetPlayerLightIndex(int, int);
extern void SetDefaultPlayerLightIndex(int);
extern void SetDefaultObjectLightIndex(int);
extern void BGM_SetVolume(int);
extern void StgPlayMusic(const char *);
extern void SoundLoadMenuBank(void *, const void *);
extern void *set_read_stage(int, int);
extern void BgExecDisp(task *);
extern void BgExecDispSort(task *);
void BgmStart(task *);
void BgExec(task *);
void BgExec_Destroy(task *);
extern void path_create_manager(void *);
extern void CreatePlayerFallDeathTask(void *);
extern void PlayerMotionRegister(void);
extern void CreateFogManager(const char *, GC_FOG_DATA *);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void CreateTaskLightController(void);
extern void LoadStageDialogBanks(void *);
extern void StageSceneInitHook(void);
extern void StageSceneExitHook(void);
extern void FreeStageDialogBanks(void);
extern void DestroyTaskLightController(void);
extern void FogGCManagerFree(void);
extern void njDisableFog(void);
extern void DeleteParticleCoreTask(void);
extern void ReleaseTextureResourceGroups(TEX_PVMTABLE *, NJS_TEXLIST ***);
extern void set_end(void);
extern void FreeResourceBuffer(void *);
extern void DestroyLandManagerTask(void);
extern void PlayerMotionShutdown(void);
extern void BGM_Stop(void);
extern void CreateAnimatedEnemyParticle(Vec3 *, void *, float);
extern s32 LoadLightFile(const char *);
extern int GetStageSubprogramStep(void);
extern int rand(void);
extern void gjDrawObject(const GJS_OBJECT *);
typedef struct SoundEntry {
    unsigned char category;
    unsigned char index;
    unsigned short flags;
    int value;
}
SoundEntry;
typedef struct SoundList {
    unsigned char count;
    unsigned char reserved[3];
    const SoundEntry *entries;
}
SoundList;
extern const SoundEntry CosmicWall2pSceneSoundEntryValues[19];
extern const SoundList CosmicWall2pSceneSoundList;
extern struct pathtag *cosmic_wall_2p_background_texture_names_path_pointers[1];
extern OBJ_LANDTABLE cosmic_wall_2p_cosmic_scenery_lands_land_table;
extern NJS_TEXLIST **CosmicWall2pStageTextureArchiveTablesTextureListPointers_02[41];
extern TEX_PVMTABLE CosmicWall2pStageTextureArchiveTablesTextureArchives[5];
extern OBJ_ITEMTABLE CosmicWall2pSetObjectCatalogPlacementCatalog;
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_02;
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_03;
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_04;
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_05;
extern GJS_OBJECT cosmic_wall_2p_ginja_scene_object_05;
extern GJS_OBJECT cosmic_wall_2p_model_object_01;
extern NJS_TEXLIST **cosmic_wall_2p_model_texture_list_table_02[2];
extern TEX_PVMTABLE cosmic_wall_2p_model_texture_archives[3];
extern char cosmic_wall_2p_model_pl_killcolli_values[];
extern char cosmic_wall_2p_model_lighting_values[];
extern char cosmic_wall_2p_model_bgmstart_name[];
extern char cosmic_wall_2p_model_stg43_light_bin_name[];
extern char cosmic_wall_2p_model_bgexec_name[];
extern char cosmic_wall_2p_model_stg53_fog_bin_name[];
extern char cosmic_wall_2p_model_mh0053_name[];
extern char cosmic_wall_2p_model_se_ac_cw_mlt_name[];
extern char cosmic_wall_2p_model_c_wall_adx_name[];
void CosmicWall2PInitialize(void) {
    struct {
        task *task;
        void *resource;
    }
    startup;
    CreateElementalTask(2, 0, BgmStart, cosmic_wall_2p_model_bgmstart_name);
    late_InitLandDraw(128, &cosmic_wall_2p_cosmic_scenery_lands_land_table);
    LoadTextureResourceGroups(CosmicWall2pStageTextureArchiveTablesTextureArchives, CosmicWall2pStageTextureArchiveTablesTextureListPointers_02);
    CheckTextureResourceGroupsLoaded(CosmicWall2pStageTextureArchiveTablesTextureArchives, CosmicWall2pStageTextureArchiveTablesTextureListPointers_02);
    LoadTextureResourceGroups(cosmic_wall_2p_model_texture_archives, cosmic_wall_2p_model_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(cosmic_wall_2p_model_texture_archives, cosmic_wall_2p_model_texture_list_table_02);
    startup.resource = set_read_stage(0, 2048);
    stg53_background_and_drill_state_word_storage = startup.resource;
    set_start(&CosmicWall2pSetObjectCatalogPlacementCatalog, stg53_background_and_drill_state_word_storage);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord((unsigned long)(0), (struct light *)(cosmic_wall_2p_model_lighting_values));
    SetLightRecord((unsigned long)(1), (struct light *)(cosmic_wall_2p_model_lighting_values + 32));
    SetLightRecord((unsigned long)(2), (struct light *)(cosmic_wall_2p_model_lighting_values));
    SetLightRecord((unsigned long)(3), (struct light *)(cosmic_wall_2p_model_lighting_values));
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadLightFile(cosmic_wall_2p_model_stg43_light_bin_name);
    path_create_manager(cosmic_wall_2p_background_texture_names_path_pointers);
    startup.task = CreateElementalTask(2, 1, BgExec, cosmic_wall_2p_model_bgexec_name);
    if (startup.task) {
        startup.task->disp = BgExecDisp;
        startup.task->disp_sort = BgExecDispSort;
        startup.task->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(cosmic_wall_2p_model_pl_killcolli_values);
    PlayerMotionRegister();
    if (!stagePlayerEffectCallbacks[0]) stagePlayerEffectCallbacks[0] = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks[2]) stagePlayerEffectCallbacks[2] = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks[10]) stagePlayerEffectCallbacks[10] = BlendedRadiusChunkDraw;
    CreateFogManager(cosmic_wall_2p_model_stg53_fog_bin_name, &cosmic_wall_2p_fog_gc_fog_data);
    njEnableFog();
    gjSetFog();
    CreateTaskLightController();
    LoadStageDialogBanks(cosmic_wall_2p_model_mh0053_name);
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
    SoundLoadMenuBank(cosmic_wall_2p_model_se_ac_cw_mlt_name, &CosmicWall2pSceneSoundList);
    StageSceneInitHook();
}

void CosmicWall2PExit(void) {
    StageSceneExitHook();
    FreeStageDialogBanks();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks[10] == BlendedRadiusChunkDraw) stagePlayerEffectCallbacks[10] = 0;
    if (stagePlayerEffectCallbacks[0] == DamegeRingScatter) stagePlayerEffectCallbacks[0] = 0;
    if (stagePlayerEffectCallbacks[2] == HUDItemIconAdd) stagePlayerEffectCallbacks[2] = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(CosmicWall2pStageTextureArchiveTablesTextureArchives, CosmicWall2pStageTextureArchiveTablesTextureListPointers_02);
    ReleaseTextureResourceGroups(cosmic_wall_2p_model_texture_archives, cosmic_wall_2p_model_texture_list_table_02);
    set_end();
    if (stg53_background_and_drill_state_word_storage) {
        FreeResourceBuffer(stg53_background_and_drill_state_word_storage);
        stg53_background_and_drill_state_word_storage = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

/** Starts the level music on the versus intro's cue and silences it during the initial fade. */
void BgmStart(task *t) {
    if (GetStageSubprogramStep() == 16 && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == 0) {
            if (versusIntroMusicFrame == 14) {
                BGM_SetVolume(0);
                StgPlayMusic(cosmic_wall_2p_model_c_wall_adx_name);
            }
            else if (versusIntroMusicFrame < 14) BGM_Stop();
        }
        else if (versusIntroMusicPhase < 0) BGM_Stop();
    }
    if (GetStageSubprogramStep() == 7) BGM_Stop();
}

void CosmicWall2PManager(void) {
}

void BgExec(task *t) {
    if (playerMissedTaskParent && playerMissedTaskParent->ctp) {
        int i;
        for (i = 0; i < 2 && playertwp[i]; i++) {
            if (*(const s8 *)playerMissedTaskParent->ctp->awp == i || *(const s8 *)playerMissedTaskParent->ctp->next->awp == i) CreateAnimatedEnemyParticle(&playertwp[i]->pos, playermwp[i], cosmicwall_2p_model_float_value + cosmicwall_2p_model_float_value_2 * (0.000030517578125f * rand()));
        }
    }
}

void BgExec_Destroy(task *t) {
    if (cosmic_wall_2p_background_and_drill_state_task_pointer == t) cosmic_wall_2p_background_and_drill_state_task_pointer = 0;
}

void CosmicWall2PBackgroundDisplay(task *t) {
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
    njTranslate(0, 0.0f, cosmicwall_2p_background_and_drill_state_float_value_2, 0.0f);
    njSetTexture(&cosmic_wall_2p_ginja_scene_texture_list_04);
    njPushMatrixEx();
    njTranslate(0, 0.0f, cosmicwall_2p_model_float_value_3, 0.0f);
    njScale(0, cosmicwall_2p_model_float_value_4, 1.0f, cosmicwall_2p_model_float_value_4);
    gjDrawObject(&cosmic_wall_2p_ginja_scene_object_05);
    njPopMatrixEx();
    njSetTexture(&cosmic_wall_2p_ginja_scene_texture_list_05);
    njPushMatrixEx();
    njTranslate(0, 0.0f, cosmicwall_2p_background_and_drill_state_float_value, 0.0f);
    njScale(0, cosmicwall_2p_model_float_value_5, 1.0f, cosmicwall_2p_model_float_value_5);
    gjDrawObject(&cosmic_wall_2p_model_object_01);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&cosmic_wall_2p_ginja_scene_texture_list_02);
    njTranslateEx(&cosmic_wall_2p_ginja_scene_object_01.pos);
    njTranslate(0, cosmic_wall_2p_ginja_scene_object_01.model->center.x, cosmic_wall_2p_ginja_scene_object_01.model->center.y, cosmic_wall_2p_ginja_scene_object_01.model->center.z);
    njRotateX(0, cosmicwall_2p_model_integer_value_3 * ((s32)sa2GameState.stageFrameCount) + 0x3000);
    njRotateY(0, cosmicwall_2p_model_integer_value_4 * ((s32)sa2GameState.stageFrameCount));
    njScale(0, cosmic_wall_2p_cosmic_wall2_p_background_display_scale_xyz, cosmic_wall_2p_cosmic_wall2_p_background_display_scale_xyz, cosmic_wall_2p_cosmic_wall2_p_background_display_scale_xyz);
    njTranslate(0, -cosmic_wall_2p_ginja_scene_object_01.model->center.x, -cosmic_wall_2p_ginja_scene_object_01.model->center.y, -cosmic_wall_2p_ginja_scene_object_01.model->center.z);
    gjDrawModel(cosmic_wall_2p_ginja_scene_object_03.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&cosmic_wall_2p_ginja_scene_texture_list_03);
    njTranslateEx(&cosmic_wall_2p_ginja_scene_object_02.pos);
    njTranslate(0, cosmic_wall_2p_ginja_scene_object_02.model->center.x, cosmic_wall_2p_ginja_scene_object_02.model->center.y, cosmic_wall_2p_ginja_scene_object_02.model->center.z);
    njRotateX(0, cosmicwall_2p_model_integer_value * ((s32)sa2GameState.stageFrameCount) + 0x3000);
    njRotateY(0, cosmicwall_2p_model_integer_value_2 * ((s32)sa2GameState.stageFrameCount));
    njTranslate(0, -cosmic_wall_2p_ginja_scene_object_02.model->center.x, -cosmic_wall_2p_ginja_scene_object_02.model->center.y, -cosmic_wall_2p_ginja_scene_object_02.model->center.z);
    njScale(0, cosmic_wall_2p_cosmic_wall2_p_background_display_scale_xyz, cosmic_wall_2p_cosmic_wall2_p_background_display_scale_xyz, cosmic_wall_2p_cosmic_wall2_p_background_display_scale_xyz);
    gjDrawModel(cosmic_wall_2p_ginja_scene_object_04.model);
    njPopMatrixEx();
    njPushMatrixEx();
    njPopMatrix(2);
    njEnableFog();
    gjSetFog();
}

const SoundEntry CosmicWall2pSceneSoundEntryValues[19] = {
ASSET_CosmicWall2pSceneSoundEntryValues
};
const SoundList CosmicWall2pSceneSoundList = {
#include "assets/stg53D/CosmicWall2pSceneSoundList.inc"
    CosmicWall2pSceneSoundList_fields_0(CosmicWall2pSceneSoundEntryValues)
};

void gjSetModelDrawPass(s32 mode);

void BgExecDisp(task *tp)
{
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0)
        || (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1)
        || sa2GameState.hiddenViewportMask == 3) {
        return;
    }

    gjSetModelDrawPass(1);
    CosmicWall2PBackgroundDisplay(tp);
    gjSetModelDrawPass(3);
}

void BgExecDispSort(task *tp)
{
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0)
        || (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1)
        || sa2GameState.hiddenViewportMask == 3) {
        return;
    }

    CosmicWall2PBackgroundDisplay(tp);
}

#include "src/STAGE/stg53_cosmic_wall_2p/assets/cosmic_scenery_lands.inc"

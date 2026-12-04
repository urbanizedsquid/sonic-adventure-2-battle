struct task;
extern struct task *SurfaceControllerCreate(void);
#include <common/trail_buffer_api.h>
#include <MAIN/message_widget_create_api.h>
#include <MAIN/stage_effect_callback_types.h>
#include <samt/core.h>
#include <OBJECT/fog_data_gc.h>
#include <common/expanding_effect_api.h>
/* Canonical texture table tags for the shared loader ABI. */
struct pvmtable;
struct njtexlist;
/* Forward declaration of the shared LIGHT record for the copy API. */
struct light;
#include <MAIN/game_state.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

typedef void (*Callback)();
extern Callback stagePlayerEffectCallbacks[];
GC_FOG_DATA AquaticMine2pSceneGcFogData;
struct task *AquaticMine2pSceneTaskPointer;
struct _OBJ_EDITTABLE *stg49_word_state_02;
void *stg49_word_state_01;
extern struct task *MizugomiCreate(int, int, struct task **);
extern void DestroyTask(struct task *);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
extern void DamegeRingScatter();
extern void SpinningParticleCreate();
extern void HUDItemIconAdd();
extern void CreateObjectEmerald();
extern void CreateEmeraldGetSign();
extern void BigSplashCreate();
extern void ItemGrowthCreateDefault();
extern void FlashTaskCreateWithCount();
extern void late_InitLandDraw(int, void *);
extern void LoadLandMaskBitmap(void *, void *, void *, void *);
extern void LoadTextureResourceGroups(struct pvmtable *, struct njtexlist ***);
extern void CheckTextureResourceGroupsLoaded(void *, void *);
extern void set_start(void *, void *);
extern void LoadStageCameraArchive(void);
extern void CreateParticleCoreTask(void);
extern void SetCameraCollisionSecondPoint(float, float, float);
extern void njCnkSetDirectLightIntensity(float, float);
extern void njCnkSetDirectLightColor(float, float, float);
extern void SetLightRecord(unsigned long, struct light *);
extern void SetPlayerLightIndex(int, int);
extern void SetDefaultPlayerLightIndex(int);
extern void SetDefaultObjectLightIndex(int);
extern void LoadStageLightFile(void *);
extern void BGM_SetVolume(int);
extern void StgPlayMusic(const char *);
extern void PlayerMotionRegister(void);
extern void BigSplashLoadTextures(void);
extern void CreateTaskLightController(void);
extern void CreateBrokenDownSmoke(int, int);
extern void LoadStageDialogBanks(void *);
extern void hunt_set_hints(void *);
extern void EmeraldSetPaths(void *, int);
extern void CreatePlayerDustTask(int, int);
extern void CreatePlayerSplashTask(int, int);
extern void BouncingSwitchClearFlags(void);
extern void SoundLoadMenuBank(void *, const void *);
s32 LoadCachedStageMessageFile(const char *);
extern void *set_read_stage(int, int);
extern void *hunt_load_hint_file(void *);
extern void FogExec(task *);
extern void FogExecDisp(task *);
extern void BgExecDisp(task *);
void BgExec(task *);
extern void syFree(void *);
extern void FreeCachedStageMessageFile(void);
extern void FreeStageDialogBanks(void);
extern void EmeraldClearPaths(void);
extern void SurfaceControllerDestroy(void);
extern void FreeLandMaskBitmap(void);
extern void DestroyTaskLightController(void);
extern void FogGCManagerFree(void);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void BigSplashReleaseTextures(void);
extern void DeleteParticleCoreTask(void);
extern void ReleaseTextureResourceGroups(void *, void *);
extern void set_end(void);
extern void FreeResourceBuffer(void *);
extern void DestroyLandManagerTask(void);
extern void PlayerMotionShutdown(void);
extern void CreateFogManager(void);
extern int rand(void);
extern void SE_CallAtPoint(int, int, int, short, NJS_POINT3 *);
extern const char aquatic_mine_2p_stage_sound_effect_bank_se_tbl_values[];
typedef struct Resource {
    unsigned kind;
    const char *name;
}
Resource;
const Resource AquaticMine2pSceneResource = {
#include "assets/stg49D/AquaticMine2pSceneResource.inc"
    AquaticMine2pSceneResource_fields_0(aquatic_mine_2p_stage_sound_effect_bank_se_tbl_values)
};
extern char aquatic_mine_2p_ginja_scene_land_table[];
extern char aquatic_mine_2p_stage_catalog_and_paths_water_bmp_name[];
extern char aquatic_mine_2p_stage_catalog_and_paths_land_palette_row_values[];
extern char aquatic_mine_2p_stage_catalog_and_paths_positions_09[];
extern char aquatic_mine_2p_stage_catalog_and_paths_positions_10[];
extern char aquatic_mine_2p_stage_texture_lists_texture_archives[];
extern char aquatic_mine_2p_stage_texture_lists_texture_list_table_02[];
extern char aquatic_mine_2p_stage_catalog_and_paths_placement_catalog[];
extern char aquatic_mine_2p_stage_catalog_and_paths_lighting_values[];
extern char aquatic_mine_2p_stage_catalog_and_paths_stg49_light_bin_name[];
extern char aquatic_mine_2p_stage_catalog_and_paths_a_mine_adx_name[];
extern char aquatic_mine_2p_stage_catalog_and_paths_fogexec_name[];
extern char aquatic_mine_2p_stage_catalog_and_paths_bgexec_name[];
extern char aquatic_mine_2p_stage_catalog_and_paths_stg49_fog_bin_name[];
extern char aquatic_mine_2p_stage_catalog_and_paths_mh0049_name[];
extern char aquatic_mine_2p_stage_catalog_and_paths_bh0049_name[];
extern char aquatic_mine_2p_stage_catalog_and_paths_treasure_hint_entry_values[];
extern char aquatic_mine_2p_stage_catalog_and_paths_eh0049_name[];
extern char aquatic_mine_2p_stage_catalog_and_paths_path_pointers[];
extern char aquatic_mine_2p_stage_catalog_and_paths_se_ac_am_mlt_name[];
void AquaticMine2PInit(void) {
    task *t;
    late_InitLandDraw(128, aquatic_mine_2p_ginja_scene_land_table);
    LoadLandMaskBitmap(aquatic_mine_2p_stage_catalog_and_paths_water_bmp_name, aquatic_mine_2p_stage_catalog_and_paths_land_palette_row_values, aquatic_mine_2p_stage_catalog_and_paths_positions_09, aquatic_mine_2p_stage_catalog_and_paths_positions_10);
    LoadTextureResourceGroups((struct pvmtable *)aquatic_mine_2p_stage_texture_lists_texture_archives, (struct njtexlist ***)aquatic_mine_2p_stage_texture_lists_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(aquatic_mine_2p_stage_texture_lists_texture_archives, aquatic_mine_2p_stage_texture_lists_texture_list_table_02);
    stg49_word_state_02 = set_read_stage(0, 2048);
    set_start(aquatic_mine_2p_stage_catalog_and_paths_placement_catalog, stg49_word_state_02);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord((unsigned long)(0), (struct light *)(aquatic_mine_2p_stage_catalog_and_paths_lighting_values));
    SetLightRecord((unsigned long)(1), (struct light *)(aquatic_mine_2p_stage_catalog_and_paths_lighting_values + 32));
    SetLightRecord((unsigned long)(2), (struct light *)(aquatic_mine_2p_stage_catalog_and_paths_lighting_values));
    SetLightRecord((unsigned long)(3), (struct light *)(aquatic_mine_2p_stage_catalog_and_paths_lighting_values));
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(aquatic_mine_2p_stage_catalog_and_paths_stg49_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(aquatic_mine_2p_stage_catalog_and_paths_a_mine_adx_name);
    t = CreateElementalTask(2, 0, FogExec, aquatic_mine_2p_stage_catalog_and_paths_fogexec_name);
    if (t) t->disp = FogExecDisp;
    t = CreateElementalTask(2, 1, BgExec, aquatic_mine_2p_stage_catalog_and_paths_bgexec_name);
    if (t) t->disp = BgExecDisp;
    PlayerMotionRegister();
    if (!stagePlayerEffectCallbacks[0]) stagePlayerEffectCallbacks[0] = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks[1]) stagePlayerEffectCallbacks[1] = SpinningParticleCreate;
    if (!stagePlayerEffectCallbacks[2]) stagePlayerEffectCallbacks[2] = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks[3]) stagePlayerEffectCallbacks[3] = CreateObjectEmerald;
    if (!stagePlayerEffectCallbacks[4]) stagePlayerEffectCallbacks[4] = CreateEmeraldGetSign;
    if (!EXPANDING_EFFECT_CALLBACK(stagePlayerEffectCallbacks)) EXPANDING_EFFECT_CALLBACK(stagePlayerEffectCallbacks) = ExpandingCreate;
    if (!stagePlayerEffectCallbacks[9]) stagePlayerEffectCallbacks[9] = BigSplashCreate;
    BigSplashLoadTextures();
    if (!stagePlayerEffectCallbacks[5]) stagePlayerEffectCallbacks[5] = ItemGrowthCreateDefault;
    if (!stagePlayerEffectCallbacks[8]) stagePlayerEffectCallbacks[8] = FlashTaskCreateWithCount;
    FogGCDataLoad(aquatic_mine_2p_stage_catalog_and_paths_stg49_fog_bin_name, &AquaticMine2pSceneGcFogData);
    CreateTaskLightController();
    CreateBrokenDownSmoke(0, 0);
    SurfaceControllerCreate();
    if (!AquaticMine2pSceneTaskPointer) MizugomiCreate(0, 1270, &AquaticMine2pSceneTaskPointer);
    LoadStageDialogBanks(aquatic_mine_2p_stage_catalog_and_paths_mh0049_name);
    LoadCachedStageMessageFile(aquatic_mine_2p_stage_catalog_and_paths_bh0049_name);
    hunt_set_hints(aquatic_mine_2p_stage_catalog_and_paths_treasure_hint_entry_values);
    stg49_word_state_01 = hunt_load_hint_file(aquatic_mine_2p_stage_catalog_and_paths_eh0049_name);
    EmeraldSetPaths(aquatic_mine_2p_stage_catalog_and_paths_path_pointers, 8);
    CreatePlayerDustTask(0, 0);
    CreatePlayerSplashTask(0, 0);
    if (sa2GameState.TWO_PLAYER) {
        CreatePlayerDustTask(1, 0);
        CreatePlayerSplashTask(1, 0);
    }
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
    BouncingSwitchClearFlags();
    SoundLoadMenuBank(aquatic_mine_2p_stage_catalog_and_paths_se_ac_am_mlt_name, &AquaticMine2pSceneResource);
}

void AquaticMine2PShutdown(void) {
    syFree(stg49_word_state_01);
    stg49_word_state_01 = 0;
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    if (AquaticMine2pSceneTaskPointer) DestroyTask(AquaticMine2pSceneTaskPointer);
    EmeraldClearPaths();
    SurfaceControllerDestroy();
    FreeLandMaskBitmap();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks[8] == FlashTaskCreateWithCount) stagePlayerEffectCallbacks[8] = 0;
    if (stagePlayerEffectCallbacks[5] == ItemGrowthCreateDefault) stagePlayerEffectCallbacks[5] = 0;
    if (stagePlayerEffectCallbacks[9] == BigSplashCreate) stagePlayerEffectCallbacks[9] = 0;
    BigSplashReleaseTextures();
    if (EXPANDING_EFFECT_CALLBACK(stagePlayerEffectCallbacks) == ExpandingCreate) EXPANDING_EFFECT_CALLBACK(stagePlayerEffectCallbacks) = 0;
    if (stagePlayerEffectCallbacks[0] == DamegeRingScatter) stagePlayerEffectCallbacks[0] = 0;
    if (stagePlayerEffectCallbacks[1] == SpinningParticleCreate) stagePlayerEffectCallbacks[1] = 0;
    if (stagePlayerEffectCallbacks[2] == HUDItemIconAdd) stagePlayerEffectCallbacks[2] = 0;
    if (stagePlayerEffectCallbacks[3] == CreateObjectEmerald) stagePlayerEffectCallbacks[3] = 0;
    if (stagePlayerEffectCallbacks[4] == CreateEmeraldGetSign) stagePlayerEffectCallbacks[4] = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(aquatic_mine_2p_stage_texture_lists_texture_archives, aquatic_mine_2p_stage_texture_lists_texture_list_table_02);
    set_end();
    if (stg49_word_state_02) {
        FreeResourceBuffer(stg49_word_state_02);
        stg49_word_state_02 = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void AquaticMineCreateFogManager(struct task *tp)
{
    CreateFogManager();
}


/** Places the occasional ambient sound at a random point near player one. */
void BgExec(task *t) {
    NJS_POINT3 position;
    if (playertwp[0] && sa2GameState.stageFrameCount % 3 == 0 && 0.000030517578125f * rand() < 0.3f && t->twp->smode == 0) {
        position.x = playertwp[0]->pos.x + 300.0f * (0.000030517578125f * rand() - 0.5f);
        position.y = playertwp[0]->pos.y + 200.0f * (0.000030517578125f * rand() - 0.5f);
        position.z = playertwp[0]->pos.z + 300.0f * (0.000030517578125f * rand() - 0.5f);
        SE_CallAtPoint(6, 0, 0, 0, &position);
    }
}

#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>

void BgExecDisp(task *tp)
{
    const s8 mode = sa2GameState.hiddenViewportMask;

    if ((mode == 1 && CurrentCameraNumber == 0) || (mode == 2 && CurrentCameraNumber == 1) ||
        mode == 3) {
        return;
    }
}

void FogExec(task *tp)
{
}

#include <MAIN/camera_modes_local.h>
#include <MAIN/ninja_fog_local.h>
#include <common/stage_fog.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>


extern task *AquaticMine2pSceneTaskPointer;
extern GC_FOG_DATA AquaticMine2pSceneGcFogData;

f32 SurfaceQueryHeight(const NJS_POINT3 *position);

/** Switches each view into underwater fog and sends the corresponding state to the water task. */
void FogExecDisp(task *tp)
{
    taskwk *work = tp->twp;
    f32 height = SurfaceQueryHeight(&pCameraLocations[CurrentCameraNumber]->pos);
    task *child;

    if ((-10000.0f == height && playertwp[0] && (playerpwp[0]->front_shadow.Attr_top & 2U)) ||
        (-10000.0f != height && pCameraLocations[CurrentCameraNumber]->pos.y < height)) {
        gjResumeFog();
        FogGCDataApply(&AquaticMine2pSceneGcFogData);
        if ((child = AquaticMine2pSceneTaskPointer) != NULL)
            child->twp->mode = 0;
        work->smode = 1;
    } else {
        gjSuspendFog();
        if ((child = AquaticMine2pSceneTaskPointer) != NULL)
            child->twp->mode = 1;
        work->smode = 0;
    }
}

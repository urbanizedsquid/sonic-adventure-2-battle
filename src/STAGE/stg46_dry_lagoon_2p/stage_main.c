#include "assets/stg46D/stage_main.inc"

#include <MAIN/ginja_land_api.h>
#include <samt/core.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/file_ctl.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/player_resource_tables_gc.h>
#include <MAIN/scene_draw_api.h>
extern s32 CurrentCameraNumber;
extern NJS_CNK_OBJECT dry_lagoon_2p_water_surface_models_object_01;
extern NJS_CNK_OBJECT dry_lagoon_2p_water_surface_models_object_03;
extern NJS_CNK_OBJECT dry_lagoon_2p_water_surface_models_object_04;
extern NJS_CNK_OBJECT dry_lagoon_2p_water_surface_models_object_05;
extern NJS_CNK_OBJECT dry_lagoon_2p_water_surface_models_object_02;
extern NJS_TEXLIST dry_lagoon_2p_water_surface_textures_texture_list;
extern playermot dry_lagoon_2p_stage_player_motion_registry_playermot_values[];
extern SUBPRG_HEADER dry_lagoon_2p_background_models_subprg_header;
#include <MAIN/player_motion_api.h>

extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void OffControl3D(u32);
extern void OnControl3D(u32);
extern void gjSetRenderControlMask(u32, u32);
void DryLagoonDrawWaterFromAbove(void)
{
    int view;
    int flags;
    NJS_CNK_MODEL **model;
    if (CurrentCameraNumber == 0)
        view = 0;
    else if (CurrentCameraNumber == 1)
        view = 1;
    else
        return;
    if (view == 0)
        flags = sa2GameState.playerStatus.playerFlags[0];
    else
        flags = sa2GameState.playerStatus.playerFlags[1];
    if (flags & 0x1c00) {
        model = &dry_lagoon_2p_water_surface_models_object_01.model;
        (*model)->plist[7] =
            ((*model)->plist[7] & 0xC000) | (sa2GameState.stageFrameCount % 14 + 15);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x8000);
        njSetTexture(&dry_lagoon_2p_water_surface_textures_texture_list);
        njPushMatrixEx();
        njCnkDrawDirectModel(*model);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
    if (flags & 0xc00) {
        model = &dry_lagoon_2p_water_surface_models_object_03.model;
        dry_lagoon_2p_water_surface_models_object_04.model->plist[7] =
            ((*model)->plist[7] & 0xC000) | (sa2GameState.stageFrameCount % 14 + 15);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x8000);
        njSetTexture(&dry_lagoon_2p_water_surface_textures_texture_list);
        njPushMatrixEx();
        njCnkDrawDirectModel(*model);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
    if (flags & 0x1400) {
        model = &dry_lagoon_2p_water_surface_models_object_05.model;
        (*model)->plist[7] =
            ((*model)->plist[7] & 0xC000) | (sa2GameState.stageFrameCount % 14 + 15);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x8000);
        njSetTexture(&dry_lagoon_2p_water_surface_textures_texture_list);
        njPushMatrixEx();
        njCnkDrawDirectModel(*model);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
}

void DryLagoonDrawWaterOverlay(void)
{
    int view;
    int flags;
    NJS_CNK_MODEL **model;
    if (CurrentCameraNumber == 0)
        view = 0;
    else if (CurrentCameraNumber == 1)
        view = 1;
    else
        return;
    if (view == 0)
        flags = sa2GameState.playerStatus.playerFlags[0];
    else
        flags = sa2GameState.playerStatus.playerFlags[1];
    if (flags & 0x601c00) {
        model = &dry_lagoon_2p_water_surface_models_object_04.model;
        dry_lagoon_2p_water_surface_models_object_03.model->plist[7] =
            ((*model)->plist[7] & 0xC000) | (sa2GameState.stageFrameCount % 15);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x8000);
        njSetTexture(&dry_lagoon_2p_water_surface_textures_texture_list);
        njPushMatrixEx();
        njCnkDrawDirectModel(*model);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
}

void DryLagoonDrawWaterFromBelow(void)
{
    int view;
    int flags;
    NJS_CNK_MODEL **model;
    if (CurrentCameraNumber == 0)
        view = 0;
    else if (CurrentCameraNumber == 1)
        view = 1;
    else
        return;
    if (view == 0)
        flags = sa2GameState.playerStatus.playerFlags[0];
    else
        flags = sa2GameState.playerStatus.playerFlags[1];
    if (flags & 0x1000) {
        model = &dry_lagoon_2p_water_surface_models_object_02.model;
        (*model)->plist[7] = ((*model)->plist[7] & 0xC000) | (sa2GameState.stageFrameCount % 15);
        njSetTexture(&dry_lagoon_2p_water_surface_textures_texture_list);
        njCnkDrawDirectModel(*model);
    }
}

void DryLagoonInstallPlayerMotions(void)
{
    playermot *entry = dry_lagoon_2p_stage_player_motion_registry_playermot_values;
    for (;;) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *motion = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = motion;
        }
        entry++;
    }
}

void PlayerMotionShutdown(void)
{
    playermot *entry = dry_lagoon_2p_stage_player_motion_registry_playermot_values;
    playerwk *player;
    if ((player = playerpwp[0]) != 0) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = 0;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}

void _prolog(void)
{
    SetActiveSubprogram(&dry_lagoon_2p_background_models_subprg_header);
}

void _epilog(void)
{
}

size_assert(playermot, 8);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(SUBPRG_HEADER, 0x18);
static_assert(offsetof(playerwk, m) + offsetof(mtnwk, flag) == 0x180);

#include <samt/sonic/camera.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/game_state.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/particle_rectangle_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/emerald_types.h>

extern const camposwk *pCameraLocations[4];
extern OBJ_LANDTABLE dry_lagoon_2p_scenery_land_table;
extern TEX_PVMTABLE dry_lagoon_2p_stage_texture_and_set_catalog_texture_archives[];
extern TEX_PVMTABLE dry_lagoon_2p_background_models_texture_archives[];
extern NJS_TEXLIST **dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02[];
extern NJS_TEXLIST **dry_lagoon_2p_background_models_texture_list_table_02[];
extern OBJ_ITEMTABLE dry_lagoon_2p_stage_texture_and_set_catalog_placement_catalog;
extern LIGHT dry_lagoon_2p_background_models_lighting_values[2];
extern PL_KILLCOLLI dry_lagoon_2p_background_models_pl_killcolli_values[];
extern PATH_TAG *dry_lagoon_2p_position_paths_path_pointers_01[];
typedef struct PoolCameraView {
    s32 queryCamera;
    s32 drawCamera;
    const camposwk *camera;
    f32 cameraHeight;
    f32 waterHeight;
} PoolCameraView;
size_assert(PoolCameraView, 20);

struct TreasureHintEntry;
extern struct TreasureHintEntry dry_lagoon_2p_position_paths_treasure_hint_entry_values;
extern EmeraldPathDefinition *dry_lagoon_2p_position_paths_path_pointers_02[];
void *stg46_stage_main_word_storage = NULL;
task *DryLagoon2pStageMainTaskPointer_01 = NULL;
task *DryLagoon2pStageMainTaskPointer_02 = NULL;
task *DryLagoon2pStageMainTaskPointer_03 = NULL;
OBJ_EDITTABLE *DryLagoon2pStageMainPlacementCatalogPointer = NULL;
GC_FOG_DATA DryLagoon2pStageMainGcFogData;
extern const char dry_lagoon_2p_background_models_bgclip_name[];
extern const char dry_lagoon_2p_background_models_stg46_light_bin_name[];
extern const char dry_lagoon_2p_background_models_d_lagoon_adx_name[];
extern const char dry_lagoon_2p_background_models_t9_rouge_adx_name[];
extern const char dry_lagoon_2p_background_models_fogexec_name[];
extern const char dry_lagoon_2p_background_models_bgexec_name[];
extern const char dry_lagoon_2p_background_models_stg18_fog_bin_name[];
extern const char dry_lagoon_2p_background_models_eh0018_name[];
extern const char dry_lagoon_2p_background_models_mh0046_name[];
extern const char dry_lagoon_2p_background_models_bh0046_name[];
extern const char dry_lagoon_2p_background_models_se_ac_dl_mlt_name[];
extern const char dry_lagoon_2p_background_models_bg2exec_name[];
extern const char dry_lagoon_2p_background_models_bg3exec_name[];
const SE_TBL DryLagoon2pStageMainSeTblValues[11] = {ASSET_DryLagoon2pStageMainSeTblValues};
const SE_ENTRY DryLagoon2pStageMainSeEntry = {
#include "assets/stg46D/DryLagoon2pStageMainSeEntry.inc"
    DryLagoon2pStageMainSeEntry_fields_0((SE_TBL *)DryLagoon2pStageMainSeTblValues)};
extern NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_02;
extern NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_03;
extern NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_04;
extern NJS_TEXLIST dry_lagoon_2p_background_models_texture_list_05;
extern NJS_CNK_MODEL dry_lagoon_2p_background_models_model_01;
extern NJS_CNK_MODEL dry_lagoon_2p_background_models_model_02;
extern NJS_CNK_MODEL dry_lagoon_2p_background_models_model_03;
extern NJS_CNK_MODEL dry_lagoon_2p_background_models_model_04;
extern s32 drylagoon_2p_texture_and_set_catalog_word_values;
extern s32 dry_lagoon_2p_bg3_exec_minimum;
extern f32 dry_lagoon_2p_background_models_float_value;
void BgClip(task *);
void FogExec(task *);
void FogExec_Display(task *);
void FogExec_Destroy(task *);
void BgExec(task *);
void BgExec_DisplaySorted(task *);
void BgExec_Destroy(task *);
void Bg2Exec(task *);
void Bg2Exec_DisplaySorted(task *);
void Bg2Exec_Destroy(task *);
void Bg3Exec(task *);
void Bg3Exec_DisplaySorted(task *);
void Bg3Exec_Destroy(task *);
void Bg3ExecUpdate(task *);
void DryLagoonDrawWaterfall(task *tp);

s32 LoadStageLightFile(const char *);
void DryLagoonInstallPlayerMotions(void);
void PlayerMotionShutdown(void);
void BigSplashLoadTextures(void);
void BigSplashReleaseTextures(void);
void FogGCDataApply(GC_FOG_DATA *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
struct AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
task *CreateObjectEmerald(NJS_POINT3 *, s8, s8);
task *CreateEmeraldGetSign(s32, s32);
task *ExpandingCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
struct Effect *ItemGrowthCreateDefault(struct Vec3 *);
void FlashTaskCreateWithCount(f32, f32, f32, f32, u8, f32);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
task *CreatePlayerSurfaceEmitter(s32, task *);
void hunt_set_hints(struct TreasureHintEntry *);
void hunt_clear_hints(void);
void *hunt_load_hint_file(const char *);
void EmeraldSetPaths(EmeraldPathDefinition **, s32);
void EmeraldClearPaths(void);
s32 LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
void FreeStageDialogBanks(void);
void FreeCachedStageMessageFile(void);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void AL_TrailDraw(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
f32 DryLagoonGetWaterHeight(s32);
s32 DryLagoonIsNearPlaneBelowWater(f32);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
void SE_SetVoiceVolume(const void *, s32, s8);
void gjResumeFog(void);
void gjSuspendFog(void);
void DryLagoonDrawWaterFromBelow(void);
void DryLagoonDrawWaterFromAbove(void);
void DryLagoonDrawWaterOverlay(void);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetRenderControlMask(u32, u32);
void gjSetChunkBlendFlags(s32);
f32 CalcPointSegmentDistanceSquared(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
f32 sqrtf(f32);
void DryLagoon2PInit(void)
{
    task *background;
    task *water;

    CreateElementalTask(IM_TWK, LEV_0, BgClip, dry_lagoon_2p_background_models_bgclip_name);
    LandInstallGinjaTable(&dry_lagoon_2p_scenery_land_table);
    LoadTextureResourceGroups(dry_lagoon_2p_stage_texture_and_set_catalog_texture_archives,
                              dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(
        dry_lagoon_2p_stage_texture_and_set_catalog_texture_archives,
        dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02);
    LoadTextureResourceGroups(dry_lagoon_2p_background_models_texture_archives,
                              dry_lagoon_2p_background_models_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(dry_lagoon_2p_background_models_texture_archives,
                                     dry_lagoon_2p_background_models_texture_list_table_02);
    DryLagoon2pStageMainPlacementCatalogPointer = set_read_stage(0, 0x800);
    set_start(&dry_lagoon_2p_stage_texture_and_set_catalog_placement_catalog,
              DryLagoon2pStageMainPlacementCatalogPointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &dry_lagoon_2p_background_models_lighting_values[0]);
    SetLightRecord(1, &dry_lagoon_2p_background_models_lighting_values[1]);
    SetLightRecord(2, &dry_lagoon_2p_background_models_lighting_values[0]);
    SetLightRecord(3, &dry_lagoon_2p_background_models_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(dry_lagoon_2p_background_models_stg46_light_bin_name);
    BGM_SetVolume(0);
    if (sa2GameState.demoMode == 0) {
        StgPlayMusic(dry_lagoon_2p_background_models_d_lagoon_adx_name);
    } else {
        StgPlayMusic(dry_lagoon_2p_background_models_t9_rouge_adx_name);
    }
    path_create_manager(dry_lagoon_2p_position_paths_path_pointers_01);
    background =
        CreateElementalTask(IM_TWK, LEV_0, FogExec, dry_lagoon_2p_background_models_fogexec_name);
    if (background != NULL) {
        if (DryLagoon2pStageMainTaskPointer_01 == NULL) {
            DryLagoon2pStageMainTaskPointer_01 = background;
        }
        background->disp = FogExec_Display;
        background->dest = FogExec_Destroy;
    }
    water = CreateElementalTask(IM_TWK, LEV_1, BgExec, dry_lagoon_2p_background_models_bgexec_name);
    if (water != NULL) {
        if (DryLagoon2pStageMainTaskPointer_01 == NULL) {
            DryLagoon2pStageMainTaskPointer_01 = water;
        }
        water->disp_sort = BgExec_DisplaySorted;
        water->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(dry_lagoon_2p_background_models_pl_killcolli_values);
    DryLagoonInstallPlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.spinning_particle == NULL) {
        stagePlayerEffectCallbacks.spinning_particle = SpinningParticleCreate;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback0C == NULL) {
        stagePlayerEffectCallbacks.callback0C = &CreateObjectEmerald;
    }
    if (stagePlayerEffectCallbacks.callback10 == NULL) {
        stagePlayerEffectCallbacks.callback10 = &CreateEmeraldGetSign;
    }
    if (stagePlayerEffectCallbacks.callback1C == NULL) {
        stagePlayerEffectCallbacks.callback1C = &ExpandingCreate;
    }
    if (stagePlayerEffectCallbacks.callback24 == NULL) {
        stagePlayerEffectCallbacks.callback24 = &BigSplashCreate;
    }
    BigSplashLoadTextures();
    if (stagePlayerEffectCallbacks.callback14 == NULL) {
        stagePlayerEffectCallbacks.callback14 = &ItemGrowthCreateDefault;
    }
    if (stagePlayerEffectCallbacks.flash_with_count == NULL) {
        stagePlayerEffectCallbacks.flash_with_count = &FlashTaskCreateWithCount;
    }
    FogGCDataLoad(dry_lagoon_2p_background_models_stg18_fog_bin_name,
                  &DryLagoon2pStageMainGcFogData);
    njDisableFog();
    gjSetFog();
    CreatePlayerSurfaceEmitter(0, 0);
    hunt_set_hints(&dry_lagoon_2p_position_paths_treasure_hint_entry_values);
    stg46_stage_main_word_storage =
        hunt_load_hint_file(dry_lagoon_2p_background_models_eh0018_name);
    EmeraldSetPaths(dry_lagoon_2p_position_paths_path_pointers_02, 8);
    LoadStageDialogBanks(dry_lagoon_2p_background_models_mh0046_name);
    LoadCachedStageMessageFile(dry_lagoon_2p_background_models_bh0046_name);
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = AL_TrailDraw;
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
    SoundLoadMenuBank(dry_lagoon_2p_background_models_se_ac_dl_mlt_name,
                      &DryLagoon2pStageMainSeEntry);
    sa2GameState.landMaskControlBytes[0] = 1;
}

void DryLagoon2PShutdown(void)
{
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    EmeraldClearPaths();
    syFree(stg46_stage_main_word_storage);
    stg46_stage_main_word_storage = 0;
    hunt_clear_hints();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.flash_with_count == FlashTaskCreateWithCount)
        stagePlayerEffectCallbacks.flash_with_count = 0;
    if (stagePlayerEffectCallbacks.callback14 == ItemGrowthCreateDefault)
        stagePlayerEffectCallbacks.callback14 = 0;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = 0;
    BigSplashReleaseTextures();
    if (stagePlayerEffectCallbacks.callback1C == ExpandingCreate)
        stagePlayerEffectCallbacks.callback1C = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.spinning_particle == SpinningParticleCreate)
        stagePlayerEffectCallbacks.spinning_particle = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    if (stagePlayerEffectCallbacks.callback0C == CreateObjectEmerald)
        stagePlayerEffectCallbacks.callback0C = 0;
    if (stagePlayerEffectCallbacks.callback10 == CreateEmeraldGetSign)
        stagePlayerEffectCallbacks.callback10 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(dry_lagoon_2p_stage_texture_and_set_catalog_texture_archives,
                                 dry_lagoon_2p_stage_texture_and_set_catalog_texture_list_table_02);
    ReleaseTextureResourceGroups(dry_lagoon_2p_background_models_texture_archives,
                                 dry_lagoon_2p_background_models_texture_list_table_02);
    set_end();
    if (DryLagoon2pStageMainPlacementCatalogPointer) {
        FreeResourceBuffer(DryLagoon2pStageMainPlacementCatalogPointer);
        DryLagoon2pStageMainPlacementCatalogPointer = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void DryLagoon2PCreateBackgrounds(task *t)
{
    task *child;
    child =
        CreateElementalTask(IM_TWK, LEV_2, Bg2Exec, dry_lagoon_2p_background_models_bg2exec_name);
    if (child) {
        if (!DryLagoon2pStageMainTaskPointer_02)
            DryLagoon2pStageMainTaskPointer_02 = child;
        child->disp_sort = Bg2Exec_DisplaySorted;
        child->dest = Bg2Exec_Destroy;
        child->twp->pos.x = -438.0f;
        child->twp->pos.y = 320.0f;
        child->twp->pos.z = 1450.0f;
    }
    child =
        CreateElementalTask(IM_TWK, LEV_2, Bg3Exec, dry_lagoon_2p_background_models_bg3exec_name);
    if (child) {
        if (!DryLagoon2pStageMainTaskPointer_03)
            DryLagoon2pStageMainTaskPointer_03 = child;
        child->disp_sort = Bg3Exec_DisplaySorted;
        child->dest = Bg3Exec_Destroy;
        child->twp->pos.x = -500.0f;
        child->twp->pos.y = 320.0f;
        child->twp->pos.z = 1450.0f;
    }
    t->exec = Bg3ExecUpdate;
}

void Bg3ExecUpdate(task *tp)
{
}

void FogExec(task *tp)
{
}


void FogExec_Destroy(task *tp)
{
}

void FogExec_Display(task *tp)
{
    PoolCameraView view;
    view.queryCamera = CurrentCameraNumber;
    view.waterHeight = DryLagoonGetWaterHeight(view.queryCamera);
    if (CurrentCameraNumber != 0 && CurrentCameraNumber != 1)
        return;
    view.drawCamera = CurrentCameraNumber;
    view.camera = pCameraLocations[view.drawCamera];
    view.cameraHeight = view.camera->pos.y;
    if (view.cameraHeight <= view.waterHeight || DryLagoonIsNearPlaneBelowWater(view.waterHeight)) {
        gjResumeFog();
        FogGCDataApply(&DryLagoon2pStageMainGcFogData);
        return;
    }
    gjSuspendFog();
}

void BgExec(task *tp)
{
}

/** Chooses the lagoon water pass from the height of the current splitscreen camera. */
void BgExec_DisplaySorted(task *tp)
{
    PoolCameraView view;
    s8 mode;
    s32 flags;
    s32 player;
    mode = sa2GameState.hiddenViewportMask;
    if ((mode == 1 && CurrentCameraNumber == 0) || (mode == 2 && CurrentCameraNumber == 1) ||
        mode == 3)
        return;
    view.queryCamera = CurrentCameraNumber;
    view.waterHeight = DryLagoonGetWaterHeight(view.queryCamera);
    if (CurrentCameraNumber == 0)
        player = 0;
    else if (CurrentCameraNumber == 1)
        player = 1;
    else
        return;
    if (player == 0)
        flags = sa2GameState.playerStatus.playerFlags[0];
    else
        flags = sa2GameState.playerStatus.playerFlags[1];

    view.drawCamera = CurrentCameraNumber;
    view.camera = pCameraLocations[view.drawCamera];
    view.cameraHeight = view.camera->pos.y;
    if (view.cameraHeight <= view.waterHeight ||
        DryLagoonIsNearPlaneBelowWater(view.waterHeight) != 0)
        DryLagoonDrawWaterFromBelow();
    else
        DryLagoonDrawWaterFromAbove();
    DryLagoonDrawWaterOverlay();
    if (flags & 0x200400) {
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x2500);
        gjSetRenderControlMask(0xFF, 0x8300);
        njSetTexture(&dry_lagoon_2p_background_models_texture_list_02);
        njPushMatrixEx();
        njTranslate(NULL, 200.0f, -10.6f, 1450.0f);
        njCnkDrawDirectModel(&dry_lagoon_2p_background_models_model_01);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x900);
        njSetTexture(&dry_lagoon_2p_background_models_texture_list_03);
        njPushMatrixEx();
        njTranslate(NULL, 200.0f, -7.4f, 1450.0f);
        njRotateY(NULL, sa2GameState.stageFrameCount * -0x18);
        njCnkDrawDirectModel(&dry_lagoon_2p_background_models_model_02);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x900);
        njSetTexture(&dry_lagoon_2p_background_models_texture_list_04);
        njPushMatrixEx();
        njTranslate(NULL, 200.0f, -6.9f, 1450.0f);
        njRotateY(NULL, sa2GameState.stageFrameCount << 5);
        njCnkDrawDirectModel(&dry_lagoon_2p_background_models_model_03);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        LoadConstantAttr();
        LoadControl3D();
        njEnableFog();
        gjSetFog();
    }
}

void BgExec_Destroy(task *tp)
{
    if (DryLagoon2pStageMainTaskPointer_01 == tp)
        DryLagoon2pStageMainTaskPointer_01 = NULL;
}

void Bg2Exec(task *tp)
{
}

void Bg2Exec_DisplaySorted(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njSetTexture(&dry_lagoon_2p_background_models_texture_list_05);
    njCnkDrawDirectModel(&dry_lagoon_2p_background_models_model_04);
    njPopMatrixEx();
}

void Bg2Exec_Destroy(task *tp)
{
    if (DryLagoon2pStageMainTaskPointer_02 == tp)
        DryLagoon2pStageMainTaskPointer_02 = NULL;
}

void Bg3Exec(task *tp)
{
    taskwk *tw = tp->twp;
    const u32 *condition;
    s32 i;
    s32 active;
    s32 maximum;
    s32 intensity;
    s32 minimum;
    f32 distance;
    f32 slope;
    NJS_LINE line;

    /* This callback runs for one of the two active player cameras. */
    if (CurrentCameraNumber == 0)
        condition = &sa2GameState.playerStatus.playerFlags[0];
    else if (CurrentCameraNumber == 1)
        condition = &sa2GameState.playerStatus.playerFlags[1];
    if ((s32)*condition & 0xc00) {
        active = 0;
        maximum = 0;
        line.px = tw->pos.x;
        line.py = tw->pos.y;
        line.pz = tw->pos.z;
        line.vx = 0.0f;
        line.vy = -50.0f;
        line.vz = 0.0f;
        for (i = 0; i <= 1; ++i) {
            if (playertwp[i] && !(i == 1 && sa2GameState.TWO_PLAYER == 0)) {
                distance =
                    sqrtf(CalcPointSegmentDistanceSquared(&pCameraLocations[i]->pos, &line, 0)) -
                    100.0f;
                if (distance <= dry_lagoon_2p_background_models_float_value) {
                    minimum = dry_lagoon_2p_bg3_exec_minimum;
                    slope = (f32)(drylagoon_2p_texture_and_set_catalog_word_values - minimum) /
                            dry_lagoon_2p_background_models_float_value;
                    slope *= dry_lagoon_2p_background_models_float_value - distance;
                    intensity = (s32)((f32)minimum + slope);
                    if ((active && intensity > maximum) || !active)
                        maximum = intensity;
                    active = 1;
                }
            }
        }
        if (active) {
            SE_CallTimed(6, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, (signed char)maximum);
        }
    }
}

void Bg3Exec_DisplaySorted(task *tp)
{
    DryLagoonDrawWaterfall(tp);
}

void Bg3Exec_Destroy(task *tp)
{
    if (DryLagoon2pStageMainTaskPointer_03 == tp) {
        DryLagoon2pStageMainTaskPointer_03 = NULL;
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
extern void DryLagoonUpdateRegionMask(int);
void BgClip(task *tp)
{
    int i;
    for (i = 0; i <= 1; i++)
        DryLagoonUpdateRegionMask(i);
}

/* Draw the input-triggered stage display with animated texture indices and
   restore the render state afterward. The engine supplies controller 0 or 1. */
#include <MAIN/game_state.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <OBJECT/stg12_uvchange_gc.h>
#include <samt/ninja/njmotion.h>

extern NJS_CNK_OBJECT dry_lagoon_2p_waterfall_animation_object_01;
extern NJS_CNK_OBJECT dry_lagoon_2p_waterfall_animation_object_02;
extern NJS_CNK_MODEL dry_lagoon_2p_waterfall_animation_model;
extern NJS_MOTION dry_lagoon_2p_waterfall_animation_motion_01;
extern NJS_MOTION dry_lagoon_2p_waterfall_animation_motion_02;
extern NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_01;
extern NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_02;
extern NJS_TEXLIST dry_lagoon_2p_waterfall_animation_texture_list_03;
extern UVCHANGEINFO dry_lagoon_2p_waterfall_animation_uv_change_info;
extern void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);

void DryLagoonDrawWaterfall(task *tp)
{
    u32 *buttons;
    if (CurrentCameraNumber == 0)
        buttons = &sa2GameState.playerStatus.playerFlags[0];
    else if (CurrentCameraNumber == 1)
        buttons = &sa2GameState.playerStatus.playerFlags[1];
    if ((s32)*buttons & 0xC00) {
        dry_lagoon_2p_waterfall_animation_object_01.model->plist[7] =
            (dry_lagoon_2p_waterfall_animation_object_01.model->plist[7] & 0xC000) |
            (sa2GameState.stageFrameCount & 15);
        dry_lagoon_2p_waterfall_animation_model.plist[7] =
            (dry_lagoon_2p_waterfall_animation_model.plist[7] & 0xC000) |
            ((sa2GameState.stageFrameCount >> 1) & 15);
        dry_lagoon_2p_waterfall_animation_object_02.model->plist[7] =
            (dry_lagoon_2p_waterfall_animation_object_02.model->plist[7] & 0xC000) |
            ((sa2GameState.stageFrameCount >> 1) & 15);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x8800);
        njPushMatrixEx();
        njTranslateEx(&tp->twp->pos);
        njSetTexture(&dry_lagoon_2p_waterfall_animation_texture_list_01);
        AnimateChunkMaterial(dry_lagoon_2p_waterfall_animation_object_01.model,
                             &dry_lagoon_2p_waterfall_animation_uv_change_info,
                             sa2GameState.stageFrameCount << 1);
        njCnkDrawCachedObject(&dry_lagoon_2p_waterfall_animation_object_01);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        njSetTexture(&dry_lagoon_2p_waterfall_animation_texture_list_02);
        njCnkCacheDrawModel(&dry_lagoon_2p_waterfall_animation_model);
        njSetTexture(&dry_lagoon_2p_waterfall_animation_texture_list_03);
        njCnkDrawCachedShapeMotion(&dry_lagoon_2p_waterfall_animation_object_02,
                                   &dry_lagoon_2p_waterfall_animation_motion_01,
                                   &dry_lagoon_2p_waterfall_animation_motion_02,
                                   (float)(sa2GameState.stageFrameCount %
                                           dry_lagoon_2p_waterfall_animation_motion_02.nbFrame));
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
}

#include "assets/stg46D/water_surface_models.inc"

#include "OBJECT/chunk_geometry.h"

/* Chunk models used by the stage water renderer. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
size_assert(CnkDiffuseStream26, 428);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkDiffuseStream50;
size_assert(CnkDiffuseStream50, 812);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
size_assert(CnkDiffuseStream25, 412);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12, 204);

Sint16 dry_lagoon_2p_water_surface_models_01_model_polygons[172] = {
ASSET_dry_lagoon_2p_water_surface_models_01_model_polygons
};

CnkDiffuseStream24 dry_lagoon_2p_water_surface_models_01_vertices = {
ASSET_dry_lagoon_2p_water_surface_models_01_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_water_surface_models_01_model = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_models_01_model.inc"
    dry_lagoon_2p_water_surface_models_01_model_fields_0((Sint32*)&dry_lagoon_2p_water_surface_models_01_vertices, dry_lagoon_2p_water_surface_models_01_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_water_surface_models_object_01 = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_models_object_01.inc"
    dry_lagoon_2p_water_surface_models_object_01_fields_0(&dry_lagoon_2p_water_surface_models_01_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_water_surface_models_02_model_polygons[116] = {
ASSET_dry_lagoon_2p_water_surface_models_02_model_polygons
};

CnkDiffuseStream26 dry_lagoon_2p_water_surface_models_02_vertices = {
ASSET_dry_lagoon_2p_water_surface_models_02_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_water_surface_models_02_model = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_models_02_model.inc"
    dry_lagoon_2p_water_surface_models_02_model_fields_0((Sint32*)&dry_lagoon_2p_water_surface_models_02_vertices, dry_lagoon_2p_water_surface_models_02_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_water_surface_models_object_02 = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_models_object_02.inc"
    dry_lagoon_2p_water_surface_models_object_02_fields_0(&dry_lagoon_2p_water_surface_models_02_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_water_surface_models_03_model_polygons[236] = {
ASSET_dry_lagoon_2p_water_surface_models_03_model_polygons
};

CnkDiffuseStream50 dry_lagoon_2p_water_surface_models_03_vertices = {
ASSET_dry_lagoon_2p_water_surface_models_03_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_water_surface_models_03_model = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_models_03_model.inc"
    dry_lagoon_2p_water_surface_models_03_model_fields_0((Sint32*)&dry_lagoon_2p_water_surface_models_03_vertices, dry_lagoon_2p_water_surface_models_03_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_water_surface_models_object_03 = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_models_object_03.inc"
    dry_lagoon_2p_water_surface_models_object_03_fields_0(&dry_lagoon_2p_water_surface_models_03_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_water_surface_models_04_model_polygons[182] = {
ASSET_dry_lagoon_2p_water_surface_models_04_model_polygons
};

CnkDiffuseStream25 dry_lagoon_2p_water_surface_models_04_vertices = {
ASSET_dry_lagoon_2p_water_surface_models_04_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_water_surface_models_04_model = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_models_04_model.inc"
    dry_lagoon_2p_water_surface_models_04_model_fields_0((Sint32*)&dry_lagoon_2p_water_surface_models_04_vertices, dry_lagoon_2p_water_surface_models_04_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_water_surface_models_object_04 = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_models_object_04.inc"
    dry_lagoon_2p_water_surface_models_object_04_fields_0(&dry_lagoon_2p_water_surface_models_04_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_water_surface_models_05_model_polygons[70] = {
ASSET_dry_lagoon_2p_water_surface_models_05_model_polygons
};

CnkDiffuseStream12 dry_lagoon_2p_water_surface_models_05_vertices = {
ASSET_dry_lagoon_2p_water_surface_models_05_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_water_surface_models_05_model = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_models_05_model.inc"
    dry_lagoon_2p_water_surface_models_05_model_fields_0((Sint32*)&dry_lagoon_2p_water_surface_models_05_vertices, dry_lagoon_2p_water_surface_models_05_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_water_surface_models_object_05 = {
#include "assets/stg46D/dry_lagoon_2p_water_surface_models_object_05.inc"
    dry_lagoon_2p_water_surface_models_object_05_fields_0(&dry_lagoon_2p_water_surface_models_05_model, NULL, NULL)
};

/** Metal Harbor setup, backdrop, and stage music, with environment changes during the missile launch. */
#include "assets/stg10D/stage_sound_entries.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>

size_assert(SE_TBL, 8);

const SE_TBL metal_harbor_stage_sound_entries_sound_table[13] = {
ASSET_metal_harbor_stage_sound_entries_sound_table
};


#include <MAIN/ginja_land_api.h>
#include <common/stage/footstep_sound.h>
#include <MAIN/bgm_control_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#include <OBJECT/fog_data_gc.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/land.h>
#include <samt/sonic/player.h>

extern OBJ_LANDTABLE metal_harbor_scene_geometry_land_table;
extern TEX_PVMTABLE metal_harbor_common_texture_archives_texture_archive_table[];
extern TEX_PVMTABLE metal_harbor_background_configuration_texture_archive_table[];
extern NJS_TEXLIST **metal_harbor_common_texture_archives_texture_lists_2[];
extern NJS_TEXLIST **metal_harbor_background_configuration_texture_lists_2[];
extern OBJ_ITEMTABLE metal_harbor_object_dispatch_table_set_object_table;
extern OBJ_EDITTABLE *metal_harbor_stage_object_edit;
extern LIGHT metal_harbor_background_configuration_lights[2];
extern PATH_TAG *metal_harbor_stage_paths_and_sea_texture_keys_route_table[];
extern PL_KILLCOLLI metal_harbor_stage_player_bounds;
extern GC_FOG_DATA metal_harbor_stage_main_fog;
extern GC_FOG_DATA metal_harbor_stage_alternate_fog;
extern const SE_TBL metal_harbor_stage_sound_entries_sound_table[13];
const SE_ENTRY metal_harbor_stage_sound_bank = {13, (SE_TBL *)metal_harbor_stage_sound_entries_sound_table};
extern char metal_harbor_stg10_light_bin_filename[];
extern char metal_harbor_m_harb1_adx_filename_2[];
extern char metal_harbor_bg_exec_text[];
extern char metal_harbor_stg10_fog_bin_filename[];
extern char metal_harbor_stg10_fog_b_bin_filename[];
extern char metal_harbor_mh0010_label[];
extern char metal_harbor_se_ac_mh_mlt_text[];
extern f32 metal_harbor_stage_camera_distance;
extern f32 metal_harbor_stage_speed_base;
extern f32 metal_harbor_stage_speed_variation;
extern task *PlayerInputTriggerController;

void late_InitLandDraw(int capacity, OBJ_LANDTABLE *table);
void DamegeRingScatter(s32 player);
void HUDItemIconAdd(s32 player, s32 texture);
void BGM_Play(const char *name);
f32 sqrtf(f32 value);
s32 LoadStageLightFile(const char *name);
int LoadStageDialogBanks(const char *name);
void FreeStageDialogBanks(void);
void RegisterStagePlayerMotions(void);
void UnregisterStagePlayerMotions(void);
void BigSplashLoadTextures(void);
void BigSplashReleaseTextures(void);
void BigSplashCreate(const NJS_POINT3 *, const Angle3 *, f32, f32);
void CreateFogManager(void);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void njDisableFog(void);
void gjSetFog(void);
void WaterWaveUpdate(f32 x, f32 y);
void BgExec(task *tp);
void BgExec_Display(task *tp);
void BgExec_DisplaySorted(task *tp);
void StageEnvironmentDestroy(task *tp);


void MetalHarborInit(void)
{
    task *environment;
    late_InitLandDraw(0x100, &metal_harbor_scene_geometry_land_table);
    LoadTextureResourceGroups(metal_harbor_common_texture_archives_texture_archive_table, metal_harbor_common_texture_archives_texture_lists_2);
    CheckTextureResourceGroupsLoaded(metal_harbor_common_texture_archives_texture_archive_table, metal_harbor_common_texture_archives_texture_lists_2);
    LoadTextureResourceGroups(metal_harbor_background_configuration_texture_archive_table, metal_harbor_background_configuration_texture_lists_2);
    CheckTextureResourceGroupsLoaded(metal_harbor_background_configuration_texture_archive_table, metal_harbor_background_configuration_texture_lists_2);
    metal_harbor_stage_object_edit = set_read_stage(NULL, 0x800);
    set_start(&metal_harbor_object_dispatch_table_set_object_table, metal_harbor_stage_object_edit);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &metal_harbor_background_configuration_lights[0]);
    SetLightRecord(1, &metal_harbor_background_configuration_lights[1]);
    SetLightRecord(2, &metal_harbor_background_configuration_lights[0]);
    SetLightRecord(3, &metal_harbor_background_configuration_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(metal_harbor_stg10_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(metal_harbor_m_harb1_adx_filename_2);
    path_create_manager(metal_harbor_stage_paths_and_sea_texture_keys_route_table);
    environment = CreateElementalTask(IM_TWK, LEV_1, BgExec, metal_harbor_bg_exec_text);
    if (environment != NULL) {
        environment->disp = BgExec_Display;
        environment->disp_sort = BgExec_DisplaySorted;
        environment->dest = StageEnvironmentDestroy;
        FootstepSoundCreate(0, 4, 3, environment);
    }
    CreatePlayerFallDeathTask(&metal_harbor_stage_player_bounds);
    RegisterStagePlayerMotions();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback24)
        stagePlayerEffectCallbacks.callback24 = BigSplashCreate;
    BigSplashLoadTextures();
    FogGCDataLoad(metal_harbor_stg10_fog_bin_filename, &metal_harbor_stage_main_fog);
    FogGCDataLoad(metal_harbor_stg10_fog_b_bin_filename, &metal_harbor_stage_alternate_fog);
    njDisableFog();
    gjSetFog();
    LoadStageDialogBanks(metal_harbor_mh0010_label);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = NULL;
    chaos_drive_provider.get_number_icon = NULL;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = NULL;
    chaos_drive_provider.query = NULL;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = NULL;
    SoundLoadMenuBank(metal_harbor_se_ac_mh_mlt_text, &metal_harbor_stage_sound_bank);
}

void StageFinish(void)
{
    FreeStageDialogBanks();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    if (stagePlayerEffectCallbacks.callback24 == BigSplashCreate)
        stagePlayerEffectCallbacks.callback24 = NULL;
    BigSplashReleaseTextures();
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(metal_harbor_common_texture_archives_texture_archive_table, metal_harbor_common_texture_archives_texture_lists_2);
    ReleaseTextureResourceGroups(metal_harbor_background_configuration_texture_archive_table, metal_harbor_background_configuration_texture_lists_2);
    set_end();
    if (metal_harbor_stage_object_edit) {
        FreeResourceBuffer(metal_harbor_stage_object_edit);
        metal_harbor_stage_object_edit = NULL;
    }
    DestroyLandManagerTask();
    UnregisterStagePlayerMotions();
}


void StageSequenceSpeed(task *tp)
{
    taskwk *work = tp->twp;
    playerwk *player = playerpwp[0];
    s32 adjustment;

    if (player != NULL) {
        f32 fraction = player->spd.x;

        if (fraction >= 6.9f)
            fraction = 1.0f;
        else if (fraction > 1.38f) {
            fraction -= 1.38f;
            fraction /= 148.62f;
        } else
            fraction = 0.0f;

        adjustment = (s32)(182.04445f * metal_harbor_stage_speed_base) +
                     (s32)((f32)(s32)(182.04445f * metal_harbor_stage_speed_variation) * sqrtf(fraction));
    }
}

void StageSequenceCamera(task *tp)
{
    taskwk *work = tp->twp;

    CreateFogManager();
    switch ((s8)work->mode) {
    case 0:
        StageSequenceSpeed(tp);
        break;
    }
}


/** Updates the background and sound in response to missile progress and stage time. */
void BgExec(task *tp)
{
    taskwk *work = tp->twp;
    s16 mode;

    WaterWaveUpdate(0.0f, 0.0f);
    if (PlayerInputTriggerController && (mode = (s8)PlayerInputTriggerController->twp->mode) != 0) {
        metal_harbor_stage_camera_distance = 800.0f;
        if (!(work->smode & 6))
            work->smode |= 4;
        if ((mode == 3 || mode == 5) && PlayerInputTriggerController->twp->wtimer > 240) {
            metal_harbor_stage_camera_distance = 2000.0f;
            work->smode &= ~6;
            work->smode |= 1;
        }
    } else {
        work->smode = 0;
        metal_harbor_stage_camera_distance = 0.0f;
    }
    if (sa2GameState.stageFrameCount < 10)
        BGM_Play(metal_harbor_m_harb1_adx_filename_2);
}

GC_FOG_DATA metal_harbor_stage_main_fog;
GC_FOG_DATA metal_harbor_stage_alternate_fog;
#undef StageSequenceCamera
#undef StageSequenceSpeed
#undef StageFinish
#undef StageEnvironmentDestroy

#include <MAIN/camera_system_local.h>
#include <OBJECT/fog_data_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_POINT3 metal_harbor_stage_environment_state_points;
extern GC_FOG_DATA metal_harbor_stage_main_fog;
extern GC_FOG_DATA metal_harbor_stage_alternate_fog;
extern NJS_TEXLIST metal_harbor_sea_background_models_texture_list_2;
extern NJS_CNK_OBJECT metal_harbor_sea_background_models_chunk_object_2;
extern NJS_CNK_OBJECT metal_harbor_sea_background_models_chunk_object_1;

void SelectFogManagerData(GC_FOG_DATA *fog);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);
void WaterWaveDraw(void);

/* The native callback loads the task work before returning. */
void StageEnvironmentDestroy(task *tp)
{
    taskwk * work = tp->twp;
}


// DEV: Use the live camera position and task mode for each Metal Harbor scene draw.
void BgExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    position.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    position.y = -0.1f;
    position.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    if (work->smode & 4) {
        metal_harbor_stage_environment_state_points = position;
        work->smode &= ~4;
        work->smode |= 2;
    }
    if (!(work->smode & 1)) {
        njDisableFog();
        gjSetFog();
        if (pCameraLocations[CurrentCameraNumber]->pos.y < 1300.0f) {
            njPushMatrixEx();
            njTranslateV(NULL, &position);
            njSetTexture(&metal_harbor_sea_background_models_texture_list_2);
            njCnkDrawCachedObject(&metal_harbor_sea_background_models_chunk_object_2);
            njPopMatrix(1);
        }
        SelectFogManagerData(&metal_harbor_stage_main_fog);
        njEnableFog();
        gjSetFog();
    } else {
        SelectFogManagerData(&metal_harbor_stage_alternate_fog);
    }
}

// DEV: Use the live camera position and task mode for each Metal Harbor scene draw.
void BgExec_DisplaySorted(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;

    position.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    position.y = -0.1f;
    position.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    if (!(work->smode & 1)) {
        if (work->smode & 2) {
            position = metal_harbor_stage_environment_state_points;
        }
        position.y -= 0.5f;
        njPushMatrixEx();
        njTranslateV(NULL, &position);
        njTranslateV(NULL, &metal_harbor_sea_background_models_chunk_object_1.pos);
        WaterWaveDraw();
        njPopMatrix(1);
    }
}
#include <samt/core.h>
#include <samt/sonic/task.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

size_assert(OBJ_ITEMENTRY, 16);

extern void Ring(task *tp);
extern void RingPlacementWaveInit(task *tp);
extern void RingPlacementCircleInit(task *tp);
extern void ObjectSpring(task *tp);
extern void ObjectSpringB(task *tp);
extern void ObjectSavePoint(task *tp);
extern void Object3Spring(task *tp);
extern void ObjectBigjump(task *tp);
extern void ObjectKasoku(task *tp);
extern void ObjectSwitch(task *tp);
extern void GroundMonitorUpdate(task *tp);
extern void ItemMonitorUpdate(task *tp);
extern void FloatingRewardUpdate(task *tp);
extern void ObjectLevelUpItem(task *tp);
extern void GoalRingGCInitialize(task *tp);
extern void ObjectEmerald(task *tp);
extern void ObjectUDReel(task *tp);
extern void ObjectOri(task *tp);
extern void PlacementTargetInit(task *tp);
extern void ContainerWood(task *tp);
extern void ContainerIron(task *tp);
extern void ObjectRocketLauncher(task *tp);
extern void ObjectRocketMissile(task *tp);
extern void HintMonitorInitialize(task *tp);
extern void HintBoxInitialize(task *tp);
extern void ObjectMessenger(task *tp);
extern void ObjectSSS(task *tp);
extern void ObjectSolidbox(task *tp);
extern void StageGCResourceTaskInit(task *tp);
extern void ObjectSoapSw(task *tp);
extern void ObjectSkull(task *tp);
extern void ObjectPSkull(task *tp);
extern void ObjectChaoPipe(task *tp);
extern void Minimal_Init(task *tp);
extern void ObjectWsmmls(task *tp);
extern void ObjectChaoContainer(task *tp);
extern void StageVolumeCreate(task *tp);
extern void InteractionGCCreate(task *tp);
extern void ObjectKDasiba(task *tp);
extern void ActivationGCInitialize(task *tp);
extern void InitializeSolidMotion(task *tp);
extern void ObjectKDItemBox(task *tp);
extern void RingTriggerWaveInit(task *tp);
extern void RingTriggerCircleInit(task *tp);
extern void ConditionalSpringCreate(task *tp);
extern void ConditionalSpringBCreate(task *tp);
extern void ObjectCollisionSphere(task *tp);
extern void ObjectCollisionCylinder(task *tp);
extern void ObjectCollisionRectangle(task *tp);
extern void ObjectCollisionWall(task *tp);
extern void ObjectCollisionWallCircle(task *tp);
extern void ChunkPropInitialize(task *tp);
extern void RangeTaskInitialize(task *tp);
extern void InitializeFogZone(task *tp);
extern void BunchinInitialize(task *tp);
extern void RotatingPlatformInitialize(task *tp);
extern void EnemyKumi(task *tp);
extern void EnemyGold(task *tp);
extern void PathEnemyUpdate(task *tp);
extern void HoverShooterExecute(task *tp);
extern void ObjectEShouko(task *tp);
extern void EnemyShoukoTriggerInit(task *tp);
extern void ObjectMhmissile(task *tp);
extern void SlidingPlatformInitialize(task *tp);
extern void ObjectMhcontb(task *tp);
extern void ObjectLightSwitch(task *tp);
extern void BridgeLongInit(task *tp);
extern void BridgeShortInit(task *tp);
extern void BridgeMiniInit(task *tp);
extern void BridgeSlopeInit(task *tp);
extern void ObjectMhslider(task *tp);
extern void ObjectCover(task *tp);
extern void ObjectRader(task *tp);
extern void LightBarInit(task *tp);
extern void ObjectCbri(task *tp);
extern void ObjectDammy(task *tp);
extern void ObjectBcol(task *tp);
extern void LateralSlidingPlatformInitialize(task *tp);
extern void ObjectBoab(task *tp);
extern void ObjectStopper(task *tp);
extern void ObjectPic(task *tp);
extern void RollingMobileInitialize(task *tp);
extern void ObjectNet(task *tp);
extern void ObjectKamome(task *tp);
extern void ObjectIsland(task *tp);
extern void ObjectTank(task *tp);
extern void StageObjectRangeExec(task *tp);
extern void ObjectLinkLink(task *tp);
extern void AttachmentInit(task *tp);
extern void LightingZoneInit(task *tp);

extern char metal_harbor_ring_text[];
extern char metal_harbor_ring_linear_text[];
extern char metal_harbor_ring_circle_text[];
extern char metal_harbor_spra_text[];
extern char metal_harbor_sprb_text[];
extern char metal_harbor_3_spring_label[];
extern char metal_harbor_bigjump_text[];
extern char metal_harbor_kasoku_text[];
extern char metal_harbor_savepoint_text[];
extern char metal_harbor_switch_text[];
extern char metal_harbor_itembox_text[];
extern char metal_harbor_itemboxair_text[];
extern char metal_harbor_itemboxballoon_text[];
extern char metal_harbor_levupdai_text[];
extern char metal_harbor_goalring_text[];
extern char metal_harbor_emerald_text[];
extern char metal_harbor_udreel_text[];
extern char metal_harbor_ori_text[];
extern char metal_harbor_dynamite_text[];
extern char metal_harbor_contwood_text[];
extern char metal_harbor_contiron_text[];
extern char metal_harbor_rocket_text[];
extern char metal_harbor_rocketmisssile_text[];
extern char metal_harbor_schbox_text[];
extern char metal_harbor_hintbox_text[];
extern char metal_harbor_msger_text[];
extern char metal_harbor_sss_text[];
extern char metal_harbor_solidbox_text[];
extern char metal_harbor_dmyobj_text[];
extern char metal_harbor_soap_sw_text[];
extern char metal_harbor_skull_text[];
extern char metal_harbor_pskull_text[];
extern char metal_harbor_chaopipe_text[];
extern char metal_harbor_minimal_text[];
extern char metal_harbor_wsmmls_text[];
extern char metal_harbor_contchao_text[];
extern char metal_harbor_stoplsd_text[];
extern char metal_harbor_knudai_text[];
extern char metal_harbor_kdasiba_text[];
extern char metal_harbor_kdwarphole_text[];
extern char metal_harbor_kddoor_text[];
extern char metal_harbor_kditembox_text[];
extern char metal_harbor_kddrngl_text[];
extern char metal_harbor_kddrngc_text[];
extern char metal_harbor_kdspring_text[];
extern char metal_harbor_kdspringb_text[];
extern char metal_harbor_sphere_text[];
extern char metal_harbor_ccyl_text[];
extern char metal_harbor_ccube_text[];
extern char metal_harbor_cwall_text[];
extern char metal_harbor_ccircle_text[];
extern char metal_harbor_modmod_text[];
extern char metal_harbor_effobj0_label[];
extern char metal_harbor_eflensf0_label[];
extern char metal_harbor_bunchin_text[];
extern char metal_harbor_ironball2_label[];
extern char metal_harbor_e_kumi_text[];
extern char metal_harbor_e_gold_text[];
extern char metal_harbor_e_path_text[];
extern char metal_harbor_e_kyoko_text[];
extern char metal_harbor_e_shouko_text[];
extern char metal_harbor_e_sw_shouko_text[];
extern char metal_harbor_mhmissile_text[];
extern char metal_harbor_mhcont_text[];
extern char metal_harbor_mhcontb_text[];
extern char metal_harbor_light_sw_text[];
extern char metal_harbor_msbrilong_text[];
extern char metal_harbor_msbrishort_text[];
extern char metal_harbor_msbrimini_text[];
extern char metal_harbor_msbrislope_text[];
extern char metal_harbor_mhslider_text[];
extern char metal_harbor_cover_text[];
extern char metal_harbor_rader_text[];
extern char metal_harbor_signal_text[];
extern char metal_harbor_cbri_text[];
extern char metal_harbor_dammy_text[];
extern char metal_harbor_bcol_text[];
extern char metal_harbor_mhcont0_label[];
extern char metal_harbor_boab_text[];
extern char metal_harbor_stopper_text[];
extern char metal_harbor_pic_text[];
extern char metal_harbor_truck_text[];
extern char metal_harbor_net_text[];
extern char metal_harbor_kamome_text[];
extern char metal_harbor_mhcont_f_text[];
extern char metal_harbor_signal_f_text[];
extern char metal_harbor_mhcont0_f_label[];
extern char metal_harbor_island_text[];
extern char metal_harbor_tank_text[];
extern char metal_harbor_big_the_cat_text[];
extern char metal_harbor_linklink_text[];
extern char metal_harbor_board_text[];
extern char metal_harbor_g_light_sw_text[];

OBJ_ITEMENTRY metal_harbor_object_dispatch_table_set_objects[93] = {
    { 2, 2, 16, 0.0f, Ring, metal_harbor_ring_text },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, metal_harbor_ring_linear_text },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, metal_harbor_ring_circle_text },
    { 2, 2, 0, 0.0f, ObjectSpring, metal_harbor_spra_text },
    { 2, 2, 0, 0.0f, ObjectSpringB, metal_harbor_sprb_text },
    { 2, 2, 0, 0.0f, Object3Spring, metal_harbor_3_spring_label },
    { 6, 2, 0, 0.0f, ObjectBigjump, metal_harbor_bigjump_text },
    { 2, 2, 0, 0.0f, ObjectKasoku, metal_harbor_kasoku_text },
    { 14, 2, 0, 0.0f, ObjectSavePoint, metal_harbor_savepoint_text },
    { 2, 2, 0, 0.0f, ObjectSwitch, metal_harbor_switch_text },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, metal_harbor_itembox_text },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, metal_harbor_itemboxair_text },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, metal_harbor_itemboxballoon_text },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, metal_harbor_levupdai_text },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, metal_harbor_goalring_text },
    { 2, 2, 4, 0.0f, ObjectEmerald, metal_harbor_emerald_text },
    { 2, 2, 0, 0.0f, ObjectUDReel, metal_harbor_udreel_text },
    { 2, 2, 0, 0.0f, ObjectOri, metal_harbor_ori_text },
    { 2, 2, 0, 0.0f, PlacementTargetInit, metal_harbor_dynamite_text },
    { 2, 2, 0, 0.0f, ContainerWood, metal_harbor_contwood_text },
    { 2, 2, 0, 0.0f, ContainerIron, metal_harbor_contiron_text },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, metal_harbor_rocket_text },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, metal_harbor_rocketmisssile_text },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, metal_harbor_schbox_text },
    { 2, 2, 0, 0.0f, HintBoxInitialize, metal_harbor_hintbox_text },
    { 3, 2, 0, 0.0f, ObjectMessenger, metal_harbor_msger_text },
    { 3, 2, 0, 0.0f, ObjectSSS, metal_harbor_sss_text },
    { 2, 2, 0, 0.0f, ObjectSolidbox, metal_harbor_solidbox_text },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, metal_harbor_dmyobj_text },
    { 2, 2, 0, 0.0f, ObjectSoapSw, metal_harbor_soap_sw_text },
    { 2, 2, 0, 0.0f, ObjectSkull, metal_harbor_skull_text },
    { 3, 2, 0, 0.0f, ObjectPSkull, metal_harbor_pskull_text },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, metal_harbor_chaopipe_text },
    { 2, 2, 0, 0.0f, Minimal_Init, metal_harbor_minimal_text },
    { 2, 2, 0, 0.0f, ObjectWsmmls, metal_harbor_wsmmls_text },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, metal_harbor_contchao_text },
    { 2, 2, 0, 0.0f, StageVolumeCreate, metal_harbor_stoplsd_text },
    { 6, 2, 1, 1000000.0f, InteractionGCCreate, metal_harbor_knudai_text },
    { 6, 2, 0, 0.0f, ObjectKDasiba, metal_harbor_kdasiba_text },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, metal_harbor_kdwarphole_text },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, metal_harbor_kddoor_text },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, metal_harbor_kditembox_text },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, metal_harbor_kddrngl_text },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, metal_harbor_kddrngc_text },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, metal_harbor_kdspring_text },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, metal_harbor_kdspringb_text },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, metal_harbor_sphere_text },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, metal_harbor_ccyl_text },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, metal_harbor_ccube_text },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, metal_harbor_cwall_text },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, metal_harbor_ccircle_text },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, metal_harbor_modmod_text },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, metal_harbor_effobj0_label },
    { 2, 2, 2, 0.0f, InitializeFogZone, metal_harbor_eflensf0_label },
    { 6, 2, 0, 0.0f, BunchinInitialize, metal_harbor_bunchin_text },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, metal_harbor_ironball2_label },
    { 2, 2, 4, 0.0f, EnemyKumi, metal_harbor_e_kumi_text },
    { 2, 2, 4, 0.0f, EnemyGold, metal_harbor_e_gold_text },
    { 2, 2, 5, 1000000.0f, PathEnemyUpdate, metal_harbor_e_path_text },
    { 2, 2, 4, 0.0f, HoverShooterExecute, metal_harbor_e_kyoko_text },
    { 2, 2, 5, 4000000.0f, ObjectEShouko, metal_harbor_e_shouko_text },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, metal_harbor_e_sw_shouko_text },
    { 2, 2, 1, 2250000.0f, ObjectMhmissile, metal_harbor_mhmissile_text },
    { 6, 2, 0, 0.0f, SlidingPlatformInitialize, metal_harbor_mhcont_text },
    { 6, 2, 0, 0.0f, ObjectMhcontb, metal_harbor_mhcontb_text },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, metal_harbor_light_sw_text },
    { 6, 2, 1, 4000000.0f, BridgeLongInit, metal_harbor_msbrilong_text },
    { 6, 2, 1, 4000000.0f, BridgeShortInit, metal_harbor_msbrishort_text },
    { 6, 2, 1, 3240000.0f, BridgeMiniInit, metal_harbor_msbrimini_text },
    { 6, 2, 1, 3240000.0f, BridgeSlopeInit, metal_harbor_msbrislope_text },
    { 6, 2, 0, 0.0f, ObjectMhslider, metal_harbor_mhslider_text },
    { 6, 2, 1, 2250000.0f, ObjectCover, metal_harbor_cover_text },
    { 2, 2, 1, 4000000.0f, ObjectRader, metal_harbor_rader_text },
    { 2, 2, 0, 0.0f, LightBarInit, metal_harbor_signal_text },
    { 2, 2, 1, 2250000.0f, ObjectCbri, metal_harbor_cbri_text },
    { 2, 2, 1, 6250000.0f, ObjectDammy, metal_harbor_dammy_text },
    { 2, 2, 0, 0.0f, ObjectBcol, metal_harbor_bcol_text },
    { 6, 2, 0, 0.0f, LateralSlidingPlatformInitialize, metal_harbor_mhcont0_label },
    { 2, 2, 1, 2250000.0f, ObjectBoab, metal_harbor_boab_text },
    { 2, 2, 1, 1000000.0f, ObjectStopper, metal_harbor_stopper_text },
    { 3, 2, 0, 0.0f, ObjectPic, metal_harbor_pic_text },
    { 6, 2, 0, 0.0f, RollingMobileInitialize, metal_harbor_truck_text },
    { 2, 2, 0, 0.0f, ObjectNet, metal_harbor_net_text },
    { 2, 2, 1, 2250000.0f, ObjectKamome, metal_harbor_kamome_text },
    { 6, 2, 1, 1000000.0f, SlidingPlatformInitialize, metal_harbor_mhcont_f_text },
    { 2, 2, 1, 1000000.0f, LightBarInit, metal_harbor_signal_f_text },
    { 6, 2, 1, 1000000.0f, LateralSlidingPlatformInitialize, metal_harbor_mhcont0_f_label },
    { 2, 2, 1, 9000000.0f, ObjectIsland, metal_harbor_island_text },
    { 6, 2, 1, 4000000.0f, ObjectTank, metal_harbor_tank_text },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, metal_harbor_big_the_cat_text },
    { 2, 2, 0, 0.0f, ObjectLinkLink, metal_harbor_linklink_text },
    { 3, 2, 1, 640000.0f, AttachmentInit, metal_harbor_board_text },
    { 2, 2, 1, 1000000.0f, LightingZoneInit, metal_harbor_g_light_sw_text },
};

OBJ_ITEMTABLE metal_harbor_object_dispatch_table_set_object_table = {
#include "assets/stg10D/metal_harbor_object_dispatch_table_set_object_table.inc"
    metal_harbor_object_dispatch_table_set_object_table_fields_0(metal_harbor_object_dispatch_table_set_objects)
};

#include <samt/core.h>
#include <samt/ninja/ninja.h>
#include <include/MAIN/set_manager.h>

NJS_POINT3 metal_harbor_stage_environment_state_points;
OBJ_EDITTABLE *metal_harbor_stage_object_edit;

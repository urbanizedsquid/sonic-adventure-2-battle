/** Iron Gate setup, alarm and background tasks, and lighting effects. */
#include "assets/stg11D/stage.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmath.h>
#include <MAIN/game_state.h>
#include <MAIN/lighting_local.h>
#include <MAIN/bgm_control_api.h>
s32 StageFlagManagerGet(s32);
void StageFlagManagerSet(s32);
void GetStageTimer(u8 *, u8 *, u8 *);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);

#include <common/stg14_stage.h>
#include <MAIN/particle_emitters_local.h>
extern OBJ_LANDTABLE iron_gate_land_entries_land_table;
extern TEX_PVMTABLE iron_gate_stage_texture_archive_bindings_texture_archive_table[];
extern NJS_TEXLIST **iron_gate_stage_texture_list_texture_lists_2[];
extern OBJ_ITEMTABLE iron_gate_stage_object_catalog_set_object_table;
extern PL_KILLCOLLI iron_gate_platform_model_and_object_kill_collision_regions[4];
extern LIGHT iron_gate_stage_light_parameters_lights[2];
extern const SE_ENTRY iron_gate_stage_sound_entry;
extern GC_FOG_DATA iron_gate_stage_startup_storage_fog_data_2;
extern GC_FOG_DATA iron_gate_stage_startup_storage_fog_data_1;
extern char iron_gate_egg_weapon_bmp_text[];
extern LandPaletteRow iron_gate_land_palette_land_palette_row_records[];
extern NJS_POINT3 iron_gate_land_palette_points_1;
extern NJS_POINT3 iron_gate_land_palette_points_2;
extern OBJ_EDITTABLE *iron_gate_stage_startup_storage_word_state;
extern char iron_gate_stg11_light_bin_filename[];
extern char iron_gate_i_gate_adx_filename[];
extern char iron_gate_stg11_fog_bin_filename[];
extern char iron_gate_stg11_fog_b_bin_filename[];
extern char iron_gate_mh0011_label[];
extern char iron_gate_bh0011_label[];
extern char iron_gate_se_ac_ig_mlt_text[];
extern char iron_gate_bg_exec_text[];
extern f32 iron_gate_light_bomb_intensity_scale;
extern char iron_gate_light_bomb_exec_text[];
extern task *iron_gate_stage_startup_storage_task_1;
#include <Dolphin/gx.h>
extern GXAttnFn gx_attn_fn;
s32 LoadCachedStageMessageFile(const char *);
void FreeCachedStageMessageFile(void);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
task *CreateTaskLightController(void);
task *CreateBrokenDownSmoke(s32, task *);
void DestroyTaskLightController(void);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FreeLandMaskBitmap(void);

void BgExec(task *);
void BgExec_Display(task *);
void BgExec_Destroy(task *);
void PlayerMotionRegister(void);
void PlayerMotionShutdown(void);
void StageSceneInitHook(void);
void StageSceneExitHook(void);
void BlendedRadiusChunkDraw(f32, f32);
s32 LoadLightFile(const char *);
void LoadPrisonDialogBanks(const char *);
void FreeStageDialogBanks(void);
s32 CreateIronGateLightBomb(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void FogStartup(void);
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void IronGateInit(void)
{
    task *stageTask;

    late_InitLandDraw(0x80, &iron_gate_land_entries_land_table);
    LoadLandMaskBitmap(iron_gate_egg_weapon_bmp_text,
                       iron_gate_land_palette_land_palette_row_records,
                       &iron_gate_land_palette_points_1, &iron_gate_land_palette_points_2);
    LoadTextureResourceGroups(iron_gate_stage_texture_archive_bindings_texture_archive_table,
                              iron_gate_stage_texture_list_texture_lists_2);
    CheckTextureResourceGroupsLoaded(
        iron_gate_stage_texture_archive_bindings_texture_archive_table,
        iron_gate_stage_texture_list_texture_lists_2);
    iron_gate_stage_startup_storage_word_state = set_read_stage(NULL, 0x800);
    set_start(&iron_gate_stage_object_catalog_set_object_table,
              iron_gate_stage_startup_storage_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &iron_gate_stage_light_parameters_lights[0]);
    SetLightRecord(1, &iron_gate_stage_light_parameters_lights[1]);
    SetLightRecord(2, &iron_gate_stage_light_parameters_lights[0]);
    SetLightRecord(3, &iron_gate_stage_light_parameters_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadLightFile(iron_gate_stg11_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(iron_gate_i_gate_adx_filename);
    stageTask = CreateElementalTask(2U, 1, BgExec, iron_gate_bg_exec_text);
    if (stageTask != NULL) {
        if (iron_gate_stage_startup_storage_task_1 == NULL) {
            iron_gate_stage_startup_storage_task_1 = stageTask;
        }
        gx_attn_fn = 1;
        stageTask->disp = BgExec_Display;
        stageTask->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(iron_gate_platform_model_and_object_kill_collision_regions);
    PlayerMotionRegister();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = &HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback28 == NULL) {
        stagePlayerEffectCallbacks.callback28 = &BlendedRadiusChunkDraw;
    }
    FogGCDataLoad(iron_gate_stg11_fog_bin_filename, &iron_gate_stage_startup_storage_fog_data_2);
    FogGCDataLoad(iron_gate_stg11_fog_b_bin_filename, &iron_gate_stage_startup_storage_fog_data_1);
    CreateTaskLightController();
    LoadPrisonDialogBanks(iron_gate_mh0011_label);
    LoadCachedStageMessageFile(iron_gate_bh0011_label);
    SoundLoadMenuBank(iron_gate_se_ac_ig_mlt_text, &iron_gate_stage_sound_entry);
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = &AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = &DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = &AL_TrailFree;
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
    StageSceneInitHook();
    CreateBrokenDownSmoke(0, NULL);
    motion_spawn_callback = &CreateIronGateLightBomb;
}
// Shut down placed objects, particles and land management, and release the stage textures.
void IronGateExit(void)
{
    motion_spawn_callback = NULL;
    StageSceneExitHook();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    FreeLandMaskBitmap();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback28 == &BlendedRadiusChunkDraw) {
        stagePlayerEffectCallbacks.callback28 = NULL;
    }
    if (stagePlayerEffectCallbacks.callback00 == &DamegeRingScatter) {
        stagePlayerEffectCallbacks.callback00 = NULL;
    }
    if (stagePlayerEffectCallbacks.callback08 == &HUDItemIconAdd) {
        stagePlayerEffectCallbacks.callback08 = NULL;
    }
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(
        iron_gate_stage_texture_archive_bindings_texture_archive_table,
        iron_gate_stage_texture_list_texture_lists_2);
    set_end();
    if (iron_gate_stage_startup_storage_word_state != NULL) {
        FreeResourceBuffer(iron_gate_stage_startup_storage_word_state);
        iron_gate_stage_startup_storage_word_state = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void PrisonFogStartupTask(task *tp)
{
    FogStartup();
}

extern task *iron_gate_stage_startup_storage_task_2[];
extern s32 iron_gate_stage_startup_storage_signed_words;

void LightBombExec(task *tp)
{
    taskwk *work = tp->twp;
    f32 intensity = work->scl.x;

    work->scl.x = intensity + 0.5f * (tp->work.f - intensity);
    tp->work.f *= 0.97f;

    iron_gate_stage_startup_storage_signed_words |= 1 << work->smode;
    iron_gate_stage_startup_storage_task_2[work->smode] = tp;

    if (tp->work.f > 5.0f)
        tp->work.f = 5.0f;
    if (tp->work.f < 0.1f)
        DestroyTask(tp);
}

void LightBombExec_Destroy(task *tp)
{
    taskwk *work = tp->twp;

    gjSetLightSwitch(work->smode, 0);
    iron_gate_stage_startup_storage_signed_words &= (~1u) << work->smode;
    iron_gate_stage_startup_storage_task_2[work->smode] = NULL;
}

void LightBombExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR direction;
    NJS_POINT3 position;
    f32 intensity;

    direction.x = 0.0f;
    direction.y = -1.0f;
    direction.z = 0.0f;
    njUnitVector(&direction);
    intensity = work->scl.x;
    if (intensity > 1.0f)
        intensity = 1.0f;

    position = work->pos;
    position.y += 180.0f;
    njCalcPoint(NULL, &position, &position);
    njCalcVector(NULL, &direction, &direction);
    GXInitLightSpot(&gx_light_obj_table[work->smode], 3.0f + 25.0f * work->scl.x, GX_SP_COS2);
    GXInitLightDistAttn(&gx_light_obj_table[work->smode], 700.0f, 0.5f, GX_DA_MEDIUM);
    gjSetLightSwitch(work->smode, 1);
    gjSetLightVector(work->smode, direction.x, direction.y, direction.z);
    gjSetLightColor(work->smode, intensity, intensity, 0.9f * intensity);
    gjSetLightPosition(work->smode, position.x, position.y, position.z);
    gjLoadLight(work->smode);
}

// DEV: original bug. The callback falls through with stale r3. All 114 identified indirect callers overwrite it immediately.
s32 CreateIronGateLightBomb(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 intensity,
                            f32 phase)
{
    f32 strength;
    f32 nearestDistance;
    task *nearest;
    s32 missing;
    s32 slot;
    strength = intensity * iron_gate_light_bomb_intensity_scale;

    nearestDistance = 100000.0f;
    nearest = NULL;
    missing = 0;
    for (slot = 3; slot <= 4; ++slot) {
        if (iron_gate_stage_startup_storage_signed_words & (1 << slot)) {
            task *candidate = iron_gate_stage_startup_storage_task_2[slot];
            if (candidate != NULL) {
                f32 distance = njDistanceP2P(&candidate->twp->pos, position);
                if (distance < nearestDistance) {
                    nearest = iron_gate_stage_startup_storage_task_2[slot];
                    nearestDistance = distance;
                }
            } else {
                ++missing;
            }
        }
    }

    if (strength > 0.1f) {
        if (nearest != NULL && (nearestDistance < 130.0f || missing == 0)) {
            if (nearest->work.f < 2.0f) {
                nearest->work.f += strength;
                if (nearest->work.f > 2.0f) {
                    nearest->work.f = 2.0f;
                }
            }
        } else {
            for (slot = 3; slot <= 4; ++slot) {
                if (!(iron_gate_stage_startup_storage_signed_words & (1 << slot))) {
                    task *created = CreateElementalTask(IM_TWK, LEV_3, LightBombExec,
                                                        iron_gate_light_bomb_exec_text);
                    if (created != NULL) {
                        iron_gate_stage_startup_storage_signed_words |= 1 << slot;
                        created->disp = LightBombExec_Display;
                        created->dest = LightBombExec_Destroy;
                        created->twp->smode = (s8)slot;
                        if (missing == 2) {
                            if (strength > 3.0f) {
                                strength = 3.0f;
                            }
                            created->work.f = 2.0f * strength;
                        } else {
                            if (strength > 2.0f) {
                                strength = 2.0f;
                            }
                            created->work.f = strength;
                        }
                        created->twp->pos = *position;
                        iron_gate_stage_startup_storage_task_2[slot] = created;
                    }
                    break;
                }
            }
        }
    }
}

/** Plays the alarm while the corresponding stage flags are active. */
void BgExec(task *tp)
{
    taskwk *work = tp->twp;
    u8 minutes;
    u8 seconds;
    u8 frames;
    if ((StageFlagManagerGet(0x1F) == 0 && StageFlagManagerGet(0x1E) != 0) ||
        (StageFlagManagerGet(0x1D) == 0 && StageFlagManagerGet(0x1C) != 0)) {
        if (sa2GameState.stageFrameCount % 55u == 0)
            SE_CallTimed(5, work, 1, 0, 0x32);
    }
    if (StageFlagManagerGet(0) == 0) {
        StageFlagManagerSet(0);
        GetStageTimer(&minutes, &seconds, &frames);
        if ((s8)minutes == 0 && (s8)seconds == 0 && (s8)frames < 10)
            voice_play(0x775, 0);
    }
}

void BgExec_Display(task *tp)
{
    f32 lightHeight;
    NJS_POINT3 position;
    NJS_VECTOR playerDirection;
    f32 lightReach;
    NJS_POINT3 spot;
    if (playertwp[0] != NULL) {
        playerDirection.x = -1.0f;
        playerDirection.y = -0.05f;
        playerDirection.z = 0.0f;
        njUnitVector(&playerDirection);
        njPushMatrixEx();
        njRotateY(NULL, (Angle)(0x8000u - (u32)playertwp[0]->ang.y));
        njCalcVector(NULL, &playerDirection, &playerDirection);
        njPopMatrixEx();
        position = playertwp[0]->pos;
        lightHeight = 10.0f;
        position.y += lightHeight;
        njCalcPoint(NULL, &position, &position);
        lightReach = 8.0f;
        position.x += lightReach * -playerDirection.x;
        position.y += lightReach * -playerDirection.y;
        position.z += lightReach * -playerDirection.z;
        GXInitLightSpot(&gx_light_obj_table[1], 35.0f, GX_SP_COS);
        GXInitLightDistAttn(&gx_light_obj_table[1], 200.0f, 0.3f, GX_DA_STEEP);
        gjSetLightSwitch(1, 1);
        gjSetLightVector(1, playerDirection.x, playerDirection.y, playerDirection.z);
        gjSetLightColor(1, 1.0f, 1.0f, 0.8f);
        gjSetLightPosition(1, position.x, position.y, position.z);
        gjLoadLight(1);
    }
    if ((StageFlagManagerGet(0x1F) == 0 && StageFlagManagerGet(0x1E) != 0) ||
        (StageFlagManagerGet(0x1D) == 0 && StageFlagManagerGet(0x1C) != 0)) {
        NJS_VECTOR stageDirection;
        stageDirection.x = 0.0f;
        stageDirection.y = -0.2f;
        stageDirection.z = 1.0f;
        njUnitVector(&stageDirection);
        njPushMatrixEx();
        njRotateY(NULL, (Angle)((sa2GameState.stageFrameCount * 0x300u) & 0x7FFF));
        njCalcVector(NULL, &stageDirection, &stageDirection);
        njPopMatrixEx();
        spot.x = 0.0f;
        spot.y = -10.0f;
        spot.z = 100.0f;
        GXInitLightSpot(&gx_light_obj_table[2], 35.0f, GX_SP_COS);
        GXInitLightDistAttn(&gx_light_obj_table[2], 800.0f, 0.5f, GX_DA_GENTLE);
        gjSetLightSwitch(2, 1);
        gjSetLightVector(2, stageDirection.x, stageDirection.y, stageDirection.z);
        gjSetLightColor(2, 1.0f, 0.1f, 0.3f);
        gjSetLightPosition(2, spot.x, spot.y, spot.z);
        gjLoadLight(2);
        stageDirection.x = 0.0f;
        stageDirection.y = -0.1f;
        stageDirection.z = 1.0f;
        njUnitVector(&stageDirection);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, (Angle)((sa2GameState.stageFrameCount * (u32)-0x470) & 0x7FFF));
        njCalcVector(NULL, &stageDirection, &stageDirection);
        njPopMatrixEx();
        spot.x = 0.0f;
        spot.y = -50.0f;
        spot.z = 0.0f;
        GXInitLightSpot(&gx_light_obj_table[3], 30.0f, GX_SP_COS);
        GXInitLightDistAttn(&gx_light_obj_table[3], 800.0f, 0.5f, GX_DA_GENTLE);
        gjSetLightSwitch(3, 1);
        gjSetLightVector(3, stageDirection.x, stageDirection.y, stageDirection.z);
        gjSetLightColor(3, 1.0f, 0.3f, 0.1f);
        gjSetLightPosition(3, spot.x, spot.y, spot.z);
        gjLoadLight(3);
        return;
    }
    gjSetLightSwitch(2, 0);
    gjSetLightSwitch(3, 0);
}

const SE_TBL iron_gate_stage_sound_table[] = {ASSET_iron_gate_stage_sound_table};
const SE_ENTRY iron_gate_stage_sound_entry = {
#include "assets/stg11D/iron_gate_stage_sound_entry.inc"
    iron_gate_stage_sound_entry_fields_0((SE_TBL *)iron_gate_stage_sound_table)};

#include <samt/core.h>
/* Exact declaration from MAIN/ninja_chunk_draw_local.h. */
extern GXAttnFn gx_attn_fn;
extern task *iron_gate_stage_startup_storage_task_1;

void BgExec_Destroy(task *tp)
{
    gx_attn_fn = 2;
    gjSetLightSwitch(1, 0);
    gjSetLightSwitch(2, 0);
    gjSetLightSwitch(3, 0);
    gjSetLightSwitch(4, 0);
    if (iron_gate_stage_startup_storage_task_1 == tp)
        iron_gate_stage_startup_storage_task_1 = 0;
}

char iron_gate_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";

char iron_gate_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";

char iron_gate_e_path_text[7] __attribute__((aligned(4))) = "E PATH";

#include "OBJECT/chunk_geometry.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 16);
extern OBJ_ITEMENTRY iron_gate_stage_object_catalog_set_objects[92];
extern char shared_item_catalog_labels_ring_text[];
extern char shared_item_catalog_labels_spra_text[];
extern char shared_item_catalog_labels_sprb_text[];
extern char iron_gate_kasoku_text[];
extern char iron_gate_savepoint_text[];
extern char iron_gate_switch_text[];
extern char iron_gate_itembox_text[];
extern char iron_gate_itemboxair_text[];
extern char iron_gate_ironball2_label[];
extern char iron_gate_bigjump_text[];
extern char iron_gate_rocket_text[];
extern char iron_gate_modmod_text[];
extern char iron_gate_itemboxballoon_text[];
extern char iron_gate_goalring_text[];
extern char iron_gate_emerald_text[];
extern char iron_gate_bunchin_text[];
extern char iron_gate_ring_linear_text[];
extern char iron_gate_ring_circle_text[];
extern char iron_gate_3_spring_label[];
extern char iron_gate_dynamite_text[];
extern char iron_gate_udreel_text[];
extern char iron_gate_chaopipe_text[];
extern char iron_gate_ori_text[];
extern char iron_gate_contwood_text[];
extern char iron_gate_contiron_text[];
extern char iron_gate_levupdai_text[];
extern char iron_gate_rocketmisssile_text[];
extern char iron_gate_skull_text[];
extern char iron_gate_schbox_text[];
extern char iron_gate_hintbox_text[];
extern char iron_gate_knudai_text[];
extern char iron_gate_sss_text[];
extern char iron_gate_e_emi_text[];
extern char iron_gate_e_gold_text[];
extern char iron_gate_e_kyoko_text[];
extern char iron_gate_kskull_text[];
extern char iron_gate_bubble_text[];
extern char iron_gate_bubbles_text[];
extern char iron_gate_minimal_text[];
extern char iron_gate_wsmmls_text[];
extern char iron_gate_kdasiba_text[];
extern char iron_gate_kdwarphole_text[];
extern char iron_gate_kddoor_text[];
extern char iron_gate_kditembox_text[];
extern char iron_gate_msger_text[];
extern char iron_gate_contchao_text[];
extern char iron_gate_kddrngl_text[];
extern char iron_gate_kddrngc_text[];
extern char iron_gate_kdspring_text[];
extern char iron_gate_kdspringb_text[];
extern char iron_gate_effobj0_label[];
extern char iron_gate_sphere_text[];
extern char iron_gate_ccyl_text[];
extern char iron_gate_ccube_text[];
extern char iron_gate_cwall_text[];
extern char iron_gate_ccircle_text[];
extern char iron_gate_elv_text[];
extern char iron_gate_sheltv_text[];
extern char iron_gate_shelth_text[];
extern char iron_gate_fencel_text[];
extern char iron_gate_fences_text[];
extern char iron_gate_bridge_text[];
extern char iron_gate_siren_text[];
extern char iron_gate_fluo_text[];
extern char iron_gate_cam_text[];
extern char iron_gate_mlift_text[];
extern char iron_gate_tank_text[];
extern char iron_gate_mecha_text[];
extern char iron_gate_signa_text[];
extern char iron_gate_bombe_text[];
extern char iron_gate_rmissile_text[];
extern char iron_gate_e_kumi_text[];
extern char iron_gate_e_ai_text[];
extern char iron_gate_lshelth_text[];
extern char iron_gate_lsheltv_text[];
extern char iron_gate_sgoal_text[];
extern char iron_gate_e_kumi_f_text[];
extern char iron_gate_e_ai_f_text[];
extern char iron_gate_e_emi_f_text[];
extern char iron_gate_e_kyoko_f_text[];
extern char iron_gate_e_kumi_n_text[];
extern char iron_gate_e_ai_n_text[];
extern char iron_gate_e_emi_n_text[];
extern char iron_gate_e_kyoko_n_text[];
extern char iron_gate_stoplockon_text[];
extern char iron_gate_light_sw_text[];
extern char iron_gate_big_the_cat_text[];
extern char iron_gate_linklink_text[];
extern char iron_gate_e_path_text[];
extern char iron_gate_se_text[];
extern char iron_gate_missile_text[];
extern char iron_gate_panel_text[];
extern void ObjectChaoPipe(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void Ring(task *);
extern void ObjectBombe(task *);
extern void StageGoalInit(task *);
extern void StageFenceSmallInit(task *);
extern void StageFenceLargeInit(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectStopLockOn(task *);
extern void StagePanelInit(task *);
extern void ObjectElv(task *);
extern void Object3Spring(task *);
extern void ObjectKasoku(task *);
extern void ObjectBigjump(task *);
extern void BubbleGCPeriodicEmitterInitialize(task *);
extern void BubbleGCEmitterInitialize(task *);
extern void BunchinInitialize(task *);
extern void ObjectContchao(task *);
extern void ContainerIron(task *);
extern void ContainerWood(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void PlacementTargetInit(task *);
extern void RangeTaskInitialize(task *);
extern void ObjectEmerald(task *);
extern void GoalRingGCInitialize(task *);
extern void HintBoxInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void GroundMonitorUpdate(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectKDasiba(task *);
extern void ObjectFluo(task *);
extern void ObjectKddoor(task *);
extern void ObjectKditembox(task *);
extern void RingTriggerWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void ObjectKdwarphole(task *);
extern void ObjectBridge(task *);
extern void InteractionGCCreate(task *);
extern void ObjectLevelUpItem(task *);
extern void ObjectMlift(task *);
extern void LightVolumeInit(task *);
extern void StageSequenceTriggerInit(task *);
extern void ObjectMessenger(task *);
extern void ObjectOri(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectSavePoint(task *);
extern void HintMonitorInitialize(task *);
extern void ObjectKSkull(task *);
extern void ObjectSkull(task *);
extern void GateInit(task *);
extern void ObjectSwitch(task *);
extern void BouncingSwitchWeightInit(task *);
extern void ObjectUDReel(task *);
extern void ObjectWSMMLS(task *);
extern void ChunkPropInitialize(task *);
extern void ObjectLsheltv(task *);
extern void PathEnemyUpdate(task *);
extern void EnemyGold(task *);
extern void EnemyKumi(task *);
extern void MechaInit(task *);
extern void ObjectEEmi(task *);
extern void ObjectMissile(task *);
extern void PatrolShooterExecute(task *);
extern void HoverShooterExecute(task *);
extern void StageSoundInit(task *);
extern void ObjectShelth(task *);
extern void ObjectSheltv(task *);
extern void ObjectSigna(task *);
extern void ObjectSiren(task *);
extern void DeviceInit(task *);
extern void CAMTargetInitialize(task *);
extern void Minimal_Init(task *);

char iron_gate_se_text[3] __attribute__((aligned(4))) = "SE";

char iron_gate_missile_text[8] __attribute__((aligned(4))) = "MISSILE";

char iron_gate_panel_text[6] __attribute__((aligned(4))) = "PANEL";

OBJ_ITEMENTRY iron_gate_stage_object_catalog_set_objects[92] = {
    {2u, 2u, 16, 0.0f, (EDIT_FUNC)Ring, shared_item_catalog_labels_ring_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSpring, shared_item_catalog_labels_spra_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSpringB, shared_item_catalog_labels_sprb_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKasoku, iron_gate_kasoku_text},
    {14u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSavePoint, iron_gate_savepoint_text},
    {2u, 2u, 1, 4000000.0f, (EDIT_FUNC)ObjectSwitch, iron_gate_switch_text},
    {2u, 2u, 48, 0.0f, (EDIT_FUNC)GroundMonitorUpdate, iron_gate_itembox_text},
    {2u, 2u, 48, 0.0f, (EDIT_FUNC)ItemMonitorUpdate, iron_gate_itemboxair_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)RotatingPlatformInitialize, iron_gate_ironball2_label},
    {6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectBigjump, iron_gate_bigjump_text},
    {6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRocketLauncher, iron_gate_rocket_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ChunkPropInitialize, iron_gate_modmod_text},
    {2u, 2u, 48, 0.0f, (EDIT_FUNC)FloatingRewardUpdate, iron_gate_itemboxballoon_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)GoalRingGCInitialize, iron_gate_goalring_text},
    {2u, 2u, 4, 0.0f, (EDIT_FUNC)ObjectEmerald, iron_gate_emerald_text},
    {6u, 2u, 0, 0.0f, (EDIT_FUNC)BunchinInitialize, iron_gate_bunchin_text},
    {2u, 2u, 32, 0.0f, (EDIT_FUNC)RingPlacementWaveInit, iron_gate_ring_linear_text},
    {2u, 2u, 32, 0.0f, (EDIT_FUNC)RingPlacementCircleInit, iron_gate_ring_circle_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)Object3Spring, iron_gate_3_spring_label},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)PlacementTargetInit, iron_gate_dynamite_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectUDReel, iron_gate_udreel_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectChaoPipe, iron_gate_chaopipe_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectOri, iron_gate_ori_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ContainerWood, iron_gate_contwood_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ContainerIron, iron_gate_contiron_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectLevelUpItem, iron_gate_levupdai_text},
    {6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRocketMissile, iron_gate_rocketmisssile_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSkull, iron_gate_skull_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)HintMonitorInitialize, iron_gate_schbox_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)HintBoxInitialize, iron_gate_hintbox_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)InteractionGCCreate, iron_gate_knudai_text},
    {3u, 2u, 0, 0.0f, (EDIT_FUNC)BouncingSwitchWeightInit, iron_gate_sss_text},
    {2u, 2u, 4, 0.0f, (EDIT_FUNC)ObjectEEmi, iron_gate_e_emi_text},
    {2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyGold, iron_gate_e_gold_text},
    {2u, 2u, 4, 0.0f, (EDIT_FUNC)HoverShooterExecute, iron_gate_e_kyoko_text},
    {3u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKSkull, iron_gate_kskull_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)BubbleGCPeriodicEmitterInitialize, iron_gate_bubble_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)BubbleGCEmitterInitialize, iron_gate_bubbles_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)Minimal_Init, iron_gate_minimal_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectWSMMLS, iron_gate_wsmmls_text},
    {6u, 2u, 1, 1000000.0f, (EDIT_FUNC)ObjectKDasiba, iron_gate_kdasiba_text},
    {2u, 2u, 4, 0.0f, (EDIT_FUNC)ObjectKdwarphole, iron_gate_kdwarphole_text},
    {6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKddoor, iron_gate_kddoor_text},
    {2u, 2u, 48, 0.0f, (EDIT_FUNC)ObjectKditembox, iron_gate_kditembox_text},
    {3u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMessenger, iron_gate_msger_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectContchao, iron_gate_contchao_text},
    {2u, 2u, 32, 0.0f, (EDIT_FUNC)RingTriggerWaveInit, iron_gate_kddrngl_text},
    {2u, 2u, 32, 0.0f, (EDIT_FUNC)RingTriggerCircleInit, iron_gate_kddrngc_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ConditionalSpringCreate, iron_gate_kdspring_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ConditionalSpringBCreate, iron_gate_kdspringb_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)RangeTaskInitialize, iron_gate_effobj0_label},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionSphere, iron_gate_sphere_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionCylinder, iron_gate_ccyl_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionRectangle, iron_gate_ccube_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWall, iron_gate_cwall_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWallCircle, iron_gate_ccircle_text},
    {6u, 2u, 1, 490000.0f, (EDIT_FUNC)ObjectElv, iron_gate_elv_text},
    {2u, 2u, 5, 640000.0f, (EDIT_FUNC)ObjectSheltv, iron_gate_sheltv_text},
    {2u, 2u, 5, 640000.0f, (EDIT_FUNC)ObjectShelth, iron_gate_shelth_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)StageFenceLargeInit, iron_gate_fencel_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)StageFenceSmallInit, iron_gate_fences_text},
    {6u, 2u, 1, 360000.0f, (EDIT_FUNC)ObjectBridge, iron_gate_bridge_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSiren, iron_gate_siren_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectFluo, iron_gate_fluo_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)CAMTargetInitialize, iron_gate_cam_text},
    {6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMlift, iron_gate_mlift_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)DeviceInit, iron_gate_tank_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)MechaInit, iron_gate_mecha_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSigna, iron_gate_signa_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectBombe, iron_gate_bombe_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMissile, iron_gate_rmissile_text},
    {2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyKumi, iron_gate_e_kumi_text},
    {2u, 2u, 4, 0.0f, (EDIT_FUNC)PatrolShooterExecute, iron_gate_e_ai_text},
    {2u, 2u, 1, 3240000.0f, (EDIT_FUNC)GateInit, iron_gate_lshelth_text},
    {2u, 2u, 1, 3240000.0f, (EDIT_FUNC)ObjectLsheltv, iron_gate_lsheltv_text},
    {2u, 2u, 1, 640000.0f, (EDIT_FUNC)StageGoalInit, iron_gate_sgoal_text},
    {2u, 2u, 5, 360000.0f, (EDIT_FUNC)EnemyKumi, iron_gate_e_kumi_f_text},
    {2u, 2u, 5, 360000.0f, (EDIT_FUNC)PatrolShooterExecute, iron_gate_e_ai_f_text},
    {2u, 2u, 5, 360000.0f, (EDIT_FUNC)ObjectEEmi, iron_gate_e_emi_f_text},
    {2u, 2u, 5, 360000.0f, (EDIT_FUNC)HoverShooterExecute, iron_gate_e_kyoko_f_text},
    {2u, 2u, 5, 40000.0f, (EDIT_FUNC)EnemyKumi, iron_gate_e_kumi_n_text},
    {2u, 2u, 5, 40000.0f, (EDIT_FUNC)PatrolShooterExecute, iron_gate_e_ai_n_text},
    {2u, 2u, 5, 40000.0f, (EDIT_FUNC)ObjectEEmi, iron_gate_e_emi_n_text},
    {2u, 2u, 5, 40000.0f, (EDIT_FUNC)HoverShooterExecute, iron_gate_e_kyoko_n_text},
    {2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectStopLockOn, iron_gate_stoplockon_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)LightVolumeInit, iron_gate_light_sw_text},
    {2u, 2u, 4, 0.0f, (EDIT_FUNC)StageObjectRangeExec, iron_gate_big_the_cat_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)StageSequenceTriggerInit, iron_gate_linklink_text},
    {2u, 2u, 5, 1000000.0f, (EDIT_FUNC)PathEnemyUpdate, iron_gate_e_path_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)StageSoundInit, iron_gate_se_text},
    {2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMissile, iron_gate_missile_text},
    {6u, 2u, 0, 0.0f, (EDIT_FUNC)StagePanelInit, iron_gate_panel_text},
};

size_assert(OBJ_ITEMTABLE, 8);
OBJ_ITEMTABLE iron_gate_stage_object_catalog_set_object_table = {
#include "assets/stg11D/iron_gate_stage_object_catalog_set_object_table.inc"
    iron_gate_stage_object_catalog_set_object_table_fields_0(
        iron_gate_stage_object_catalog_set_objects)};

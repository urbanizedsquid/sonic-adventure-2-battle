/** Iron Gate 2P stage startup, versus music timing and temporary spotlights for explosions. */
#include <MAIN/ginja_land_api.h>
#include <MAIN/game_state.h>
#include <MAIN/lighting_local.h>
#include <MAIN/particle_emitters_local.h>
#include <common/stg14_stage.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER IronGate2pStageSubprgHeader;

void _prolog(void)
{
    SetActiveSubprogram(&IronGate2pStageSubprgHeader);
}

void _epilog(void)
{
}


void IronGate2PInitialize(void);
void IronGate2PExit(void);
void IronGate2PFogStartupTask(task *tp);
SUBPRG_HEADER IronGate2pStageSubprgHeader = {
    "STG58   ", 0, {IronGate2PInitialize, IronGate2PExit, IronGate2PFogStartupTask},
};

extern OBJ_LANDTABLE iron_gate_2p_miu_scene_land_and_models_land_table;
extern TEX_PVMTABLE iron_gate_2p_stage_texture_and_set_catalog_texture_archives[];
extern NJS_TEXLIST **iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02[];
extern OBJ_ITEMTABLE iron_gate_2p_stage_texture_and_set_catalog_placement_catalog;
extern PL_KILLCOLLI iron_gate_2p_round_start_collision_and_lights_pl_killcolli_values;
extern LIGHT iron_gate_2p_round_start_collision_and_lights_lighting_values[2];
extern const SE_ENTRY iron_gate_2p_stage_sound_effect_bank_se_entry;
extern GC_FOG_DATA iron_gate_2p_fog_runtime_gc_fog_data;
extern OBJ_EDITTABLE *IronGate2pStagePlacementCatalogPointer;
extern task *IronGate2pStageTaskPointer;
extern s32 CurrentCameraNumber;
#include <Dolphin/GX/GXEnum.h>
extern GXAttnFn gx_attn_fn;
extern s32 versusIntroMusicPhase;
extern s32 versusIntroMusicFrame;

extern char iron_gate_2p_round_start_task_records_bgmstart_name[];
extern char iron_gate_2p_round_start_task_records_stg58_light_bin_name[];
extern char iron_gate_2p_round_start_task_records_bgexec_name[];
extern char iron_gate_2p_round_start_task_records_stg58_fog_bin_name[];
extern char iron_gate_2p_round_start_task_records_mh0058_name[];
extern char iron_gate_2p_round_start_task_records_bh0058_name[];
extern char iron_gate_2p_round_start_task_records_se_ac_ig_mlt_name[];
extern char iron_gate_2p_round_start_task_records_btl_ig_adx_name[];
extern char iron_gate_2p_round_start_task_records_lightbombexec_name[];
extern f32 iron_gate_2p_round_start_task_records_float_value;


task *late_CreateEffectDrawTask(s32, OBJ_LANDTABLE *);
void FreeLandMaskBitmap(void);
s32 GetStageSubprogramStep(void);
void BGM_Stop(void);

s32 LoadLightFile(const char *);
s32 CreateFogManagerWithFile(const char *, GC_FOG_DATA *);
s32 LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
task *CreateTaskLightController(void);
task *CreateBrokenDownSmoke(s32, task *);
void DestroyTaskLightController(void);
void StageSceneInitHook(void);
void StageSceneExitHook(void);
void BlendedRadiusChunkDraw(f32, f32);
void RegisterStagePlayerMotions(void);
void PlayerMotionShutdown(void);
void FogStartup(void);
void BgmStart(task *);
void BgExec(task *);
void BgExecDisp(task *);
void BgExec_Destroy(task *);
s32 AllocateStageSpotlight(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);

void IronGate2PInitialize(void)
{
    task *stageTask;
    u8 framePadding[4]; // stack padding

    CreateElementalTask(2, LEV_0, BgmStart, iron_gate_2p_round_start_task_records_bgmstart_name);
    LandInstallGinjaTable(&iron_gate_2p_miu_scene_land_and_models_land_table);
    late_CreateEffectDrawTask(0x80, NULL);
    LoadTextureResourceGroups(iron_gate_2p_stage_texture_and_set_catalog_texture_archives, iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(iron_gate_2p_stage_texture_and_set_catalog_texture_archives, iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02);
    IronGate2pStagePlacementCatalogPointer = set_read_stage(NULL, 0x800);
    set_start(&iron_gate_2p_stage_texture_and_set_catalog_placement_catalog, IronGate2pStagePlacementCatalogPointer);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &iron_gate_2p_round_start_collision_and_lights_lighting_values[0]);
    SetLightRecord(1, &iron_gate_2p_round_start_collision_and_lights_lighting_values[1]);
    SetLightRecord(2, &iron_gate_2p_round_start_collision_and_lights_lighting_values[0]);
    SetLightRecord(3, &iron_gate_2p_round_start_collision_and_lights_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadLightFile(iron_gate_2p_round_start_task_records_stg58_light_bin_name);

    stageTask = CreateElementalTask(2, LEV_1, BgExec, iron_gate_2p_round_start_task_records_bgexec_name);
    if (stageTask != NULL) {
        if (IronGate2pStageTaskPointer == NULL) {
            IronGate2pStageTaskPointer = stageTask;
        }
        gx_attn_fn = GX_AF_SPOT;
        stageTask->disp = BgExecDisp;
        stageTask->dest = BgExec_Destroy;
    }

    CreatePlayerFallDeathTask(&iron_gate_2p_round_start_collision_and_lights_pl_killcolli_values);
    RegisterStagePlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback28 == NULL) {
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    }
    CreateFogManagerWithFile(iron_gate_2p_round_start_task_records_stg58_fog_bin_name, &iron_gate_2p_fog_runtime_gc_fog_data);
    CreateTaskLightController();
    LoadStageDialogBanks(iron_gate_2p_round_start_task_records_mh0058_name);
    LoadCachedStageMessageFile(iron_gate_2p_round_start_task_records_bh0058_name);
    SoundLoadMenuBank(iron_gate_2p_round_start_task_records_se_ac_ig_mlt_name, &iron_gate_2p_stage_sound_effect_bank_se_entry);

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

    StageSceneInitHook();
    CreateBrokenDownSmoke(0, NULL);
    motion_spawn_callback = AllocateStageSpotlight;
}
// Shut down placed objects, particles and land management, and release the stage textures.
void IronGate2PExit(void)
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

    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw) {
        stagePlayerEffectCallbacks.callback28 = NULL;
    }
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter) {
        stagePlayerEffectCallbacks.callback00 = NULL;
    }
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd) {
        stagePlayerEffectCallbacks.callback08 = NULL;
    }

    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(iron_gate_2p_stage_texture_and_set_catalog_texture_archives, iron_gate_2p_stage_texture_and_set_catalog_texture_list_table_02);
    set_end();
    if (IronGate2pStagePlacementCatalogPointer != NULL) {
        FreeResourceBuffer(IronGate2pStagePlacementCatalogPointer);
        IronGate2pStagePlacementCatalogPointer = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}
/** Starts the stage music at the racers' intro cue after holding it silent during the opening fade. */
void BgmStart(task *tp)
{
    if (GetStageSubprogramStep() == 16 && playertwp[0]->mode == 54 && playertwp[1]->mode == 54) {
        if (versusIntroMusicPhase == 1) {
            if (versusIntroMusicFrame == 26) {
                BGM_SetVolume(0);
                StgPlayMusic(iron_gate_2p_round_start_task_records_btl_ig_adx_name);
            } else if (versusIntroMusicFrame < 26) {
                BGM_Stop();
            }
        } else if (versusIntroMusicPhase < 1) {
            BGM_Stop();
        }
    }
    if (GetStageSubprogramStep() == 7) {
        BGM_Stop();
    }
}

void IronGate2PFogStartupTask(task *tp)
{
    FogStartup();
}


extern task *iron_gate_2p_fog_runtime_task_pointers[];
extern s32 iron_gate_2p_active_explosion_spotlight_slots;

void LightBombExec(task *tp)
{
    taskwk *work = tp->twp;
    f32 intensity = work->scl.x;

    work->scl.x = intensity + 0.5f * (tp->work.f - intensity);
    tp->work.f *= 0.97f;

    iron_gate_2p_active_explosion_spotlight_slots |= 1 << work->smode;
    iron_gate_2p_fog_runtime_task_pointers[work->smode] = tp;

    if (tp->work.f > 5.0f)
        tp->work.f = 5.0f;
    if (tp->work.f < 0.1f)
        DestroyTask(tp);
}

void LightBombExec_Destroy(task *tp)
{
    taskwk *work = tp->twp;

    gjSetLightSwitch(work->smode, 0);
    iron_gate_2p_active_explosion_spotlight_slots &= (~1u) << work->smode;
    iron_gate_2p_fog_runtime_task_pointers[work->smode] = NULL;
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
/** Brightens an existing explosion spotlight or creates one in a free slot. */
s32 AllocateStageSpotlight(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 intensity, f32 phase)
{
    f32 strength;
    f32 nearestDistance;
    task *nearest;
    s32 missing;
    s32 slot;
    strength = intensity * iron_gate_2p_round_start_task_records_float_value;

    nearestDistance = 100000.0f;
    nearest = NULL;
    missing = 0;
    for (slot = 3; slot <= 4; ++slot) {
        if (iron_gate_2p_active_explosion_spotlight_slots & (1 << slot)) {
            task *candidate = iron_gate_2p_fog_runtime_task_pointers[slot];
            if (candidate != NULL) {
                f32 distance = njDistanceP2P(&candidate->twp->pos, position);
                if (distance < nearestDistance) {
                    nearest = iron_gate_2p_fog_runtime_task_pointers[slot];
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
                if (!(iron_gate_2p_active_explosion_spotlight_slots & (1 << slot))) {
                    task *created = CreateElementalTask(IM_TWK, LEV_3, LightBombExec, iron_gate_2p_round_start_task_records_lightbombexec_name);
                    if (created != NULL) {
                        iron_gate_2p_active_explosion_spotlight_slots |= 1 << slot;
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
                        iron_gate_2p_fog_runtime_task_pointers[slot] = created;
                    }
                    break;
                }
            }
        }
    }
}

void BgExec(task *tp)
{
}

void BgExecDisp(task *tp)
{
    s8 mode = sa2GameState.hiddenViewportMask;

    if ((mode == 1 && CurrentCameraNumber == 0) ||
        (mode == 2 && CurrentCameraNumber == 1) || mode == 3)
        return;
    if (playertwp[0] != NULL) {
        NJS_POINT3 position;
        NJS_VECTOR direction;
        f32 lightHeight;
        GXLightObj *light;

        direction.x = -1.0f;
        direction.y = -0.05f;
        direction.z = 0.0f;
        njUnitVector(&direction);
        njPushMatrixEx();
        njRotateY(NULL, (Angle)(0x8000u - (u32)playertwp[0]->ang.y));
        njCalcVector(NULL, &direction, &direction);
        njPopMatrixEx();
        position = playertwp[0]->pos;
        lightHeight = 10.0f;
        position.y += lightHeight;
        njCalcPoint(NULL, &position, &position);
        position.x += 8.0f * -direction.x;
        position.y += 8.0f * -direction.y;
        position.z += 8.0f * -direction.z;
        light = &gx_light_obj_table[1];
        GXInitLightSpot(light, 35.0f, GX_SP_COS);
        GXInitLightDistAttn(light, 200.0f, 0.3f, GX_DA_STEEP);
        gjSetLightSwitch(1, 1);
        gjSetLightVector(1, direction.x, direction.y, direction.z);
        gjSetLightColor(1, 1.0f, 1.0f, 0.8f);
        gjSetLightPosition(1, position.x, position.y, position.z);
        gjLoadLight(1);
    }
    if (playertwp[1] != NULL) {
        NJS_POINT3 position;
        NJS_VECTOR direction;
        f32 lightHeight;
        GXLightObj *light;

        direction.x = -1.0f;
        direction.y = -0.05f;
        direction.z = 0.0f;
        njUnitVector(&direction);
        njPushMatrixEx();
        njRotateY(NULL, (Angle)(0x8000u - (u32)playertwp[1]->ang.y));
        njCalcVector(NULL, &direction, &direction);
        njPopMatrixEx();
        position = playertwp[1]->pos;
        lightHeight = 10.0f;
        position.y += lightHeight;
        njCalcPoint(NULL, &position, &position);
        position.x += 8.0f * -direction.x;
        position.y += 8.0f * -direction.y;
        position.z += 8.0f * -direction.z;
        light = &gx_light_obj_table[2];
        GXInitLightSpot(light, 35.0f, GX_SP_COS);
        GXInitLightDistAttn(light, 200.0f, 0.3f, GX_DA_STEEP);
        gjSetLightSwitch(2, 1);
        gjSetLightVector(2, direction.x, direction.y, direction.z);
        gjSetLightColor(2, 1.0f, 1.0f, 0.8f);
        gjSetLightPosition(2, position.x, position.y, position.z);
        gjLoadLight(2);
    }
}

#include <Dolphin/GX/GXEnum.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
extern GXAttnFn gx_attn_fn;
extern task *IronGate2pStageTaskPointer;
extern void gjSetLightSwitch(s32, s32);
void BgExec_Destroy(task *tp)
{
    gx_attn_fn = GX_AF_NONE;
    gjSetLightSwitch(1, 0);
    gjSetLightSwitch(2, 0);
    gjSetLightSwitch(3, 0);
    gjSetLightSwitch(4, 0);
    if (IronGate2pStageTaskPointer == tp)
        IronGate2pStageTaskPointer = 0;
}

#include "assets/stg58D/bg_exec_destroy.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

char iron_gate_2p_round_start_task_records_bgmstart_name[9] __attribute__((aligned(4))) =
    "BgmStart";
char iron_gate_2p_round_start_task_records_stg58_light_bin_name[16] __attribute__((aligned(4))) =
    "stg58_light.bin";
char iron_gate_2p_round_start_task_records_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";
char iron_gate_2p_round_start_task_records_stg58_fog_bin_name[14] __attribute__((aligned(4))) =
    "stg58_fog.bin";
char iron_gate_2p_round_start_task_records_mh0058_name[7] __attribute__((aligned(4))) = "mh0058";
char iron_gate_2p_round_start_task_records_bh0058_name[7] __attribute__((aligned(4))) = "bh0058";
char iron_gate_2p_round_start_task_records_se_ac_ig_mlt_name[13] __attribute__((aligned(4))) =
    "se_ac_ig.mlt";
char iron_gate_2p_round_start_task_records_btl_ig_adx_name[11] __attribute__((aligned(4))) =
    "btl_ig.adx";
Float iron_gate_2p_round_start_task_records_float_value =
    ASSET_iron_gate_2p_round_start_task_records_float_value;
char iron_gate_2p_round_start_task_records_lightbombexec_name[14] __attribute__((aligned(4))) =
    "LightBombExec";
char TaskLightControllerName[15] __attribute__((aligned(8))) = "EfObjLightExec";
char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";

NJS_VECTOR iron_gate_2p_round_start_task_records_vectors = {
    ASSET_iron_gate_2p_round_start_task_records_vectors};

CCL_INFO iron_gate_2p_round_start_task_records_collision_shapes_01[1] = {
    ASSET_iron_gate_2p_round_start_task_records_collision_shapes_01};
CCL_INFO iron_gate_2p_round_start_task_records_collision_shapes_02[1] = {
    ASSET_iron_gate_2p_round_start_task_records_collision_shapes_02};

Sint32 iron_gate_2p_object_sound_mode_10_tone_ids[5] = {
    ASSET_lbl_58_data_22414};

#include "OBJECT/fog_data_gc.h"
#include "samt/sonic/task.h"

GC_FOG_DATA iron_gate_2p_fog_runtime_gc_fog_data;
task *iron_gate_2p_fog_runtime_task_pointers[32];
s32 iron_gate_2p_active_explosion_spotlight_slots;

OBJ_EDITTABLE *IronGate2pStagePlacementCatalogPointer;
task *IronGate2pStageTaskPointer;

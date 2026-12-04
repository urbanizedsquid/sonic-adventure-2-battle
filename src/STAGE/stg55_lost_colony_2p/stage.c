/* Lost Colony 2P stage setup and spotlights. */
#include <common/stg14_stage.h>
#include <MAIN/particle_emitters_local.h>
#include <MAIN/lighting_local.h>
#include <MAIN/late_model_draw_local.h>
#include <MAIN/sound_voice_api.h>

s32 LostColony2pStageSignedWordValues[2];
f32 LostColony2pStageFloatValue;
task *LostColony2pStageTaskPointers[32];
u32 stage_unsigned_word_state;
task *stage_task_pointer_02;
task *stage_task_pointer_01;
OBJ_EDITTABLE *stage_word_state;
extern s32 PlacementTargetBreakCount;
extern s32 DisableObjectFog;
extern OBJ_LANDTABLE lost_colony_2p_ginja_scene_land_table;
extern TEX_PVMTABLE LostColony2pStageTextureAndSetDispatchTextureArchives[];
extern TEX_PVMTABLE lost_colony_2p_effect_chunk_geometry_texture_archives[];
extern NJS_TEXLIST **LostColony2pStageTextureAndSetDispatchTextureListPointers_02[];
extern NJS_TEXLIST **lost_colony_2p_effect_chunk_geometry_texture_list_table_02[];
extern OBJ_ITEMTABLE LostColony2pStageTextureAndSetDispatchPlacementCatalog;
extern PATH_TAG *lost_colony_2p_effect_chunk_geometry_path_pointers[];
extern PL_KILLCOLLI lost_colony_2p_effect_chunk_geometry_pl_killcolli_values[];
extern LIGHT lost_colony_2p_effect_chunk_geometry_lighting_values[2];
extern char lost_colony_2p_effect_chunk_geometry_liexec_name[];
extern char lost_colony_2p_effect_chunk_geometry_stg55_light_bin_name[];
extern char lost_colony_2p_effect_chunk_geometry_l_colony_adx_name[];
extern char lost_colony_2p_effect_chunk_geometry_bginit_name[];
extern char lost_colony_2p_effect_chunk_geometry_mh0055_name[];
extern char lost_colony_2p_effect_chunk_geometry_bh0055_name[];
extern char lost_colony_2p_effect_chunk_geometry_se_ac_lc_mlt_name[];
extern char lost_colony_2p_effect_chunk_geometry_lightbombexec_name[];
extern f32 lost_colony_2p_effect_chunk_float_value;
extern f32 lost_colony_2p_update_stage_light_intensity_work_f_multiplier;
extern f32 lost_colony_2p_update_stage_light_intensity_scl_x_gain;
extern f32 lost_colony_2p_effect_chunk_float_value_2;
extern const SE_ENTRY LostColony2pSceneSeEntry;

void LoadTimedBurstTexture(void);
void LiExecDest(task *);
void BgInit(task *);
void BgInitDest(task *);
void BgInitDisp(task *);
void LoadStageLightFile(const char *);
void LoadLostColony2PDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
void StageSceneInitHook(void);
void StageSceneExitHook(void);
void FreeCachedStageMessageFile(void);
void FreeStageDialogBanks(void);
void BlendedRadiusChunkDraw(f32, f32);
void RegisterStagePlayerMotions(void);
void PlayerMotionShutdown(void);
void LightBombExec(task *);
void DestroyStageSpotlight(task *);
void DisplayStageSpotlight(task *);
void UpdateStageLightIntensity(task *);
void LiExec(task *);
void LiExec_Display(task *);
s32 RequestLightBombSpotlight(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
// Set up land rendering, placed objects, stage textures, cameras and particle effects.
void LostColony2PInitialize(void)
{
    task *tp;
    DisableObjectFog = 1;
    if (!stage_task_pointer_02) {
        tp = CreateElementalTask(2, 0, LiExec, lost_colony_2p_effect_chunk_geometry_liexec_name);
        if (tp) {
            stage_task_pointer_02 = tp;
            tp->disp = LiExec_Display;
            tp->dest = LiExecDest;
        }
    }
    late_InitLandDraw(128, &lost_colony_2p_ginja_scene_land_table);
    LoadTextureResourceGroups(lost_colony_2p_effect_chunk_geometry_texture_archives, lost_colony_2p_effect_chunk_geometry_texture_list_table_02);
    CheckTextureResourceGroupsLoaded(lost_colony_2p_effect_chunk_geometry_texture_archives, lost_colony_2p_effect_chunk_geometry_texture_list_table_02);
    LoadTextureResourceGroups(LostColony2pStageTextureAndSetDispatchTextureArchives, LostColony2pStageTextureAndSetDispatchTextureListPointers_02);
    CheckTextureResourceGroupsLoaded(LostColony2pStageTextureAndSetDispatchTextureArchives, LostColony2pStageTextureAndSetDispatchTextureListPointers_02);
    stage_word_state = set_read_stage(NULL, 2048);
    set_start(&LostColony2pStageTextureAndSetDispatchPlacementCatalog, stage_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &lost_colony_2p_effect_chunk_geometry_lighting_values[0]);
    SetLightRecord(1, &lost_colony_2p_effect_chunk_geometry_lighting_values[1]);
    SetLightRecord(2, &lost_colony_2p_effect_chunk_geometry_lighting_values[0]);
    SetLightRecord(3, &lost_colony_2p_effect_chunk_geometry_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(lost_colony_2p_effect_chunk_geometry_stg55_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(lost_colony_2p_effect_chunk_geometry_l_colony_adx_name);
    path_create_manager(lost_colony_2p_effect_chunk_geometry_path_pointers);
    tp = CreateElementalTask(2, 1, BgInit, lost_colony_2p_effect_chunk_geometry_bginit_name);
    if (tp) {
        stage_task_pointer_01 = tp;
        tp->disp = BgInitDisp;
        tp->dest = BgInitDest;
    }
    CreatePlayerFallDeathTask(lost_colony_2p_effect_chunk_geometry_pl_killcolli_values);
    RegisterStagePlayerMotions();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    njEnableFog();
    gjSetFog();
    LoadLostColony2PDialogBanks(lost_colony_2p_effect_chunk_geometry_mh0055_name);
    LoadCachedStageMessageFile(lost_colony_2p_effect_chunk_geometry_bh0055_name);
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
    motion_spawn_callback = RequestLightBombSpotlight;
    LoadTimedBurstTexture();
    SoundLoadMenuBank(lost_colony_2p_effect_chunk_geometry_se_ac_lc_mlt_name, &LostColony2pSceneSeEntry);
}
// Shut down placed objects, particles and land management, and release the stage textures.
void LostColony2PExit(void)
{
    if (stage_task_pointer_02)
        DestroyTask(stage_task_pointer_02);
    motion_spawn_callback = NULL;
    StageSceneExitHook();
    njDisableFog();
    gjSetFog();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = NULL;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = NULL;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = NULL;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(LostColony2pStageTextureAndSetDispatchTextureArchives, LostColony2pStageTextureAndSetDispatchTextureListPointers_02);
    ReleaseTextureResourceGroups(lost_colony_2p_effect_chunk_geometry_texture_archives, lost_colony_2p_effect_chunk_geometry_texture_list_table_02);
    set_end();
    if (stage_word_state) {
        FreeResourceBuffer(stage_word_state);
        stage_word_state = NULL;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}
/** Lets the explosion spotlight fade until it is too dim to keep. */
void LightBombExec(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x += 0.5f * (tp->work.f - work->scl.x);
    tp->work.f *= 0.97f;
    stage_unsigned_word_state |= 1u << (s8)work->smode;
    LostColony2pStageTaskPointers[(s8)work->smode] = tp;
    if (tp->work.f > 5.0f)
        tp->work.f = 5.0f;
    if (tp->work.f < 0.1f)
        DestroyTask(tp);
}

void DestroyStageSpotlight(task *tp)
{
    taskwk *work = tp->twp;
    gjSetLightSwitch((s8)work->smode, 0);
    // DEV: original bug. Releasing a spotlight also clears every lower-numbered bit in the light mask.
    stage_unsigned_word_state &= (~1u) << (s8)work->smode;
    LostColony2pStageTaskPointers[(s8)work->smode] = NULL;
}

void DisplayStageSpotlight(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR direction;
    NJS_POINT3 point;
    f32 amount;
    f32 initial;
    direction.x = 0.0f;
    direction.y = -1.0f;
    direction.z = 0.0f;
    njUnitVector(&direction);
    initial = work->scl.x;
    amount = initial;
    if (initial > 1.0f)
        amount = 1.0f;
    point = work->pos;
    point.y += 180.0f;
    njCalcPoint(NULL, &point, &point);
    njCalcVector(NULL, &direction, &direction);
    GXInitLightSpot(&gx_light_obj_table[(s8)work->smode], 3.0f + 25.0f * work->scl.x, GX_SP_COS2);
    GXInitLightDistAttn(&gx_light_obj_table[(s8)work->smode], 700.0f, 0.5f, GX_DA_MEDIUM);
    gjSetLightSwitch((s8)work->smode, 1);
    gjSetLightVector((s8)work->smode, direction.x, direction.y, direction.z);
    gjSetLightColor((s8)work->smode, amount, amount, 0.9f * amount);
    gjSetLightPosition((s8)work->smode, point.x, point.y, point.z);
    gjLoadLight((s8)work->smode);
}
/* The engine passes velocity and phase to every stage's light factory. */
// DEV: original bug. The callback falls through with stale r3. All 114 identified indirect callers overwrite it immediately.
/** Brightens a nearby explosion light or starts one in a free spotlight slot. */
s32 RequestLightBombSpotlight(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 intensity, f32 phase)
{
    f32 strength;
    f32 nearestDistance;
    task *nearest;
    s32 missing;
    s32 slot;
    strength = intensity * lost_colony_2p_effect_chunk_float_value;

    nearestDistance = 100000.0f;
    nearest = NULL;
    missing = 0;
    for (slot = 3; slot <= 4; ++slot) {
        if ((s32)stage_unsigned_word_state & (1 << slot)) {
            task *candidate = LostColony2pStageTaskPointers[slot];
            if (candidate != NULL) {
                f32 distance = njDistanceP2P(&candidate->twp->pos, position);
                if (distance < nearestDistance) {
                    nearest = LostColony2pStageTaskPointers[slot];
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
                if (!((s32)stage_unsigned_word_state & (1 << slot))) {
                    task *created;
                    if (stage_task_pointer_02 != NULL) {
                        created = CreateChildTask(IM_TWK, LightBombExec, stage_task_pointer_02);
                    } else {
                        created = CreateElementalTask( IM_TWK, LEV_1, LightBombExec, lost_colony_2p_effect_chunk_geometry_lightbombexec_name);
                    }
                    if (created != NULL) {
                        stage_unsigned_word_state |= 1 << slot;
                        created->disp = DisplayStageSpotlight;
                        created->dest = DestroyStageSpotlight;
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
                        LostColony2pStageTaskPointers[slot] = created;
                    }
                    break;
                }
            }
        }
    }
}

/** Makes broken targets and local bursts briefly brighten the stage. */
void UpdateStageLightIntensity(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x += lost_colony_2p_update_stage_light_intensity_scl_x_gain * (tp->work.f - work->scl.x);
    tp->work.f *= lost_colony_2p_update_stage_light_intensity_work_f_multiplier;
    tp->work.f += LostColony2pStageFloatValue + lost_colony_2p_effect_chunk_float_value_2 * (f32)PlacementTargetBreakCount;
    PlacementTargetBreakCount = 0;
    LostColony2pStageFloatValue = 0.0f;
    if (tp->work.f > 5.0f)
        tp->work.f = 5.0f;
}

void LiExec(task *tp) { }

#pragma push
#pragma opt_propagation off
void LiExec_Display(task *tp)
{
    NJS_POINT3 point;
    NJS_VECTOR direction;
    u32 playerOffset;
    s32 cameraLightSlot;
    s32 player;
    GXLightObj *light;

    player = 0;
    playerOffset = 0;
    for (; player < 2; playerOffset += sizeof(*playertwp), ++player) {
        taskwk **playerSlot = (taskwk **)((char *)playertwp + playerOffset);
        if (*playerSlot && player == CurrentCameraNumber) {
            cameraLightSlot = 2;
            direction.x = -1.0f;
            direction.y = -0.2f;
            direction.z = 0.0f;
            njUnitVector(&direction);

            njPushMatrixEx();
            njRotateY(NULL, 0x8000 - (*playerSlot)->ang.y);
            njCalcVector(NULL, &direction, &direction);
            njPopMatrixEx();
            point = (*playerSlot)->pos;
            point.y += 10.0f;
            njCalcPoint(NULL, &point, &point);
            point.x += 8.0f * -direction.x;
            point.y += 8.0f * -direction.y;
            point.z += 8.0f * -direction.z;

            light = &gx_light_obj_table[cameraLightSlot];
            GXInitLightSpot(light, 35.0f, GX_SP_COS);
            GXInitLightDistAttn(light, 180.0f, 0.3f, GX_DA_STEEP);
            gjSetLightSwitch(2, 1);
            gjSetLightVector(2, direction.x, direction.y, direction.z);
            gjSetLightColor(2, 1.0f, 1.0f, 0.8f);
            gjSetLightPosition(2, point.x, point.y, point.z);
            gjLoadLight(2);
        }
    }

    direction.x = 0.0f;
    direction.y = -1.0f;
    direction.z = 0.0f;
    njUnitVector(&direction);
    njCalcVector(NULL, &direction, &direction);
    point.x = 0.0f;
    point.y = 280.0f;
    point.z = 0.0f;
    njCalcPoint(NULL, &point, &point);

    light = &gx_light_obj_table[1];
    GXInitLightSpot(light, 41.0f, GX_SP_COS);
    GXInitLightDistAttn(light, 800.0f, 0.3f, GX_DA_MEDIUM);
    gjSetLightSwitch(1, 1);
    gjSetLightVector(1, direction.x, direction.y, direction.z);
    gjSetLightColor(1, 0.5f, 1.0f, 0.6f);
    gjSetLightPosition(1, point.x, point.y, point.z);
    gjLoadLight(1);
}
#pragma pop
#include <MAIN/game_state.h>
#include <MAIN/lighting_local.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern task *stage_task_pointer_01;
extern task *stage_task_pointer_02;
extern GXAttnFn gx_attn_fn;
#include <MAIN/camera_position_api.h>
extern NJS_CNK_OBJECT lost_colony_2p_effect_chunk_geometry_object;
extern NJS_TEXLIST lost_colony_2p_effect_chunk_geometry_texture_list_02;

void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);

void LiExecDest(task *tp)
{
    gjSetLightSwitch(1, 0);
    gjSetLightSwitch(2, 0);
    gjSetLightSwitch(3, 0);
    gjSetLightSwitch(4, 0);
    if (stage_task_pointer_02 == tp) {
        stage_task_pointer_02 = NULL;
    }
}

void BgInitIdle(task *tp)
{
}

void BgInit(task *tp)
{
    tp->exec = BgInitIdle;
    gx_attn_fn = GX_AF_SPOT;
}

void BgInitDest(task *tp)
{
    gx_attn_fn = GX_AF_NONE;
    if (stage_task_pointer_01 == tp) {
        stage_task_pointer_01 = NULL;
    }
}

void BgInitDisp(task *tp)
{
    u8 pad[8]; // stack padding

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) || sa2GameState.hiddenViewportMask == 3) {
        return;
    } else {
        Sint16 *texture = &lost_colony_2p_effect_chunk_geometry_object.model->plist[7];

        *texture = (*texture & 0xC000) | ((sa2GameState.stageFrameCount >> 1) % 13 + 1);
        njSetTexture(&lost_colony_2p_effect_chunk_geometry_texture_list_02);
        njCnkDrawDirectObject(&lost_colony_2p_effect_chunk_geometry_object);
    }
}

char lost_colony_2p_barrier_texture_names_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";
char lost_colony_2p_barrier_texture_names_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";
char lost_colony_2p_barrier_texture_names_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";
char lost_colony_2p_barrier_texture_names_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";
char lost_colony_2p_barrier_texture_names_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";
char lost_colony_2p_barrier_texture_names_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";
char lost_colony_2p_barrier_texture_names_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";
char lost_colony_2p_barrier_texture_names_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";
char lost_colony_2p_barrier_texture_names_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";
char lost_colony_2p_barrier_texture_names_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";
char lost_colony_2p_barrier_texture_names_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

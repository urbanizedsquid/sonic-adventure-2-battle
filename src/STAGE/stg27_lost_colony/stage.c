/** Lost Colony stage setup, temporary lights and fog blending for the dark route. */
#include <OBJECT/fog_data_gc.h>
GC_FOG_DATA lost_colony_stage_fog_blend_state_fog_data_2;
GC_FOG_DATA lost_colony_stage_fog_blend_state_fog_data_1;
f32 lost_colony_stage_fog_blend_state_counter;

#include <samt/core.h>
#include <samt/sonic/sound.h>

size_assert(SE_TBL, 8);

const SE_TBL lost_colony_stage_sound_effect_table_sound_table[26] = {
    { 5,  0, 0, 0, 0, 0 },
    { 5,  1, 0, 0, 0, 0 },
    { 5,  2, 0, 0, 0, 0 },
    { 5,  3, 0, 0, 0, 0 },
    { 5,  4, 0, 0, 0, 0 },
    { 5,  5, 0, 0, 0, 0 },
    { 5,  6, 0, 0, 0, 0 },
    { 5,  7, 0, 0, 0, 0 },
    { 5,  8, 0, 0, 0, 0 },
    { 5,  9, 0, 0, 0, 0 },
    { 5, 10, 0, 0, 0, 0 },
    { 5, 11, 0, 0, 0, 0 },
    { 5, 12, 0, 0, 0, 0 },
    { 5, 13, 0, 0, 0, 0 },
    { 5, 14, 0, 0, 0, 0 },
    { 5, 15, 0, 0, 0, 0 },
    { 5, 16, 0, 0, 0, 0 },
    { 5, 17, 0, 0, 0, 0 },
    { 5, 18, 0, 0, 0, 0 },
    { 5, 19, 0, 0, 0, 0 },
    { 5, 20, 0, 0, 0, 0 },
    { 6,  0, 2, 2, 0, 0 },
    { 6,  1, 2, 2, 0, 0 },
    { 6,  2, 2, 2, 0, 0 },
    { 6,  3, 0, 0, 0, 0 },
    { 6,  4, 2, 2, 0, 0 },
};

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmath.h>
#include <MAIN/game_state.h>
#include <MAIN/lighting_local.h>

#include <common/stg14_stage.h>
#include <MAIN/particle_emitters_local.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/pad_clip_record_gc.h>

#include <common/bouncing_switch.h>
#include <OBJECT/wphole.h>
#include <MAIN/camera_position_api.h>

typedef struct {
    NJS_CNK_OBJECT *object;
    s32 phase;
} StageLightPulse;
size_assert(StageLightPulse, 8);
extern StageLightPulse lost_colony_basic_stage_models_stage_light_pulse_records[3];
extern s32 lost_colony_basic_stage_models_signed_words_1;
extern s32 lost_colony_basic_stage_models_signed_words_2[];
extern s32 lost_colony_basic_stage_models_signed_words_3[];
extern s32 lost_colony_basic_stage_models_signed_words_4[];
extern OBJ_LANDTABLE lost_colony_land_texture_resources_land_table_1;
extern OBJ_LANDTABLE lost_colony_land_texture_resources_land_table_2;
extern OBJ_LANDTABLE lost_colony_uv_land_archive_land_table;
extern NJS_CNK_OBJECT lost_colony_textured_chunk_scene_models_chunk_objects;
extern PadClipRecordGC lost_colony_textured_chunk_scene_models_pad_render_records;
extern NJS_TEXLIST lost_colony_ginja_scene_assets_texture_list_3;
extern NJS_TEXLIST lost_colony_ginja_scene_assets_texture_list_2;
extern NJS_TEXLIST lost_colony_chunk_scene_assets_texture_list;
extern NJS_TEXLIST lost_colony_textured_chunk_scene_models_texture_lists_1;
extern s32 lost_colony_stage_entry_state_signed_words_1;
extern f32 lost_colony_stage_model_color_phase_distance_scale;
u32 InterpolatePackedColors(u32, u32, f32);
s32 SetChunkVertexColors(u32 *, u32);
f32 fabsf(f32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);

extern OBJ_LANDTABLE lost_colony_land_archive_land_table;
extern NJS_TEXLIST **ObjectTextureGroups[];
extern TEX_PVMTABLE ObjectTextureArchives[];
extern OBJ_ITEMTABLE lost_colony_texture_name_tables_set_object_table;
extern PATH_TAG *lost_colony_texture_name_tables_path[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern PL_KILLCOLLI lost_colony_basic_stage_models_kill_collision_regions;
extern LIGHT lost_colony_basic_stage_models_lights[2];
extern LandPaletteRow lost_colony_basic_stage_models_land_palette_row_records[];
extern NJS_POINT3 lost_colony_basic_stage_models_points_1;
extern NJS_POINT3 lost_colony_basic_stage_models_points_2;
extern char lost_colony_lost_bmp_text[];
extern char lost_colony_stg27_light_bin_filename[];
extern char lost_colony_l_colony_adx_filename[];
extern char BgInitTaskName[];
extern char lost_colony_mh0027_label[];
extern char lost_colony_bh0027_label[];
extern char lost_colony_stg27_fog_bin_filename[];
extern char lost_colony_stg27_fog_b_bin_filename[];
extern char lost_colony_se_ac_lc_mlt_text[];
extern task *lost_colony_stage_entry_state_task_1;
extern OBJ_EDITTABLE *lost_colony_stage_entry_state_word_state;
extern const SE_TBL lost_colony_stage_sound_effect_table_sound_table[26];
const SE_ENTRY lost_colony_stage_sound_entry = {
#include "assets/stg27D/lost_colony_stage_sound_entry.inc"
    lost_colony_stage_sound_entry_fields_0((SE_TBL *)lost_colony_stage_sound_effect_table_sound_table)
};
extern GC_FOG_DATA lost_colony_stage_fog_blend_state_fog_data_2;
extern GC_FOG_DATA lost_colony_stage_fog_blend_state_fog_data_1;
extern s32 gx_attn_fn;
extern s32 DisableObjectFog;
s32 LoadCachedStageMessageFile(const char *);
void FreeCachedStageMessageFile(void);
void LoadTimedBurstTexture(void);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);
task *CreateTaskLightController(void);
task *CreateBrokenDownSmoke(s32, task *);
void DestroyTaskLightController(void);
void CreateFogManager(const char *, GC_FOG_DATA *);

void RegisterStagePlayerMotions(void);
void PlayerMotionShutdown(void);
void StageSceneInitHook(void);
void StageSceneExitHook(void);
void BlendedRadiusChunkDraw(f32, f32);
s32 LoadStageLightFile(const char *);
void LoadLostColonyDialogBanks(const char *);
void FreeStageDialogBanks(void);
s32 CreateLightBomb(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void BgExec(task *);
void BgInit(task *);
void BgInit_Destroy(task *);
void BgInit_Display(task *);
void BgInit_DisplaySorted(task *);
extern f32 lost_colony_stage_fog_blend_state_counter;
extern f32 lost_colony_fog_brightness_active_light_retention;
extern f32 lost_colony_fog_brightness_no_light_retention;
extern f32 lost_colony_fog_brightness_interpolation_rate;
extern f32 lost_colony_fog_brightness_per_placement_target_break;
extern s32 lost_colony_stage_entry_state_signed_words_2;
extern s32 PlacementTargetBreakCount;
void SetStageFogBlendState(GC_FOG_DATA *, GC_FOG_DATA *, f32);

void LoadLostColonyStage(void)
{
    task *stageTask;

    DisableObjectFog = 1;
    late_InitLandDraw(0x80, &lost_colony_land_archive_land_table);
    LoadLandMaskBitmap(lost_colony_lost_bmp_text, lost_colony_basic_stage_models_land_palette_row_records, &lost_colony_basic_stage_models_points_1, &lost_colony_basic_stage_models_points_2);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    lost_colony_stage_entry_state_word_state = set_read_stage(NULL, 0x800);
    set_start(&lost_colony_texture_name_tables_set_object_table, lost_colony_stage_entry_state_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &lost_colony_basic_stage_models_lights[0]);
    SetLightRecord(1, &lost_colony_basic_stage_models_lights[1]);
    SetLightRecord(2, &lost_colony_basic_stage_models_lights[0]);
    SetLightRecord(3, &lost_colony_basic_stage_models_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(lost_colony_stg27_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(lost_colony_l_colony_adx_filename);
    path_create_manager(lost_colony_texture_name_tables_path);
    stageTask = CreateElementalTask(2U, 1, BgInit, BgInitTaskName);
    if (stageTask != NULL) {
        lost_colony_stage_entry_state_task_1 = stageTask;
        stageTask->disp = BgInit_Display;
        stageTask->disp_sort = BgInit_DisplaySorted;
        stageTask->dest = BgInit_Destroy;
    }
    CreatePlayerFallDeathTask(&lost_colony_basic_stage_models_kill_collision_regions);
    RegisterStagePlayerMotions();
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = &HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback28 == NULL) {
        stagePlayerEffectCallbacks.callback28 = &BlendedRadiusChunkDraw;
    }
    njEnableFog();
    gjSetFog();
    LoadLostColonyDialogBanks(lost_colony_mh0027_label);
    LoadCachedStageMessageFile(lost_colony_bh0027_label);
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
    CreateFogManager(lost_colony_stg27_fog_bin_filename, &lost_colony_stage_fog_blend_state_fog_data_2);
    FogGCDataLoad(lost_colony_stg27_fog_b_bin_filename, &lost_colony_stage_fog_blend_state_fog_data_1);
    StageSceneInitHook();
    motion_spawn_callback = CreateLightBomb;
    LoadTimedBurstTexture();
    SoundLoadMenuBank(lost_colony_se_ac_lc_mlt_text, &lost_colony_stage_sound_entry);
}

void CloseLostColonyEnvironment(void)
{
    motion_spawn_callback = 0;
    StageSceneExitHook();
    FogGCManagerFree();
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
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (lost_colony_stage_entry_state_word_state) {
        FreeResourceBuffer(lost_colony_stage_entry_state_word_state);
        lost_colony_stage_entry_state_word_state = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

extern task *lost_colony_stage_entry_state_task_2[];
extern s32 lost_colony_stage_entry_state_signed_words_2;

void LightBombExec(task *tp)
{
    taskwk *work = tp->twp;
    f32 intensity = work->scl.x;

    work->scl.x = intensity + 0.5f * (tp->work.f - intensity);
    tp->work.f *= 0.97f;

    lost_colony_stage_entry_state_signed_words_2 |= 1 << work->smode;
    lost_colony_stage_entry_state_task_2[work->smode] = tp;

    if (tp->work.f > 5.0f)
        tp->work.f = 5.0f;
    if (tp->work.f < 0.1f)
        DestroyTask(tp);
}

void LightBombExec_Destroy(task *tp)
{
    taskwk *work = tp->twp;

    gjSetLightSwitch(work->smode, 0);
    lost_colony_stage_entry_state_signed_words_2 &= (~1u) << work->smode;
    lost_colony_stage_entry_state_task_2[work->smode] = NULL;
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


extern f32 lost_colony_impact_light_strength_scale;
extern char LightBombExecTaskName[];
/** Adds a temporary light for an impact, reusing a nearby light when one is already active. */
// DEV: original bug. The callback falls through with stale r3. All 114 identified indirect callers overwrite it immediately.
s32 CreateLightBomb(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 intensity, f32 phase)
{
    f32 strength;
    f32 nearestDistance;
    task *nearest;
    s32 missing;
    s32 slot;
    f32 influence = (400.0f - njDistanceP2P(&pCameraLocations[0]->pos, position)) / 400.0f;
    if (influence > 0.0f) {
        lost_colony_stage_fog_blend_state_counter += lost_colony_impact_light_strength_scale * (influence * intensity);
    }
    strength = intensity * lost_colony_impact_light_strength_scale;

    nearestDistance = 100000.0f;
    nearest = NULL;
    missing = 0;
    for (slot = 3; slot <= 4; ++slot) {
        if (lost_colony_stage_entry_state_signed_words_2 & (1 << slot)) {
            task *candidate = lost_colony_stage_entry_state_task_2[slot];
            if (candidate != NULL) {
                f32 distance = njDistanceP2P(&candidate->twp->pos, position);
                if (distance < nearestDistance) {
                    nearest = lost_colony_stage_entry_state_task_2[slot];
                    nearestDistance = distance;
                }
            } else {
                ++missing;
            }
        }
    }

    if (strength > 0.1f) {
        if (nearest != NULL && (nearestDistance < 150.0f || missing == 0)) {
            if (nearest->work.f < 2.0f) {
                nearest->work.f += strength;
                if (nearest->work.f > 2.0f) {
                    nearest->work.f = 2.0f;
                }
            }
        } else {
            for (slot = 3; slot <= 4; ++slot) {
                if (!(lost_colony_stage_entry_state_signed_words_2 & (1 << slot))) {
                    task *created = CreateElementalTask(IM_TWK, LEV_3, LightBombExec, LightBombExecTaskName);
                    if (created != NULL) {
                        lost_colony_stage_entry_state_signed_words_2 |= 1 << slot;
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
                        lost_colony_stage_entry_state_task_2[slot] = created;
                    }
                    break;
                }
            }
        }
    }
}

/** Brightens the fog around active effects and lets it darken again as they fade. */
void UpdateLostColonyLighting(task *tp)
{
    taskwk *work = tp->twp;
    f32 brightness;
    brightness = work->scl.x = work->scl.x + lost_colony_fog_brightness_interpolation_rate * (tp->work.f - work->scl.x);
    if (brightness > 0.9f) {
        brightness = brightness - 0.9f;
        if (brightness > 2.0f)
            brightness = 1.0f;
        else
            brightness = 0.9f + 0.1f * ((brightness - 0.9f) / 1.1f);
    }
    if (brightness < 0.0f)
        brightness = 0.0f;
    if ((s8)sa2GameState.stageEffectAndCameraControlBytes[2] != 0 || sa2GameState.objectUpdatesSuspended != 0)
        SetStageFogBlendState(&lost_colony_stage_fog_blend_state_fog_data_1, &lost_colony_stage_fog_blend_state_fog_data_1, 1.0f);
    else
        SetStageFogBlendState(&lost_colony_stage_fog_blend_state_fog_data_1, &lost_colony_stage_fog_blend_state_fog_data_2,
                              njSin((Angle)((65536.0f / 360.0f) * (90.0f * brightness))));
    if (lost_colony_stage_entry_state_signed_words_2 != 0)
        tp->work.f *= lost_colony_fog_brightness_active_light_retention;
    else
        tp->work.f *= lost_colony_fog_brightness_no_light_retention;
    tp->work.f += lost_colony_stage_fog_blend_state_counter + lost_colony_fog_brightness_per_placement_target_break * (f32)PlacementTargetBreakCount;
    PlacementTargetBreakCount = 0;
    lost_colony_stage_fog_blend_state_counter = 0.0f;
    if (tp->work.f > 2.0f)
        tp->work.f = 2.0f;
}

/** Applies local player lighting and pulses the lit fixtures in the background. */
void BgExec(task *tp)
{
    u8 framePad[16]; // stack padding
    taskwk *work = tp->twp;
    s32 player;
    u32 i;
    u32 color;
    Angle phase;
    for (player = 0; player < 2; ++player) {
        if (playertwp[player] != NULL) {
            if (lost_colony_basic_stage_models_signed_words_3[player] != 0) {
                if (playerActiveStageLightIndex[player] != 3) {
                    lost_colony_basic_stage_models_signed_words_4[player] = playerActiveStageLightIndex[player];
                    SetPlayerLightIndex(3, player);
                }
                lost_colony_basic_stage_models_signed_words_3[player] = 0;
                lost_colony_basic_stage_models_signed_words_2[player] = 1;
            } else {
                if (lost_colony_basic_stage_models_signed_words_2[player] != 0 && playerActiveStageLightIndex[player] == 3)
                    SetPlayerLightIndex(lost_colony_basic_stage_models_signed_words_4[player], player);
                lost_colony_basic_stage_models_signed_words_2[player] = 0;
            }
        }
    }
    for (i = 0; i < 3; ++i) {
        NJS_CNK_OBJECT *object = lost_colony_basic_stage_models_stage_light_pulse_records[i].object;
        u32 timerPhase = (u32)work->wtimer * (u32)lost_colony_basic_stage_models_signed_words_1;
        phase = (Angle)((u32)timerPhase + ((u32)lost_colony_basic_stage_models_stage_light_pulse_records[i].phase << 14));
        color = InterpolatePackedColors(0xFF000000u, 0xFFFFFFFFu, 0.5f + 0.5f * njSin(phase));
        SetChunkVertexColors((u32 *)object->model->vlist, color);
    }
    ++work->wtimer;
}

void BgInit(task *tp)
{
    tp->exec = BgExec;
    gx_attn_fn = 1;
}

void BgInit_Destroy(task *tp)
{
    gx_attn_fn = 2;
    gjSetLightSwitch(1, 0);
    gjSetLightSwitch(2, 0);
    gjSetLightSwitch(3, 0);
    gjSetLightSwitch(4, 0);
    if (lost_colony_stage_entry_state_task_1 == tp)
        lost_colony_stage_entry_state_task_1 = NULL;
}

void BgInit_Display(task *tp)
{
    u8 upperFramePad[4]; // stack padding
    NJS_POINT3 lightPosition;
    NJS_VECTOR lightDirection;
    u8 centerFramePad[4]; // stack padding
    NJS_POINT3 center;
    u8 lowerFramePad[20]; // stack padding
    f32 dz;
    f32 dx;

    if (playertwp[CurrentCameraNumber] != NULL) {
        GXLightObj *light;

        lightDirection.x = -1.0f;
        lightDirection.y = -0.1f;
        lightDirection.z = 0.0f;
        njUnitVector(&lightDirection);
        njPushMatrixEx();
        njRotateY(NULL, 0x8000 - playertwp[CurrentCameraNumber]->ang.y);
        njCalcVector(NULL, &lightDirection, &lightDirection);
        njPopMatrixEx();
        lightPosition = playertwp[0]->pos;
        lightPosition.y += 10.0f;
        njCalcPoint(NULL, &lightPosition, &lightPosition);
        lightPosition.x += 8.0f * -lightDirection.x;
        lightPosition.y += 8.0f * -lightDirection.y;
        lightPosition.z += 8.0f * -lightDirection.z;
        light = &gx_light_obj_table[2];
        GXInitLightSpot(light, 35.0f, GX_SP_COS);
        GXInitLightDistAttn(light, 180.0f, 0.3f, GX_DA_STEEP);
        gjSetLightSwitch(2, 1);
        gjSetLightVector(2, lightDirection.x, lightDirection.y, lightDirection.z);
        gjSetLightColor(2, 1.0f, 1.0f, 0.8f);
        gjSetLightPosition(2, lightPosition.x, lightPosition.y, lightPosition.z);
        gjLoadLight(2);
    }
    dx = 2500.0f - pCameraLocations[CurrentCameraNumber]->pos.x;
    dz = -2400.0f - pCameraLocations[CurrentCameraNumber]->pos.z;
    if (!(dx * dx + dz * dz < 250000.0f)) {
        s32 remaining;
        OBJ_LANDENTRY *entry;
        s32 drawMask;
        s32 bits;
        NJS_CNK_OBJECT *object;

        njDisableFog();
        gjSetFog();
        njSetTexture(&lost_colony_textured_chunk_scene_models_texture_lists_1);
        njPushMatrixEx();
        njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
        njPushMatrixEx();
        if (lost_colony_stage_entry_state_signed_words_1 != 0) {
            ds_DrawModelClip(lost_colony_textured_chunk_scene_models_pad_render_records.model);
        } else {
            njCnkDrawDirectObject(&lost_colony_textured_chunk_scene_models_chunk_objects);
        }
        njPopMatrixEx();
        njPushMatrixEx();
        njDisableFog();
        gjSetFog();
        if (CurrentCameraNumber == 0) {
            drawMask = sa2GameState.playerStatus.landDrawMask[0];
        } else {
            drawMask = sa2GameState.playerStatus.landDrawMask[1];
        }
        remaining = lost_colony_land_texture_resources_land_table_1.ssCount;
        entry = lost_colony_land_texture_resources_land_table_1.pLandEntry;
        njPushMatrixEx();
        njSetTexture(&lost_colony_ginja_scene_assets_texture_list_2);
        while (remaining--) {
            bits = entry->blockbit;
            if ((bits == 0) || ((bits & drawMask) != 0)) {
                njCalcPoint(NULL, (const NJS_POINT3 *)&entry->xCenter, &center);
                center.z = -center.z;
                if ((center.z < 2000.0f) && (center.z > -entry->radius)) {
                    object = (NJS_CNK_OBJECT *)entry->pObject;
                    njTranslateEx(&object->pos);
                    njRotateEx(&object->ang, 0);
                    njCnkDrawDirectModel(object->model);
                    njPopMatrixEx();
                    njPushMatrixEx();
                }
            }
            ++entry;
        }
        njPopMatrixEx();
        njPopMatrix(2U);
        njEnableFog();
        gjSetFog();
    }
}

void BgInit_DisplaySorted(task *tp)
{
    taskwk *work;
    s32 remaining;
    OBJ_LANDENTRY *entry;
    s32 drawMask;
    s32 animatedRemaining;
    OBJ_LANDENTRY *animatedEntry;
    s32 animatedMask;
    NJS_POINT3 center;
    u8 terrainFramePad[12]; // stack padding
    NJS_POINT3 animatedCenter;
    u8 textureFramePad[4]; // stack padding
    NJS_TEXLIST textures;
    s32 bits;
    s32 animatedBits;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT *animatedObject;

    work = tp->twp;
    njDisableFog();
    gjSetFog();
    if (CurrentCameraNumber == 0) {
        drawMask = sa2GameState.playerStatus.landDrawMask[0];
    } else {
        drawMask = sa2GameState.playerStatus.landDrawMask[1];
    }
    remaining = lost_colony_uv_land_archive_land_table.ssCount;
    entry = lost_colony_uv_land_archive_land_table.pLandEntry;
    njPushMatrixEx();
    njSetTexture(&lost_colony_chunk_scene_assets_texture_list);
    while (remaining--) {
        bits = entry->blockbit;
        if ((bits == 0) || ((bits & drawMask) != 0)) {
            njCalcPoint(NULL, (const NJS_POINT3 *)&entry->xCenter, &center);
            center.z = -center.z;
            if ((center.z < 2000.0f) && (center.z > -entry->radius)) {
                f32 distance;
                s32 phase;

                object = (NJS_CNK_OBJECT *)entry->pObject;
                njTranslateEx(&object->pos);
                njRotateEx(&object->ang, 0);
                distance = fabsf(entry->zCenter) +
                           (fabsf(entry->xCenter) + fabsf(entry->yCenter));
                phase = (s32)(lost_colony_stage_model_color_phase_distance_scale * distance);
                SetChunkVertexColors(
                    (u32 *)object->model->vlist,
                    InterpolatePackedColors(0xFF202020u, 0xFFFFFFFFu,
                        0.5f + 0.5f * njSin((u32)work->wtimer * (u32)lost_colony_basic_stage_models_signed_words_1 + phase)));
                njCnkDrawDirectModel(object->model);
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
        ++entry;
    }
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
    if (CurrentCameraNumber == 0) {
        animatedMask = sa2GameState.playerStatus.landDrawMask[0];
    } else {
        animatedMask = sa2GameState.playerStatus.landDrawMask[1];
    }
    animatedRemaining = lost_colony_land_texture_resources_land_table_2.ssCount;
    animatedEntry = lost_colony_land_texture_resources_land_table_2.pLandEntry;
    njPushMatrixEx();
    textures = lost_colony_ginja_scene_assets_texture_list_3;
    textures.textures += ((s32)work->wtimer / 2) % 13;
    textures.nbTexture = 1;
    njSetTexture(&textures);
    while (animatedRemaining--) {
        animatedBits = animatedEntry->blockbit;
        if ((animatedBits == 0) || ((animatedBits & animatedMask) != 0)) {
            njCalcPoint(NULL, (const NJS_POINT3 *)&animatedEntry->xCenter, &animatedCenter);
            animatedCenter.z = -animatedCenter.z;
            if ((animatedCenter.z < 2000.0f) && (animatedCenter.z > -animatedEntry->radius)) {
                animatedObject = (NJS_CNK_OBJECT *)animatedEntry->pObject;
                njTranslateEx(&animatedObject->pos);
                njRotateEx(&animatedObject->ang, 0);
                njCnkDrawDirectModel(animatedObject->model);
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
        ++animatedEntry;
    }
    njPopMatrixEx();
}

#include <sa2b_types.h>
#include <common/stg14_stage.h>

task *lost_colony_stage_entry_state_task_2[32];
s32 lost_colony_stage_entry_state_signed_words_2;
task *lost_colony_stage_entry_state_task_1;
OBJ_EDITTABLE *lost_colony_stage_entry_state_word_state;
s32 lost_colony_stage_entry_state_signed_words_1;

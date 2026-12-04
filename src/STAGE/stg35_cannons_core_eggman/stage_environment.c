/** Eggman's Cannon's Core setup, ambient effects and projected player shadow. */
#include "assets/stg35D/stage_environment.inc"
#include <include/STAGE/stg35_cannons_core_eggman/initialization_context.h>
#include <common/debris_fragment.h>

/* Immutable Original constants used by the debris routines. */
extern const f32 CannonsCoreEggmanStageEnvironmentFloatConstant_01;
extern const f32 CannonsCoreEggmanStageEnvironmentFloatConstant_02;
extern const f32 CannonsCoreEggmanStageEnvironmentFloatConstant_03;
extern const f32 CannonsCoreEggmanStageEnvironmentFloatConstant_04;
extern const f32 CannonsCoreEggmanStageEnvironmentFloatConstant_05;
extern const f32 CannonsCoreEggmanStageEnvironmentFloatConstant_06;
extern const f32 CannonsCoreEggmanStageEnvironmentFloatConstant_07;
extern const f32 CannonsCoreEggmanStageEnvironmentFloatConstant_08;
extern const f32 CannonsCoreEggmanStageEnvironmentFloatConstant_09;

/* Weak fabsf/sqrtf remain runtime providers. */
void LoadCannonsCoreEggmanStage(void) {
    task *tp;

    gjSetBackColor(0, 0, 0);
    CreateElementalTask(2U, LEV_0, BgClip, BgClipTaskName);
    LandInstallGinjaTable(&cannons_core_eggman_scene_geometry_land_table);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    stage_environment_word_state = set_read_stage(0, 0x800);
    set_start(&cannons_core_eggman_stage_texture_and_set_catalog_placement_catalog, stage_environment_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &cannons_core_eggman_environment_display_groups_lighting_values[0]);
    SetLightRecord(1, &cannons_core_eggman_environment_display_groups_lighting_values[1]);
    SetLightRecord(2, &cannons_core_eggman_environment_display_groups_lighting_values[0]);
    SetLightRecord(3, &cannons_core_eggman_environment_display_groups_lighting_values[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadLightFile(cannons_core_eggman_stg35_light_bin_name);
    BGM_SetVolume(0);
    StgPlayMusic(cannons_core_eggman_stage_audio_and_task_names_c_core_1_adx_name);
    path_create_manager(cannons_core_eggman_background_chunk_model_00_path_pointers);
    tp = CreateElementalTask(2U, LEV_1, BgExec, BgExecTaskName);
    if (tp != NULL) {
        tp->disp = BgExec_Display;
        tp->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(cannons_core_eggman_scene_chunk_models_pl_killcolli_values);
    if (stagePlayerEffectCallbacks.callback00 == NULL) {
        stagePlayerEffectCallbacks.callback00 = &DamegeRingScatter;
    }
    if (stagePlayerEffectCallbacks.callback08 == NULL) {
        stagePlayerEffectCallbacks.callback08 = &HUDItemIconAdd;
    }
    if (stagePlayerEffectCallbacks.callback1C == NULL) {
        stagePlayerEffectCallbacks.callback1C = &ExpandingCreate;
    }
    if (stagePlayerEffectCallbacks.callback24 == NULL) {
        stagePlayerEffectCallbacks.callback24 = &BigSplashCreate;
    }
    BigSplashLoadTextures();
    if (stagePlayerEffectCallbacks.callback28 == NULL) {
        stagePlayerEffectCallbacks.callback28 = &BlendedRadiusChunkDraw;
    }
    CreateBrokenDownSmoke(0, 0);
    njDisableFog();
    gjSetFog();
    CreateTaskLightController();
    LoadStageDialogBanks(cannons_core_eggman_stage_audio_and_task_names_mh0035_name);
    chaos_drive_provider.message_widgets = &CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = &AL_TrailReservePoints;
    /* Reuse the actual F001 drawing-instance provider contracts. */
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
    njClipZ((-3.0f), (-50000.0f));
    SoundLoadMenuBank(cannons_core_eggman_stage_audio_and_task_names_se_ac_cc_e_mlt_name, &cannons_core_eggman_opening_object_sound_cues_se_entry);
    sa2GameState.landMaskControlBytes[0] = 1;
}

void CloseCannonsCoreEnvironment(void) {
    FreeStageDialogBanks();
    DestroyTaskLightController();
    ResetStageFog();
    njDisableFog();
    gjSetFog();
    {
        void (**callback)(f32, f32) = &stagePlayerEffectCallbacks.callback28;
        if (*callback == BlendedRadiusChunkDraw) *callback = NULL;
    }
    {
        void (**callback)(const NJS_POINT3 *, const Angle3 *, f32, f32) = &stagePlayerEffectCallbacks.callback24;
        if (*callback == BigSplashCreate) *callback = NULL;
    }
    BigSplashReleaseTextures();
    {
        task *(**callback)(const NJS_POINT3 *, const NJS_VECTOR *, f32) = &stagePlayerEffectCallbacks.callback1C;
        if (*callback == ExpandingCreate) *callback = NULL;
    }
    {
        void (**callback)(s32) = &stagePlayerEffectCallbacks.callback00;
        if (*callback == DamegeRingScatter) *callback = NULL;
    }
    {
        void (**callback)(s32, s32) = &stagePlayerEffectCallbacks.callback08;
        if (*callback == HUDItemIconAdd) *callback = NULL;
    }
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (stage_environment_word_state != NULL) {
        FreeResourceBuffer(stage_environment_word_state);
        stage_environment_word_state = NULL;
    }
    DestroyLandManagerTask();
}

void BgColi(task *tp)
{
    CCL_Entry(tp);
}


void CreateBgColi(task *tp) {
    s32 i = 0;

    for (; i < 7; i++) {
        task *child = CreateElementalTask(2, LEV_2, BgColi, BgColiTaskName);
        // DEV: original bug - a failed child task allocation is passed to CCL_Init and then dereferenced.
        CCL_Init(child, cannons_core_eggman_scene_chunk_models_collision_shapes, 4, 4);
        child->twp->pos = cannons_core_eggman_backdrop_placement_positions[i];
        child->twp->ang.y = cannonscoreeggman_debris_and_prop_word_values[i];
    }
    ClearStageSwitchFlags();
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 2) != 0) {
        MessengerActorCreate(&tp->twp->pos, 0, 0, 0x15, 1, NULL);
    }
    tp->exec = UpdateStageAmbientSound;
}

void UpdateStageAmbientSound(task *tp) {
    if ((s8)sa2GameState.timeStopMask == 0) {
        f32 tick = (f32)sa2GameState.stageFrameCount;
        Angle angle = (Angle)(tick * (65536.0f / (f32)cannonscoreeggman_debris_and_prop_word_values_4));
        f32 wave = njSin(angle);
        s32 current = (s32)((f32)cannonscoreeggman_debris_and_prop_word_values_2 + (f32)cannonscoreeggman_debris_and_prop_word_values_3 * wave);

        SE_CallTimed(0x15, tp, 1, 0, 10);
        SE_SetVoiceVolume(tp, -1, current);
    }
}
/** Fits the shadow to nearby floor samples, using the edges of adjacent walls where a sample misses. */
void UpdatePlayerGroundShadow(task *tp) {
    f32 opacity;
    f32 x_height_sum;
    f32 z_height_sum;
    s32 *ground_found;
    taskwk *work = tp->twp;
    if (!tp->work.ptr) {
        tp->work.ptr = syCalloc(1, sizeof(xyyzzxsdwstr));
    }
    work->smode = 0;
    if (tp->work.ptr && playertwp[0]) {
        NJS_POINT3 origin = playertwp[0]->cwp->info->center;
        f32 positive_x_spacing;
        f32 negative_x_spacing;
        f32 positive_z_spacing;
        f32 negative_z_spacing;
        xyyzzxsdwstr samples[4];
        s32 i;
        s32 missing;
        f32 dx;
        f32 dz;
        f32 height;
        f32 distance;
        Angle pitch;
        Angle roll;
        samples[0].pos = origin;
        positive_x_spacing = cannons_core_eggman_shadow_ground_sample_radius;
        {
            f32 location = samples[0].pos.x;
            f32 endpoint = location + positive_x_spacing;
            samples[0].pos.x = endpoint;
        }
        GetShadowPosXYZ(&samples[0]);
        samples[1].pos = origin;
        negative_x_spacing = cannons_core_eggman_shadow_ground_sample_radius;
        {
            f32 location = samples[1].pos.x;
            f32 endpoint = location - negative_x_spacing;
            samples[1].pos.x = endpoint;
        }
        GetShadowPosXYZ(&samples[1]);
        samples[2].pos = origin;
        positive_z_spacing = cannons_core_eggman_shadow_ground_sample_radius;
        {
            f32 location = samples[2].pos.z;
            f32 endpoint = location + positive_z_spacing;
            samples[2].pos.z = endpoint;
        }
        GetShadowPosXYZ(&samples[2]);
        samples[3].pos = origin;
        negative_z_spacing = cannons_core_eggman_shadow_ground_sample_radius;
        {
            f32 location = samples[3].pos.z;
            f32 endpoint = location - negative_z_spacing;
            samples[3].pos.z = endpoint;
        }
        GetShadowPosXYZ(&samples[3]);
        missing = 0;
        for (i = 0; i < 4; i++) {
            if (!*(ground_found = &samples[i].hit[XYZS_ASS_YL].findflag)) {
                s32 eligible = 0;
                switch (i) {
                case 0: if (samples[i].hit[XYZS_ASS_XL].findflag && fabsf(samples[i].hit[XYZS_ASS_XL].onpos - origin.x) < 30.0f) eligible = 1;
                    break;
                case 1: if (samples[i].hit[XYZS_ASS_XU].findflag && fabsf(samples[i].hit[XYZS_ASS_XU].onpos - origin.x) < 30.0f) eligible = 1;
                    break;
                case 2: if (samples[i].hit[XYZS_ASS_ZL].findflag && fabsf(samples[i].hit[XYZS_ASS_ZL].onpos - origin.z) < 30.0f) eligible = 1;
                    break;
                case 3: if (samples[i].hit[XYZS_ASS_ZU].findflag && fabsf(samples[i].hit[XYZS_ASS_ZU].onpos - origin.z) < 30.0f) eligible = 1;
                    break;
                }
                ++missing;
                if (missing == 1 && eligible) {
                    s32 next = (i + 1) % 4;
                    s32 opposite = (next + 2) % 4;
                    if (samples[next].hit[XYZS_ASS_YL].findflag && samples[opposite].hit[XYZS_ASS_YL].findflag) {
                        *ground_found = 1;
                        samples[i].hit[XYZS_ASS_YL].onpos = 0.5f * (samples[next].hit[XYZS_ASS_YL].onpos + samples[opposite].hit[XYZS_ASS_YL].onpos);
                        continue;
                    }
                }
                break;
            }
            if (samples[i].hit[XYZS_ASS_YL].objatt & 0x800) {
                missing = 2;
                break;
            }
        }
        if (missing <= 1) {
            dx = samples[0].hit[XYZS_ASS_YL].onpos - samples[1].hit[XYZS_ASS_YL].onpos;
            dz = samples[2].hit[XYZS_ASS_YL].onpos - samples[3].hit[XYZS_ASS_YL].onpos;
            if (fabsf(dx) > 2.1f * cannons_core_eggman_shadow_ground_sample_radius || fabsf(dz) > 2.1f * cannons_core_eggman_shadow_ground_sample_radius) return;
            if (fabsf(dx) > fabsf(dz)) {
                f32 span;
                f32 rise;
                span = samples[0].pos.x - samples[1].pos.x;
                rise = dx;
                x_height_sum = samples[0].hit[XYZS_ASS_YL].onpos + samples[1].hit[XYZS_ASS_YL].onpos;
                height = 0.5f * x_height_sum;
                pitch = 0;
                roll = (s32)(10430.38043493439 * atan2f(rise, span));
            } else {
                f32 span;
                span = samples[2].pos.z - samples[3].pos.z;
                z_height_sum = samples[2].hit[XYZS_ASS_YL].onpos + samples[3].hit[XYZS_ASS_YL].onpos;
                height = 0.5f * z_height_sum;
                roll = 0;
                pitch = (s32)(10430.38043493439 * atan2f(-dz, span));
            }
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].findflag = 2;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].angx = pitch;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].angz = roll;
            ((xyyzzxsdwstr *)tp->work.ptr)->hit[0].onpos = height;
            ((xyyzzxsdwstr *)tp->work.ptr)->pos = origin;
            distance = njDistanceP2P(&playertwp[0]->cwp->info->center, &((xyyzzxsdwstr *)tp->work.ptr)->pos);
            if (distance > 6.0f) opacity = cannons_core_eggman_shadow_opacity_falloff_distance / ((distance - 6.0f) + cannons_core_eggman_shadow_opacity_falloff_distance);
            else opacity = 1.0f;
            opacity *= 0.8f + 0.2f * (0.5f * (1.0f + njSin((Angle)(sa2GameState.stageFrameCount * 0x280))));
            work->scl.y = opacity;
            work->scl.x += 0.2f * (work->scl.y - work->scl.x);
        }
    }
}

void DrawStageTintedModel(NJS_CNK_OBJECT *object, u32 context) {
    njPushMatrixEx();
    njTranslate(0, object->pos.x, object->pos.y, object->pos.z);
    njRotateXYZ(0, object->ang.x, object->ang.y, object->ang.z);
    DrawStageChunkTinted(&cannons_core_eggman_scene_chunk_models_model_03, context);
    njPopMatrixEx();
}

void DrawStageLightGrid(task *tp) {
    s32 cycleTick;
    s32 last_start;
    enum { Columns = 6, Rows = 4 };
    s32 column;
    s32 row;

    cycleTick = (s32)(sa2GameState.stageFrameCount %
        (u32)((last_start = cannonscoreeggman_debris_and_prop_word_values_5 * (Columns - 1)) + (cannons_core_eggman_draw_stage_light_grid_fade_in + cannons_core_eggman_draw_stage_light_grid_fade_out)));
    for (column = 0; column < Columns; column++) {
        s32 start = cannonscoreeggman_debris_and_prop_word_values_5 * column;

        if (start <= cycleTick) {
            s32 fade_in = cannons_core_eggman_draw_stage_light_grid_fade_in;
            s32 duration = fade_in + cannons_core_eggman_draw_stage_light_grid_fade_out;

            if (cycleTick < duration + start) {
                s32 fade_out = cannons_core_eggman_draw_stage_light_grid_fade_out;
                s32 elapsed = cycleTick - start;
                s32 intensity;
                u32 forward;
                u32 reverse;

                if (elapsed < fade_in) {
                    intensity = (s32)(255.0f * ((f32)elapsed / (f32)(fade_in - 1)));
                } else {
                    intensity = (s32)(255.0f *
                        ((f32)((duration - 1) - elapsed) / (f32)(fade_out - 1)));
                }

                forward = (u32)(s32)((f32)intensity * cannonscoreeggman_debris_and_prop_float_value_3) |
                          (((u32)intensity << 24) |
                           ((u32)(s32)((f32)intensity * cannonscoreeggman_debris_and_prop_float_value) << 16) |
                           ((u32)(s32)((f32)intensity * cannonscoreeggman_debris_and_prop_float_value_2) << 8));
                reverse = (u32)(s32)((f32)intensity * cannonscoreeggman_debris_and_prop_float_value_6) |
                          (((u32)intensity << 24) |
                           ((u32)(s32)((f32)intensity * cannonscoreeggman_debris_and_prop_float_value_4) << 16) |
                           ((u32)(s32)((f32)intensity * cannonscoreeggman_debris_and_prop_float_value_5) << 8));

                for (row = 0; row < Rows; row++) {
                    DrawStageTintedModel(stg35_draw_stage_light_grid_pointer_table[row][column], forward);
                    DrawStageTintedModel(stg35_draw_stage_light_grid_pointer_table[row][(Columns - 1) - column], reverse);
                }
            }
        }
    }
}

void DrawTintedSceneryPart(NJS_CNK_OBJECT *object, u32 context) {
    njPushMatrixEx();
    njTranslate(0, object->pos.x, object->pos.y, object->pos.z);
    njRotateXYZ(0, object->ang.x, object->ang.y, object->ang.z);
    DrawStageChunkTinted(object->model, context);
    njPopMatrixEx();
}

void DrawStageLightSequence(NJS_CNK_OBJECT *const *objects, s32 count) {
    s32 i;
    s32 start;
    s32 duration;
    s32 elapsed;
    s32 intensity;
    s32 tick = (s32)(sa2GameState.stageFrameCount %
        (u32)(cannons_core_eggman_draw_stage_light_sequence_fade_in + cannonscoreeggman_debris_and_prop_word_values_6 + cannons_core_eggman_draw_stage_light_sequence_start_gain * (count - 1)));
    u32 color;

    for (i = 0; i < count; i++) {
        start = cannons_core_eggman_draw_stage_light_sequence_start_gain * i;
        if (start <= tick) {
            s32 fade_in = cannons_core_eggman_draw_stage_light_sequence_fade_in;
            s32 fade_out;

            duration = fade_in + (fade_out = cannonscoreeggman_debris_and_prop_word_values_6);
            if (tick < duration + start) {
                elapsed = tick - start;
                if (elapsed < fade_in) {
                    intensity = (s32)(255.0f * ((f32)elapsed / (f32)(fade_in - 1)));
                } else {
                    intensity = (s32)(255.0f *
                        ((f32)((duration - 1) - elapsed) / (f32)(fade_out - 1)));
                }

                color = (u32)(s32)((f32)intensity * cannons_core_eggman_background_script_settings_float_value_10) |
                        (((u32)intensity << 24) |
                         ((u32)(s32)((f32)intensity * cannonscoreeggman_debris_and_prop_float_value_7) << 16) |
                         ((u32)(s32)((f32)intensity * cannons_core_eggman_stage_environment_state_float_value) << 8));
                DrawTintedSceneryPart(objects[i], color);
            }
        }
    }
}

void BgExec(task *tp) {
    s32 player_flags = (s32)sa2GameState.playerStatus.playerFlags[0];
    if (player_flags & 0x502)
        UpdatePlayerGroundShadow(tp);
    if (GetStageSwitchFlag(1) == 0) {
        s32 stage_flags = (s32)stage_environment_unsigned_word_state;
        if (stage_flags & 0x40000) {
            s32 triggers = (s32)sa2GameState.playerStatus.playerFlags[0];
            if (triggers & 0x80000) {
                MessengerActorCreate(&tp->twp->pos, 0, 0, 0x16, 1, NULL);
                SetStageSwitchFlag(1);
            }
        }
    }
}

void BgExec_Destroy(task *t)
{
    if (t->work.ptr) {
        syFree(t->work.ptr);
        t->work.ptr = 0;
    }
}


void DrawAnimatedMaterialObject(NJS_CNK_OBJECT *object, ChunkMaterialAnimationGC *motion, u32 texture, s32 flag) {
    if (((s32)sa2GameState.playerStatus.playerFlags[0]) & flag) {
        s16 *tex = (s16 *)&object->model->plist[7];
        *tex = (*tex & 0xC000) | texture;
        njPushMatrixEx();
        njTranslate(0, object->pos.x, object->pos.y, object->pos.z);
        njRotateXYZ(0, object->ang.x, object->ang.y, object->ang.z);
        AnimateChunkMaterial(object->model, motion, sa2GameState.stageFrameCount << 1);
        njCnkDrawDirectModel(object->model);
        njPopMatrixEx();
    }
}

void DrawTintedObjectWithTextureIndex(NJS_CNK_OBJECT *object, u32 texture, s32 mask) {
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & mask) {
        object->model->plist[7] = (object->model->plist[7] & 0xC000) | texture;
        njPushMatrixEx();
        njTranslate(NULL, object->pos.x, object->pos.y, object->pos.z);
        njRotateXYZ(NULL, object->ang.x, object->ang.y, object->ang.z);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(255, 0xB00);
        DrawChunkModelColorMultiply(object->model, cannons_core_eggman_draw_tinted_object_with_texture_index_model_color_multiplier);
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
        njPopMatrixEx();
    }
}

extern void DrawColoredChunkMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame, u32 color);

void DrawStageShapeMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame, u32 color, s32 mask) {
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & mask) != 0) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(255, 0xB00);
        njPushMatrixEx();
        njTranslate(NULL, object->pos.x, object->pos.y, object->pos.z);
        njRotateXYZ(NULL, object->ang.x, object->ang.y, object->ang.z);
        DrawColoredChunkMotion(object, motion, shape, frame, color);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}

void DrawStageShapeMotionDefaultColor(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame, s32 mask) {
    DrawStageShapeMotion(object, motion, shape, frame, cannonscoreeggman_debris_and_prop_word_values_7, mask);
}

f32 ScaleSceneTextureCoordinate(f32 value) {
    return value * cannons_core_eggman_background_script_settings_float_value_11;
}

typedef struct {
    f32 value;
} StageEnvironmentConstant;
size_assert(StageEnvironmentConstant, 4);
const StageEnvironmentConstant CannonsCoreEggmanStageEnvironmentStageEnvironmentConstant_01 = {
ASSET_CannonsCoreEggmanStageEnvironmentStageEnvironmentConstant_01
};

u32 CalcStageHueColor(s32 hue, f32 intensity) {
    s32 alpha = (s32)(255.0f * intensity);
    s32 angle = (s32)fabsf((f32)hue) % 360;
    s32 index = angle / 4;
    s32 sample;
    s32 nextIndex;
    f32 fraction = (f32)angle * CannonsCoreEggmanStageEnvironmentStageEnvironmentConstant_01.value - (f32)index;
    s32 nextSample;
    u16 packed = cannonscoreeggman_debris_and_prop_halfwords_4[index];
    s32 blendedRed;
    s32 red = (s32)(intensity * (f32)((packed & 31) * 4));
    s32 green = (s32)(intensity * (f32)(((packed >> 5) & 31) * 4));
    s32 blue = (s32)(intensity * (f32)(((packed >> 10) & 31) * 4));
    f32 remaining;
    u8 nextRed;
    u8 nextGreen;
    u8 nextBlue;
    s32 redPart;

    if (0.0f == fraction) {
        return STAGE35_COLOR(alpha, red, green, blue);
    }

    nextIndex = index + 1;
    sample = nextIndex;
    // DEV: original bug - interpolation at normalized hues 357 through 359 reads one entry past the color table.
    if (nextIndex >= 360) {
        sample = 0;
    }

    redPart = (s32)((f32)(u8)red * (remaining = 1.0f - fraction));
    nextSample = cannonscoreeggman_debris_and_prop_halfwords_4[sample];
    blendedRed = redPart;
    nextRed = (u8)(s32)(intensity * (f32)((nextSample & 31) * 4));
    blendedRed += (s32)((f32)nextRed * fraction);

    nextGreen = (u8)(s32)(intensity * (f32)(((nextSample >> 5) & 31) * 4));
    green = (s32)((f32)(u8)green * remaining) + (s32)((f32)nextGreen * fraction);
    nextBlue = (u8)(s32)(intensity * (f32)(((nextSample >> 10) & 31) * 4));
    blue = (s32)((f32)(u8)blue * remaining) + (s32)((f32)nextBlue * fraction);

    return STAGE35_COLOR(alpha, blendedRed, green, blue);
}

void DrawStageRadialLights(task *tp, s32 angle, s32 copies, s32 display_mask) {
    s32 samples[18];
    f32 intensity[18];
    f32 red[18];
    f32 green[18];
    f32 blue[18];
    s32 count;
    s32 angular_step;
    s32 frame_step;
    s32 phase_offset;
    s32 i;
    s32 j;
    s32 time;
    s32 sector;
    s32 color;
    u32 *animation_frames = &cannons_core_eggman_secondary_scene_chunk_model_motion.nbFrame;
    s32 frame_count = *animation_frames;
    f32 frame;
    f32 phase;
    f32 weight;
    f32 a;
    f32 r;
    f32 g;
    f32 b;
    njPushMatrixEx();
    if (angle > 0) njRotateY(0, 0x71C);
    count = (s32)fabsf((f32)angle) / 10;
    if (count > 18) count = 18;
    angular_step = angle < 0 ? -10 : 10;
    frame_step = frame_count * count / copies;
    for (i = 0; i < count; ++i) {
        intensity[i] = 0.0f;
        red[i] = 0.0f;
        green[i] = 0.0f;
        blue[i] = 0.0f;
        samples[i] = 0;
    }
    njPushMatrixEx();
    njSetTexture(&cannons_core_eggman_secondary_scene_chunk_model_texture_list);
    i = 0;
    phase_offset = 0;
    for (; i < copies; ++i) {
        for (j = 0; j < cannonscoreeggman_debris_and_prop_word_values_10; ++j) {
            time = sa2GameState.stageFrameCount + cannonscoreeggman_debris_and_prop_word_values_11 * j + phase_offset;
            frame = (f32)(time % frame_count);
            sector = (time / frame_count) % count;
            phase = (f32)(time % frame_count) / (f32)frame_count;
            njPushMatrixEx();
            njRotateY(0, (s32)(182.04445f * (angular_step * sector)));
            weight = 0.5f + 0.5f * ((1.0f + njCos((s32)(65536.0f * phase - 32768.0f))) / 2.0f);
            intensity[sector] += weight;
            ++samples[sector];
            color = CalcStageHueColor((time * cannonscoreeggman_debris_and_prop_word_values_12) % 360, weight);
            red[sector] += (f32)((color >> 16) & 255) / 255.0f;
            green[sector] += (f32)((color >> 8) & 255) / 255.0f;
            blue[sector] += (f32)(color & 255) / 255.0f;
            if (angular_step > 0) frame = (f32)(*animation_frames - 1) - frame;
            DrawStageShapeMotion(&cannons_core_eggman_secondary_scene_chunk_model_object, &cannons_core_eggman_secondary_scene_chunk_model_motion, &cannons_core_eggman_stage_objects_motion, frame, color, display_mask);
            njPopMatrixEx();
        }
        phase_offset += frame_step;
    }
    for (i = 0; i < count; ++i) {
        a = cannons_core_eggman_background_script_settings_float_value_12 * intensity[i];
        r = red[i];
        g = green[i];
        b = blue[i];
        if (samples[i]) {
            if (a > 1.0f) a = 1.0f;
            r = a * (r / samples[i]);
            g = a * (g / samples[i]);
            b = a * (b / samples[i]);
            color = STAGE35_COLOR((s32)(255.0f * a), (s32)(255.0f * r), (s32)(255.0f * g), (s32)(255.0f * b));
            njPushMatrixEx();
            njRotateY(0, (s32)(182.04445f * (i * angular_step)));
            njSetTexture(&cannons_core_eggman_scene_chunk_models_texture_list_01);
            DrawStageChunkTinted(&cannons_core_eggman_scene_chunk_models_model_01, color);
            njPopMatrixEx();
        }
        {
            r = 2.0f * r + cannons_core_eggman_background_script_settings_float_value_13;
            if (r > 1.0f) r = 1.0f;
            g = 2.0f * g + cannons_core_eggman_background_script_settings_float_value_13;
            if (g > 1.0f) g = 1.0f;
            b = 2.0f * b + cannons_core_eggman_background_script_settings_float_value_13;
            if (b > 1.0f) b = 1.0f;
            color = STAGE35_COLOR((s32)(255.0f * a), (s32)(255.0f * r), (s32)(255.0f * g), (s32)(255.0f * b));
            njPushMatrixEx();
            njRotateY(0, (s32)(182.04445f * (i * angular_step)));
            njSetTexture(&cannons_core_eggman_scene_chunk_models_texture_list_02);
            DrawChunkModelColorMultiply(&cannons_core_eggman_scene_chunk_models_model_02, color);
            njPopMatrixEx();
        }
    }
    njPopMatrixEx();
    njPopMatrixEx();
}

const StageEnvironmentConstant CannonsCoreEggmanStageEnvironmentStageEnvironmentConstant_02 = {
ASSET_CannonsCoreEggmanStageEnvironmentStageEnvironmentConstant_02
};

void BgExec_Display(task *tp) {
    u32 *frameCounter;
    taskwk *twp;
    s32 layer;
    NJS_CNK_OBJECT *child;
    NJS_TEXTURE_VTX *uvVertex;
    f32 motionFrame0;
    f32 motionFrame2;
    NJS_POINT3 layerHeights;
    f32 offset;
    f32 cosAngle;
    f32 nextCos;
    f32 surfaceFrame;
    f32 sinAngle;
    f32 nextSin;
    f32 framePeriod;
    f32 phaseOffset;
    f32 value;
    s32 nextIndex;
    s32 lastIndex;
    s32 angleX;
    s32 angleZ;
    xyyzzxsdwstr *collisionWork;
    u32 halfFrame;
    s32 frameIndex;
    s32 alpha;
    s32 triangle;
    s32 index;
    s32 angle;
    s32 materialFrame;
    s32 layerPass;
    u32 frame;
    u32 textureIndex;
    u32 whiteTint;
    NJS_TEXTURE_VTX *nextVertex;
    xssunit *hit;
    twp = tp->twp;
    frameCounter = &sa2GameState.stageFrameCount;
    halfFrame = (u32)*frameCounter >> 1U;
    frameIndex = halfFrame & 7;
    textureIndex = halfFrame % 13;
    if (frameIndex < 5) {
        materialFrame = frameIndex;
    } else {
        materialFrame = 8 - frameIndex;
    }
    njSetTexture(&Stg35MachineTextures);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_00_object_01, &cannons_core_eggman_background_chunk_model_00_chunk_material_animation_01, (u32)materialFrame, 8);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_00_object_02, &cannons_core_eggman_background_chunk_model_00_chunk_material_animation_02, (u32)materialFrame, 0x1C);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_00_object_03, &cannons_core_eggman_background_chunk_model_00_chunk_material_animation_03, (u32)materialFrame, 8);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_01_object_01, &cannons_core_eggman_background_chunk_model_00_chunk_material_animation_04, (u32)materialFrame, 0x1E);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_01_object_02, &cannons_core_eggman_background_chunk_model_01_chunk_material_animation_01, (u32)materialFrame, 0x18);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_01_object_03, &cannons_core_eggman_background_chunk_model_01_chunk_material_animation_02, (u32)materialFrame, 0x30);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_01_object_04, &cannons_core_eggman_background_chunk_model_01_chunk_material_animation_03, (u32)materialFrame, 0x60);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_02_object_01, &cannons_core_eggman_background_chunk_model_01_chunk_material_animation_04, (u32)materialFrame, 0xC0);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_02_object_02, &cannons_core_eggman_background_chunk_model_02_chunk_material_animation_01, (u32)materialFrame, 0x1C0);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_02_object_03, &cannons_core_eggman_background_chunk_model_02_chunk_material_animation_02, (u32)materialFrame, 0xC0);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_02_object_04, &cannons_core_eggman_background_chunk_model_02_chunk_material_animation_03, (u32)materialFrame, 0xC0);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_03_object, &cannons_core_eggman_background_chunk_model_02_chunk_material_animation_04, (u32)materialFrame, 0x1C0);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_04_object, &cannons_core_eggman_background_chunk_model_03_uv_change_info, (u32)materialFrame, 0x1E);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_panel_uv_animation_object, &cannons_core_eggman_background_panel_uv_animation_uv_change_info_01, (u32)materialFrame, 0x70);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_05_object_01, &cannons_core_eggman_background_panel_uv_animation_uv_change_info_02, (u32)materialFrame, 0x70);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_05_object_02, &cannons_core_eggman_background_chunk_model_05_uv_change_info_01, (u32)materialFrame, 0x3C0);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_01, &cannons_core_eggman_background_chunk_model_05_uv_change_info_02, (u32)materialFrame, 6);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_02, &cannons_core_eggman_background_uv_models_chunk_material_animation_01, (u32)materialFrame, 6);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_03, &cannons_core_eggman_background_uv_models_chunk_material_animation_02, (u32)materialFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_04, &cannons_core_eggman_background_uv_models_chunk_material_animation_03, (u32)materialFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_05, &cannons_core_eggman_background_uv_models_chunk_material_animation_04, (u32)materialFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_06, &cannons_core_eggman_background_uv_models_chunk_material_animation_05, (u32)materialFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_07, &cannons_core_eggman_background_uv_models_chunk_material_animation_06, (u32)materialFrame, 0x380);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_08, &cannons_core_eggman_background_uv_models_chunk_material_animation_07, (u32)materialFrame, 0x380);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_09, &cannons_core_eggman_background_uv_models_chunk_material_animation_08, (u32)materialFrame, 0xF00);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_10, &cannons_core_eggman_background_uv_models_chunk_material_animation_09, (u32)materialFrame, 0xF00);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_11, &cannons_core_eggman_background_uv_models_chunk_material_animation_10, (u32)materialFrame, 0x10000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_12, &cannons_core_eggman_background_uv_models_chunk_material_animation_11, (u32)materialFrame, 0x10000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_13, &cannons_core_eggman_background_uv_models_chunk_material_animation_12, (u32)materialFrame, 0xE0000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_14, &cannons_core_eggman_background_uv_models_chunk_material_animation_13, (u32)materialFrame, 0xE0000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_models_object_15, &cannons_core_eggman_background_uv_models_uv_change_info_01, (u32)materialFrame, 0x10000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_object_01_object, &cannons_core_eggman_background_uv_models_uv_change_info_02, (u32)materialFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_object_02_object, &cannons_core_eggman_background_object_01_uv_change_info, (u32)materialFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_object_03_object, &cannons_core_eggman_background_object_02_uv_change_info, (u32)materialFrame, 0x70);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_object_04_object, &cannons_core_eggman_background_object_03_uv_change_info, (u32)materialFrame, 0x70);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_object_05_object, &cannons_core_eggman_background_object_04_uv_change_info, (u32)materialFrame, 0x1C000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_object_06_object, &cannons_core_eggman_background_object_05_uv_change_info, (u32)materialFrame, 0x1C000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_01, &cannons_core_eggman_background_object_06_uv_change_info, (u32)materialFrame, 0xC);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_02, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_01, (u32)materialFrame, 0x70);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_03, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_02, (u32)materialFrame, 0x8000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_04, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_03, (u32)materialFrame, 6);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_05, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_04, (u32)materialFrame, 0xE);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_06, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_05, (u32)materialFrame, 0x70);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_07, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_06, (u32)materialFrame, 0x70);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_08, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_07, (u32)materialFrame, 0x380);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_09, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_08, (u32)materialFrame, 0xE00);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_10, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_09, (u32)materialFrame, 0x7000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_11, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_10, (u32)materialFrame, 0x1C000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_12, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_11, (u32)materialFrame, 0x1C000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_13, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_12, (u32)materialFrame, 0x18000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_14, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_13, (u32)materialFrame, 0x10000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_15, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_14, (u32)materialFrame, 0xC0000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_16, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_15, (u32)materialFrame, 0x60000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_17, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_16, (u32)materialFrame, 0x80000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_18, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_17, (u32)materialFrame, 0xC0000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_19, &cannons_core_eggman_background_uv_geometry_chunk_material_animation_18, (u32)materialFrame, 0x78000);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_uv_geometry_object_20, &cannons_core_eggman_background_uv_geometry_uv_change_info_01, (u32)materialFrame, 0x1E00);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_35_object, &cannons_core_eggman_background_uv_geometry_uv_change_info_02, (u32)materialFrame, 0x1C00);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_wide_panel_uv_object, &cannons_core_eggman_background_wide_panel_uv_uv_change_info_01, (u32)materialFrame, 0x3C00);
    DrawAnimatedMaterialObject(&cannons_core_eggman_background_chunk_model_36_object, &cannons_core_eggman_background_wide_panel_uv_uv_change_info_02, (u32)materialFrame, 0x3800);
    DrawAnimatedMaterialObject(&cannons_core_eggman_secondary_scene_geometry_object_01, &cannons_core_eggman_background_chunk_model_36_uv_change_info, (u32)materialFrame, 0x1C00);
    njSetTexture(&CcPoisonTextures);
    DrawTintedObjectWithTextureIndex(&cannons_core_eggman_secondary_scene_geometry_object_14, textureIndex, 0x3E00);
    DrawTintedObjectWithTextureIndex(&cannons_core_eggman_secondary_scene_geometry_object_15, textureIndex, 0x3800);
    DrawTintedObjectWithTextureIndex(&cannons_core_eggman_secondary_scene_geometry_object_16, textureIndex, 0x60000);
    DrawTintedObjectWithTextureIndex(&cannons_core_eggman_secondary_scene_geometry_object_17, textureIndex, 0xC0000);
    njSetTexture(&cannons_core_eggman_secondary_scene_geometry_texture_list_01);
    for (child = cannons_core_eggman_secondary_scene_geometry_object_13.child; child != NULL; child = child->sibling) {
        if ((child == &cannons_core_eggman_secondary_scene_geometry_object_09) || (child == &cannons_core_eggman_secondary_scene_geometry_object_11)) {
            if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x78000) != 0) {
                njPushMatrixEx();
                njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
                njRotateY(NULL, child->ang.y + (*frameCounter << 7));
                njCnkDrawDirectModel(child->model);
                njPopMatrixEx();
            }
        } else if ((child == &cannons_core_eggman_secondary_scene_geometry_object_07) || (child == &cannons_core_eggman_secondary_scene_geometry_object_03)) {
            if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x70000) != 0) {
                njPushMatrixEx();
                njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
                njRotateY(NULL, child->ang.y + (*frameCounter * 0x60));
                njCnkDrawDirectModel(child->model);
                njPopMatrixEx();
            }
        } else if ((child == &cannons_core_eggman_secondary_scene_geometry_object_05) || (child == &cannons_core_eggman_secondary_scene_geometry_object_12)) {
            if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x70000) != 0) {
                njPushMatrixEx();
                njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
                njRotateY(NULL, child->ang.y + (*frameCounter << 6));
                njCnkDrawDirectModel(child->model);
                njPopMatrixEx();
            }
        } else if ((child == &cannons_core_eggman_secondary_scene_geometry_object_08) || (child == &cannons_core_eggman_secondary_scene_geometry_object_04) || (child == &cannons_core_eggman_secondary_scene_geometry_object_10)) {
            if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x70000) != 0) {
                njPushMatrixEx();
                njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
                njRotateY(NULL, child->ang.y + (*frameCounter * -0x70));
                njCnkDrawDirectModel(child->model);
                njPopMatrixEx();
            }
        } else if (((child == &cannons_core_eggman_secondary_scene_geometry_object_06) || (child == &cannons_core_eggman_secondary_scene_geometry_object_02)) && ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x70000) != 0)) {
            njPushMatrixEx();
            njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
            njRotateY(NULL, child->ang.y + (*frameCounter * -0x50));
            njCnkDrawDirectModel(child->model);
            njPopMatrixEx();
        }
    }
    njSetTexture(&cannons_core_eggman_secondary_scene_geometry_texture_list_02);
    for (layer = 0; layer < 2; layer++) {
        layerPass = 0;
        index = layer;
        layerHeights.x = CannonsCoreEggmanStageEnvironmentStageEnvironmentConstant_02.value + (offset = CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_01 * (f32)layer);
        layerHeights.y = CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_02 + offset;
        layerHeights.z = CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_03 + offset;
        while (layerPass < 2) {
            f32 motionFrame1;
            motionFrame0 = CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_04;
            frameIndex = (s32)cannons_core_eggman_background_morph_motion_motion_02.nbFrame;
            framePeriod = (f32)frameIndex / CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_04;
            frame = *frameCounter;
            offset = (f32)frame;
            value = framePeriod * (f32)index;
            phaseOffset = value * CannonsCoreEggmanStageEnvironmentStageEnvironmentConstant_01.value;
            motionFrame0 *= (f32)((s32)(offset + phaseOffset) % (s32)framePeriod);
            offset = (f32)frame + CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_05;
            offset += phaseOffset;
            motionFrame1 = CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_04 * (f32)((s32)offset % (s32)framePeriod);
            offset = (f32)frame + CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_06;
            offset += phaseOffset;
            motionFrame2 = CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_04 * (f32)((s32)offset % (s32)framePeriod);
            cannons_core_eggman_secondary_scene_geometry_object_18.model->r = CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_07;
            njPushMatrixEx();
            njTranslate(NULL, 0.0f, layerHeights.x, 0.0f);
            DrawStageShapeMotionDefaultColor(&cannons_core_eggman_secondary_scene_geometry_object_18, &cannons_core_eggman_background_morph_motion_motion_02, &cannons_core_eggman_background_morph_motion_motion_01, motionFrame0, 6);
            njPopMatrixEx();
            njPushMatrixEx();
            njTranslate(NULL, 0.0f, layerHeights.x, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_08);
            DrawStageShapeMotionDefaultColor(&cannons_core_eggman_secondary_scene_geometry_object_18, &cannons_core_eggman_background_morph_motion_motion_02, &cannons_core_eggman_background_morph_motion_motion_01, motionFrame1, 6);
            njPopMatrixEx();
            njPushMatrixEx();
            njTranslate(NULL, 0.0f, layerHeights.x, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_09);
            DrawStageShapeMotionDefaultColor(&cannons_core_eggman_secondary_scene_geometry_object_18, &cannons_core_eggman_background_morph_motion_motion_02, &cannons_core_eggman_background_morph_motion_motion_01, motionFrame2, 0xE);
            njPopMatrixEx();
            njPushMatrixEx();
            njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_10, layerHeights.x, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_11);
            DrawStageShapeMotionDefaultColor(&cannons_core_eggman_secondary_scene_geometry_object_18, &cannons_core_eggman_background_morph_motion_motion_02, &cannons_core_eggman_background_morph_motion_motion_01, motionFrame0, 0x380);
            njPopMatrixEx();
            njPushMatrixEx();
            njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_12, layerHeights.x, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_13);
            njRotateY(NULL, -0x4000);
            DrawStageShapeMotionDefaultColor(&cannons_core_eggman_secondary_scene_geometry_object_18, &cannons_core_eggman_background_morph_motion_motion_02, &cannons_core_eggman_background_morph_motion_motion_01, motionFrame0, 0xE00);
            njPopMatrixEx();
            njPushMatrixEx();
            njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_14, layerHeights.y, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_15);
            DrawStageShapeMotionDefaultColor(&cannons_core_eggman_secondary_scene_geometry_object_18, &cannons_core_eggman_background_morph_motion_motion_02, &cannons_core_eggman_background_morph_motion_motion_01, motionFrame0, 0xE0000);
            njPopMatrixEx();
            njPushMatrixEx();
            njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_14, layerHeights.z, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_16);
            DrawStageShapeMotionDefaultColor(&cannons_core_eggman_secondary_scene_geometry_object_18, &cannons_core_eggman_background_morph_motion_motion_02, &cannons_core_eggman_background_morph_motion_motion_01, motionFrame0, 0xE0000);
            njPopMatrixEx();
            index += 2;
            layerPass++;
        }
    }
    njSetTexture(&cannons_core_eggman_scene_diffuse_model_texture_list);
    frame = *frameCounter;
    offset = (f32)(frame % (cannons_core_eggman_background_motion_motion_01.nbFrame * 2));
    surfaceFrame = offset / 2.0f;
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 0.0f, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_17);
    DrawStageShapeMotionDefaultColor(&cannons_core_eggman_scene_diffuse_model_object, &cannons_core_eggman_background_motion_motion_01, &cannons_core_eggman_background_motion_motion_02, surfaceFrame, 6);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 0.0f, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_18);
    DrawStageShapeMotionDefaultColor(&cannons_core_eggman_scene_diffuse_model_object, &cannons_core_eggman_background_motion_motion_01, &cannons_core_eggman_background_motion_motion_02, surfaceFrame, 6);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 0.0f, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_19);
    DrawStageShapeMotionDefaultColor(&cannons_core_eggman_scene_diffuse_model_object, &cannons_core_eggman_background_motion_motion_01, &cannons_core_eggman_background_motion_motion_02, surfaceFrame, 0xE);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_10, 0.0f, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_20);
    DrawStageShapeMotionDefaultColor(&cannons_core_eggman_scene_diffuse_model_object, &cannons_core_eggman_background_motion_motion_01, &cannons_core_eggman_background_motion_motion_02, surfaceFrame, 0x380);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_21, 0.0f, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_22);
    njRotateY(NULL, -0x4000);
    DrawStageShapeMotionDefaultColor(&cannons_core_eggman_scene_diffuse_model_object, &cannons_core_eggman_background_motion_motion_01, &cannons_core_eggman_background_motion_motion_02, surfaceFrame, 0xE00);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_14, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_23, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_24);
    DrawStageShapeMotionDefaultColor(&cannons_core_eggman_scene_diffuse_model_object, &cannons_core_eggman_background_motion_motion_01, &cannons_core_eggman_background_motion_motion_02, surfaceFrame, 0xE0000);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_14, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_25, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_26);
    DrawStageShapeMotionDefaultColor(&cannons_core_eggman_scene_diffuse_model_object, &cannons_core_eggman_background_motion_motion_01, &cannons_core_eggman_background_motion_motion_02, surfaceFrame, 0xE0000);
    njPopMatrixEx();
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x780) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_12, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_27, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_28);
        njRotateY(NULL, -0x4000);
        DrawStageRadialLights(tp, 0xB4, 4, 0x780);
        njPopMatrixEx();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0xF000) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_29, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_02, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_30);
        njRotateY(NULL, -0x4000);
        DrawStageRadialLights(tp, -0xB4, 4, 0xF000);
        njPopMatrixEx();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0xC0702) != 0) {
        collisionWork = (xyyzzxsdwstr *)tp->work.ptr;
        if (((u32)collisionWork != 0U) && ((taskwk *)*playertwp != NULL)) {
            NJS_POINT3 center;
            f32 uvOriginX;
            f32 uvOriginZ;
            f32 vertexX;
            f32 radius;
            NJS_TEXTURE_VTX vertices[97];
            center = collisionWork->pos;
            center.y = (hit = collisionWork->hit)->onpos;
            uvOriginX = center.x;
            uvOriginZ = center.z;
            value = 255.0f;
            alpha = (s32)(value * twp->scl.x);
            if (alpha > 0xFF) {
                alpha = 0xFF;
            }
            if (alpha < 0) {
                alpha = 0;
            }
            whiteTint = ((u32)alpha << 0x18) | 0xFFFFFFU;
            angleX = hit->angx;
            angleZ = hit->angz;
            angle = 0;
            for (triangle = 0; triangle < 0x20; triangle++) {
                index = triangle * 3;
                vertices[(u32)index].x = 0.0f;
                vertices[(u32)index].y = (f32)0.0f;
                vertices[(u32)index].z = (f32)0.0f;
                vertices[(u32)index].col = MultiplyPackedColors(cannonscoreeggman_debris_and_prop_word_values_8, whiteTint);
                vertices[(u32)index].u = ScaleSceneTextureCoordinate(uvOriginX);
                vertices[(u32)index].v = ScaleSceneTextureCoordinate(uvOriginZ);
                sinAngle = njSin(angle);
                cosAngle = njCos(angle);
                vertexX = sinAngle * CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_31;
                radius = cannons_core_eggman_shadow_ground_sample_radius;
                vertexX *= radius;
                nextIndex = index + 1;
                nextVertex = &vertices[nextIndex];
                nextVertex->x = vertexX;
                nextVertex->y = 0.0f;
                nextVertex->z = cosAngle * radius;
                nextVertex->col = MultiplyPackedColors(cannonscoreeggman_debris_and_prop_word_values_9, whiteTint);
                uvVertex = &vertices[(u32)nextIndex];
                nextVertex->u = ScaleSceneTextureCoordinate(uvOriginX + uvVertex->x);
                nextVertex->v = ScaleSceneTextureCoordinate(uvOriginZ + uvVertex->z);
                angle += 0x800;
                nextSin = njSin(angle);
                nextCos = njCos(angle);
                vertexX = nextSin * CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_31;
                radius = cannons_core_eggman_shadow_ground_sample_radius;
                vertexX *= radius;
                lastIndex = index + 2;
                nextVertex = &vertices[lastIndex];
                nextVertex->x = vertexX;
                nextVertex->y = 0.0f;
                nextVertex->z = nextCos * radius;
                nextVertex->col = MultiplyPackedColors(cannonscoreeggman_debris_and_prop_word_values_9, whiteTint);
                uvVertex = &vertices[(u32)lastIndex];
                nextVertex->u = ScaleSceneTextureCoordinate(uvOriginX + uvVertex->x);
                value = ScaleSceneTextureCoordinate(uvOriginZ + uvVertex->z);
                nextVertex->v = value;
            }
            vertices[96].x = 0.0f;
            vertices[96].y = 0.0f;
            vertices[96].z = 0.0f;
            vertices[96].col = MultiplyPackedColors(cannonscoreeggman_debris_and_prop_word_values_8, whiteTint);
            vertices[96].u = ScaleSceneTextureCoordinate(uvOriginX);
            vertices[96].v = ScaleSceneTextureCoordinate(uvOriginZ);
            njSetTexture(&cannons_core_eggman_scene_geometry_texture_list);
            njDisableFog();
            gjSetFog();
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 0xA);
            OnControl3D(0x2400U);
            njPushMatrixEx();
            njTranslate(NULL, center.x + activeLandGravityVector.x, center.y + activeLandGravityVector.y, center.z + activeLandGravityVector.z);
            njRotateZ(NULL, angleZ);
            njRotateX(NULL, angleX);
            njSetTextureNum((u32)cannons_core_eggman_bg_exec_display_texture_index);
            gjSetTextureClampMode(0U);
            gjSetTextureFlipMode(0x60000U);
            njDrawTexture3DEx(vertices, 0x61, 1);
            gjSetTextureFlipMode(0U);
            gjSetTextureClampMode(0x18000U);
            njPopMatrixEx();
            OffControl3D(0x2400U);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            njEnableFog();
            gjSetFog();
        }
    }
    njSetTexture(&cannons_core_eggman_scene_chunk_models_texture_list_03);
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0xE) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_32, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_33, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_34);
        DrawStageLightGrid(tp);
        njPopMatrixEx();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x70) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_35, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_36, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_34);
        DrawStageLightGrid(tp);
        njPopMatrixEx();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x1C000) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_37, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_38, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_39);
        DrawStageLightGrid(tp);
        njPopMatrixEx();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x1C00) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_40, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_41, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_22);
        njSetTexture(&cannons_core_eggman_scene_chunk_models_texture_list_05);
        DrawStageLightSequence(cannons_core_eggman_scene_chunk_models_object_table_03, 0xF);
        DrawStageLightSequence(cannons_core_eggman_environment_display_groups_object_table_01, 0xC);
        DrawStageLightSequence(cannons_core_eggman_environment_display_groups_object_table_02, 0xC);
        DrawStageLightSequence(cannons_core_eggman_environment_display_groups_object_table_03, 0xF);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_42, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_43, CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_22);
        njSetTexture(&cannons_core_eggman_scene_chunk_models_texture_list_04);
        DrawStageLightSequence(cannons_core_eggman_scene_chunk_models_object_table_01, 6);
        DrawStageLightSequence(cannons_core_eggman_scene_chunk_models_object_table_02, 6);
        njPopMatrixEx();
    }
}

void BgClip(task *tp) {
    taskwk *w = playertwp[0];
    u32 *flags = &sa2GameState.playerStatus.playerFlags[0];
    stage_environment_unsigned_word_state = *flags;
    if (w->pos.z > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_44) *flags = 2;
    else if (w->pos.z > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_45) {
        if (w->pos.x > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_46) *flags = 4;
        else if (w->pos.x > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_47) {
            if (w->pos.y < CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_02) *flags = 8;
            else *flags = 16;
        } else *flags = 32;
    } else if (w->pos.z > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_11) {
        if (w->pos.y > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_02) *flags = 64;
        else *flags = 128;
    } else if (w->pos.x < CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_12) {
        if (w->pos.z > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_28) *flags = 256;
        else *flags = 512;
    } else if (w->pos.z > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_48) {
        if (w->pos.x < CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_49) *flags = 1024;
        else if (w->pos.x < CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_50) *flags = 2048;
        else if (w->pos.x < CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_51) *flags = 4096;
        else *flags = 8192;
    } else if (w->pos.z > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_52) {
        if (w->pos.x > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_51) *flags = 16384;
        else *flags = 32768;
    } else if (w->pos.y > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_41) *flags = 65536;
    else if (w->pos.z > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_53) *flags = 131072;
    else if (w->pos.z > CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_54) *flags = 262144;
    else *flags = 524288;
}

#include <fabsf.h>

struct _OBJ_EDITTABLE;

f32 cannons_core_eggman_stage_environment_state_float_value;
struct _OBJ_EDITTABLE *stage_environment_word_state;
u32 stage_environment_unsigned_word_state;

const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_01 = 62.0f;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_02 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_02
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_03 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_03
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_04 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_04
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_05 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_05
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_06 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_06
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_07 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_07
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_08 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_08
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_09 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_09
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_10 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_10
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_11 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_11
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_12 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_12
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_13 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_13
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_14 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_14
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_15 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_15
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_16 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_16
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_17 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_17
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_18 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_18
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_19 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_19
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_20 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_20
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_21 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_21
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_22 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_22
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_23 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_23
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_24 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_24
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_25 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_25
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_26 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_26
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_27 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_27
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_28 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_28
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_29 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_29
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_30 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_30
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_31 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_31
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_32 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_32
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_33 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_33
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_34 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_34
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_35 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_35
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_36 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_36
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_37 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_37
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_38 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_38
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_39 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_39
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_40 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_40
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_41 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_41
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_42 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_42
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_43 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_43
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_44 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_44
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_45 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_45
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_46 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_46
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_47 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_47
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_48 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_48
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_49 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_49
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_50 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_50
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_51 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_51
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_52 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_52
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_53 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_53
;
const f32 CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_54 =
ASSET_CannonsCoreEggmanEnvironmentRenderSettingsFloatConstant_54
;

#include "assets/stg35D/background_chunk_mode_part_04.inc"

#include <include/STAGE/stg35_cannons_core_eggman/background_model_types.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/path.h"
#include "include/STAGE/stg35_cannons_core_eggman/background_uv_program.h"


size_assert(CnkDiffuseStream8, 140);

PATH_TAG *cannons_core_eggman_background_chunk_model_00_path_pointers[1] = { NULL };

BackgroundUvProgram cannons_core_eggman_background_chunk_model_00_background_uv_program_01 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_00_chunk_material_animation_01 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_00_background_uv_program_01);
Sint16 cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_00_01_vertices = {
ASSET_cannons_core_eggman_background_chunk_model_01_vertex_commands
};
NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_00_01_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_00_01_model.inc"
    cannons_core_eggman_background_chunk_model_00_01_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_00_01_vertices, cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands)
};
NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_00_object_01 = {
#include "assets/stg35D/eggman_background_chunk_model_00_object_01.inc"
    eggman_background_chunk_model_00_object_01_fields_0(&cannons_core_eggman_background_chunk_model_00_01_model, NULL, NULL)
};

BackgroundUvProgram cannons_core_eggman_background_chunk_model_00_background_uv_program_02 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_00_chunk_material_animation_02 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_00_background_uv_program_02);
Sint16 cannons_core_eggman_background_chunk_model_00_02_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_00_02_vertices = {
ASSET_cannons_core_eggman_background_chunk_model_01_vertex_commands
};
NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_00_02_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_00_02_model.inc"
    cannons_core_eggman_background_chunk_model_00_02_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_00_02_vertices, cannons_core_eggman_background_chunk_model_00_02_model_polygons)
};
NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_00_object_02 = {
#include "assets/stg35D/eggman_background_chunk_model_00_object_02.inc"
    eggman_background_chunk_model_00_object_02_fields_0(&cannons_core_eggman_background_chunk_model_00_02_model, NULL, NULL)
};

BackgroundUvProgram cannons_core_eggman_background_chunk_model_00_background_uv_program_03 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_00_chunk_material_animation_03 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_00_background_uv_program_03);
Sint16 cannons_core_eggman_background_chunk_model_00_03_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_00_03_vertices = {
ASSET_cannons_core_eggman_background_chunk_model_01_vertex_commands
};
NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_00_03_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_00_03_model.inc"
    cannons_core_eggman_background_chunk_model_00_03_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_00_03_vertices, cannons_core_eggman_background_chunk_model_00_03_model_polygons)
};
NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_00_object_03 = {
#include "assets/stg35D/eggman_background_chunk_model_00_object_03.inc"
    eggman_background_chunk_model_00_object_03_fields_0(&cannons_core_eggman_background_chunk_model_00_03_model, NULL, NULL)
};

BackgroundUvProgram cannons_core_eggman_background_chunk_model_00_background_uv_program_04 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_00_chunk_material_animation_04 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_00_background_uv_program_04);
Sint16 cannons_core_eggman_background_chunk_model_01_01_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
#include "assets/stg35D/background_chunk_mode_part_04.inc"

#include <include/STAGE/stg35_cannons_core_eggman/background_model_types.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_chunk_model_01_01_model_polygons[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_01_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_01_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_01_object_01;

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_01_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_01_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_01_01_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_01_01_model.inc"
    cannons_core_eggman_background_chunk_model_01_01_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_01_vertex_commands, cannons_core_eggman_background_chunk_model_01_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_01_object_01 = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_01_object_01.inc"
    cannons_core_eggman_background_chunk_model_01_object_01_fields_0(&cannons_core_eggman_background_chunk_model_01_01_model, NULL, NULL)
};

#include "include/STAGE/stg35_cannons_core_eggman/background_uv_program.h"

BackgroundUvProgram cannons_core_eggman_background_chunk_model_01_background_uv_program_01 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_01_chunk_material_animation_01 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_01_background_uv_program_01);
Sint16 cannons_core_eggman_background_chunk_model_01_02_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_01_02_vertices = {
ASSET_cannons_core_eggman_background_chunk_model_01_vertex_commands
};
NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_01_02_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_01_02_model.inc"
    cannons_core_eggman_background_chunk_model_01_02_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_01_02_vertices, cannons_core_eggman_background_chunk_model_01_02_model_polygons)
};
NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_01_object_02 = {
#include "assets/stg35D/eggman_background_chunk_model_01_object_02.inc"
    eggman_background_chunk_model_01_object_02_fields_0(&cannons_core_eggman_background_chunk_model_01_02_model, NULL, NULL)
};

BackgroundUvProgram cannons_core_eggman_background_chunk_model_01_background_uv_program_02 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_01_chunk_material_animation_02 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_01_background_uv_program_02);
Sint16 cannons_core_eggman_background_chunk_model_01_03_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_01_03_vertices = {
ASSET_cannons_core_eggman_background_chunk_model_01_vertex_commands
};
NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_01_03_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_01_03_model.inc"
    cannons_core_eggman_background_chunk_model_01_03_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_01_03_vertices, cannons_core_eggman_background_chunk_model_01_03_model_polygons)
};
NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_01_object_03 = {
#include "assets/stg35D/eggman_background_chunk_model_01_object_03.inc"
    eggman_background_chunk_model_01_object_03_fields_0(&cannons_core_eggman_background_chunk_model_01_03_model, NULL, NULL)
};

BackgroundUvProgram cannons_core_eggman_background_chunk_model_01_background_uv_program_03 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_01_chunk_material_animation_03 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_01_background_uv_program_03);
Sint16 cannons_core_eggman_background_chunk_model_01_04_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_01_04_vertices = {
ASSET_cannons_core_eggman_background_chunk_model_01_vertex_commands
};
NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_01_04_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_01_04_model.inc"
    cannons_core_eggman_background_chunk_model_01_04_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_01_04_vertices, cannons_core_eggman_background_chunk_model_01_04_model_polygons)
};
NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_01_object_04 = {
#include "assets/stg35D/eggman_background_chunk_model_01_object_04.inc"
    eggman_background_chunk_model_01_object_04_fields_0(&cannons_core_eggman_background_chunk_model_01_04_model, NULL, NULL)
};

BackgroundUvProgram cannons_core_eggman_background_chunk_model_01_background_uv_program_04 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_01_chunk_material_animation_04 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_01_background_uv_program_04);
Sint16 cannons_core_eggman_background_chunk_model_02_01_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_02_vertex.inc"
#include "assets/stg35D/background_chunk_mode_part_04.inc"

#include <include/STAGE/stg35_cannons_core_eggman/background_model_types.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_chunk_model_02_01_model_polygons[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_02_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_02_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_02_object_01;

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_02_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_02_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_02_01_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_02_01_model.inc"
    cannons_core_eggman_background_chunk_model_02_01_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_02_vertex_commands, cannons_core_eggman_background_chunk_model_02_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_02_object_01 = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_02_object_01.inc"
    cannons_core_eggman_background_chunk_model_02_object_01_fields_0(&cannons_core_eggman_background_chunk_model_02_01_model, NULL, NULL)
};

#include "include/STAGE/stg35_cannons_core_eggman/background_uv_program.h"

BackgroundUvProgram cannons_core_eggman_background_chunk_model_02_background_uv_program_01 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_02_chunk_material_animation_01 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_02_background_uv_program_01);
Sint16 cannons_core_eggman_background_chunk_model_02_02_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_02_02_vertices = {
ASSET_cannons_core_eggman_background_chunk_model_01_vertex_commands
};
NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_02_02_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_02_02_model.inc"
    cannons_core_eggman_background_chunk_model_02_02_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_02_02_vertices, cannons_core_eggman_background_chunk_model_02_02_model_polygons)
};
NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_02_object_02 = {
#include "assets/stg35D/eggman_background_chunk_model_02_object_02.inc"
    eggman_background_chunk_model_02_object_02_fields_0(&cannons_core_eggman_background_chunk_model_02_02_model, NULL, NULL)
};

BackgroundUvProgram cannons_core_eggman_background_chunk_model_02_background_uv_program_02 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_02_chunk_material_animation_02 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_02_background_uv_program_02);
Sint16 cannons_core_eggman_background_chunk_model_02_03_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_02_03_vertices = {
ASSET_cannons_core_eggman_background_chunk_model_01_vertex_commands
};
NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_02_03_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_02_03_model.inc"
    cannons_core_eggman_background_chunk_model_02_03_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_02_03_vertices, cannons_core_eggman_background_chunk_model_02_03_model_polygons)
};
NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_02_object_03 = {
#include "assets/stg35D/eggman_background_chunk_model_02_object_03.inc"
    eggman_background_chunk_model_02_object_03_fields_0(&cannons_core_eggman_background_chunk_model_02_03_model, NULL, NULL)
};

BackgroundUvProgram cannons_core_eggman_background_chunk_model_02_background_uv_program_03 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_02_chunk_material_animation_03 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_02_background_uv_program_03);
Sint16 cannons_core_eggman_background_chunk_model_02_04_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_02_04_vertices = {
ASSET_cannons_core_eggman_background_chunk_model_01_vertex_commands
};
NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_02_04_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_02_04_model.inc"
    cannons_core_eggman_background_chunk_model_02_04_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_02_04_vertices, cannons_core_eggman_background_chunk_model_02_04_model_polygons)
};
NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_02_object_04 = {
#include "assets/stg35D/eggman_background_chunk_model_02_object_04.inc"
    eggman_background_chunk_model_02_object_04_fields_0(&cannons_core_eggman_background_chunk_model_02_04_model, NULL, NULL)
};

BackgroundUvProgram cannons_core_eggman_background_chunk_model_02_background_uv_program_04 = BACKGROUND_UV_PROGRAM;
ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_02_chunk_material_animation_04 = BACKGROUND_UV_ANIMATION(cannons_core_eggman_background_chunk_model_02_background_uv_program_04);
Sint16 cannons_core_eggman_background_chunk_model_03_model_polygons[66] = {
ASSET_cannons_core_eggman_background_chunk_model_00_01_model_polygon_commands
};
#include "assets/stg35D/background_chunk_mode.inc"

#include <include/STAGE/stg35_cannons_core_eggman/background_model_types.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern Sint16 cannons_core_eggman_background_chunk_model_03_model_polygons[66];
extern CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_03_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_03_object;

CnkDiffuseStream8 cannons_core_eggman_background_chunk_model_03_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_03_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_03_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_03_model.inc"
    cannons_core_eggman_background_chunk_model_03_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_03_vertex_commands, cannons_core_eggman_background_chunk_model_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_03_object = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_03_object.inc"
    cannons_core_eggman_background_chunk_model_03_object_fields_0(&cannons_core_eggman_background_chunk_model_03_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/uvcng.h"


size_assert(BackgroundUvProgram5, 104);

BackgroundUvProgram5 cannons_core_eggman_background_chunk_model_03_panel_five_strip_uv_program = {
ASSET_cannons_core_eggman_background_chunk_model_03_panel_five_strip_uv_program
};

ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_03_uv_change_info = { 0x2u, 1u, 1u, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_chunk_model_03_panel_five_strip_uv_program, NULL, NULL, NULL, 0, 0 };
#include "assets/stg35D/background_chunk_mode_part_05.inc"

#include "include/STAGE/stg35_cannons_core_eggman/background_chunk_geometry.h"
#include <include/STAGE/stg35_cannons_core_eggman/background_model_types.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern Sint16 cannons_core_eggman_background_chunk_model_04_model_polygon_commands[78];
extern CnkDiffuseStream12 cannons_core_eggman_background_chunk_model_04_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_04_object;

Sint16 cannons_core_eggman_background_chunk_model_04_model_polygon_commands[78] = {
ASSET_cannons_core_eggman_background_chunk_model_04_model_polygon_commands
};

CnkDiffuseStream12 cannons_core_eggman_background_chunk_model_04_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_04_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_04_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_04_model.inc"
    cannons_core_eggman_background_chunk_model_04_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_04_vertex_commands, cannons_core_eggman_background_chunk_model_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_04_object = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_04_object.inc"
    cannons_core_eggman_background_chunk_model_04_object_fields_0(&cannons_core_eggman_background_chunk_model_04_model, NULL, NULL)
};
#include "assets/stg35D/background_panel_uv_a.inc"

#include "include/STAGE/stg35_cannons_core_eggman/background_chunk_geometry.h"
#include <include/STAGE/stg35_cannons_core_eggman/background_model_types.h>
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/uvcng.h"


size_assert(BackgroundUvProgram5, 104);


BackgroundUvProgram5 cannons_core_eggman_background_panel_uv_animation_panel_five_strip_uv_program_01 = {
ASSET_cannons_core_eggman_background_panel_uv_animation_panel_five_strip_uv_program_01
};

ChunkMaterialAnimationGC cannons_core_eggman_background_panel_uv_animation_uv_change_info_01 = { 0x2u, 1u, 1u, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_panel_uv_animation_panel_five_strip_uv_program_01, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_eggman_background_panel_uv_animation_model_polygons[78] = {
ASSET_cannons_core_eggman_background_panel_uv_animation_model_polygons
};

BackgroundDiffuseStream12 cannons_core_eggman_background_panel_uv_animation_model_vertices = {
ASSET_cannons_core_eggman_background_panel_uv_animation_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_background_panel_uv_animation_model = {
#include "assets/stg35D/cannons_core_eggman_background_panel_uv_animation_model.inc"
    cannons_core_eggman_background_panel_uv_animation_model_fields_0((Sint32*)&cannons_core_eggman_background_panel_uv_animation_model_vertices, cannons_core_eggman_background_panel_uv_animation_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_background_panel_uv_animation_object = {
#include "assets/stg35D/cannons_core_eggman_background_panel_uv_animation_object.inc"
    cannons_core_eggman_background_panel_uv_animation_object_fields_0(&cannons_core_eggman_background_panel_uv_animation_model, 0, 0)
};

BackgroundUvProgram5 cannons_core_eggman_background_panel_uv_animation_panel_five_strip_uv_program_02 = {
ASSET_cannons_core_eggman_background_panel_uv_animation_panel_five_strip_uv_program_02
};

ChunkMaterialAnimationGC cannons_core_eggman_background_panel_uv_animation_uv_change_info_02 = { 0x2u, 1u, 1u, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_panel_uv_animation_panel_five_strip_uv_program_02, NULL, NULL, NULL, 0, 0 };

#include "assets/stg35D/background_chunk_mode_vertex_streams.inc"

#include "include/STAGE/stg35_cannons_core_eggman/background_chunk_geometry.h"
#include <include/STAGE/stg35_cannons_core_eggman/background_model_types.h>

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

extern Sint16 cannons_core_eggman_background_chunk_model_05_01_model_polygon_commands[78];
extern CnkDiffuseStream12 cannons_core_eggman_background_chunk_model_05_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_05_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_05_object_01;

Sint16 cannons_core_eggman_background_chunk_model_05_01_model_polygon_commands[78] = {
ASSET_cannons_core_eggman_background_chunk_model_05_01_model_polygon_commands
};

CnkDiffuseStream12 cannons_core_eggman_background_chunk_model_05_vertex_commands = {
ASSET_cannons_core_eggman_background_chunk_model_05_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_05_01_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_05_01_model.inc"
    cannons_core_eggman_background_chunk_model_05_01_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_05_vertex_commands, cannons_core_eggman_background_chunk_model_05_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_05_object_01 = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_05_object_01.inc"
    cannons_core_eggman_background_chunk_model_05_object_01_fields_0(&cannons_core_eggman_background_chunk_model_05_01_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} PanelUvStrip4;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    PanelUvStrip4 strip0;
    PanelUvStrip4 strip1;
    PanelUvStrip4 strip2;
    PanelUvStrip4 strip3;
    PanelUvStrip4 strip4;
} PanelFiveStripUvProgram;
size_assert(PanelFiveStripUvProgram, 104);


typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} PanelUvStrip6;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    PanelUvStrip6 strip0;
} PanelSingleStripUvProgram;
size_assert(PanelSingleStripUvProgram, 32);

PanelFiveStripUvProgram cannons_core_eggman_background_chunk_model_05_panel_five_strip_uv_program = {
ASSET_cannons_core_eggman_background_chunk_model_05_panel_five_strip_uv_program
};

ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_05_uv_change_info_01 = { 0x2u, 1u, 1u, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_chunk_model_05_panel_five_strip_uv_program, NULL, NULL, NULL, 0, 0 };

Sint16 cannons_core_eggman_background_chunk_model_05_02_model_polygons[78] = {
ASSET_cannons_core_eggman_background_chunk_model_05_02_model_polygons
};

BackgroundDiffuseStream12 cannons_core_eggman_background_chunk_model_05_02_model_vertices = {
ASSET_cannons_core_eggman_background_chunk_model_05_02_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_background_chunk_model_05_02_model = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_05_02_model.inc"
    cannons_core_eggman_background_chunk_model_05_02_model_fields_0((Sint32*)&cannons_core_eggman_background_chunk_model_05_02_model_vertices, cannons_core_eggman_background_chunk_model_05_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_background_chunk_model_05_object_02 = {
#include "assets/stg35D/cannons_core_eggman_background_chunk_model_05_object_02.inc"
    cannons_core_eggman_background_chunk_model_05_object_02_fields_0(&cannons_core_eggman_background_chunk_model_05_02_model, 0, 0)
};

PanelSingleStripUvProgram cannons_core_eggman_background_chunk_model_05_panel_single_strip_uv_program = {
ASSET_cannons_core_eggman_background_chunk_model_05_panel_single_strip_uv_program
};

ChunkMaterialAnimationGC cannons_core_eggman_background_chunk_model_05_uv_change_info_02 = { 0x2u, 2u, 1u, NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_background_chunk_model_05_panel_single_strip_uv_program, NULL, NULL, NULL, 0, 0 };

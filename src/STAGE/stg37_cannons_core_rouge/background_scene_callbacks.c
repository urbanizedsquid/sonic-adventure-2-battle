#include <samt/core.h>
#include <samt/sonic/task.h>

extern char BgExecTaskName[];
extern void BgExec(task *tp);
extern void BgExec_Display(task *tp);
extern void BgExec_DisplayDelayed(task *tp);

void CreateBackgroundTask(void)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (tp)
        tp->disp = BgExec_Display;
    if (tp)
        tp->disp_dely = BgExec_DisplayDelayed;
}

/** Rouge's Cannon's Core scenery, hazard volumes and switch-driven camera sequences. */
#include <OBJECT/reuse/owned_mobile_land_destroy.h>
void CreatePoisonColi(void);
void CreateFallColi(void);

void CreateStageHazardCollision(void)
{
    CreatePoisonColi();
    CreateFallColi();
}

void BackgroundCollisionLandDestroy(task *object)
    {
        if (object->awp) {
            LandRemoveMobileEntry(object, object->awp);
            LandFreeMobileObject(object->awp);
        }
        object->awp = NULL;
    }

void BgColiExec(task *tp)
{
    tp->twp->flag |= 0x100;
}

#include <STAGE/scene_private.h>

/* Keep the out-of-line SDK square root after the scene functions. */

/* SDK square-root estimate and explicit scalar rounding. */
inline Float sqrtf(Float x);

void BgExec(task *tp)
{
    if (!sa2GameState.timeStopMask) {
        if (SCENE_FLAGS & 14)
            CreateHighSceneBillboard();
        if (SCENE_FLAGS & 12)
            CreateLowSceneBillboard();
    }
    if (!sa2GameState.timeStopMask) {
        NJS_LINE line;
        Float range;
        int volume;
        line.px = 0.0f;
        line.py = 0.0f;
        line.pz = -240.0f;
        line.vx = 0.0f;
        line.vy = 280.0f;
        line.vz = 0.0f;
        range = sqrtf(CalcPointSegmentDistanceSquared(&pCameraLocations[CurrentCameraNumber]->pos,
                                                      &line, 0)) -
                cannonscorerouge_background_scene_callbacks_float_value;
        if (range <= cannons_core_rouge_bg_exec_range_threshold) {
            Float volume_delta = (Float)(cannonscorerouge_background_scene_callbacks_word_values -
                                         cannonscorerouge_background_scene_callbacks_word_values_2) /
                                 cannons_core_rouge_bg_exec_range_threshold;
            volume_delta *= cannons_core_rouge_bg_exec_range_threshold - range;
            volume =
                (int)((Float)cannonscorerouge_background_scene_callbacks_word_values_2 + volume_delta);
            SE_CallTimed(5, tp, 1, 0, 10);
            SE_SetVoiceVolume(tp, -1, (signed char)volume);
        }
    }
}

/* Double coefficients used by the SDK Newton refinements. */
const double CannonsCoreRougeSceneDoubleConstant_01 = 0.5;
const double CannonsCoreRougeSceneDoubleConstant_02 = 3.0;

// Draw the model at each child's position and rotation when the supplied mask matches.
void DrawModelAtChildTransforms(ChunkModel *model, Object *object, int mask)
{
    if (SCENE_FLAGS & mask) {
        Object *child = object->child;
        while (child) {
            njPushMatrixEx();
            njTranslate(0, child->pos.x, child->pos.y, child->pos.z);
            njRotateXYZ(0, child->ang.x, child->ang.y, child->ang.z);
            njCnkDrawDirectModel(model);
            njPopMatrixEx();
            child = child->sibling;
        }
    }
}

void DrawSceneryChildModels(Object *object, int mask)
{
    if (SCENE_FLAGS & mask) {
        Object *child = object->child;
        while (child) {
            njPushMatrixEx();
            njTranslate(0, child->pos.x, child->pos.y, child->pos.z);
            njRotateXYZ(0, child->ang.x, child->ang.y, child->ang.z);
            njCnkDrawDirectModel(child->model);
            njPopMatrixEx();
            child = child->sibling;
        }
    }
}

int AlignSceneTextureCoordinate(int value)
{
    return ((value + 2) / 16) * 16;
}

void DrawChunkWithUVOffset(ChunkModel *model, int u, int v)
{
    short *saved;
    short *source;
    short *output;
    short command;
    int i;
    saved = source = model->plist;
    output = (short *)0x80FFFE60;

    for (i = 0; i < 11; ++i)
        *output++ = *source++;
    command = *output++ = *source++;
    while (command != 255) {
        for (i = 0; i < fabsf((float)command); ++i) {
            *output++ = *source++;
            *output++ = u + AlignSceneTextureCoordinate(*source++);
            *output++ = v + AlignSceneTextureCoordinate(*source++);
        }
        command = *output++ = *source++;
    }
    model->plist = (short *)0x80FFFE60;
    njCnkDrawDirectModel(model);
    model->plist = saved;
}

void DrawSceneChildrenWithUVFrames(ChunkModel *model, Object *object, unsigned interval, int mask)
{
    if (SCENE_FLAGS & mask) {
        Object *child = object->child;
        unsigned phase = CLOCK / interval;
        int u = (phase & 3) << 6;
        int v = ((phase & 15) >> 2) << 6;
        short *saved;
        short *source;
        short *output;
        short command;
        int i;
        saved = source = model->plist;
        output = (short *)0x80FFFE60;
        for (i = 0; i < 11; i++)
            *output++ = *source++;
        command = *output++ = *source++;
        while (command != 255) {
            for (i = 0; i < fabsf((float)command); i++) {
                *output++ = *source++;
                *output++ = u + AlignSceneTextureCoordinate(*source++);
                *output++ = v + AlignSceneTextureCoordinate(*source++);
            }
            command = *output++ = *source++;
        }
        model->plist = (short *)0x80FFFE60;
        while (child) {
            njPushMatrixEx();
            njTranslate(0, child->pos.x, child->pos.y, child->pos.z);
            njRotateXYZ(0, child->ang.x, child->ang.y, child->ang.z);
            njCnkDrawDirectModel(model);
            njPopMatrixEx();
            child = child->sibling;
        }
        model->plist = saved;
    }
}

void DrawChildrenWithAnimatedUV(Object *object, unsigned interval, int mask)
{
    if (SCENE_FLAGS & mask) {
        Object *child = object->child;
        unsigned phase = CLOCK / interval;
        int u = (phase & 3) << 6;
        int v = ((phase & 15) >> 2) << 6;
        while (child) {
            njPushMatrixEx();
            njTranslate(0, child->pos.x, child->pos.y, child->pos.z);
            njRotateXYZ(0, child->ang.x, child->ang.y, child->ang.z);
            DrawChunkWithUVOffset(child->model, u, v);
            njPopMatrixEx();
            child = child->sibling;
        }
    }
}

void DrawChildrenWithTextureIndex(Object *object, int texture, int mask)
{
    if (SCENE_FLAGS & mask) {
        Object *child = object->child;
        while (child) {
            short *word = child->model->plist + 7;
            *word = (*word & 0xC000) | texture;
            njPushMatrixEx();
            njTranslate(0, child->pos.x, child->pos.y, child->pos.z);
            njRotateXYZ(0, child->ang.x, child->ang.y, child->ang.z);
            njCnkDrawDirectModel(child->model);
            njPopMatrixEx();
            child = child->sibling;
        }
    }
}

void DrawSceneObjectWithTextureIndex(Object *object, int texture, int mask)
{
    if (SCENE_FLAGS & mask) {
        short *word = object->model->plist + 7;
        *word = (*word & 0xC000) | texture;
        njPushMatrixEx();
        njTranslate(0, object->pos.x, object->pos.y, object->pos.z);
        njRotateXYZ(0, object->ang.x, object->ang.y, object->ang.z);
        njCnkDrawDirectModel(object->model);
        njPopMatrixEx();
    }
}

void BgExec_Display(task *tp)
{
    Float frame;
    u32 texture;
    ChunkModel **models;
    if (SCENE_FLAGS & 2) {
        njSetTexture(&cannons_core_rouge_scene_texture_list_01);
        if (CLOCK & 1)
            njCnkDrawDirectModel(&cannons_core_rouge_scene_model_01);
        else
            DrawChunkModelColorMultiply(&cannons_core_rouge_scene_model_01, 0x80808080U);
    }
    njSetTexture(&cannons_core_rouge_scene_texture_list_05);
    DrawChildrenWithAnimatedUV(&cannons_core_rouge_scene_object_43, 2, 2);
    DrawChildrenWithAnimatedUV(&cannons_core_rouge_scene_object_46, 2, 6);
    if (SCENE_FLAGS & 6) {
        frame = (0.5f) * (Float)(CLOCK % (cannons_core_rouge_ninja_motion.nbFrame * 2 - 1));
        njSetTexture(&cannons_core_rouge_ninja_texture_list);
        njPushMatrixEx();
        njCnkDrawDirectMotion(&cannons_core_rouge_ninja_object_10, &cannons_core_rouge_ninja_motion,
                              frame);
        njRotateY(0, 0x4000);
        njCnkDrawDirectMotion(&cannons_core_rouge_ninja_object_10, &cannons_core_rouge_ninja_motion,
                              frame);
        njRotateY(0, 0x4000);
        njCnkDrawDirectMotion(&cannons_core_rouge_ninja_object_10, &cannons_core_rouge_ninja_motion,
                              frame);
        njRotateY(0, 0x4000);
        njCnkDrawDirectMotion(&cannons_core_rouge_ninja_object_10, &cannons_core_rouge_ninja_motion,
                              frame);
        njPopMatrixEx();
    }
    njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_05);
    DrawSceneChildrenWithUVFrames(&cannons_core_rouge_sdk_scene_model_132,
                                  &cannons_core_rouge_sdk_scene_object_13, 2, 12);
    texture = CLOCK % 13;
    njSetTexture(&CcPoisonTextures);
    DrawChildrenWithTextureIndex(&cannons_core_rouge_sdk_scene_object_08, texture, 12);
    OnControl3D(0x2400);
    texture = CLOCK & 15;
    njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_06);
    models = &cannons_core_rouge_scene_render_tables_model_table_04[texture];
    DrawModelAtChildTransforms(*models, &cannons_core_rouge_sdk_scene_object_19, 6);
    DrawModelAtChildTransforms(*models, &cannons_core_rouge_sdk_scene_object_17, 2);
    texture = CLOCK & 15;
    njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_07);
    models = &cannons_core_rouge_scene_render_tables_model_table_05[texture];
    DrawModelAtChildTransforms(*models, &cannons_core_rouge_sdk_scene_object_22, 6);
    DrawModelAtChildTransforms(*models, &cannons_core_rouge_sdk_scene_object_24, 12);
    texture = CLOCK & 15;
    njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_08);
    models = &cannons_core_rouge_scene_render_tables_model_table_06[texture];
    DrawModelAtChildTransforms(*models, &cannons_core_rouge_sdk_scene_object_27, 6);
    DrawModelAtChildTransforms(*models, &cannons_core_rouge_sdk_scene_object_29, 12);
    OffControl3D(0x2400);
    njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_09);
    DrawSceneChildrenWithUVFrames(&cannons_core_rouge_sdk_scene_model_181,
                                  &cannons_core_rouge_sdk_scene_object_32, 2, 12);
    texture = CLOCK & 15;
    njSetTexture(&Stg37SuimenanimTextures);
    DrawSceneObjectWithTextureIndex(&cannons_core_rouge_scene_object_47, texture, 2);
    DrawSceneObjectWithTextureIndex(&cannons_core_rouge_scene_object_48, texture, 2);
    DrawSceneObjectWithTextureIndex(cannons_core_rouge_scene_render_tables_object_table[CLOCK & 31],
                                    texture, 2);
    DrawSceneObjectWithTextureIndex(&cannons_core_rouge_ninja_object_02, texture, 2);
    texture = CLOCK % 14;
    njSetTexture(&Stg37Suimenanim2Textures);
    AnimateChunkMaterial(&cannons_core_rouge_ninja_01_model,
                         &cannons_core_rouge_scene_chunk_material_animation, CLOCK);
    DrawSceneObjectWithTextureIndex(&cannons_core_rouge_ninja_object_01, texture, 2);
}

void BgExec_DisplayDelayed(task *tp)
{
    u32 texture;
    if (SCENE_FLAGS & 6) {
        texture = CLOCK % 20;
        njSetTexture(&cannons_core_rouge_scene_texture_list_07);
        njCnkDrawDirectModel(cannons_core_rouge_scene_render_tables_model_table_03[texture]);
    }
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(0xFF, 0x8B00);
    njSetTexture(&cannons_core_rouge_scene_texture_list_02);
    njPushMatrixEx();
    njTranslate(0, 0.0f, (635.0f) * ((Float)(CLOCK % 180) / (180.0f)), 0.0f);
    DrawChildrenWithAnimatedUV(&cannons_core_rouge_scene_object_23, 1, 6);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, 0.0f, (-635.0f) * ((Float)(CLOCK % 180) / (180.0f)), 0.0f);
    DrawChildrenWithAnimatedUV(&cannons_core_rouge_scene_object_36, 1, 6);
    njPopMatrixEx();
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
}

void CreateLowSceneBillboard(void)
{
    task *tp;
    if ((0.000030517578125f) * (Float)rand() <
        cannonscorerouge_background_scene_callbacks_float_value_2) {
        tp = CreateElementalTask(2, 2, BubbleExec, BubbleExecTaskName);
        if (tp) {
            tp->disp = BubbleExec_Display;
            tp->dest = AshibaBrokenPartsExec_Destroy;
            tp->awp = MAlloc(sizeof(BillboardWork));
            if ((0.000030517578125f) * (Float)rand() < (0.5f)) {
                tp->twp->pos.x = (135.0f);
                tp->twp->pos.y = (-150.0f);
                tp->twp->pos.z = (-800.0f) + (-150.0f) * ((0.000030517578125f) * (Float)rand());
            } else {
                tp->twp->pos.x = (-135.0f);
                tp->twp->pos.y = (-150.0f);
                tp->twp->pos.z = (-800.0f) + (-150.0f) * ((0.000030517578125f) * (Float)rand());
            }
            BILLBOARD(tp)->velocity.x = BILLBOARD(tp)->velocity.z = (0.0f);
            BILLBOARD(tp)->velocity.y =
                (175.0f) / (Float)cannonscorerouge_background_scene_callbacks_word_values_3;
            BILLBOARD(tp)->texture = 0;
            BILLBOARD(tp)->age = 0;
            BILLBOARD(tp)->lastFrame = sa2GameState.stageFrameCount;
            BILLBOARD(tp)->ceiling = (25.0f);
            BILLBOARD(tp)->scale = cannonscorerouge_background_scene_callbacks_float_value_5 +
                                   cannonscorerouge_background_scene_callbacks_float_value_4 *
                                       ((0.000030517578125f) * (Float)rand());
        }
    }
}

void CreateHighSceneBillboard(void)
{
    task *tp;
    if ((0.000030517578125f) * (Float)rand() <
        cannonscorerouge_background_scene_callbacks_float_value_2) {
        tp = CreateElementalTask(2, 2, BubbleExec, BubbleExecTaskName);
        if (tp) {
            tp->disp = BubbleExec_Display;
            tp->dest = AshibaBrokenPartsExec_Destroy;
            tp->awp = MAlloc(sizeof(BillboardWork));
            if ((0.000030517578125f) * (Float)rand() < (0.5f)) {
                tp->twp->pos.x = (115.0f);
                tp->twp->pos.y = (-190.0f);
                tp->twp->pos.z = (-495.0f) + (-110.0f) * ((0.000030517578125f) * (Float)rand());
            } else {
                tp->twp->pos.x = (-115.0f);
                tp->twp->pos.y = (-190.0f);
                tp->twp->pos.z = (-495.0f) + (-110.0f) * ((0.000030517578125f) * (Float)rand());
            }
            BILLBOARD(tp)->velocity.x = BILLBOARD(tp)->velocity.z = (0.0f);
            BILLBOARD(tp)->velocity.y =
                (340.0f) / (Float)cannonscorerouge_background_scene_callbacks_word_values_3;
            BILLBOARD(tp)->texture = 0;
            BILLBOARD(tp)->age = 0;
            BILLBOARD(tp)->lastFrame = sa2GameState.stageFrameCount;
            BILLBOARD(tp)->ceiling = (150.0f);
            BILLBOARD(tp)->scale = cannonscorerouge_background_scene_callbacks_float_value_5 +
                                   cannonscorerouge_background_scene_callbacks_float_value_4 *
                                       ((0.000030517578125f) * (Float)rand());
        }
    }
}

void AshibaBrokenPartsExec_Destroy(task *tp)
{
    syFree(tp->awp);
    tp->awp = 0;
}
/** Raises the bubble toward the surface and removes it once it reaches the top. */
void BubbleExec(task *tp)
{
    if (BILLBOARD(tp)->lastFrame != sa2GameState.stageFrameCount) {
        if (sa2GameState.stageFrameCount & 1) {
            if ((s32)++BILLBOARD(tp)->textureWord >= 60)
                BILLBOARD(tp)->texture = 0;
        }
        tp->twp->pos.y += BILLBOARD(tp)->velocity.y;
        BILLBOARD(tp)->lastFrame = sa2GameState.stageFrameCount;
        BILLBOARD(tp)->ageWord++;
        if (tp->twp->pos.y > BILLBOARD(tp)->ceiling)
            FreeTask(tp);
    }
}

void BubbleExec_Display(task *tp)
{
    Float scale =
        BILLBOARD(tp)->scale *
        ((1.0f) + cannonscorerouge_background_scene_callbacks_float_value_3 *
                      njCos((Angle)((u32)BILLBOARD(tp)->age *
                                    (u32)cannonscorerouge_background_scene_callbacks_word_values_4)));
    NJS_POINT3 position;
    njPushMatrixEx();
    njTranslateEx(&tp->twp->pos);
    njGetTranslation(0, &position);
    njUnitMatrix(0);
    njTranslateEx(&position);
    njScale(0, scale, scale, scale);
    njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_10);
    njCnkDrawDirectModel(
        cannons_core_rouge_scene_render_tables_model_table_07[BILLBOARD(tp)->texture]);
    njPopMatrixEx();
}

void PoisonColi(task *tp)
{
    CCL_Entry(tp);
}

void CreatePoisonColi(void)
{
    task *tp = CreateElementalTask(2, 2, PoisonColi, PoisonColiTaskName);
    if (tp) {
        taskwk *work = tp->twp;
        work->pos.x = (0.0f);
        work->pos.y = (133.0f);
        work->pos.z = (-550.0f);
        work->ang.x = work->ang.y = work->ang.z = 0;
        CCL_Init(tp, &cannons_core_rouge_scene_render_tables_collision_shapes_01, 1, 4);
    }
}

void FallColi(task *tp)
{
    if (!sa2GameState.timeStopMask)
        CCL_Entry(tp);
}

void CreateFallColi(void)
{
    task *tp = CreateElementalTask(2, 2, FallColi, FallColiTaskName);
    if (tp) {
        taskwk *work = tp->twp;
        work->pos.x = (0.0f);
        work->pos.y = (250.0f);
        work->pos.z = (-243.0f);
        work->ang.x = work->ang.y = work->ang.z = 0;
        CCL_Init(tp, &cannons_core_rouge_scene_render_tables_collision_shapes_02, 1, 4);
    }
}

void CreateBgAnime(void)
{
    task *tp = CreateElementalTask(2, 2, BgAnimeExec, BgAnimeExecTaskName);
    if (tp)
        tp->disp = BgAnimeExec_Display;
    if (tp)
        tp->disp_dely = BgAnimeExec_DisplayDelayed;
    tp->work.l = 0;
    tp->twp->smode = 0;
    scene_camera_and_light_state_word_state = 0;
}
/** Locks Rouge's controls and plays the two-camera clear sequence once the switch is fully pressed. */
void BgAnimeExec(task *tp)
{
    if (tp->twp->smode >= 1) {
        SE_CallTimed(5, (char *)tp + 2, 1, 0, 10);
        SE_SetVoiceVolume((char *)tp + 2, -1,
                          (signed char)cannonscorerouge_background_scene_callbacks_word_values_7);
        SE_CallTimed(22, (char *)tp + 1, 1, 0, 10);
        SE_SetVoiceVolume((char *)tp + 1, -1,
                          (signed char)cannonscorerouge_background_scene_callbacks_word_values_6);
    }
    switch (tp->twp->smode) {
    case 0:
        if (cannons_core_rouge_scene_private_task_pointer &&
            cannons_core_rouge_scene_private_task_pointer->awp &&
            ((TriggerWork *)cannons_core_rouge_scene_private_task_pointer->awp)->state == 2) {
            tp->work.l = 0;
            tp->twp->smode++;
            DisablePlayerPadRead(0);
            PushCameraTaskMode(0, 20);
            SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
            easySetCameraControls.pos.x = (-205.0f);
            easySetCameraControls.pos.y = (385.0f);
            easySetCameraControls.pos.z = (-30.0f);
            easySetCameraControls.tgt.x = (-270.0f);
            easySetCameraControls.tgt.y = (215.0f);
            easySetCameraControls.tgt.z = (25.0f);
            easySetCameraControls.tgtmode = 0;
            voice_play(1758, 0);
        }
        break;
    case 1:
        if ((tp->work.l = (s32)((u32)tp->work.l + 1U)) > 120) {
            tp->work.l = 0;
            tp->twp->smode++;
            easySetCameraControls.pos.x = (-25.0f);
            easySetCameraControls.pos.y = (35.0f);
            easySetCameraControls.pos.z = (170.0f);
            easySetCameraControls.tgt.x = (80.0f);
            easySetCameraControls.tgt.y = (110.0f);
            easySetCameraControls.tgt.z = (-5.0f);
        }
        break;
    case 2:
        if ((tp->work.l = (s32)((u32)tp->work.l + 1U)) >=
            cannonscorerouge_background_scene_callbacks_word_values_5) {
            FinishStageRun(0);
            ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            tp->twp->smode++;
        }
        break;
    case 3:
        break;
    }
}

void BgAnimeExec_Display(task *tp)
{
    switch (tp->twp->smode) {
    case 0:
        njSetTexture(&cannons_core_rouge_scene_texture_list_04);
        DrawSceneryChildModels(&cannons_core_rouge_scene_object_40, 2);
        break;
    case 1: {
        int frame = (int)tp->work.l;
        if (frame >= 0 && frame < 30) {
            njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_11);
            njCnkDrawDirectModel(cannons_core_rouge_scene_render_tables_model_table_08[0]);
        } else if (frame >= 30 && tp->work.l <= 65) {
            njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_11);
            njCnkDrawDirectModel(
                cannons_core_rouge_scene_render_tables_model_table_08[tp->work.l - 30]);
        } else if (frame >= 103 && tp->work.l <= 117) {
            njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_11);
            njCnkDrawDirectModel(
                cannons_core_rouge_scene_render_tables_model_table_09[tp->work.l - 103]);
        }
        if (tp->work.l >= 105 && tp->work.l <= 120) {
            njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_12);
            njCnkDrawDirectModel(
                cannons_core_rouge_scene_render_tables_model_table_10[tp->work.l - 105]);
        }
        break;
    }
    case 2:
        break;
    }
}

void BgAnimeExec_DisplayDelayed(task *tp)
{
    ChunkModel **model;
    u32 texture;
    u32 *frame;
    switch (tp->twp->smode) {
    case 0:
    case 1:
        break;
    case 2:
    default:
        njPushMatrixEx();
        frame = &CLOCK;
        texture = *frame % 20;
        njSetTexture(&cannons_core_rouge_scene_texture_list_07);
        njRotateY(0, 0x4000);
        model = &cannons_core_rouge_scene_render_tables_model_table_03[texture];
        njCnkDrawDirectModel(*model);
        njRotateY(0, 0x4000);
        njCnkDrawDirectModel(*model);
        njRotateY(0, 0x4000);
        njCnkDrawDirectModel(*model);
        njPopMatrixEx();
        njPushMatrixEx();
        texture = *frame % 14;
        njTranslate(0, 0.0f,
                    10.0f * ((Float)tp->work.l /
                             (Float)cannonscorerouge_background_scene_callbacks_word_values_5),
                    0.0f);
        njSetTexture(&Stg37Suimenanim2Textures);
        DrawSceneObjectWithTextureIndex(&cannons_core_rouge_sdk_scene_object_33, texture, 2);
        njPopMatrixEx();
        break;
    }
}

void CreateBgCoverOpen(void)
{
    task *tp = CreateElementalTask(2, 2, BgCoverOpenExec, BgCoverOpenExecTaskName);
    tp->dest = HighwaySignsDestroy;
    if (tp) {
        NJS_OBJECT *object;
        unsigned flags;
        tp->disp = BgCoverOpenExec_Display;
        tp->disp_dely = BgCoverOpenExec_DisplayDelayed;
        tp->work.l = 0;
        tp->twp->smode = 0;
        object = LandAllocMobileObject();
        tp->awp = (struct anywk *)CreateElementalTask(2, 2, BgColiExec, BgColiExecTaskName);
        CHILD_ANY(tp)->dest = BackgroundCollisionLandDestroy;
        CHILD_ANY(tp)->awp = (struct anywk *)object;
        *object = cannons_core_rouge_sdk_scene_object_01;
        CHILD_ANY(tp)->work.f = (54.1f);
        flags = GetModelDistanceFlags(CHILD_ANY(tp)->work.f) | 1;
        LandAddMobileEntry(flags, (task *)tp->awp, object);
        object = LandAllocMobileObject();
        tp->mwp = (struct motionwk *)CreateElementalTask(2, 2, BgColiExec, BgColiExecTaskName);
        CHILD_MOTION(tp)->dest = BackgroundCollisionLandDestroy;
        CHILD_MOTION(tp)->awp = (struct anywk *)object;
        *object = cannons_core_rouge_sdk_scene_object_03;
        CHILD_MOTION(tp)->work.f = (80.0f);
        flags = GetModelDistanceFlags(CHILD_MOTION(tp)->work.f) | 0x81;
        LandAddMobileEntry(flags, (task *)tp->mwp, object);
    }
}

void HighwaySignsDestroy(task *tp)
{
    tp->awp = 0;
    tp->mwp = 0;
}
/** Shows the cover opening on its switch, then restores control and installs the open cover's collision. */
void BgCoverOpenExec(task *tp)
{
    switch (tp->twp->smode) {
    case 0:
        if (GetStageSwitchState(4)) {
            const camposwk *camera;
            DisablePlayerPadRead(0);
            playertwp[0]->wtimer = 1;
            tp->work.l = 0;
            tp->twp->smode++;
            camera = pCameraLocations[CurrentCameraNumber];
            scene_camera_and_light_state_points_state = camera->pos;
            cannons_core_rouge_scene_private_positions = camera->tgt;
            PushCameraTaskMode(0, 20);
            SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);

            easySetCameraControls.pos.x = (60.0f);
            easySetCameraControls.pos.y = (130.0f);
            easySetCameraControls.pos.z = (180.0f);
            easySetCameraControls.tgt.x = (10.0f);
            easySetCameraControls.tgt.y = (60.0f);
            easySetCameraControls.tgt.z = (0.0f);
            easySetCameraControls.tgtmode = 0;
            MessengerActorCreate(&tp->twp->pos, 0, 0, 22, 1, 0);
        }
        break;
    case 1:
        playertwp[0]->wtimer = 1;
        if ((tp->work.l = (s32)((u32)tp->work.l + 1U)) >=
            cannonscorerouge_background_scene_callbacks_word_values_8) {
            NJS_OBJECT *object;
            unsigned flags;
            EnablePlayerPadRead(0);
            playertwp[0]->wtimer = 0;
            easySetCameraControls.pos = scene_camera_and_light_state_points_state;
            easySetCameraControls.tgt = cannons_core_rouge_scene_private_positions;
            tp->twp->smode++;
            LandRemoveMobileEntry((task *)tp->awp, CHILD_ANY(tp)->awp);
            LandFreeMobileObject(CHILD_ANY(tp)->awp);
            FreeTask(CHILD_MOTION(tp));
            object = LandAllocMobileObject();
            CHILD_ANY(tp)->awp = (struct anywk *)object;
            *object = cannons_core_rouge_sdk_scene_object_02;
            CHILD_ANY(tp)->work.f = (80.0f);
            flags = GetModelDistanceFlags(CHILD_ANY(tp)->work.f) | 0x81;
            LandAddMobileEntry(flags, (task *)tp->awp, object);
        }
        break;
    case 2:
        ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
        tp->twp->smode++;
        break;
    case 3:
        break;
    }
}

void BgCoverOpenExec_Display(task *tp)
{
    switch (tp->twp->smode) {
    case 0:
        OnControl3D(0x2400);
        njSetTexture(&cannons_core_rouge_scene_texture_list_04);
        DrawSceneryChildModels(&cannons_core_rouge_scene_object_40, 2);
        OffControl3D(0x2400);
        DrawOpenCoverModel();
        break;
    case 1:
        njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_13);
        if (tp->work.l < 120)
            njCnkDrawDirectMotion(&cannons_core_rouge_sdk_scene_object_42,
                                  &cannons_core_rouge_scene_rotation_motion_motion, 0.0f);
        else if (tp->work.l >= 120 && tp->work.l < 150)
            njCnkDrawDirectMotion(&cannons_core_rouge_sdk_scene_object_42,
                                  &cannons_core_rouge_scene_rotation_motion_motion,
                                  (Float)(tp->work.l - 120));
        else
            njCnkDrawDirectMotion(
                &cannons_core_rouge_sdk_scene_object_42,
                &cannons_core_rouge_scene_rotation_motion_motion,
                (Float)(cannons_core_rouge_scene_rotation_motion_motion.nbFrame - 1));
        break;
    default:
        if (SCENE_FLAGS & 6) {
            OnControl3D(0x2400);
            njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_02);
            njCnkDrawDirectObject(&cannons_core_rouge_sdk_scene_object_05);
            OffControl3D(0x2400);
        }
        break;
    }
}

void BgCoverOpenExec_DisplayDelayed(task *tp)
{
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(0xFF, 0x8B00);
    switch (tp->twp->smode) {
    case 0:
        DrawOpenCoverAnimation();
        break;
    case 1:
        if (tp->work.l < 60) {
            u32 *frame = &CLOCK;
            unsigned texture = *frame % 60;
            njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_03);
            if (*frame % 120 / 60)
                DrawModelAtChildTransforms(
                    cannons_core_rouge_scene_render_tables_model_table_01[texture],
                    &cannons_core_rouge_scene_object_05, 6);
            else
                DrawModelAtChildTransforms(
                    cannons_core_rouge_scene_render_tables_model_table_02[texture],
                    &cannons_core_rouge_scene_object_10, 6);
        }
        break;
    }
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
}

void DrawOpenCoverModel(void)
{
    if (SCENE_FLAGS & 6) {
        OnControl3D(0x2400);
        njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_01);
        njCnkDrawDirectObject(&cannons_core_rouge_sdk_scene_object_04);
        OffControl3D(0x2400);
    }
}

void DrawOpenCoverAnimation(void)
{
    u32 *frame = &CLOCK;
    unsigned texture = *frame % 60;
    njSetTexture(&cannons_core_rouge_sdk_scene_texture_list_03);
    if (*frame % 120 / 60)
        DrawModelAtChildTransforms(cannons_core_rouge_scene_render_tables_model_table_01[texture],
                                   &cannons_core_rouge_scene_object_05, 6);
    else
        DrawModelAtChildTransforms(cannons_core_rouge_scene_render_tables_model_table_02[texture],
                                   &cannons_core_rouge_scene_object_10, 6);
}

#pragma push
#pragma opt_propagation off
/* Preserve the SDK coefficient loads and intermediate rounding. */
inline Float sqrtf(Float x)
{
    volatile Float rounded;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        const double *half = &CannonsCoreRougeSceneDoubleConstant_01;
        double scale = (*half) * guess;
        const double *three = &CannonsCoreRougeSceneDoubleConstant_02;
        guess = scale * ((*three) - guess * guess * x);
        guess = (*half) * guess * ((*three) - guess * guess * x);
        guess = (*half) * guess * ((*three) - guess * guess * x);
        rounded = (Float)(x * guess);
        return rounded;
    }
    return x;
}

#pragma pop

#include "src/STAGE/stg37_cannons_core_rouge/assets/background_scene_resources.inc"

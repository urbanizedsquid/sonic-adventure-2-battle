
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

/** Knuckles's Cannon's Core underwater scenery, fog changes and switch-operated beam fences. */
#include "assets/stg38D/background_scene_callbacks.inc"

void CreateLowerPoisonColi(void);
void CreateUpperPoisonColi(void);

void CreateStageHazardCollision(void)
{
    CreateLowerPoisonColi();
    CreateUpperPoisonColi();
}

#include <MAIN/camera_position_api.h>
#include <common/stage_fog.h>

GC_FOG_DATA CannonsCoreKnucklesWaterFogTransitionGcFogData_02;
GC_FOG_DATA CannonsCoreKnucklesWaterFogTransitionGcFogData_01;
s32 CannonsCoreKnucklesWaterFogTransitionSignedWordStorage;

extern task *water_fog_transition_task_pointer;
extern const f32 CannonsCoreKnucklesWaterFogTransitionFloatValues_01[];
extern const f32 CannonsCoreKnucklesWaterFogTransitionFloatValues_02[];

int CheckWaterPlaneVisibility(float plane);
void SelectFogManagerData(GC_FOG_DATA *fog);

/** Switches the camera to underwater fog when the water surface is in view or the camera goes below it. */
void BgExec(task *tp)
{
    if ((CannonsCoreKnucklesWaterFogTransitionSignedWordStorage == 2 ||
         CannonsCoreKnucklesWaterFogTransitionSignedWordStorage == 0) &&
        pCameraLocations[CurrentCameraNumber]->pos.z <
            CannonsCoreKnucklesWaterFogTransitionFloatValues_01[0] &&
        (pCameraLocations[CurrentCameraNumber]->pos.y <=
             CannonsCoreKnucklesWaterFogTransitionFloatValues_02[0] ||
         CheckWaterPlaneVisibility(CannonsCoreKnucklesWaterFogTransitionFloatValues_02[0]))) {
        SelectFogManagerData(&CannonsCoreKnucklesWaterFogTransitionGcFogData_02);
        if (water_fog_transition_task_pointer)
            water_fog_transition_task_pointer->twp->mode = 0;
        CannonsCoreKnucklesWaterFogTransitionSignedWordStorage = 1;
    } else if ((CannonsCoreKnucklesWaterFogTransitionSignedWordStorage == 1 ||
                CannonsCoreKnucklesWaterFogTransitionSignedWordStorage == 0) &&
               pCameraLocations[CurrentCameraNumber]->pos.y >
                   CannonsCoreKnucklesWaterFogTransitionFloatValues_02[0] &&
               !CheckWaterPlaneVisibility(CannonsCoreKnucklesWaterFogTransitionFloatValues_02[0])) {
        SelectFogManagerData(&CannonsCoreKnucklesWaterFogTransitionGcFogData_01);
        if (water_fog_transition_task_pointer)
            water_fog_transition_task_pointer->twp->mode = 1;
        CannonsCoreKnucklesWaterFogTransitionSignedWordStorage = 2;
    }
}

const f32 CannonsCoreKnucklesWaterFogTransitionFloatValues_01[] = {
ASSET_CannonsCoreKnucklesWaterFogTransitionFloatValues_01
};
const f32 CannonsCoreKnucklesWaterFogTransitionFloatValues_02[] = {
ASSET_CannonsCoreKnucklesWaterFogTransitionFloatValues_02
};

#include "OBJECT/chunk_geometry.h"
/* Cannon's Core water surfaces and camera triggers (Knuckles). */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/camera_modes_local.h>
#include <stddef.h>
#include <Dolphin/OS/OSUtil.h>
#define WATER_POLYGON_BUFFER ((s16 *)OSPhysicalToCached(0x00FFFE60u))
extern void OffControl3D(u32);
extern void OnControl3D(u32);
extern void __njColorBlendingMode(s32, s32);
extern void DrawModelAtChildTransforms(NJS_CNK_MODEL *, NJS_CNK_OBJECT *, u32);
extern s32 GetStageSubprogramStep(void);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
void gjSetChunkBlendFlags(s32 flags);
extern void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);

extern s32 CannonsCoreKnucklesWaterFogTransitionSignedWordStorage;
extern s32 water_scene_signed_word_state;
extern NJS_CNK_OBJECT cannons_core_knuckles_kd_lk_chunk_models_object_13;
extern NJS_CNK_OBJECT cannons_core_knuckles_kd_lk_chunk_models_object_26;
extern NJS_TEXLIST cannons_core_knuckles_kd_lk_chunk_models_texture_list_02;
extern NJS_TEXLIST CannonsCoreKnucklesWaterSceneTextureList_04;
extern NJS_TEXLIST CannonsCoreKnucklesWaterSceneTextureList_05;
extern NJS_CNK_OBJECT cannons_core_knuckles_kd_lk_chunk_models_object_29;
extern NJS_TEXLIST CannonsCoreKnucklesWaterSceneTextureList_06;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_64;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_67;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_70;
extern NJS_TEXLIST CannonsCoreKnucklesWaterSceneTextureList_07;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_77;
extern NJS_CNK_OBJECT cannons_core_knuckles_kd_lk_chunk_models_object_32;
extern NJS_CNK_OBJECT cannons_core_knuckles_kd_lk_chunk_models_object_34;
extern NJS_MOTION CannonsCoreKnucklesWaterSceneMotion;
extern NJS_TEXLIST CannonsCoreKnucklesKdLkWaterMeshTextureList;
extern NJS_CNK_OBJECT cannons_core_knuckles_kd_lk_chunk_object_set_object_13;
extern NJS_CNK_MODEL *cannons_core_knuckles_background_camera_and_models_model_table_01[];
extern NJS_CNK_MODEL *cannons_core_knuckles_background_camera_and_models_model_table_02[];
extern NJS_CNK_MODEL *cannons_core_knuckles_background_camera_and_models_model_table_03[];
extern NJS_TEXLIST cannons_core_knuckles_kd_lk_chunk_models_texture_list_01;
extern NJS_MOTION cannons_core_knuckles_kd_lk_chunk_models_motion;
extern NJS_TEXLIST CannonsCoreKnucklesWaterSceneTextureList_01;
extern NJS_TEXLIST Stg38WaterTextures;
extern NJS_TEXLIST CcPoisonTextures;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_08;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_11;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_14;
extern NJS_TEXLIST CannonsCoreKnucklesWaterSceneTextureList_02;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_19;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_26;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_28;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_32;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_36;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_39;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_41;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_43;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_45;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_47;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_50;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_52;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_54;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_56;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_58;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_61;
extern NJS_TEXLIST CannonsCoreKnucklesWaterSceneTextureList_03;
#include <MAIN/scene_draw_api.h>
#include <MAIN/constant_material_api.h>
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
s32 AlignSceneTextureCoordinate(s32);
void SetChildModelColors(NJS_CNK_OBJECT *, u32);
f32 fabsf(f32);
f32 tanf(f32);
extern NJS_TEXLIST cannons_core_knuckles_kd_lk_chunk_models_texture_list_03;
extern NJS_CNK_OBJECT cannons_core_knuckles_kd_lk_chunk_models_object_36;
extern NJS_POINT3 cannons_core_knuckles_water_scene_state_positions_01;
extern NJS_POINT3 cannons_core_knuckles_water_scene_state_positions_02;
extern NJS_POINT3 cannons_core_knuckles_background_camera_and_models_positions_01[2];
extern NJS_POINT3 cannons_core_knuckles_background_camera_and_models_positions_02[2];
extern char PoisonColiTaskName[];
extern char BgBeamFence1OpenExecTaskName[];
extern char BgBeamFence2OpenExecTaskName[];
extern CCL_INFO CannonsCoreKnucklesUnitCollisionCollisionShapes;
extern CCL_INFO CannonsCoreKnucklesStageFenceCollisionCollisionShapes_01;
extern CCL_INFO CannonsCoreKnucklesStageFenceCollisionCollisionShapes_02;
void PoisonColi(task *);
void BgBeamFence1OpenExec(task *);
void BgBeamFence1OpenExec_Display(task *);
void BgBeamFence2OpenExec(task *);
void BgBeamFence2OpenExec_Display(task *);
BOOL GetStageSwitchState(int);
void DisablePlayerPadRead(int);
void EnablePlayerPadRead(int);
// Draw the model at each child's position and rotation when the supplied mask matches.
void DrawModelAtChildTransforms(NJS_CNK_MODEL *model, NJS_CNK_OBJECT *object, u32 mask)
{
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & mask) != 0) {
        NJS_CNK_OBJECT *child = object->child;

        while (child != NULL) {
            njPushMatrixEx();
            njTranslate(NULL, child->pos.x, child->pos.y, child->pos.z);
            njRotateXYZ(NULL, child->ang.x, child->ang.y, child->ang.z);
            njCnkDrawDirectModel(model);
            njPopMatrixEx();
            child = child->sibling;
        }
    }
}

s32 AlignSceneTextureCoordinate(s32 value)
{
    return ((value + 2) / 16) * 16;
}

void DrawChunkWithUVOffset(NJS_CNK_MODEL *model, int u, int v)
{
    int i;
    s16 *saved;
    s16 *source;
    s16 *output;
    s16 command;

    saved = source = model->plist;
    output = WATER_POLYGON_BUFFER;

    /* Preserve the material and texture commands ahead of the first strip. */
    for (i = 0; i < 11; ++i)
        *output++ = *source++;
    command = *output++ = *source++;
    while (command != 0xFF) {
        for (i = 0; i < fabsf((float)command); ++i) {
            *output++ = *source++;
            *output++ = u + AlignSceneTextureCoordinate(*source++);
            *output++ = v + AlignSceneTextureCoordinate(*source++);
        }
        command = *output++ = *source++;
    }
    model->plist = WATER_POLYGON_BUFFER;
    njCnkDrawDirectModel(model);
    model->plist = saved;
}

void DrawChildrenWithAnimatedUV(NJS_CNK_OBJECT *object, unsigned interval, int mask)
{
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & mask) != 0) {
        NJS_CNK_OBJECT *child = object->child;
        unsigned phase = sa2GameState.stageFrameCount / interval;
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

void DrawChildrenWithTextureIndex(NJS_CNK_OBJECT *object, int texture, int mask)
{
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & mask) != 0) {
        NJS_CNK_OBJECT *child = object->child;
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

/* Delayed display callback for the two moving water surfaces. */
void BgExec_DisplayDelayed(task *tp)
{
    s32 textureFrame;

    if ((s32)CannonsCoreKnucklesWaterFogTransitionSignedWordStorage == 2) {
        textureFrame = (s32)(sa2GameState.stageFrameCount % 14);
        njSetTexture(&Stg38WaterTextures);
        DrawChildrenWithTextureIndex(&cannons_core_knuckles_kd_lk_chunk_models_object_34, textureFrame, 0x400000);
    }
    if ((s32)CannonsCoreKnucklesWaterFogTransitionSignedWordStorage == 1) {
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0x900);
        gjSetRenderControlMask(0xFF, 0x8B00);
        njSetTexture(&cannons_core_knuckles_kd_lk_chunk_models_texture_list_01);
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 635.0f * ((f32)(water_scene_signed_word_state % 180) / 180.0f), 0.0f);
        DrawChildrenWithAnimatedUV(&cannons_core_knuckles_kd_lk_chunk_models_object_13, 1, 0x600806);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, -635.0f * ((f32)(water_scene_signed_word_state % 180) / 180.0f), 0.0f);
        DrawChildrenWithAnimatedUV(&cannons_core_knuckles_kd_lk_chunk_models_object_26, 1, 0x600806);
        njPopMatrixEx();
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        LoadConstantAttr();
        LoadControl3D();
        njEnableFog();
        gjSetFog();
        if ((GetStageSubprogramStep() != 0x11) && ((s8)sa2GameState.timeStopMask == 0)) {
            water_scene_signed_word_state += 1;
        }
    } else {
        water_scene_signed_word_state = 0;
    }
}

/* Opaque display callback installed by the stage environment task. */
void BgExec_Display(task *tp)
{
    f32 frameA;
    f32 frameB;
    NJS_CNK_MODEL **modelsA;
    NJS_CNK_MODEL **modelsB;
    NJS_CNK_MODEL **modelsC;
    s32 frame13;
    s32 phaseA;
    s32 phaseB;
    s32 phaseC;

    njSetTexture(&cannons_core_knuckles_kd_lk_chunk_models_texture_list_02);
    DrawChildrenWithAnimatedUV(&cannons_core_knuckles_kd_lk_chunk_models_object_29, 2, 0x600806);
    DrawChildrenWithAnimatedUV(&cannons_core_knuckles_kd_lk_chunk_models_object_32, 2, 0x600002);
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x600006) != 0) {
        frameA = (f32)(sa2GameState.stageFrameCount % ((cannons_core_knuckles_kd_lk_chunk_models_motion.nbFrame * 4) - 3)) / 4.0f;
        njSetTexture(&CannonsCoreKnucklesWaterSceneTextureList_01);
        njPushMatrixEx();
        njCnkDrawDirectMotion(&CannonsCoreKnucklesWaterSceneObject_08, &cannons_core_knuckles_kd_lk_chunk_models_motion, frameA);
        njRotateY(NULL, 0x4000);
        njCnkDrawDirectMotion(&CannonsCoreKnucklesWaterSceneObject_08, &cannons_core_knuckles_kd_lk_chunk_models_motion, frameA);
        njRotateY(NULL, 0x4000);
        njCnkDrawDirectMotion(&CannonsCoreKnucklesWaterSceneObject_08, &cannons_core_knuckles_kd_lk_chunk_models_motion, frameA);
        njRotateY(NULL, 0x4000);
        njCnkDrawDirectMotion(&CannonsCoreKnucklesWaterSceneObject_08, &cannons_core_knuckles_kd_lk_chunk_models_motion, frameA);
        njPopMatrixEx();
    }
    njSetTexture(&CannonsCoreKnucklesWaterSceneTextureList_02);
    DrawChildrenWithAnimatedUV(&CannonsCoreKnucklesWaterSceneObject_19, 2, 0xC);
    DrawChildrenWithAnimatedUV(&CannonsCoreKnucklesWaterSceneObject_26, 2, 0x1000);
    frame13 = sa2GameState.stageFrameCount % 13;
    njSetTexture(&CcPoisonTextures);
    DrawChildrenWithTextureIndex(&CannonsCoreKnucklesWaterSceneObject_11, frame13, 0xC);
    DrawChildrenWithTextureIndex(&CannonsCoreKnucklesWaterSceneObject_14, frame13, 0x1000);
    OnControl3D(0x2400);
    phaseA = sa2GameState.stageFrameCount & 0xF;
    njSetTexture(&CannonsCoreKnucklesWaterSceneTextureList_03);
    modelsA = &cannons_core_knuckles_background_camera_and_models_model_table_01[phaseA];
    DrawModelAtChildTransforms(*modelsA, &CannonsCoreKnucklesWaterSceneObject_28, 6);
    DrawModelAtChildTransforms(*modelsA, &CannonsCoreKnucklesWaterSceneObject_32, 0x200802);
    DrawModelAtChildTransforms(*modelsA, &CannonsCoreKnucklesWaterSceneObject_36, 0x1800);
    DrawModelAtChildTransforms(*modelsA, &CannonsCoreKnucklesWaterSceneObject_39, 0x1000);
    phaseB = sa2GameState.stageFrameCount & 0xF;
    njSetTexture(&CannonsCoreKnucklesWaterSceneTextureList_04);
    modelsB = &cannons_core_knuckles_background_camera_and_models_model_table_02[phaseB];
    DrawModelAtChildTransforms(*modelsB, &CannonsCoreKnucklesWaterSceneObject_41, 0x200006);
    DrawModelAtChildTransforms(*modelsB, &CannonsCoreKnucklesWaterSceneObject_43, 0x200802);
    DrawModelAtChildTransforms(*modelsB, &CannonsCoreKnucklesWaterSceneObject_45, 0xC);
    DrawModelAtChildTransforms(*modelsB, &CannonsCoreKnucklesWaterSceneObject_47, 0x1800);
    DrawModelAtChildTransforms(*modelsB, &CannonsCoreKnucklesWaterSceneObject_50, 0x1000);
    phaseC = sa2GameState.stageFrameCount & 0xF;
    njSetTexture(&CannonsCoreKnucklesWaterSceneTextureList_05);
    modelsC = &cannons_core_knuckles_background_camera_and_models_model_table_03[phaseC];
    DrawModelAtChildTransforms(*modelsC, &CannonsCoreKnucklesWaterSceneObject_52, 6);
    DrawModelAtChildTransforms(*modelsC, &CannonsCoreKnucklesWaterSceneObject_54, 0x802);
    DrawModelAtChildTransforms(*modelsC, &CannonsCoreKnucklesWaterSceneObject_56, 0xC);
    DrawModelAtChildTransforms(*modelsC, &CannonsCoreKnucklesWaterSceneObject_58, 0x1800);
    DrawModelAtChildTransforms(*modelsC, &CannonsCoreKnucklesWaterSceneObject_61, 0x1000);
    OffControl3D(0x2400);
    njSetTexture(&CannonsCoreKnucklesWaterSceneTextureList_06);
    DrawChildrenWithAnimatedUV(&CannonsCoreKnucklesWaterSceneObject_64, 2, 0xC);
    DrawChildrenWithAnimatedUV(&CannonsCoreKnucklesWaterSceneObject_67, 2, 0x1800);
    DrawChildrenWithAnimatedUV(&CannonsCoreKnucklesWaterSceneObject_70, 2, 0x1000);
    njSetTexture(&CannonsCoreKnucklesWaterSceneTextureList_07);
    DrawChildrenWithAnimatedUV(&CannonsCoreKnucklesWaterSceneObject_77, 2, 0x600000);
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x600000) != 0) {
        frameB = (f32)(sa2GameState.stageFrameCount % ((CannonsCoreKnucklesWaterSceneMotion.nbFrame * 3) - 2)) / 3.0f;
        njPushMatrixEx();
        njSetTexture(&CannonsCoreKnucklesKdLkWaterMeshTextureList);
        njTranslate(NULL, 0.0f, 630.0f, 0.0f);
        njCnkDrawDirectMotion(&cannons_core_knuckles_kd_lk_chunk_object_set_object_13, &CannonsCoreKnucklesWaterSceneMotion, frameB);
        njRotateY(NULL, 0x8000);
        njCnkDrawDirectMotion(&cannons_core_knuckles_kd_lk_chunk_object_set_object_13, &CannonsCoreKnucklesWaterSceneMotion, frameB);
        njPopMatrixEx();
    }
}

/* Test the bottom edge of the view against the water plane. */
int CheckWaterPlaneVisibility(float plane)
{
    const camposwk *camera = pCameraLocations[CurrentCameraNumber];
    float distance;
    float span;
    NJS_VECTOR point;
    NJS_VECTOR out;
    if (camera->pos.y < plane)
        return 0;
    if (plane + 3.0f * fabsf(-1.0f) < camera->pos.y)
        return 0;
    distance = 320.0f / tanf(0.61081183f);
    span = (240.0f * fabsf(-1.0f)) / distance;
    point.x = 0.0f;
    point.y = -span;
    point.z = -1.0f;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&camera->pos);
    njRotateX(0, pCameraLocations[CurrentCameraNumber]->ang.x);
    njCalcPoint(0, &point, &out);
    njPopMatrixEx();
    return out.y < plane;
}

void PoisonColi(task *tp) { CCL_Entry(tp); }

void CreateLowerPoisonColi(void)
{
    task *tp = CreateElementalTask(2, 2, PoisonColi, PoisonColiTaskName);
    if (tp) {
        taskwk *work = tp->twp;
        work->pos.x = 0.0f;
        work->pos.y = 133.0f;
        work->pos.z = -550.0f;
        work->ang.x = work->ang.y = work->ang.z = 0;
        CCL_Init(tp, &CannonsCoreKnucklesUnitCollisionCollisionShapes, 1, 4);
    }
}

void CreateUpperPoisonColi(void)
{
    task *tp = CreateElementalTask(2, 2, PoisonColi, PoisonColiTaskName);
    if (tp) {
        taskwk *work = tp->twp;
        work->pos.x = 0.0f;
        work->pos.y = 455.0f;
        work->pos.z = -1400.0f;
        work->ang.x = work->ang.y = work->ang.z = 0;
        CCL_Init(tp, &CannonsCoreKnucklesUnitCollisionCollisionShapes, 1, 4);
    }
}

void CreateBgBeamFence1Open(void)
{
    task *tp = CreateElementalTask(2, 2, BgBeamFence1OpenExec, BgBeamFence1OpenExecTaskName);
    if (tp) {
        tp->disp = BgBeamFence1OpenExec_Display;
        tp->work.l = 0;
        tp->twp->smode = 0;
        CCL_Init(tp, &CannonsCoreKnucklesStageFenceCollisionCollisionShapes_01, 1, 4);
    }
}

/** Responds to the first beam-fence switch and runs its timed opening. */
void BgBeamFence1OpenExec(task *tp)
{
    switch (tp->twp->smode) {
    case 0:
        CCL_Entry(tp);
        if (GetStageSwitchState(1)) {
            const camposwk *camera;
            DisablePlayerPadRead(0);
            tp->work.l = 0;
            tp->twp->smode++;
            camera = pCameraLocations[CurrentCameraNumber];
            cannons_core_knuckles_water_scene_state_positions_01 = camera->pos;
            cannons_core_knuckles_water_scene_state_positions_02 = camera->tgt;
            PushCameraTaskMode(0, 20);
            SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
            easySetCameraControls[0].pos.x = cannons_core_knuckles_background_camera_and_models_positions_01[0].x;
            easySetCameraControls[0].pos.y = cannons_core_knuckles_background_camera_and_models_positions_01[0].y;
            easySetCameraControls[0].pos.z = cannons_core_knuckles_background_camera_and_models_positions_01[0].z;
            easySetCameraControls[0].tgt.x = cannons_core_knuckles_background_camera_and_models_positions_02[0].x;
            easySetCameraControls[0].tgt.y = cannons_core_knuckles_background_camera_and_models_positions_02[0].y;
            easySetCameraControls[0].tgt.z = cannons_core_knuckles_background_camera_and_models_positions_02[0].z;
            easySetCameraControls[0].tgtmode = 0;
        }
        break;
    case 1:
        if (++tp->work.l >= 120) {
            EnablePlayerPadRead(0);
            easySetCameraControls[0].pos = cannons_core_knuckles_water_scene_state_positions_01;
            easySetCameraControls[0].tgt = cannons_core_knuckles_water_scene_state_positions_02;
            tp->twp->smode++;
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

void BgBeamFence1OpenExec_Display(task *tp)
{
    u8 alpha;
    u32 color;
    switch ((s8)tp->twp->smode) {
    case 0:
        if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x200002) == 0)
            return;
        njPushMatrixEx();
        njSetTexture(&cannons_core_knuckles_kd_lk_chunk_models_texture_list_03);
        if (sa2GameState.stageFrameCount & 1)
            njCnkDrawDirectObject(&cannons_core_knuckles_kd_lk_chunk_models_object_36);
        else
            SetChildModelColors(&cannons_core_knuckles_kd_lk_chunk_models_object_36, 0x80808080);
        njPopMatrixEx();
        break;
    case 1:
        if (tp->work.l < 60 && (sa2GameState.stageFrameCount & 1)) {
            njPushMatrixEx();
            njSetTexture(&cannons_core_knuckles_kd_lk_chunk_models_texture_list_03);
            alpha = (u8)(s32)(255.0f * (1.0f - (f32)tp->work.l / 60.0f));
            color = (u32)alpha | (((u32)alpha << 8) | (((u32)alpha << 24) | ((u32)alpha << 16)));
            SetChildModelColors(&cannons_core_knuckles_kd_lk_chunk_models_object_36, color);
            njPopMatrixEx();
        }
        break;
    case 2:
        break;
    }
}

void CreateBgBeamFence2Open(void)
{
    task *tp = CreateElementalTask(2, 2, BgBeamFence2OpenExec, BgBeamFence2OpenExecTaskName);
    if (tp) {
        tp->disp = BgBeamFence2OpenExec_Display;
        tp->work.l = 0;
        tp->twp->smode = 0;
        CCL_Init(tp, &CannonsCoreKnucklesStageFenceCollisionCollisionShapes_02, 1, 4);
    }
}

/** Cuts to the second beam fence as its switch opens the route and removes collision. */
void BgBeamFence2OpenExec(task *tp)
{
    switch (tp->twp->smode) {
    case 0:
        CCL_Entry(tp);
        if (GetStageSwitchState(3)) {
            tp->work.l = 0;
            tp->twp->smode++;
            PushCameraTaskMode(0, 20);
            SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
            easySetCameraControls[0].pos.x = cannons_core_knuckles_background_camera_and_models_positions_01[1].x;
            easySetCameraControls[0].pos.y = cannons_core_knuckles_background_camera_and_models_positions_01[1].y;
            easySetCameraControls[0].pos.z = cannons_core_knuckles_background_camera_and_models_positions_01[1].z;
            easySetCameraControls[0].tgt.x = cannons_core_knuckles_background_camera_and_models_positions_02[1].x;
            easySetCameraControls[0].tgt.y = cannons_core_knuckles_background_camera_and_models_positions_02[1].y;
            easySetCameraControls[0].tgt.z = cannons_core_knuckles_background_camera_and_models_positions_02[1].z;
            easySetCameraControls[0].tgtmode = 0;
        }
        break;
    case 1:
        if (++tp->work.l >= 120) {
            EnablePlayerPadRead(0);
            ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            tp->twp->smode++;
        }
        break;
    case 2:
        break;
    }
}

void BgBeamFence2OpenExec_Display(task *tp)
{
    u8 alpha;
    u32 color;
    switch ((s8)tp->twp->smode) {
    case 0:
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 70.0f, -650.0f);
        njSetTexture(&cannons_core_knuckles_kd_lk_chunk_models_texture_list_03);
        if (sa2GameState.stageFrameCount & 1)
            njCnkDrawDirectObject(&cannons_core_knuckles_kd_lk_chunk_models_object_36);
        else
            SetChildModelColors(&cannons_core_knuckles_kd_lk_chunk_models_object_36, 0x80808080);
        njPopMatrixEx();
        break;
    case 1:
        if (tp->work.l < 60 && (sa2GameState.stageFrameCount & 1)) {
            njPushMatrixEx();
            njTranslate(NULL, 0.0f, 70.0f, -650.0f);
            njSetTexture(&cannons_core_knuckles_kd_lk_chunk_models_texture_list_03);
            alpha = (u8)(s32)(255.0f * (1.0f - (f32)tp->work.l / 60.0f));
            color = (u32)alpha | (((u32)alpha << 8) | (((u32)alpha << 24) | ((u32)alpha << 16)));
            SetChildModelColors(&cannons_core_knuckles_kd_lk_chunk_models_object_36, color);
            njPopMatrixEx();
        }
        break;
    case 2:
        break;
    }
}

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[61];
    Uint32 end;
} CnkDiffuseStream61;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[136];
    Uint32 end;
} CnkDiffuseStream136;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[64];
    Uint32 end;
} CnkDiffuseStream64;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef char CheckSize_CnkDiffuseStream61[(sizeof(CnkDiffuseStream61) == 988) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream30[(sizeof(CnkDiffuseStream30) == 492) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream136[(sizeof(CnkDiffuseStream136) == 2188) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream64[(sizeof(CnkDiffuseStream64) == 1036) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_43;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_43;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_44_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_44;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_44;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_45_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_45;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_45;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_46_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_46;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_46;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_47_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_47;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_47;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_48_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_48;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_48;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_49_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_49;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_49;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_50_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_50;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_50;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_51_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_51;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_51;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_52_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_52;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_52;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_53_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_53;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_53;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_54_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_54;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_54;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_55_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_55;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_55;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_56_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_56;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_56;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_57_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_57;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_57;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_58_polygon_commands[838];
extern CnkDiffuseStream136 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_58;
extern char cannons_core_knuckles_kd_lk_chunk_models_kd_lk_un207_texture_name[12];
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_58;
extern char cannons_core_knuckles_water_scene_kd_lk_un302_texture_name[12];
extern NJS_TEXNAME cannons_core_knuckles_water_scene_texture_descriptors_04[2];
extern Sint16 CannonsCoreKnucklesWaterSceneModel_59_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_59;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_59;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_60_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_60;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_60;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_61_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_61;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_61;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_62_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_62;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_62;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_63_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_63;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_63;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_64_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_64;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_64;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_65_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_65;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_65;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_66_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_66;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_66;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_67_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_67;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_67;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_68_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_68;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_68;
extern NJS_TEXNAME cannons_core_knuckles_water_scene_texture_descriptors_05[2];
extern Sint16 CannonsCoreKnucklesWaterSceneModel_69_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_69;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_69;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_70_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_70;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_70;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_71_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_71;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_71;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_72_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_72;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_72;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_73_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_73;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_73;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_74_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_74;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_74;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_75_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_75;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_75;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_76_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_76;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_76;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_77_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_77;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_77;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_78_polygon_commands[468];
extern CnkDiffuseStream64 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_78;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_78;
extern NJS_TEXNAME cannons_core_knuckles_water_scene_texture_descriptors_06[1];
extern Sint16 CannonsCoreKnucklesWaterSceneModel_79_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_79;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_79;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_62;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_80_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_80;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_80;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_63;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_81_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_81;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_81;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_65;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_82_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_82;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_82;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_66;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_83_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_83;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_83;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_68;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_84_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_84;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_84;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_69;
extern char cannons_core_knuckles_water_scene_kd_lk_un203_texture_name[12];
extern NJS_TEXNAME cannons_core_knuckles_water_scene_texture_descriptors_07[1];
extern Sint16 CannonsCoreKnucklesWaterSceneModel_85_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_85;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_85;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_71;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_86_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_86;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_86;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_72;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_87_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_87;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_87;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_73;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_88_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_88;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_88;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_74;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_89_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_89;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_89;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_75;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_90_polygon_commands[144];
extern CnkDiffuseStream26 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_90;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_90;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_76;
extern char cannons_core_knuckles_water_scene_kd_lk_un113_texture_name[12];
extern NJS_TEXNAME cannons_core_knuckles_water_scene_texture_descriptors_01[1];
extern Sint16 CannonsCoreKnucklesWaterSceneModel_01_polygon_commands[264];
extern CnkDiffuseStream61 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_01;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_01;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_01;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_02_polygon_commands[264];
extern CnkDiffuseStream61 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_02;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_02;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_02;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_03_polygon_commands[264];
extern CnkDiffuseStream61 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_03;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_03;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_03;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_04_polygon_commands[264];
extern CnkDiffuseStream61 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_04;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_04;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_04;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_05_polygon_commands[264];
extern CnkDiffuseStream61 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_05;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_05;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_05;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_06_polygon_commands[264];
extern CnkDiffuseStream61 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_06;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_06;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_06;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_07_polygon_commands[264];
extern CnkDiffuseStream61 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_07;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_07;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_07;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_08_polygon_commands[38];
extern CnkDiffuseStream8 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_08;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_08;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_09;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_09_polygon_commands[38];
extern CnkDiffuseStream8 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_09;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_09;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_10;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_10_polygon_commands[38];
extern CnkDiffuseStream8 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_10;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_10;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_12;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_11_polygon_commands[38];
extern CnkDiffuseStream8 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_11;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_11;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_13;
extern NJS_TEXNAME cannons_core_knuckles_water_scene_texture_descriptors_02[1];
extern Sint16 CannonsCoreKnucklesWaterSceneModel_12_polygon_commands[170];
extern CnkDiffuseStream30 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_12;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_12;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_15;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_13_polygon_commands[170];
extern CnkDiffuseStream30 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_13;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_13;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_16;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_14_polygon_commands[170];
extern CnkDiffuseStream30 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_14;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_14;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_17;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_15_polygon_commands[170];
extern CnkDiffuseStream30 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_15;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_15;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_18;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_16_polygon_commands[170];
extern CnkDiffuseStream30 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_16;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_16;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_20;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_17_polygon_commands[170];
extern CnkDiffuseStream30 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_17;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_17;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_21;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_18_polygon_commands[170];
extern CnkDiffuseStream30 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_18;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_18;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_22;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_19_polygon_commands[170];
extern CnkDiffuseStream30 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_19;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_19;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_23;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_20_polygon_commands[170];
extern CnkDiffuseStream30 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_20;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_20;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_24;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_21_polygon_commands[170];
extern CnkDiffuseStream30 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_21;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_21;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_25;
extern char cannons_core_knuckles_water_scene_kd_lk_un301_texture_name[12];
extern Sint16 CannonsCoreKnucklesWaterSceneModel_22_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_22;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_22;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_27;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_23_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_23;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_23;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_29;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_24_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_24;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_24;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_30;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_25_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_25;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_25;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_31;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_26_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_26;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_26;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_33;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_27_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_27;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_27;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_34;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_28_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_28;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_28;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_35;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_29_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_29;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_29;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_37;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_30_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_30;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_30;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_38;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_31_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_31;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_31;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_40;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_32_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_32;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_32;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_42;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_33_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_33;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_33;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_44;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_34_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_34;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_34;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_46;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_35_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_35;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_35;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_48;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_36_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_36;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_36;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_49;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_37_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_37;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_37;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_51;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_38_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_38;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_38;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_53;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_39_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_39;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_39;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_55;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_40_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_40;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_40;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_57;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_41_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_41;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_41;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_59;
extern Sint16 CannonsCoreKnucklesWaterSceneModel_42_polygon_commands[96];
extern CnkDiffuseStream16 cannons_core_knuckles_kd_lk_scene_models_vertex_commands_42;
extern NJS_CNK_MODEL CannonsCoreKnucklesWaterSceneModel_42;
extern NJS_CNK_OBJECT CannonsCoreKnucklesWaterSceneObject_60;
extern NJS_TEXNAME cannons_core_knuckles_water_scene_texture_descriptors_03[1];
extern Sint16 CannonsCoreKnucklesWaterSceneModel_43_polygon_commands[838];

#include "src/STAGE/stg38_cannons_core_knuckles/assets/water_scene_models_and_motion.inc"

void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color);

void SetChildModelColors(NJS_CNK_OBJECT *object, u32 color)
{
    NJS_CNK_OBJECT *child;

    for (child = object->child; child; child = child->sibling)
        DrawChunkModelColorMultiply(child->model, color);
}

/** Water transition task, animation counter and saved camera view. */
NJS_POINT3 cannons_core_knuckles_water_scene_state_positions_02;
NJS_POINT3 cannons_core_knuckles_water_scene_state_positions_01;
s32 water_scene_signed_word_state;
task *water_fog_transition_task_pointer;

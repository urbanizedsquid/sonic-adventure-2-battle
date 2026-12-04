/** Green Hill palm, flower and grass placements, including flowers that pulse while active. */
#include <common/model_render_info.h>

extern NJS_TEXLIST GreenHillHillObjectTextureListTextureList;

ModelRenderInfo green_hill_rock_model_binding_render_info = {
#include "assets/stg31D/green_hill_rock_model_binding_render_info.inc"
    green_hill_rock_model_binding_render_info_fields_0(&GreenHillHillObjectTextureListTextureList, NULL)
};

#include "assets/stg31D/plant_initialize.inc"

#include <common/stg31_ring_warning.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>

s32 CheckRangeOut(task *tp);

CCL_INFO GreenHillPlantInitializeCollisionShapes[1] = {
ASSET_GreenHillPlantInitializeCollisionShapes
};
void ObjectYasiDest(task *tp);
void ObjectYasiExec(task *tp);
void ObjectYasiDisp(task *tp);

void ObjectYasi(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectYasiDisp;
    tp->exec = ObjectYasiExec;
    tp->dest = ObjectYasiDest;
    work->mode = 0;
    work->ang.x = 0;
    work->ang.z = 0;
    CCL_Init(tp, GreenHillPlantInitializeCollisionShapes, 1, 4);
}



void ObjectYasiDest(task *tp)
{
}


void ObjectYasiExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

#include <common/stg31_ring_warning.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>
#include <MAIN/clipped_model_api.h>
#include <common/model_render_info.h>

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);


extern GJS_OBJECT green_hill_hill_object_models_object_03;
extern GJS_OBJECT green_hill_hill_object_models_object_05;
extern GJS_OBJECT green_hill_hill_object_models_object_07;
CCL_INFO GreenHillFlowerCollisionShapes_01[1] = {
ASSET_GreenHillFlowerCollisionShapes_01
};
u32 GreenHillFlowerUnsignedWord =
ASSET_GreenHillFlowerUnsignedWord
;
void ObjectHanaDest(task *tp);
void ObjectHanaExec(task *tp);
void ObjectHanaDisp(task *tp);
void ObjectHana2Dest(task *tp);
void ObjectHana2Exec(task *tp);
void ObjectHana2Disp(task *tp);

extern NJS_TEXLIST GreenHillHillObjectTextureListTextureList;
extern GJS_OBJECT green_hill_hill_object_models_object_01;
extern ModelRenderInfo green_hill_rock_model_binding_render_info;
extern s32 flower_signed_word_state;

void ObjectYasiDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&GreenHillHillObjectTextureListTextureList);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (flower_signed_word_state)
        ds_DrawModelClip(green_hill_rock_model_binding_render_info.cachedModel);
    else
        late_DrawModel(green_hill_hill_object_models_object_01.model);
    njPopMatrixEx();
}

void ObjectHana(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectHanaDisp;
    tp->exec = ObjectHanaExec;
    tp->dest = ObjectHanaDest;
    work->mode = 0;
    CCL_Init(tp, GreenHillFlowerCollisionShapes_01, 1, 4);
}

void ObjectHanaDest(task *tp)
{
}


void ObjectHanaExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    CCL_Entry(tp);
    if (sa2GameState.stageFrameCount % 20u < 10u)
        work->wtimer += GreenHillFlowerUnsignedWord;
}

void ObjectHanaDisp(task *tp)
{
    taskwk *work;
    GJS_OBJECT *object;

    work = tp->twp;
    if (work->scl.x >= 1.0f)
        object = &green_hill_hill_object_models_object_03;
    else
        object = &green_hill_hill_object_models_object_05;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateEx(&object->pos);
    njRotateZ(NULL, work->wtimer);
    late_DrawModel(object->model);
    njPopMatrixEx();
}

void ObjectHana2(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectHana2Disp;
    tp->exec = ObjectHana2Exec;
    tp->dest = ObjectHana2Dest;
    work->mode = 0;
    CCL_Init(tp, GreenHillFlowerCollisionShapes_01, 1, 4);
}

void ObjectHana2Dest(task *tp)
{
}


/** Makes the flower rise and retreat in a repeating cycle while its collision is active. */
void ObjectHana2Exec(task *tp)
{
    taskwk *work = tp->twp;
    s32 phase;

    if (CheckRangeOut(tp))
        return;
    CCL_Entry(tp);
    phase = sa2GameState.stageFrameCount % 40;
    if (phase < 20)
        work->scl.z = 1.5f * ((f32)phase / 20.0f);
    else if (phase < 35)
        work->scl.z = 1.5f * (1.0f - (f32)(phase - 20) / 15.0f);
    else
        work->scl.z = 0.0f;
}

void ObjectHana2Disp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &green_hill_hill_object_models_object_07;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    njTranslate(NULL, 0.0f, 15.0f + work->scl.z, 0.0f);
    late_DrawModel(object->model);
    njPopMatrixEx();
}

CCL_INFO GreenHillFlowerCollisionShapes_02[1] = {
ASSET_GreenHillFlowerCollisionShapes_02
};

CCL_INFO GreenHillFlowerCollisionShapes_03[1] = {
ASSET_GreenHillFlowerCollisionShapes_03
};

CCL_INFO GreenHillFlowerCollisionShapes_04[1] = {
ASSET_GreenHillFlowerCollisionShapes_04
};

s32 flower_signed_word_state;

#include <include/STAGE/stg31_green_hill/contact_runtime_private.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST GreenHillRockTextureListTextureList;
extern NJS_TEXLIST green_hill_rock_model_texture_list_01;
extern NJS_TEXLIST green_hill_rock_model_texture_list_02;
extern GJS_OBJECT green_hill_hill_object_models_object_08;
extern GJS_OBJECT green_hill_rock_model_object_01;
extern GJS_OBJECT green_hill_rock_model_object_02;
extern GJS_OBJECT green_hill_rock_model_object_03;
extern GJS_OBJECT green_hill_rock_model_object_04;
extern GC_LAUNCH_OBJECT green_hill_hill_object_models_object_09;

void ObjectKusa(task *tp)
{
    CaptureGinjaModelInitialize(tp, &GreenHillRockTextureListTextureList,
                                green_hill_hill_object_models_object_08.model,
                                GreenHillFlowerCollisionShapes_02, 1, 6);
}

void StagePanelInit(task *tp)
{
    StagePanelInstall(tp, &GreenHillRockTextureListTextureList,
                      green_hill_rock_model_object_01.model, NULL, 0,
                      &green_hill_hill_object_models_object_09, 6);
}

void ObjectKage(task *tp)
{
    CaptureGinjaModelInitialize(tp, &GreenHillRockTextureListTextureList,
                                green_hill_rock_model_object_02.model, NULL, 0, 5);
}

void ObjectTp1(task *tp)
{
    CaptureGinjaModelInitialize(tp, &green_hill_rock_model_texture_list_01,
                                green_hill_rock_model_object_03.model,
                                GreenHillFlowerCollisionShapes_03, 1, 6);
}

void ObjectTp2(task *tp)
{
    CaptureGinjaModelInitialize(tp, &green_hill_rock_model_texture_list_02,
                                green_hill_rock_model_object_04.model,
                                GreenHillFlowerCollisionShapes_04, 1, 6);
}

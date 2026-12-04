#include <samt/core.h>

s32 MeteorHerdClippedChildPropSignedWordStorage;

#include <common/range_gated_prop.h>
#include <common/model_render_info.h>
#include <include/STAGE/stg32_meteor_herd/contact_runtime_private.h>

extern GC_LAUNCH_OBJECT meteor_herd_meteor_gjs_basic_models_object_09,
    meteor_herd_meteor_gjs_basic_models_object_08;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_10;
extern GJS_OBJECT meteor_herd_meteor_gjs_basic_models_object_07;
extern NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_04;
extern NJS_TEXLIST meteor_herd_meteor_gjs_basic_models_texture_list_03;
extern ModelRenderInfo meteor_herd_meteor_gjs_basic_models_render_info_values[];
extern s32 MeteorHerdClippedChildPropSignedWordStorage;
void ds_DrawModelClip(GJS_MODEL *model);

void ClippedChildPropDestroy(task *tp);
void ClippedChildPropExec(task *tp);
void ClippedChildPropDisp(task *tp);

void ObjectStage(task *tp)
{
    InitializeRangeGatedProp(tp, ClippedChildPropDisp, ClippedChildPropExec,
                             ClippedChildPropDestroy);
}

void ClippedChildPropDestroy(task *tp)
{
}

void ClippedChildPropExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    if (EitherPlayerWithinSphere(&work->pos, 300.0f)) {
        if (!tp->ctp) {
            CreateMobileLandChild(tp, NULL, NULL, NULL, 0,
                                  &meteor_herd_meteor_gjs_basic_models_object_09, 0, 0);
            CreateMobileLandChild(tp, NULL, NULL, NULL, 0,
                                  &meteor_herd_meteor_gjs_basic_models_object_08, 0, 0x20);
        }
    } else if (tp->ctp) {
        FreeTaskC(tp);
    }
}

void ClippedChildPropDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    if (work->scl.x >= 1.0f) {
        njSetTexture(&meteor_herd_meteor_gjs_basic_models_texture_list_04);
        if (MeteorHerdClippedChildPropSignedWordStorage)
            ds_DrawModelClip(meteor_herd_meteor_gjs_basic_models_render_info_values[1].cachedModel);
        else
            late_DrawModel(meteor_herd_meteor_gjs_basic_models_object_10.model);
    } else {
        njSetTexture(&meteor_herd_meteor_gjs_basic_models_texture_list_03);
        if (MeteorHerdClippedChildPropSignedWordStorage)
            ds_DrawModelClip(meteor_herd_meteor_gjs_basic_models_render_info_values[0].cachedModel);
        else
            late_DrawModel(meteor_herd_meteor_gjs_basic_models_object_07.model);
    }
    OffControl3D(0x2400);
    njPopMatrixEx();
}

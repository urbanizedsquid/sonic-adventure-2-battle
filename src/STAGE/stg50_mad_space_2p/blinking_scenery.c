



#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
f32 CapturePeriodicScalar(u32 period, s32 threshold, s32 window);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void ObjectSlExec(task *tp);
void ObjectSlDisp(task *tp);
void ClippedSceneryDestroy(task *tp);

extern NJS_TEXLIST mad_space_2p_meteor_scenery_ginja_models_texture_list;
extern GJS_OBJECT mad_space_2p_meteor_scenery_ginja_models_object_03;
extern GJS_OBJECT mad_space_2p_meteor_scenery_ginja_models_object_01;
extern GJS_OBJECT mad_space_2p_meteor_scenery_ginja_models_object_02;
extern CCL_INFO mad_space_2p_clipped_environment_models_collision_shapes[];

void ObjectSl(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectSlExec;
        tp->disp = ObjectSlDisp;
        tp->dest = ClippedSceneryDestroy;
        CCL_Init(tp, mad_space_2p_clipped_environment_models_collision_shapes, 1, 4);
    }
}

void ClippedSceneryDestroy(task *tp)
{
}

#include "assets/stg50D/clipped_scene.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

typedef struct ClipModel {
    char prefix[12];
    GJS_MODEL *model;
} ClipModel;

extern NJS_TEXLIST *mad_space_2p_clipped_environment_models_texture_list_table[];

extern GJS_OBJECT *mad_space_2p_clipped_environment_models_object_table[];

extern ClipModel mad_space_2p_clipped_environment_models_render_info_values[];

extern int clipped_scene_word_state_02;

extern int mad_space_2p_object_sl_disp_blend_start_color;

extern int mad_space_2p_object_sl_disp_blend_end_color;

#include <MAIN/game_state.h>

extern const float MadSpace2pClippedSceneFloatValues_01[];

extern const float MadSpace2pClippedSceneFloatValues_02[];

extern void ds_DrawModelClip(GJS_MODEL *);

extern void late_DrawModel(GJS_MODEL *);

#include <samt/ninja/njmath.h>





const float MadSpace2pClippedSceneFloatValues_01[] = {
ASSET_MadSpace2pClippedSceneFloatValues_01
};

const float MadSpace2pClippedSceneFloatValues_02[] = {
ASSET_MadSpace2pClippedSceneFloatValues_02
};

int clipped_scene_word_state_02;

void ObjectSlDisp(task *tp)
{
    GJS_OBJECT *child;
    taskwk *work = tp->twp;
    unsigned int variant = (unsigned int)work->scl.x % 3;
    GJS_OBJECT *model;
    njSetTexture(mad_space_2p_clipped_environment_models_texture_list_table[variant]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    model = mad_space_2p_clipped_environment_models_object_table[variant];
    if (clipped_scene_word_state_02) ds_DrawModelClip(mad_space_2p_clipped_environment_models_render_info_values[variant].model);
    else late_DrawModel(model->model);
    child = model->child;
    late_DrawModelColor(child->model, InterpolatePackedColors(mad_space_2p_object_sl_disp_blend_start_color, mad_space_2p_object_sl_disp_blend_end_color, MadSpace2pClippedSceneFloatValues_01[0] * (MadSpace2pClippedSceneFloatValues_02[0] + njSin(sa2GameState.stageFrameCount * 640))));
    njPopMatrixEx();
}

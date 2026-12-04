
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
void ObjectSlDest(task *tp);

extern NJS_TEXLIST mad_space_meteor_ginja_models_texture_list;
extern GJS_OBJECT mad_space_meteor_ginja_models_object_03;
extern GJS_OBJECT mad_space_meteor_ginja_models_object_01;
extern GJS_OBJECT mad_space_meteor_ginja_models_object_02;
extern CCL_INFO MadSpaceSceneCollisionShapes_02[];

void ObjectSl(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectSlExec;
        tp->disp = ObjectSlDisp;
        tp->dest = ObjectSlDest;
        CCL_Init(tp, MadSpaceSceneCollisionShapes_02, 1, 4);
    }
}

void ObjectSlDest(task *tp)
{
}

#include <MAIN/late_model_draw_local.h>
#include <MAIN/game_state.h>
#include <samt/ninja/njmath.h>
extern NJS_TEXLIST *mad_space_scene_texture_list_table_05[];
extern GJS_OBJECT *mad_space_scene_object_table[];
typedef struct ClipModel {
    char prefix[12];
    GJS_MODEL *model;
} ClipModel;
extern ClipModel mad_space_scene_render_info_values[];
extern u32 mad_space_object_sl_disp_blend_start_color[];
extern u32 mad_space_object_sl_disp_blend_end_color[];
extern void ds_DrawModelClip(GJS_MODEL *);
int clipped_scene_word_state_01;

void ObjectSlDisp(task *tp)
{
    GJS_OBJECT *child;
    taskwk *work = tp->twp;
    unsigned int variant = (unsigned int)work->scl.x % 3;
    GJS_OBJECT *model;
    njSetTexture(mad_space_scene_texture_list_table_05[variant]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    model = mad_space_scene_object_table[variant];
    if (clipped_scene_word_state_01) ds_DrawModelClip(mad_space_scene_render_info_values[variant].model);
    else late_DrawModel(model->model);
    child = model->child;
    late_DrawModelColor(child->model, InterpolatePackedColors(mad_space_object_sl_disp_blend_start_color[0], mad_space_object_sl_disp_blend_end_color[0], 0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * 640))));
    njPopMatrixEx();
}

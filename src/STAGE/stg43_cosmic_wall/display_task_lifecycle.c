#include <OBJECT/reuse/display_task_lifecycle.h>

void DrawStretchedStagePanel(task *), StageDisplayPropDestroy(task *), DisplayTaskExecute(task *);
    void InitializeDisplayTask(task* tp)
    {
        if (!CheckRangeOut(tp)) {
            tp->disp=DrawStretchedStagePanel;
            tp->exec=DisplayTaskExecute;
            tp->dest=StageDisplayPropDestroy;
        }
    }

    void StageDisplayPropDestroy(task* tp) {}

    void DisplayTaskExecute(task* tp)
    {
        if (CheckRangeOut(tp)) return;
    }

#include "assets/stg43D/draw_stretched_stage_panel.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

typedef struct ModelObject {
    unsigned int flags;
    GJS_MODEL *model;
    NJS_VECTOR position;
    int rotation[3];
    NJS_VECTOR scale;
    struct ModelObject *child;
    struct ModelObject *sibling;
} ModelObject;
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *,u32);
u32 InterpolatePackedColors(u32,u32,f32);
extern NJS_TEXLIST cosmic_wall_scene_texture_list_02;
extern NJS_TEXLIST cosmic_wall_scene_texture_list_01;
extern ModelObject cosmic_wall_scene_object_05[], cosmic_wall_scene_object_03[];
extern const float cosmicwall_display_task_lifecycle_float_value[];
extern int cosmicwall_o_egg_jump_integer_value[];
extern int cosmicwall_o_egg_jump_integer_value_2[];
extern float CapturePeriodicScalar(int, int, int);
void DrawStretchedStagePanel(task *tp)
{
    ModelObject *model;
    taskwk *work = tp->twp;
    float phase;
    if (work->scl.x >= cosmicwall_display_task_lifecycle_float_value[0]) {
        njSetTexture(&cosmic_wall_scene_texture_list_02);
        model = cosmic_wall_scene_object_05;
    } else {
        njSetTexture(&cosmic_wall_scene_texture_list_01);
        model = cosmic_wall_scene_object_03;
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njPushMatrixEx();
    late_DrawModel(model->model);
    model = model->child;
    phase = CapturePeriodicScalar(50, 25, 8);
    njTranslateEx(&model->position);
    late_DrawModelColor(model->model,
                        InterpolatePackedColors(cosmicwall_o_egg_jump_integer_value[0],
                                                cosmicwall_o_egg_jump_integer_value_2[0], phase));
    njPopMatrixEx();
    njPushMatrixEx();
    model = model->sibling;
    if (model) {
        njTranslateEx(&model->position);
        late_DrawModelColor(model->model, InterpolatePackedColors(
                                              cosmicwall_o_egg_jump_integer_value_2[0],
                                              cosmicwall_o_egg_jump_integer_value[0], phase));
    }
    njPopMatrix(2);
}

const float cosmicwall_display_task_lifecycle_float_value[] = {ASSET_lbl_43_rodata_8};

#include "assets/stg53D/o_arrow.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *);
extern void ArrowDisplay(task *);
void ArrowDestroy(task *);
void ArrowExecute(task *);
void ObjectArrow(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = ArrowDisplay;
        tp->exec = ArrowExecute;
        tp->dest = ArrowDestroy;
    }
}



void ArrowDestroy(task *tp)
{
}


void ArrowExecute(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
extern void late_DrawModel(GJS_MODEL *);
extern float CapturePeriodicScalar(unsigned int, int, int);
extern unsigned int InterpolatePackedColors(unsigned int, unsigned int, float);
extern void late_DrawModelColor(GJS_MODEL *, unsigned int);
extern unsigned int cosmicwall_2p_miu_cross_models_word_values;
extern unsigned int cosmicwall_2p_miu_cross_models_word_values_2;
extern NJS_TEXLIST cosmic_wall_2p_miu_cross_stage_models_texture_list_02;
extern NJS_TEXLIST cosmic_wall_2p_miu_cross_stage_models_texture_list_01;
extern GJS_OBJECT cosmic_wall_2p_miu_cross_stage_models_object_05;
extern GJS_OBJECT cosmic_wall_2p_miu_cross_stage_models_object_03;
extern const float cosmic_wall_2p_arrow_display_work_scl_x_threshold[];
void ArrowDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    float blend;
    if (work->scl.x >= cosmic_wall_2p_arrow_display_work_scl_x_threshold[0]) {
        njSetTexture(&cosmic_wall_2p_miu_cross_stage_models_texture_list_02);
        object = &cosmic_wall_2p_miu_cross_stage_models_object_05;
    } else {
        njSetTexture(&cosmic_wall_2p_miu_cross_stage_models_texture_list_01);
        object = &cosmic_wall_2p_miu_cross_stage_models_object_03;
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njPushMatrixEx();
    late_DrawModel(object->model);
    object = object->child;
    blend = CapturePeriodicScalar(50, 25, 8);
    njTranslateEx(&object->pos);
    late_DrawModelColor(object->model, InterpolatePackedColors(cosmicwall_2p_miu_cross_models_word_values, cosmicwall_2p_miu_cross_models_word_values_2, blend));
    njPopMatrixEx();
    njPushMatrixEx();
    object = object->sibling;
    if (object) {
        njTranslateEx(&object->pos);
        late_DrawModelColor(object->model, InterpolatePackedColors(cosmicwall_2p_miu_cross_models_word_values_2, cosmicwall_2p_miu_cross_models_word_values, blend));
    }
    njPopMatrix(2);
}

const float cosmic_wall_2p_arrow_display_work_scl_x_threshold[] = {
ASSET_lbl_53_rodata_8
};

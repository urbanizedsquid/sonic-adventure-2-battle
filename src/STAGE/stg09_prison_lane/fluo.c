#include "src/STAGE/stg09_prison_lane/assets/ginja_pr_kage32_models.inc"

/** Prison Lane fluorescent light fixtures using the shared effect callback. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <set.h>
#include <stdlib.h>

extern float shared_ginja_pr_kage32_models_float_values_1;
extern float shared_ginja_pr_kage32_models_float_values_2;
extern float shared_ginja_pr_kage32_models_float_values_3;
extern float shared_ginja_pr_kage32_models_float_values_4;
extern CCL_INFO shared_ginja_pr_kage32_models_collision_shapes[1];
void FluoDisp(task *tp);
void FluoDestroy(task *);
void ObjectFluoExec(task *);
void ObjectFluo(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        t->disp = FluoDisp;
        t->exec = ObjectFluoExec;
        t->dest = FluoDestroy;
        CCL_Init(t, shared_ginja_pr_kage32_models_collision_shapes, 1, 4);
        w->scl.z = 1.0f;
        w->wtimer = (unsigned short)(int)(shared_ginja_pr_kage32_models_float_values_1 + 0.5f * shared_ginja_pr_kage32_models_float_values_2);
    }
}

void FluoDestroy(task *t) {
}

void ObjectFluoExec(task *t) {
    taskwk *w = t->twp;
    if (!CheckRangeOut(t)) {
        if (w->mode == 0) {
            w->scl.z += 0.25f;
            if (w->scl.z > 1.0f) w->scl.z = 1.0f;
            if (w->wtimer-- == 0) {
                w->wtimer = (unsigned short)(int)(shared_ginja_pr_kage32_models_float_values_3 + shared_ginja_pr_kage32_models_float_values_4 * (0.000030517578125f * rand()));
                w->mode = 1;
            }
        }
        else {
            w->scl.z -= 0.25f;
            if (w->scl.z < 0.0f) w->scl.z = 0.0f;
            if (w->wtimer-- == 0) {
                w->wtimer = (unsigned short)(int)(shared_ginja_pr_kage32_models_float_values_1 + shared_ginja_pr_kage32_models_float_values_2 * (0.000030517578125f * rand()));
                w->mode = 0;
            }
        }
    }
}

#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST prison_lane_ginja_pr_kage32_models_texture_list;
extern GJS_OBJECT prison_lane_ginja_pr_kage32_models_geometry_object_2;

void FluoDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&prison_lane_ginja_pr_kage32_models_texture_list);
    object = &prison_lane_ginja_pr_kage32_models_geometry_object_2;
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);

    {
        NJS_COLOR tint;
        f32 brightness = 255.0f * (0.8f + 0.2f * work->scl.z);

        tint.color = (u32)brightness;
        if ((u32)brightness > 255) {
            tint.color = 255;
        }
        tint.color = 0xFF000000u + (tint.color << 16) + (tint.color << 8) + tint.color;
        late_DrawModelColor(object->model, tint.color);
    }

    object = object->child;
    {
        NJS_COLOR tint;
        f32 brightness = 255.0f * (0.2f + 0.8f * work->scl.z);

        tint.color = (u32)brightness;
        if ((u32)brightness > 255) {
            tint.color = 255;
        }
        tint.color = 0xFF000000u + (tint.color << 16) + (tint.color << 8) + tint.color;
        late_DrawModelColor(object->model, tint.color);
    }
    njPopMatrixEx();
}

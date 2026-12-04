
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

extern NJS_TEXLIST shared_ginja_prop_models_texture_lists;
extern GJS_OBJECT shared_ginja_prop_models_ginja_objects_2;

s32 PointPassesDepthLimit(const NJS_POINT3 *point, f32 limit);
void FluoDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 brightness;

    if (!PointPassesDepthLimit(&work->pos, 35.0f)) {
        return;
    }

    njSetTexture(&shared_ginja_prop_models_texture_lists);
    object = &shared_ginja_prop_models_ginja_objects_2;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);

    brightness = 255.0f * (0.8f + 0.2f * work->scl.z);
    {
        u32 shade;
        shade = (u32)brightness;
        if ((u32)brightness > 255) {
            shade = 255;
        }
        {
            u32 alphaRed = (shade << 16) + 0xFF000000;
            shade = (alphaRed + (shade << 8)) + shade;
        }
        late_DrawModelColor(object->model, shade);
    }

    object = object->child;
    brightness = 255.0f * (0.2f + 0.8f * work->scl.z);
    {
        u32 shade;
        shade = (u32)brightness;
        if ((u32)brightness > 255) {
            shade = 255;
        }
        {
            u32 alphaRed = (shade << 16) + 0xFF000000;
            shade = (alphaRed + (shade << 8)) + shade;
        }
        late_DrawModelColor(object->model, shade);
    }
    njPopMatrix(1);
}

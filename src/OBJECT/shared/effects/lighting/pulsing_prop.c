
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <set.h>

extern NJS_TEXLIST weapons_bed_2p_miu_prop_model_assets_texture_list_1;
extern NJS_TEXLIST weapons_bed_2p_miu_prop_model_assets_texture_list_2;
extern GJS_OBJECT weapons_bed_2p_miu_prop_model_assets_geometry_object_2;
extern GJS_OBJECT weapons_bed_2p_miu_prop_model_assets_geometry_object_4;
extern int weapons_bed_2p_pulse_prop_phase_step;
extern u32 weapons_bed_2p_pulse_prop_color_start;
extern u32 weapons_bed_2p_pulse_prop_color_end;

f32 fabsf(f32 value);
u32 InterpolatePackedColors(u32 start, u32 end, f32 amount);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void PulsePropDestroy(task *tp);
void PulsePropUpdate(task *tp);
void PulsePropDisplayA(task *tp);
void PulsePropDisplayB(task *tp);

void ObjectLight(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = PulsePropDisplayA;
        tp->exec = PulsePropUpdate;
        tp->dest = PulsePropDestroy;
    }
}



void PulsePropDestroy(task *tp) {}


void PulsePropUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
        work->wtimer += weapons_bed_2p_pulse_prop_phase_step;
}

void PulsePropDisplayA(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 amount;
    u32 color;

    njSetTexture(&weapons_bed_2p_miu_prop_model_assets_texture_list_1);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    object = &weapons_bed_2p_miu_prop_model_assets_geometry_object_2;
    late_DrawModel(object->model);
    amount = fabsf(njSin(work->wtimer));
    color = InterpolatePackedColors(weapons_bed_2p_pulse_prop_color_start, weapons_bed_2p_pulse_prop_color_end, amount);
    late_DrawModelColor(object->child->model, color);
    njPopMatrix(1);
}


void ObjectLightw(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = PulsePropDisplayB;
        tp->exec = PulsePropUpdate;
        tp->dest = PulsePropDestroy;
    }
}

void PulsePropDisplayB(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 amount;
    u32 color;

    njSetTexture(&weapons_bed_2p_miu_prop_model_assets_texture_list_2);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    object = &weapons_bed_2p_miu_prop_model_assets_geometry_object_4;
    late_DrawModel(object->model);
    amount = fabsf(njSin(work->wtimer));
    color = InterpolatePackedColors(weapons_bed_2p_pulse_prop_color_start, weapons_bed_2p_pulse_prop_color_end, amount);
    late_DrawModelColor(object->child->model, color);
    njPopMatrix(1);
}

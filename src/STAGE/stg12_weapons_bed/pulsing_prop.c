/** A pulsing Weapons Bed scenery effect using the shared update. */
#include "assets/stg12D/pulsing_prop.inc"


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <set.h>

extern NJS_TEXLIST PulsePropTexturesA;
extern NJS_TEXLIST weapons_bed_prop_texture_resources_texture_list_2;
extern GJS_OBJECT PulsePropObjectA;
extern GJS_OBJECT weapons_bed_prop_texture_resources_geometry_object_4;
extern int PulsePropPhaseStep;
extern u32 PulsePropColorStart;
extern u32 PulsePropColorEnd;

f32 fabsf(f32 value);
u32 InterpolatePackedColors(u32 start, u32 end, f32 amount);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void StageTaskDestroyHook(task *tp);
void PulsingLightExec(task *tp);
void PulsePropDisplayA(task *tp);
void PulsingLightWideDisplay(task *tp);


void PulsingLightWideInit(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = PulsingLightWideDisplay;
        tp->exec = PulsingLightExec;
        tp->dest = StageTaskDestroyHook;
    }
}

void PulsingLightWideDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 amount;
    u32 color;

    njSetTexture(&weapons_bed_prop_texture_resources_texture_list_2);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    object = &weapons_bed_prop_texture_resources_geometry_object_4;
    late_DrawModel(object->model);
    amount = fabsf(njSin(work->wtimer));
    color = InterpolatePackedColors(PulsePropColorStart, PulsePropColorEnd, amount);
    late_DrawModelColor(object->child->model, color);
    njPopMatrix(1);
}

u32 PulsePropColorEnd =
ASSET_PulsePropColorEnd
;

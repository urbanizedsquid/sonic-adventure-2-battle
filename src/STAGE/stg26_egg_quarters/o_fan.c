
#include <common/animation_phase_tasks.h>

void UpdateSpinningPropAngle(task *tp);
void AnimationPhaseDestroy(task *tp);
void DrawSpinningProp(task *tp);

void ObjectFan(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = DrawSpinningProp;
        tp->exec = UpdateSpinningPropAngle;
        tp->dest = AnimationPhaseDestroy;
        tp->work.l = (65535.0f) * (0.000030517578125f * (f32)rand());
    }
}

void AnimationPhaseDestroy(task *tp)
{
}



#include "assets/stg26D/update_spinning_prop_angle.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *tp);
void UpdateSpinningPropAngle(task *tp)
{
    if (!CheckRangeOut(tp))
        tp->work.l += tp->twp->ang.z;
}

#include <sa2b_types.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST egg_quarters_mechanical_surface_model_texture_list;
extern NJS_CNK_MODEL egg_quarters_mechanical_surface_model_chunk_model;
extern const f32 egg_quarters_spinning_prop_scale_constants[2];

void DrawSpinningProp(task *tp)
{
    taskwk *work = tp->twp;
    f32 scale;

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, tp->work.l);
    scale = egg_quarters_spinning_prop_scale_constants[0] + tp->twp->scl.x;
    njScale(NULL, scale, scale, scale);
    njSetTexture(&egg_quarters_mechanical_surface_model_texture_list);
    njCnkDrawDirectModel(&egg_quarters_mechanical_surface_model_chunk_model);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const f32 egg_quarters_spinning_prop_scale_constants[2] __attribute__((aligned(8))) = {
ASSET_egg_quarters_spinning_prop_scale_constants
};

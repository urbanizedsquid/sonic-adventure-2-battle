#include <MAIN/game_state.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST mad_space_mad_space_scenery_models_texture_list_02;
extern NJS_TEXLIST mad_space_mad_space_scenery_models_texture_list_01;
extern GJS_OBJECT mad_space_mad_space_scenery_models_object_04;
extern GJS_OBJECT mad_space_mad_space_scenery_models_object_02;
extern u32 mad_space_object_ashiba_disp_blend_start_color;
extern u32 mad_space_object_ashiba_disp_blend_end_color;

s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

#define ASHIBA_ACTIVATION_RADIUS 80.0f
#define ASHIBA_LARGE_MODEL_SCALE 1.0f
#define ASHIBA_PULSE_BLEND 0.5f
#define ASHIBA_STAGE_PHASE ((Angle)(sa2GameState.stageFrameCount * 768U))

void ObjectAshibaExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    if (EitherPlayerWithinSphere(&work->pos, ASHIBA_ACTIVATION_RADIUS)) {
        work->flag |= 0x100;
    } else {
        work->flag &= ~0x100;
    }
}

/** Draws the placed platform variant and pulses its illuminated child model. */
void ObjectAshibaDisp(task *tp)
{
    GJS_OBJECT *child;
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (work->scl.x >= ASHIBA_LARGE_MODEL_SCALE) {
        njSetTexture(&mad_space_mad_space_scenery_models_texture_list_02);
        object = &mad_space_mad_space_scenery_models_object_04;
    } else {
        njSetTexture(&mad_space_mad_space_scenery_models_texture_list_01);
        object = &mad_space_mad_space_scenery_models_object_02;
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    OnControl3D(0x2400);
    late_DrawModel(object->model);
    OffControl3D(0x2400);
    child = object->child;
    late_DrawModelColor(child->model,
        InterpolatePackedColors(mad_space_object_ashiba_disp_blend_start_color, mad_space_object_ashiba_disp_blend_end_color,
                                ASHIBA_PULSE_BLEND * (ASHIBA_LARGE_MODEL_SCALE + njSin(ASHIBA_STAGE_PHASE))));
    njPopMatrixEx();
}

#include "src/STAGE/stg44_mad_space/assets/mad_space_scenery_models.inc"

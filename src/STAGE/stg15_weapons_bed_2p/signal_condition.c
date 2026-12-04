/** Shared signal placement behavior and its activation conditions in Weapons Bed two-player. */
#include <sa2b_types.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern CCL_INFO weapons_bed_2p_weapons_bed_panel_assets_collision_shapes[1];

s32 CheckRangeOut(task *tp);
void SetConditionFlag(task *tp, s8 condition);
void SignalDestroy(task *tp);
void SignalUpdate(task *tp);
void SignalDisplay(task *tp);

void ObjectSignal(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = SignalDisplay;
        tp->exec = SignalUpdate;
        tp->dest = SignalDestroy;
        CCL_Init(tp, weapons_bed_2p_weapons_bed_panel_assets_collision_shapes, 1, CID_OBJECT);
        if (tp->ocp)
            work->mode = GetSetObjectUserFlag(tp);
    }
}

void SignalDestroy(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->ocp)
        SetConditionFlag(tp, work->mode);
    tp->fwp = NULL;
    tp->awp = NULL;
}



#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

extern f32 weapons_bed_2p_signal_bounce_acceleration;

task *CCL_GetBulletHitTask(task *);
s32 CheckRangeOut(task *);
void AddScore(s32);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
f32 fabsf(f32);
struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *, NJS_VECTOR *, f32, f32);

void SignalUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (work->mode == 0 && CCL_GetBulletHitTask(tp)) {
            work->mode = 1;
            AddScore(20);
            SE_CallAtPoint(3, NULL, 0, 0, &work->pos);
        }

        if (work->mode) {
            /* The signal stores its bounce position and velocity in the task's scalar slots. */
            tp->awp_value = 0.99f * tp->awp_value + weapons_bed_2p_signal_bounce_acceleration;
            tp->fwp_float += tp->awp_value;
            if (tp->fwp_float > 1.0f) {
                tp->fwp_float = 1.0f;
                tp->awp_value = 0.7f * -fabsf(tp->awp_value);
            }
            if (tp->fwp_float < 0.0f) {
                tp->fwp_float = 0.0f;
                tp->awp_value = 0.7f * fabsf(tp->awp_value);
            }
            if (work->mode < 60) {
                if (0.000030517578125f * (f32)rand() < 0.3f) {
                    NJS_VECTOR direction;
                    NJS_POINT3 point;
                    point.x = 0.0f;
                    point.y = 26.0f;
                    point.z = 0.0f;
                    direction.x = 0.0f;
                    direction.y = 1.0f;
                    direction.z = 0.0f;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njTranslateV(NULL, &work->pos);
                    njRotateY(NULL, work->ang.y);
                    njCalcPoint(NULL, &point, &point);
                    njPopMatrixEx();
                    CreateVerticalGravitySmokeParticle(&point, &direction, 2.0f + 6.0f * (0.000030517578125f * (f32)rand()), 3.0f);
                }
                ++work->mode;
            }
        }
        CCL_Entry(tp);
    }
}

#include <common/blinking_child_model.h>

/* Standard float absolute value; preserve the original weak helper binding. */
__declspec(weak) float fabsf(float value)
{
    return __fabsf(value);
}

extern GJS_OBJECT weapons_bed_2p_weapons_bed_panel_assets_geometry_object_2;
extern NJS_TEXLIST weapons_bed_2p_weapons_bed_panel_assets_texture_list;
extern f32 weapons_bed_2p_signal_tilt_scale;

void SignalDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    int highlight;

    njSetTexture(&weapons_bed_2p_weapons_bed_panel_assets_texture_list);
    object = &weapons_bed_2p_weapons_bed_panel_assets_geometry_object_2;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    if (work->mode) {
        f32 tilt = tp->fwp_float * weapons_bed_2p_signal_tilt_scale;
        njRotateX(NULL, (Angle)(182.04445f * -tilt));
        njRotateZ(NULL, (Angle)(182.04445f * (0.5f * -tilt)));
    }
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    highlight = 0;
    if (work->mode == 0 && sa2GameState.stageFrameCount % 40u < 20)
        highlight = 1;
    late_DrawModelColor(object->model, highlight ? 0xffffffffu : 0xff808080u);
    njPopMatrix(1);
}


#include "src/STAGE/shared/assets/weapons_bed/weapons_bed_panel_assets.inc"
#include <samt/core.h>

f32 weapons_bed_2p_signal_tilt_scale = 25.0f;

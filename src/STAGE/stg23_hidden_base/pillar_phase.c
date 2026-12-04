#include "assets/stg23D/pillar_phase.inc"

#include <common/animation_phase_tasks.h>

void PillarPhaseRangeExec(task *tp);
void PillarPhaseDestroy(task *tp);
void DrawAnimatedPillarWithBase(task *tp);

void ObjectHata(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = DrawAnimatedPillarWithBase;
        tp->exec = PillarPhaseRangeExec;
        tp->dest = PillarPhaseDestroy;
        tp->work.l = (90.0f) * (0.000030517578125f * (f32)rand());
    }
}

void PillarPhaseDestroy(task *tp)
{
}
void PillarPhaseRangeExec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
extern float fabsf(float);
extern unsigned int sa2GameState[];
extern const float hidden_base_pillar_phase_scale_constants[];
extern NJS_TEXLIST hidden_base_normal_chunk_bank_texture_list_1;
extern NJS_TEXLIST hidden_base_normal_chunk_bank_texture_list_2;
extern void *hidden_base_normal_chunk_bank_chunk_model_table_2[];
extern void *hidden_base_normal_chunk_bank_chunk_model_table_1[];
extern char hidden_base_normal_chunk_bank_chunk_model_165[];
extern void DrawScaledPillar(void *, float);
void DrawAnimatedPillarWithBase(task *tp)
{
    taskwk *work = tp->twp;
    unsigned int frame;
    if ((int)fabsf(work->scl.z) % 2 == 1)
        frame = ((unsigned int)tp->work.l + (sa2GameState[31] >> 1)) % 74;
    else
        frame = ((unsigned int)tp->work.l + sa2GameState[31]) % 90;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njSetTexture(&hidden_base_normal_chunk_bank_texture_list_1);
    if ((int)fabsf(tp->twp->scl.z) % 2 == 1)
        DrawScaledPillar(hidden_base_normal_chunk_bank_chunk_model_table_2[frame],
                         hidden_base_pillar_phase_scale_constants[0] + tp->twp->scl.x);
    else
        DrawScaledPillar(hidden_base_normal_chunk_bank_chunk_model_table_1[frame],
                         hidden_base_pillar_phase_scale_constants[0] + tp->twp->scl.x);
    njPopMatrixEx();
    njSetTexture(&hidden_base_normal_chunk_bank_texture_list_2);
    DrawScaledPillar(hidden_base_normal_chunk_bank_chunk_model_165,
                     hidden_base_pillar_phase_scale_constants[0] + tp->twp->scl.x);
    njPopMatrixEx();
}

const float hidden_base_pillar_phase_scale_constants[] = {
ASSET_hidden_base_pillar_phase_scale_constants
};

/* Positive-size scalar types established by original floating-point consumers. */
const float hidden_base_stg23_d_13_float_one =
ASSET_hidden_base_stg23_d_13_float_one
;
const float hidden_base_hidden_base2p_tilt_level_angle_limit =
ASSET_lbl_23_rodata_224
;
const float hidden_base_hidden_base2p_tilt_level_angle_dead_zone =
ASSET_lbl_23_rodata_228
;
const float hidden_base_hidden_base2p_tilt_centering_step =
ASSET_lbl_23_rodata_22C
;
const double TiltMinimumDifference =
ASSET_lbl_23_rodata_230
;
const float hidden_base_hidden_base2p_tilt_minimum_motion =
ASSET_lbl_23_rodata_238
;
const float hidden_base_tilt_platform_update_float_zero =
ASSET_hidden_base_tilt_platform_update_float_zero
;
const float hidden_base_hidden_base2p_tilt_activation_radius =
ASSET_lbl_23_rodata_240
;

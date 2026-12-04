/** Hidden Base's breakable wall sections. Each layer waits for support below, then falls and settles against its neighbor. */
#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern const f32 hiddenbase_2p_stacked_layer_root_callbacks_float_value;
extern const f32 HiddenBase2pStackedLayerChildrenFloatConstant;
extern const f32 hidden_base_2p_stacked_motion_constants32_float_constant;
extern CCL_INFO hidden_base_2p_stacked_layer_child_collision_shapes_01[1];
extern CCL_INFO hidden_base_2p_stacked_layer_child_collision_shapes_02[1];

void StackedLayerDisplay(task *tp);
void StackedLayerUpdate(task *tp);
void StackedLayerDestroy(task *tp);
void StackedLayerCollisionChildInit(task *tp);

void StackedLayerInitChild(task *tp)
{
    task *firstChild;
    task *secondChild;

    tp->disp = StackedLayerDisplay;
    tp->exec = StackedLayerUpdate;
    tp->dest = StackedLayerDestroy;
    if (tp->twp->wtimer) {
        CCL_Init(tp, hidden_base_2p_stacked_layer_child_collision_shapes_02, 1, 5);
    } else {
        // DEV: original bug: the Stage48 layer constructor dereferences both child allocations without a null check.
        if (!(tp->twp->smode & 1)) {
            firstChild = CreateChildTask(IM_TWK, StackedLayerCollisionChildInit, tp);
            firstChild->twp->scl.y = HiddenBase2pStackedLayerChildrenFloatConstant;
            firstChild->twp->btimer = 0;
        }

        if (!(tp->twp->smode & 2)) {
            secondChild = CreateChildTask(IM_TWK, StackedLayerCollisionChildInit, tp);
            secondChild->twp->scl.y = hidden_base_2p_stacked_motion_constants32_float_constant;
            // DEV: original bug: the Stage48 second-child path writes through the first child even when bit zero skipped it.
            firstChild->twp->btimer = 1;
        }

        CCL_Init(tp, hidden_base_2p_stacked_layer_child_collision_shapes_01, 1, 5);
    }

    tp->twp->mode = 0;
    tp->work.l = -1;
    tp->twp->scl.y = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
    tp->twp->stackedLayerTint = 0xFFFFFFFFu;
    tp->twp->scl.z = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
    tp->twp->ang.z = 0;
}

#include <common/phase_particle_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

void StackedLayerApplyMode(task *);
void StackedLayerBreak(task *);
void StackedLayerUpdateTint(task *);
void GolemPolarPosition(Angle, f32, f32 *, f32 *);

extern task_exec hiddenbase_stacked_layer_root_task_callbacks[3];
extern f32 hidden_base_stacked_layer_particle_probability;
extern f32 stacked_layer_particle_base_speed;
extern f32 stacked_layer_particle_speed_range;
extern NJS_VECTOR hiddenbase_stacked_layer_root_vectors;
extern f32 hiddenbase_stacked_layer_root_float_value;
extern f32 hiddenbase_stacked_layer_root_float_value_2;
extern Angle hiddenbase_stacked_layer_root_angle;



void StackedLayerDestroy(task *tp)
{
}


void StackedLayerUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    NJS_VECTOR velocity;
    f32 dx;
    f32 dz;
    f32 vx;
    f32 vz;

    StackedLayerApplyMode(tp);
    hiddenbase_stacked_layer_root_task_callbacks[tp->twp->mode](tp);
    if (!tp->twp->wtimer && tp->twp->smode && (u8)((u8)tp->twp->smode - 1) <= 1) {
        if (0.000030517578125f * (f32)rand() < hidden_base_stacked_layer_particle_probability) {
            point = work->pos;
            GolemPolarPosition(
                (Angle)((u32)work->ang.y + (u32)hiddenbase_stacked_layer_root_angle),
                hiddenbase_stacked_layer_root_float_value_2, &dx, &dz);
            point.x += dx;
            point.y += hiddenbase_stacked_layer_root_float_value;
            point.z += dz;
            velocity = hiddenbase_stacked_layer_root_vectors;
            GolemPolarPosition(
                (Angle)((u32)work->ang.y + (u32)hiddenbase_stacked_layer_root_angle),
                velocity.z, &vx, &vz);
            velocity.x = vx;
            velocity.z = vz;
            SpawnRandomPhaseParticle(&point, &velocity,
                                     stacked_layer_particle_base_speed +
                                         stacked_layer_particle_speed_range *
                                             (0.000030517578125f * (f32)rand()));
            point.x = work->pos.x - dx;
            point.z = work->pos.z - dz;
            velocity.x = -vx;
            velocity.z = -vz;
            SpawnRandomPhaseParticle(&point, &velocity,
                                     stacked_layer_particle_base_speed +
                                         stacked_layer_particle_speed_range *
                                             (0.000030517578125f * (f32)rand()));
        }
    }
    if (!tp->twp->wtimer && tp->twp->smode == 3) {
        StackedLayerBreak(tp);
        tp->twp->wtimer = 1;
        return;
    }
    CCL_Entry(tp);

    /* This task uses its speed and acceleration vectors as impulse and displacement. */
    tp->mwp->acc.x += tp->mwp->spd.x;
    tp->mwp->acc.y += tp->mwp->spd.y;
    tp->mwp->acc.z += tp->mwp->spd.z;
    tp->mwp->spd.x = 0.82f * tp->mwp->spd.x - 0.63f * tp->mwp->acc.x;
    tp->mwp->spd.y = 0.8f * tp->mwp->spd.y - 0.62f * tp->mwp->acc.y;
    tp->mwp->spd.z = 0.82f * tp->mwp->spd.z - 0.68f * tp->mwp->acc.z;
    StackedLayerUpdateTint(tp);
}

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

typedef union {
    NJS_VECTOR scale;
    u32 tint;
} StackedLayerScale;
size_assert(StackedLayerScale, 0xC);
extern NJS_CNK_MODEL *hidden_base_2p_stacked_layer_child_model_table_01[2];
extern NJS_CNK_MODEL *hidden_base_2p_stacked_layer_child_model_table_02[2];
extern NJS_TEXLIST *hidden_base_2p_stacked_layer_child_texture_list_table_01[2];
extern NJS_TEXLIST *hidden_base_2p_stacked_layer_child_texture_list_table_02[2];
extern u32 hidden_base_2p_stacked_layer_short_layer_draw_tint;
extern const f32 hiddenbase_2p_stacked_layer_root_callbacks_float_value;

f32 fabsf(f32 value);
void DrawTintedVertexList(NJS_CNK_MODEL *model, u32 color);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

#pragma push
#pragma opt_common_subs off
void StackedLayerDisplay(task *tp)
{
    task *parent = tp->ptp;
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, hiddenbase_2p_stacked_layer_root_callbacks_float_value, tp->mwp->acc.y, hiddenbase_2p_stacked_layer_root_callbacks_float_value);
    if (tp->twp->wtimer) {
        OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
        njSetTexture(hidden_base_2p_stacked_layer_child_texture_list_table_02[(s32)fabsf(parent->twp->scl.x) % 2]);
        DrawTintedVertexList(hidden_base_2p_stacked_layer_child_model_table_02[(s32)fabsf(parent->twp->scl.x) % 2],
                             hidden_base_2p_stacked_layer_short_layer_draw_tint);
        OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    } else {
        njSetTexture(hidden_base_2p_stacked_layer_child_texture_list_table_02[(s32)fabsf(parent->twp->scl.x) % 2]);
        njCnkDrawDirectModel(hidden_base_2p_stacked_layer_child_model_table_02[(s32)fabsf(parent->twp->scl.x) % 2]);
        njSetTexture(hidden_base_2p_stacked_layer_child_texture_list_table_01[(s32)fabsf(parent->twp->scl.x) % 2]);
        DrawTintedVertexList(hidden_base_2p_stacked_layer_child_model_table_01[(s32)fabsf(parent->twp->scl.x) % 2],
                             ((StackedLayerScale *)&tp->twp->scl)->tint);
    }
    njPopMatrixEx();
}
#pragma pop

#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern const f32 hidden_base_2p_stacked_layer_short_layer_height;
extern const f32 hidden_base_2p_stacked_layer_tall_layer_height;

void StackedLayerApplyMode(task *tp)
{
    s32 pending = tp->work.l;

    if (pending != -1) {
        tp->twp->mode = (s8)pending;
        tp->work.l = -1;
    }
}

void StackedLayerQueueMode(task *tp, s32 mode)
#define STAFF_QUEUE_MODE_WORK work . l
{
     tp -> STAFF_QUEUE_MODE_WORK  = mode;
}
#undef STAFF_QUEUE_MODE_WORK


/** Queues a drop when the layer below leaves a gap beneath this one. */
void StackedLayerWaitForDrop(task *tp)
{
    taskwk *work = tp->twp;
    Angle *layerIndex = &work->ang.x;

    if (*layerIndex > 0) {
        task **layers = (task **)tp->ptp->awp;
        taskwk *previous = layers[*layerIndex - 1]->twp;
        f32 target = previous->pos.y;

        target += previous->wtimer ? hidden_base_2p_stacked_layer_short_layer_height
                                   : hidden_base_2p_stacked_layer_tall_layer_height;
        if (work->pos.y > target) {
            StackedLayerQueueMode(tp, 1);
        }
    }
}

#include <MAIN/camera_shake_api.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>

extern const f32 hidden_base_2p_stacked_layer_short_layer_height;
extern const f32 hidden_base_2p_stacked_layer_tall_layer_height;
extern const f32 hidden_base_2p_stacked_layer_fall_acceleration;
extern const f32 hidden_base_2p_stacked_layer_fall_velocity_multiplier;
extern const f32 hidden_base_2p_stacked_layer_fall_dust_horizontal_extent;
extern const f32 hidden_base_2p_stacked_layer_fall_dust_size;
extern const f32 hidden_base_2p_stacked_layer_fall_dust_density;
extern const f32 hidden_base_2p_stacked_layer_collision_child_update_mwp_spd_y_increment;
extern const f32 hidden_base_2p_stacked_layer_impact_shake_distance_scale;
extern f32 hidden_base_2p_stacked_layer_bounce_restitution;
extern s32 hidden_base_2p_stacked_layer_landing_sound_volume;

void EmitPlayerDustRectangle(const NJS_POINT3 *position, f32 extentX, f32 extentZ,
                             const Angle3 *angles, f32 size, f32 density, f32 speed);
void StackedLayerQueueMode(task *tp, s32 mode);

#pragma push
#pragma opt_common_subs off
/** Drops and rebounds the layer against its lower neighbor, kicking up dust and shaking the camera on impact. */
void StackedLayerFall(task *tp)
{
    taskwk *work = tp->twp;
    task **layers = (task **)tp->ptp->awp;
    taskwk *previous = layers[work->ang.x - 1]->twp;
    f32 target = previous->pos.y;

    target += previous->wtimer ? hidden_base_2p_stacked_layer_short_layer_height : hidden_base_2p_stacked_layer_tall_layer_height;
    work->scl.y -= hidden_base_2p_stacked_layer_fall_acceleration;
    tp->twp->scl.y *= hidden_base_2p_stacked_layer_fall_velocity_multiplier;
    work->pos.y += tp->twp->scl.y;
    if (work->pos.y <= target) {
        f32 *verticalSpeed;
        f32 distance;

        work->pos.y = target;
        verticalSpeed = &tp->twp->scl.y;
        *verticalSpeed = -*verticalSpeed * hidden_base_2p_stacked_layer_bounce_restitution;
        EmitPlayerDustRectangle(&work->pos, hidden_base_2p_stacked_layer_fall_dust_horizontal_extent, hidden_base_2p_stacked_layer_fall_dust_horizontal_extent, &work->ang,
                                hidden_base_2p_stacked_layer_fall_dust_size, hidden_base_2p_stacked_layer_fall_dust_density, hidden_base_2p_stacked_layer_collision_child_update_mwp_spd_y_increment);
        StackedLayerQueueMode(tp, 2);
        distance = njDistanceP2P(&work->pos, &playertwp[0]->pos);
        StartCameraShake(0, hidden_base_2p_stacked_layer_impact_shake_distance_scale / distance, 1);
        /* Give the impact sound an identifier distinct from the task itself. */
        SE_CallV2_Timer(0, (const u8 *)tp + 1, 1, (s16)hidden_base_2p_stacked_layer_landing_sound_volume, 90, &work->pos);
    }
}
#pragma pop

#include "assets/stg48D/rodata_130.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
/* Typed readonly numerical definitions from current DTK symbols. */
const float hidden_base_2p_stacked_layer_fall_acceleration =
ASSET_lbl_48_rodata_130
;
const float hidden_base_2p_stacked_layer_fall_velocity_multiplier =
ASSET_lbl_48_rodata_134
;
const float hidden_base_2p_stacked_layer_fall_dust_horizontal_extent =
ASSET_lbl_48_rodata_138
;
const float hidden_base_2p_stacked_layer_fall_dust_size =
ASSET_lbl_48_rodata_13C
;
const float hidden_base_2p_stacked_layer_fall_dust_density =
ASSET_lbl_48_rodata_140
;
const float hidden_base_2p_stacked_layer_collision_child_update_mwp_spd_y_increment =
ASSET_lbl_48_rodata_144
;
const float hidden_base_2p_stacked_layer_impact_shake_distance_scale =
ASSET_lbl_48_rodata_148
;
const float hiddenbase_2p_stacked_layer_init_child_float_value =
ASSET_lbl_48_rodata_14C
;
const float hidden_base_2p_stacked_layer_collision_child_update_flash_size =
ASSET_lbl_48_rodata_150
;
const float hiddenbase_2p_stacked_layer_init_child_float_value_2 =
ASSET_lbl_48_rodata_154
;
const float hiddenbase_2p_stacked_layer_init_child_float_value_3 =
ASSET_lbl_48_rodata_158
;
const float hiddenbase_2p_stacked_layer_init_child_float_value_4 =
ASSET_lbl_48_rodata_15C
;

#include "src/STAGE/stg47_pyramid_race/assets/egg_box_models.inc"

#include "assets/stg47D/stacked_layer_root_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO short_pyramid_2p_vertical_collision_pair_collision_shapes_01[1] = {
ASSET_short_pyramid_2p_vertical_collision_pair_collision_shapes_01
};
CCL_INFO short_pyramid_2p_vertical_collision_pair_collision_shapes_02[1] = {
ASSET_short_pyramid_2p_vertical_collision_pair_collision_shapes_02
};

f32 short_pyramid_2p_vertical_collision_pair_float_value =
ASSET_short_pyramid_2p_vertical_collision_pair_float_value
;
u32 pyramid_race_layer_pulse_color =
ASSET_lbl_47_data_7E24
;
u32 pyramid_race_layer_break_color =
ASSET_lbl_47_data_7E28
;
u32 pyramid_race_layer_shadow_color =
ASSET_lbl_47_data_7E2C
;

#include "assets/stg47D/stacked_layer_root.inc"







/* Hidden Base and Short Pyramid stacked layers and placement-target setup. */
/** Breakable stacked walls let upper layers fall, rebound and settle onto the layers below. */
#include <MAIN/camera_shake_api.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
#include <common/ef_crash3d.h>
#include <common/phase_particle_api.h>
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/motionwk.h>

typedef union {
    NJS_VECTOR scale;
    u32 tint;
} StackedLayerScale;
size_assert(StackedLayerScale, sizeof(NJS_VECTOR));

#define LAYER_TINT(tp) (((StackedLayerScale *)&(tp)->twp->scl)->tint)

struct EnemyWork;
struct EnemyParticle;
s32 CheckRangeOut(task *tp);
f32 fabsf(f32 value);
void StackedLayerFreeRoot(task *tp);
void StackedLayerUpdateRoot(task *tp);
void StackedLayerDisplayRoot(task *tp);
void StackedLayerInitChild(task *tp);
extern CCL_INFO short_pyramid_2p_vertical_collision_pair_collision_shapes_01[1];
extern CCL_INFO short_pyramid_2p_vertical_collision_pair_collision_shapes_02[1];
s8 GetSetObjectUserFlag(task *tp);
void SetConditionFlag(task *tp, s8 conditions);
void StackedLayerDisplay(task *tp);
void StackedLayerUpdate(task *tp);
void StackedLayerDestroy(task *tp);
void StackedLayerInitCollisionChild(task *tp);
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
extern NJS_CNK_MODEL *short_pyramid_2p_asiba_runtime_model_table_01[2];
extern NJS_CNK_MODEL *short_pyramid_2p_asiba_runtime_model_table_02[2];
extern NJS_TEXLIST *short_pyramid_2p_asiba_runtime_texture_list_table_01[2];
extern NJS_TEXLIST *short_pyramid_2p_asiba_runtime_texture_list_table_02[2];
extern u32 pyramid_race_layer_shadow_color;
void DrawTintedVertexList(NJS_CNK_MODEL *model, u32 color);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
extern f32 short_pyramid_2p_vertical_collision_pair_float_value;
extern s32 ShortPyramid2pStackedLayerRootSignedWord_03;
void StackedLayerSetMode(task *tp, s32 mode);
extern ExplosionPiece_t ShortPyramid2pLayerBreakPieces[7];
extern f32 ShortPyramid2pStackedLayerRootFloatValue_01;
extern f32 ShortPyramid2pStackedLayerRootFloatValue_02;
extern f32 ShortPyramid2pStackedLayerRootFloatValue_03;
extern f32 ShortPyramid2pStackedLayerRootFloatValue_04;
extern u32 pyramid_race_layer_break_color;
extern s32 ShortPyramid2pStackedLayerRootSignedWord_01;
struct EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size);
void CCL_FreeWork(task *tp);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
extern CCL_INFO short_pyramid_2p_radial_collision_pair_collision_shapes_01[1];
extern s32 ShortPyramid2pStackedLayerRootSignedWord_02;
struct EnemyWork *EnemyAllocWork(task *tp);
void EnemyReleaseGroup(task *tp);
void FlashTaskCreateWithCount(f32 x, f32 y, f32 z, f32 size, u8 count, f32 extra);
void StackedLayerCollisionChildDestroy(task *tp);
void StackedLayerCollisionChildUpdate(task *tp);
extern u32 pyramid_race_layer_pulse_color;
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_05;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_11;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_10;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_09;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_08;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_07;
extern NJS_CNK_MODEL short_pyramid_2p_asiba_chunk_models_model_06;
extern u32 ShortPyramid2pStackedLayerRootUnsignedWord;
extern CCL_INFO short_pyramid_2p_radial_collision_pair_collision_shapes_02[1];
void ApplyChunkVertexTint(NJS_CNK_MODEL *, u32);
void PlacementTargetExecChild(task *tp);
void PlacementTargetDisplayChild(task *tp);
void PlacementTargetDisplayFlare(task *tp);
void PlacementTargetChildDestroy(task *tp);

void ObjectDai(task *tp)
{
    taskwk *root = tp->twp;
    task *child;
    task **children;
    s32 index;
    f32 height;

    if (CheckRangeOut(tp))
        return;

    tp->disp = StackedLayerDisplayRoot;
    tp->exec = StackedLayerUpdateRoot;
    tp->dest = StackedLayerFreeRoot;
    tp->twp->btimer = 0;
    children = syCalloc(sizeof(*children),
                        (s32)fabsf(tp->twp->scl.z) % 8 + 1);
    tp->awp = (anywk *)children;
    if (!children)
        return;

    tp->twp->btimer = (u8)((s32)fabsf(tp->twp->scl.z) % 8 + 1);
    height = root->pos.y;
    for (index = 0; index < (s32)fabsf(tp->twp->scl.z) % 8 + 1; ++index) {
        child = CreateChildTask(IM_MWK | IM_TWK, StackedLayerInitChild, tp);
        ((task **)tp->awp)[index] = child;
        if (!child) {
            DestroyTask(tp);
            return;
        }
        ((task **)tp->awp)[index]->twp->ang.x = index;
        ((task **)tp->awp)[index]->twp->wtimer =
            (((s8)GetSetObjectUserFlag(tp) >> (2 * index)) & 3) == 3;
        ((task **)tp->awp)[index]->twp->smode =
            (s8)(((s8)GetSetObjectUserFlag(tp) >> (2 * index)) & 3);
        ((task **)tp->awp)[index]->twp->pos = root->pos;
        ((task **)tp->awp)[index]->twp->pos.y = height;
        ((task **)tp->awp)[index]->twp->ang.y = root->ang.y;
        height += ((task **)tp->awp)[index]->twp->wtimer
                      ? 15.0f : 45.0f;
    }
}

void StackedLayerFreeRoot(task *tp)
{
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void StackedLayerUpdateRoot(task *tp)
{
    s32 index;
    s8 conditions;

    if (CheckRangeOut(tp)) {
        return;
    }

    conditions = GetSetObjectUserFlag(tp);
    for (index = 0; index < (s32)fabsf(tp->twp->scl.z) % 8 + 1; ++index) {
        // The original reads the layer table even after its allocation fails.
        if (((task **)tp->awp)[index]->twp->wtimer) {
            conditions |= 3u << (index * 2);
        }
    }
    SetConditionFlag(tp, conditions);
}

void StackedLayerDisplayRoot(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, 0.0f, 0.01f, 0.0f);
    njPopMatrixEx();
}

void StackedLayerInitChild(task *tp)
{
    task *firstChild;
    task *secondChild;

    tp->disp = StackedLayerDisplay;
    tp->exec = StackedLayerUpdate;
    tp->dest = StackedLayerDestroy;
    if (tp->twp->wtimer) {
        CCL_Init(tp, short_pyramid_2p_vertical_collision_pair_collision_shapes_02, 1, 5);
    } else {
        // The original dereferences both child allocations without checking for failure.
        if (!(tp->twp->smode & 1)) {
            firstChild = CreateChildTask(IM_TWK, StackedLayerInitCollisionChild, tp);
            firstChild->twp->scl.y = 25.0f;
            firstChild->twp->btimer = 0;
        }

        if (!(tp->twp->smode & 2)) {
            secondChild = CreateChildTask(IM_TWK, StackedLayerInitCollisionChild, tp);
            secondChild->twp->scl.y = 35.0f;
            // The original uses the first child here even if bit zero skipped its creation.
            firstChild->twp->btimer = 1;
        }

        CCL_Init(tp, short_pyramid_2p_vertical_collision_pair_collision_shapes_01, 1, 5);
    }

    tp->twp->mode = 0;
    tp->work.l = -1;
    tp->twp->scl.y = 0.0f;
    ((StackedLayerScale *)&tp->twp->scl)->tint = 0xFFFFFFFFu;
    tp->twp->scl.z = 0.0f;
    tp->twp->ang.z = 0;
}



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

void StackedLayerDisplay(task *tp)
{
    task *parent = tp->ptp;
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, 0.0f, tp->mwp->acc.y, 0.0f);

    if (tp->twp->wtimer) {
        OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
        njSetTexture(short_pyramid_2p_asiba_runtime_texture_list_table_02[(s32)fabsf(parent->twp->scl.x) % 2]);
        DrawTintedVertexList(short_pyramid_2p_asiba_runtime_model_table_02[(s32)fabsf(parent->twp->scl.x) % 2],
                             pyramid_race_layer_shadow_color);
        OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    } else {
        njSetTexture(short_pyramid_2p_asiba_runtime_texture_list_table_02[(s32)fabsf(parent->twp->scl.x) % 2]);
        njCnkDrawDirectModel(short_pyramid_2p_asiba_runtime_model_table_02[(s32)fabsf(parent->twp->scl.x) % 2]);
        njSetTexture(short_pyramid_2p_asiba_runtime_texture_list_table_01[(s32)fabsf(parent->twp->scl.x) % 2]);
        DrawTintedVertexList(short_pyramid_2p_asiba_runtime_model_table_01[(s32)fabsf(parent->twp->scl.x) % 2],
                             ((StackedLayerScale *)&tp->twp->scl)->tint);
    }
    njPopMatrixEx();
}

void StackedLayerApplyMode(task *tp)
{
    s32 pending = tp->work.l;

    if (pending != -1) {
        tp->twp->mode = (s8)pending;
        tp->work.l = -1;
    }
}

void StackedLayerSetMode(task *tp, s32 mode)
{
    tp->work.l = mode;
}

void StackedLayerCheckHeight(task *tp)
{
    taskwk *work = tp->twp;
    Angle *layerIndex = &work->ang.x;

    if (*layerIndex > 0) {
        task **layers = (task **)tp->ptp->awp;
        taskwk *previous = layers[*layerIndex - 1]->twp;
        f32 target = previous->pos.y;

        target += previous->wtimer ? 15.0f : 45.0f;
        if (work->pos.y > target) {
            StackedLayerSetMode(tp, 1);
        }
    }
}

/** Drops the layer onto its lower neighbor, then kicks up dust and shakes the camera on impact. */
void StackedLayerFall(task *tp)
{
    taskwk *work = tp->twp;
    task **layers = (task **)tp->ptp->awp;
    taskwk *previous = layers[work->ang.x - 1]->twp;
    f32 target = previous->pos.y;

    target += previous->wtimer ? 15.0f : 45.0f;
    work->scl.y -= 0.08f;
    tp->twp->scl.y *= 0.997f;
    work->pos.y += tp->twp->scl.y;
    if (work->pos.y <= target) {
        f32 *verticalSpeed;
        f32 distance;

        work->pos.y = target;
        verticalSpeed = &tp->twp->scl.y;
        *verticalSpeed = -*verticalSpeed * short_pyramid_2p_vertical_collision_pair_float_value;
        EmitPlayerDustRectangle(&work->pos, 5.0f, 5.0f, &work->ang,
                                4.0f, 2.0f, 1.0f);
        StackedLayerSetMode(tp, 2);
        distance = njDistanceP2P(&work->pos, &playertwp[0]->pos);
        StartCameraShake(0, 4e+01f / distance, 1);
        /* Give the impact sound an identifier distinct from the task itself. */
        SE_CallV2_Timer(0, (const u8 *)tp + 1, 1, (s16)ShortPyramid2pStackedLayerRootSignedWord_03, 90, &work->pos);
    }
}

void StackedLayerSettle(task *tp)
{
    taskwk *work = tp->twp;
    task **layers = (task **)tp->ptp->awp;
    taskwk *previous = layers[work->ang.x - 1]->twp;
    f32 target = previous->pos.y;

    target += previous->wtimer ? 15.0f : 45.0f;
    work->scl.y -= 0.08f;
    tp->twp->scl.y *= 0.997f;
    work->pos.y += tp->twp->scl.y;
    if (work->pos.y <= target) {
        work->pos.y = target;
        StackedLayerSetMode(tp, 0);
    }
}

/** Throws debris and replaces the intact collision with the broken layer's shape. */
void StackedLayerBreak(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    Angle3 angles;
    NJS_VECTOR debrisVelocity;
    NJS_VECTOR particleVelocity;
    f32 ground;

    point = work->pos;
    point.y += 25.0f;
    debrisVelocity.x = 0.0f;
    debrisVelocity.y = 0.0f;
    debrisVelocity.z = 0.0f;
    ground = GetShadowPos(point.x, 1.0f + point.y, point.z, &angles);
    DebrisCreateFragmentGroup(&point, work->ang.y, ShortPyramid2pLayerBreakPieces, 7, ShortPyramid2pStackedLayerRootFloatValue_01,
                              ShortPyramid2pStackedLayerRootFloatValue_02, ground, &debrisVelocity, 0x70);

    particleVelocity.x = particleVelocity.y = particleVelocity.z = 0.0f;
    point = work->pos;
    point.y += ShortPyramid2pStackedLayerRootFloatValue_04;
    CreateAnimatedEnemyParticle(&point, &particleVelocity, ShortPyramid2pStackedLayerRootFloatValue_03);
    CCL_FreeWork(tp);
    CCL_Init(tp, short_pyramid_2p_vertical_collision_pair_collision_shapes_02, 1, 5);
    ((StackedLayerScale *)&tp->twp->scl)->tint = pyramid_race_layer_break_color;
    SE_CallAtPoint(0x8015, NULL, 0, (s16)ShortPyramid2pStackedLayerRootSignedWord_01, &work->pos);
}

void StackedLayerInitCollisionChild(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;

    tp->exec = StackedLayerCollisionChildUpdate;
    tp->dest = StackedLayerCollisionChildDestroy;
    work->pos = parent->twp->pos;
    work->pos.x += tp->twp->scl.x;
    work->pos.y += tp->twp->scl.y;
    work->pos.z += tp->twp->scl.z;
    CCL_Init(tp, short_pyramid_2p_radial_collision_pair_collision_shapes_01, 1, 2);
    EnemyAllocWork(tp);
}

void StackedLayerCollisionChildDestroy(task *tp)
{
    EnemyReleaseGroup(tp);
}

void StackedLayerCollisionChildUpdate(task *tp)
{
    task *parent = tp->ptp;
    taskwk *work = tp->twp;
    NJS_VECTOR velocity;
    NJS_POINT3 point;

    work->pos = parent->twp->pos;
    work->pos.x += tp->twp->scl.x;
    work->pos.y += tp->twp->scl.y;
    work->pos.z += tp->twp->scl.z;
    if (work->flag & 4) {
        parent->twp->smode |= 1u << tp->twp->btimer;
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        point = work->pos;
        SpawnFadingPhaseParticle(&point, &velocity, 6.0f);
        FlashTaskCreateWithCount(point.x, point.y, point.z, 2e+01f, 3, 3e+01f);
        parent->mwp->spd.y += 1.0f;
        FreeTask(tp);
        SE_CallAtPoint(0x8015, 0, 0, (s16)ShortPyramid2pStackedLayerRootSignedWord_02, &work->pos);
    } else {
        CCL_Entry(tp);
    }
}

void StackedLayerUpdateTint(task *tp)
{
    switch (tp->twp->ang.z) {
    case 0:
        if (tp->twp->smode) {
            tp->twp->ang.z = 1;
            tp->twp->scl.z = 0.0f;
            LAYER_TINT(tp) = 0xFFFFFFFF;
        }
        break;
    case 1:
        tp->twp->scl.z += 0.05f;
        if (tp->twp->scl.z >= 1.0f) {
            tp->twp->scl.z = 0.0f;
            LAYER_TINT(tp) = pyramid_race_layer_break_color;
            tp->twp->ang.z = 2;
        } else {
            LAYER_TINT(tp) = InterpolatePackedColors(0xFFFFFFFF, pyramid_race_layer_break_color,
                                                     tp->twp->scl.z);
        }
        break;
    case 2:
        tp->twp->scl.z += 0.033333335f;
        if (tp->twp->scl.z >= 1.0f) {
            tp->twp->scl.z = 0.0f;
            LAYER_TINT(tp) = pyramid_race_layer_pulse_color;
            tp->twp->ang.z = 3;
        } else {
            LAYER_TINT(tp) = InterpolatePackedColors(pyramid_race_layer_break_color, pyramid_race_layer_pulse_color,
                                                     tp->twp->scl.z);
        }
        break;
    case 3:
        tp->twp->scl.z += 0.05f;
        if (tp->twp->scl.z >= 1.0f) {
            tp->twp->scl.z = 0.0f;
            LAYER_TINT(tp) = pyramid_race_layer_break_color;
            tp->twp->ang.z = 2;
        } else {
            LAYER_TINT(tp) = InterpolatePackedColors(pyramid_race_layer_pulse_color, pyramid_race_layer_break_color,
                                                     tp->twp->scl.z);
        }
        break;
    }
}

void PlacementTargetPrepareModels(void)
{
    ApplyChunkVertexTint(&short_pyramid_2p_asiba_chunk_models_model_05, ShortPyramid2pStackedLayerRootUnsignedWord);
    ApplyChunkVertexTint(&short_pyramid_2p_asiba_chunk_models_model_11, ShortPyramid2pStackedLayerRootUnsignedWord);
    ApplyChunkVertexTint(&short_pyramid_2p_asiba_chunk_models_model_10, ShortPyramid2pStackedLayerRootUnsignedWord);
    ApplyChunkVertexTint(&short_pyramid_2p_asiba_chunk_models_model_09, ShortPyramid2pStackedLayerRootUnsignedWord);
    ApplyChunkVertexTint(&short_pyramid_2p_asiba_chunk_models_model_08, ShortPyramid2pStackedLayerRootUnsignedWord);
    ApplyChunkVertexTint(&short_pyramid_2p_asiba_chunk_models_model_07, ShortPyramid2pStackedLayerRootUnsignedWord);
    ApplyChunkVertexTint(&short_pyramid_2p_asiba_chunk_models_model_06, ShortPyramid2pStackedLayerRootUnsignedWord);
}

struct EnemyWork *PlacementTargetCreateChild(task *parent, NJS_POINT3 *offset, Angle yaw, s32 index)
{
    struct EnemyWork *result;
    task *child;

    result = (struct EnemyWork *)CreateChildTask(
        IM_TWK | IM_AWK, PlacementTargetExecChild, parent);
    if ((child = (task *)result) != NULL) {
        child->disp = PlacementTargetDisplayChild;
        child->disp_dely = PlacementTargetDisplayFlare;
        child->dest = PlacementTargetChildDestroy;
        ((NJS_POINT3 *)child->awp)->x = offset->x;
        ((NJS_POINT3 *)child->awp)->y = offset->y;
        ((NJS_POINT3 *)child->awp)->z = offset->z;
        child->twp->pos.x = parent->twp->pos.x + ((NJS_POINT3 *)child->awp)->x;
        child->twp->pos.y = parent->twp->pos.y + ((NJS_POINT3 *)child->awp)->y;
        child->twp->pos.z = parent->twp->pos.z + ((NJS_POINT3 *)child->awp)->z;
        child->twp->ang.y = yaw;
        CCL_Init(child, short_pyramid_2p_radial_collision_pair_collision_shapes_02, 1, 2);
        result = EnemyAllocWork(child);
        child->twp->ang.x = index;
    }
    return result;
}

void PlacementTargetChildDestroy(task *tp)
{
    EnemyReleaseGroup(tp);
}

#include "samt/core.h"
#include "samt/sonic/task.h"

void StackedLayerCheckHeight(task *);
void StackedLayerFall(task *);
void StackedLayerSettle(task *);

Uint32 ShortPyramid2pStackedLayerRootUnsignedWord =
ASSET_ShortPyramid2pStackedLayerRootUnsignedWord
;
Float hidden_base_stacked_layer_particle_probability =
ASSET_lbl_23_data_83F74
;
Float stacked_layer_particle_base_speed =
ASSET_stacked_layer_particle_base_speed
;
Float stacked_layer_particle_speed_range =
ASSET_stacked_layer_particle_speed_range
;
NJS_VECTOR hiddenbase_stacked_layer_root_vectors = {
ASSET_lbl_23_data_83F80
};
Float hiddenbase_stacked_layer_root_float_value =
ASSET_lbl_23_data_83F8C
;
Float hiddenbase_stacked_layer_root_float_value_2 =
ASSET_lbl_23_data_83F90
;
Angle hiddenbase_stacked_layer_root_angle =
ASSET_lbl_23_data_83F94
;
Sint32 ShortPyramid2pStackedLayerRootSignedWord_01 =
ASSET_ShortPyramid2pStackedLayerRootSignedWord_01
;
Sint32 ShortPyramid2pStackedLayerRootSignedWord_02 =
ASSET_ShortPyramid2pStackedLayerRootSignedWord_02
;
Sint32 ShortPyramid2pStackedLayerRootSignedWord_03 =
ASSET_ShortPyramid2pStackedLayerRootSignedWord_03
;

task_exec hiddenbase_stacked_layer_root_task_callbacks[3] = {StackedLayerCheckHeight, StackedLayerFall, StackedLayerSettle};

Float ShortPyramid2pStackedLayerRootFloatValue_01 =
ASSET_ShortPyramid2pStackedLayerRootFloatValue_01
;
Float ShortPyramid2pStackedLayerRootFloatValue_02 =
ASSET_ShortPyramid2pStackedLayerRootFloatValue_02
;
Float ShortPyramid2pStackedLayerRootFloatValue_03 =
ASSET_ShortPyramid2pStackedLayerRootFloatValue_03
;
Float ShortPyramid2pStackedLayerRootFloatValue_04 =
ASSET_ShortPyramid2pStackedLayerRootFloatValue_04
;

#include "assets/stg47D/radial_collision_pair.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO short_pyramid_2p_radial_collision_pair_collision_shapes_01[1] = {
ASSET_short_pyramid_2p_radial_collision_pair_collision_shapes_01
};
CCL_INFO short_pyramid_2p_radial_collision_pair_collision_shapes_02[1] = {
ASSET_short_pyramid_2p_radial_collision_pair_collision_shapes_02
};

#include "assets/stg47D/radial_collision_pair_part_02.inc"

#include "samt/ninja/gjmodel.h"

typedef struct RingModelRegistrySlot {
    u32 status;
    NJS_TEXLIST *textures;
    u32 opaque08;
    GJS_MODEL *model;
} RingModelRegistrySlot;
size_assert(RingModelRegistrySlot, 0x10);

extern NJS_TEXLIST PlacementTargetBaseTextures;

RingModelRegistrySlot ChildClipModel[1] = {
#include "assets/stg47D/ChildClipModel.inc"
    { ChildClipModel_fields_0(&PlacementTargetBaseTextures, NULL) },
};
NJS_POINT3 ChildFlarePoint = {
ASSET_ChildFlarePoint
};
f32 ChildFlareSize =
ASSET_ChildFlareSize
;
f32 ChildFlareLimit[1] = {
ASSET_ChildFlareLimit
};

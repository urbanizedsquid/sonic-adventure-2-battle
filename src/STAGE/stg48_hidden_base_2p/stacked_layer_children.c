/** Break effects and individually hit-tested pieces for Hidden Base's stacked walls. */
#include <MAIN/enemy_work_api.h>
#include <common/ef_crash3d.h>
#include <common/flash_manager_api.h>
#include <common/phase_particle_api.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>

typedef union {
    NJS_VECTOR scale;
    u32 tint;
} StackedLayerScale;
size_assert(StackedLayerScale, sizeof(NJS_VECTOR));
extern const f32 hidden_base_2p_stacked_layer_short_layer_height;
extern const f32 hidden_base_2p_stacked_layer_tall_layer_height;
extern const f32 hiddenbase_2p_stacked_layer_root_callbacks_float_value;
extern const f32 HiddenBase2pStackedLayerChildrenFloatConstant;
extern const f32 hidden_base_2p_stacked_layer_fall_acceleration;
extern const f32 hidden_base_2p_stacked_layer_fall_velocity_multiplier;
extern const f32 hidden_base_2p_stacked_layer_collision_child_update_mwp_spd_y_increment;
extern const f32 hiddenbase_2p_stacked_layer_init_child_float_value;
extern const f32 hidden_base_2p_stacked_layer_collision_child_update_flash_size;
extern const f32 hiddenbase_2p_stacked_layer_init_child_float_value_2;

extern ExplosionPiece_t hidden_base_2p_stacked_layer_child_debris_pieces[7];
extern CCL_INFO hidden_base_2p_stacked_layer_child_collision_shapes_02[1];
extern u32 hidden_base_2p_stacked_layer_damage_pulse_light_tint;
extern s32 hidden_base_2p_stacked_layer_break_sound_volume;
extern s32 hidden_base_2p_stacked_layer_wall_piece_break_sound_volume;
extern f32 hidden_base_2p_stacked_layer_debris_speed;
extern f32 hidden_base_2p_stacked_layer_debris_dispersion;
extern f32 hidden_base_2p_stacked_layer_break_particle_size;
extern f32 hidden_base_2p_stacked_layer_particle_height_offset;
extern CCL_INFO hidden_base_2p_stacked_layer_initial_collision_shapes;

struct EnemyParticle;
struct EnemyParticle *CreateAnimatedEnemyParticle(const NJS_POINT3 *position,
                                                  const NJS_VECTOR *velocity, f32 size);
void CCL_FreeWork(task *tp);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume,
                  const NJS_POINT3 *position);
void StackedLayerQueueMode(task *tp, s32 mode);
void StackedLayerCollisionChildDestroy(task *tp);
void StackedLayerCollisionChildUpdate(task *tp);

void StackedLayerSettle(task *tp)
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
        work->pos.y = target;
        StackedLayerQueueMode(tp, 0);
    }
}

void StackedLayerBreak(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    Angle3 angles;
    NJS_VECTOR debrisVelocity;
    NJS_VECTOR particleVelocity;
    f32 ground;

    point = work->pos;
    point.y += HiddenBase2pStackedLayerChildrenFloatConstant;
    debrisVelocity.x = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
    debrisVelocity.y = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
    debrisVelocity.z = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
    ground = GetShadowPos(point.x, hidden_base_2p_stacked_layer_collision_child_update_mwp_spd_y_increment + point.y, point.z, &angles);
    DebrisCreateFragmentGroup(&point, work->ang.y, hidden_base_2p_stacked_layer_child_debris_pieces, 7, hidden_base_2p_stacked_layer_debris_speed,
                              hidden_base_2p_stacked_layer_debris_dispersion, ground, &debrisVelocity, 0x70);

    particleVelocity.x = particleVelocity.y = particleVelocity.z = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
    point = work->pos;
    point.y += hidden_base_2p_stacked_layer_particle_height_offset;
    CreateAnimatedEnemyParticle(&point, &particleVelocity, hidden_base_2p_stacked_layer_break_particle_size);
    CCL_FreeWork(tp);
    CCL_Init(tp, hidden_base_2p_stacked_layer_child_collision_shapes_02, 1, 5);
    ((StackedLayerScale *)&tp->twp->scl)->tint = hidden_base_2p_stacked_layer_damage_pulse_light_tint;
    SE_CallAtPoint(0x8015, NULL, 0, (s16)hidden_base_2p_stacked_layer_break_sound_volume, &work->pos);
}

void StackedLayerCollisionChildInit(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;

    tp->exec = StackedLayerCollisionChildUpdate;
    tp->dest = StackedLayerCollisionChildDestroy;
    work->pos = parent->twp->pos;
    work->pos.x += tp->twp->scl.x;
    work->pos.y += tp->twp->scl.y;
    work->pos.z += tp->twp->scl.z;
    CCL_Init(tp, &hidden_base_2p_stacked_layer_initial_collision_shapes, 1, 2);
    EnemyAllocWork(tp);
}

void StackedLayerCollisionChildDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


/** Tracks one wall piece, reports its hit to the parent layer and removes its collision when it breaks. */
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
        velocity.x = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
        velocity.y = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
        velocity.z = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
        point = work->pos;
        SpawnFadingPhaseParticle(&point, &velocity, hiddenbase_2p_stacked_layer_init_child_float_value);
        FlashTaskCreateWithCount(point.x, point.y, point.z, hidden_base_2p_stacked_layer_collision_child_update_flash_size,
                                 3, hiddenbase_2p_stacked_layer_init_child_float_value_2);
        parent->mwp->spd.y += hidden_base_2p_stacked_layer_collision_child_update_mwp_spd_y_increment;
        FreeTask(tp);
        SE_CallAtPoint(0x8015, NULL, 0, (s16)hidden_base_2p_stacked_layer_wall_piece_break_sound_volume, &work->pos);
    } else {
        CCL_Entry(tp);
    }
}

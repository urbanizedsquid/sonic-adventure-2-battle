#ifndef MAIN_ENEMY_TYPES_H
#define MAIN_ENEMY_TYPES_H
#include <sa2b_types.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/ninja/njmotion.h>
#include <MAIN/enemy_animation.h>


/* Real contiguous parameters and query at +BC in the 0x210-byte allocation.
 * The rest of the enemy record remains opaque: no invented padding/storage. */
typedef struct EnemyPhysics {
    NJS_VECTOR probe_offset;
    f32 ceiling_offset;
    f32 radius;
    f32 vertical_offset;
    f32 step_height;
    f32 wall_bounce;
    f32 floor_bounce;
    f32 floor_drag;
    f32 response;
    Angle wall_turn;
    f32 shadow_radius;
    f32 shadow_ratio;
    xyyzzxsdwstr contacts;
} EnemyPhysics;
/* fn_80018D28 allocates 0x210 bytes and initializes the signed damager
 * byte at +0x44 to -1. This one-byte interior record also appears in the
 * Original GolemChildWork definition; its surrounding fields remain opaque. */
typedef struct EnemyDamageState {
    s8 damager;
} EnemyDamageState;
enum { ENEMY_WORK_BYTES = 0x210, ENEMY_DAMAGE_STATE_OFFSET = 0x44 };
#define ENEMY_DAMAGE_STATE(p) \
    ((EnemyDamageState *)((u8 *)(p) + ENEMY_DAMAGE_STATE_OFFSET))
size_assert(EnemyDamageState,1);
static_assert(offsetof(EnemyDamageState,damager)==0);
static_assert(ENEMY_DAMAGE_STATE_OFFSET + offsetof(EnemyDamageState,damager)==0x44);
static_assert(ENEMY_DAMAGE_STATE_OFFSET + sizeof(EnemyDamageState)<=ENEMY_WORK_BYTES);
#endif

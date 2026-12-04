#ifndef MAIN_ENEMY_CONTROL_H
#define MAIN_ENEMY_CONTROL_H

#include <MAIN/enemy_types.h>

/* Common movement/status/home prefix of the allocator's 0x210-byte record.
 * Scalar scratch slots retain their SDK offsets until their roles are known.
 * Layout reference: X-Hax/sa2-mod-loader, SA2Structs.h EnemyData; the
 * constructor independently initializes +54 and copies home at +58. */
typedef struct EnemyControlPrefix {
    motionwk motion;
    task *lockon_task;
    s8 damager;
    s8 reward_group;
    s8 state46;
    s8 player;
    s16 activation_delay;
    s16 opaqueHalfwordBeforeFlags;
    s16 flags;
    s16 wait;
    s32 timerWord;
    f32 homeSetupScalar;
    NJS_POINT3 home;
} EnemyControlPrefix;
size_assert(EnemyControlPrefix,0x64);
static_assert(offsetof(EnemyControlPrefix,reward_group)==0x45);
static_assert(offsetof(EnemyControlPrefix,flags)==0x4C);
static_assert(offsetof(EnemyControlPrefix,homeSetupScalar)==0x54);
static_assert(offsetof(EnemyControlPrefix,home)==0x58);

/* PC mod-loader EnemyData corroborates this continuation of the retail
 * allocation. Shadow queries and animation use the canonical game types. */
typedef struct EnemyControl {
    EnemyControlPrefix control;
    NJS_POINT3 target;
    NJS_VECTOR home_offset;
    NJS_POINT3 previous_position;
    NJS_VECTOR force;
    NJS_VECTOR pathDistanceAndScale;
    NJS_VECTOR floor_normal;
    s32 deformationAlphaWord;
    s32 deformationRedWord;
    s32 deformationGreenWord;
    s32 deformationBlueWord;
    EnemyPhysics physics;
    f32 scale_velocity;
    Angle rotation_x;
    Angle turn_step;
    Angle rotation_z;
    Angle target_angle;
    Angle view_angle;
    f32 view_range_squared;
    f32 near_range_squared;
    EnemyAnimation animation;
} EnemyControl;
size_assert(EnemyControl,0x210);
static_assert(offsetof(EnemyControl,home_offset)==0x70);
static_assert(offsetof(EnemyControl,physics)==0xBC);
static_assert(offsetof(EnemyControl,turn_step)==0x1C8);
static_assert(offsetof(EnemyControl,animation)==0x1E0);

#endif

#ifndef COMMON_CHAIN_ENEMY_WORK_H
#define COMMON_CHAIN_ENEMY_WORK_H

#include <MAIN/enemy_work_api.h>

/* The shared allocator creates a 0x210-byte EnemyWork. Names here describe
 * the chain and rail users; the engine's physics/animation records retain
 * their canonical types. Unknown bytes are persistent, unobserved fields. */
struct EnemyWork {
    NJS_VECTOR velocity;
    f32 minimum;
    f32 maximum;
    u8 opaqueValuesBeforePhase[4];
    Angle phase;
    Angle initialYaw;
    Angle drawPitch;
    Angle bobAngle;
    u8 opaqueValuesBeforeTarget[0x18];
    task *target;
    s8 playerIndex;
    u8 opaqueByteBeforePathType;
    s8 pathType;
    s8 strength;
    s16 activationDelay;
    s16 opaqueHalfwordBeforeMovementFlags;
    s16 movementFlags;
    union {
        s16 textureFrame;
        struct {
            s16 textureScrollU;
            s16 textureScrollV;
        };
    };
    u8 opaqueValuesBeforeHomePosition[6];
    NJS_POINT3 homePosition;
    NJS_POINT3 targetPosition;
    NJS_VECTOR originalScale;
    NJS_POINT3 previous;
    u8 opaqueValuesBeforeProgress[12];
    f32 progress;
    f32 speed;
    f32 secondSpeed;
    NJS_VECTOR floorNormal;
    f32 deformation[4];
    EnemyPhysics physics;
    f32 velocityScale;
    Angle rotorAngle;
    Angle spinStep;
    s32 oscillationTicks;
    Angle goalYaw;
    Angle viewAngle;
    f32 nearRangeSquared;
    f32 farRangeSquared;
    EnemyAnimation animation;
};

void RailEnemyInitialize(task *tp, taskwk *work);
void RailEnemyEnterDeadOutMode(taskwk *work, EnemyWork *enemy);
void PathChainEnemyDeadOut(task *task);
void RailEnemyUpdateActiveRecovery(task *tp,taskwk *work,EnemyWork *enemy);

#endif

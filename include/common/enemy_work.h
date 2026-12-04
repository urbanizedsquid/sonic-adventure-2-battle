#ifndef COMMON_ENEMY_WORK_H
#define COMMON_ENEMY_WORK_H
#include <MAIN/enemy_types.h>
typedef struct EnemyWork EnemyWork;

/* Persistent 0x210-byte allocation from the shared enemy allocator. */
struct EnemyWork {
    f32 velocityX;
    u8 motionAndLockOnBytes[0x40];
    s8 playerIndex;
    u8 rewardGroup;
    s8 effectFrame;
    s8 variant;
    s16 activationDelay;
    s16 activationStateTail;
    s16 movementFlags;
    s16 textureFrame;
    union {
        u8 textureFrameVStorage[8];
        s16 textureFrameV;
    };
    NJS_POINT3 homePosition;
    u8 targetAndMovementBytes[0x30];
    f32 projectileSpeed;
    f32 modelScale;
    u8 floorContactBytes[0x10];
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
#endif

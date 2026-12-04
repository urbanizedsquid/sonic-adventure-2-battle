#ifndef ETERNAL_ENGINE_2P_OBJECT_TYPES_H
#define ETERNAL_ENGINE_2P_OBJECT_TYPES_H

#include <STAGE/eternal_engine_2p/platform.h>

/** The spring model oscillates while each player has a separate relaunch cooldown. */
typedef struct StageSpringWork {
    f32 velocity;
    f32 displacement;
    u8 cooldown[2];
} StageSpringWork;
/** A collected slot stays taken even after its ring task has gone away. */
typedef struct StageRingSlot {
    s32 flags;
    task *child;
} StageRingSlot;
typedef struct StageRingGroup {
    StageRingSlot slots[8];
    NJS_POINT3 positions[8];
} StageRingGroup;
typedef struct StageGateWork {
    Angle hinge;
    f32 baselineHeight;
} StageGateWork;
typedef struct StagePlacementRecord {
    int key;
    int kind;
    NJS_POINT3 position;
} StagePlacementRecord;

typedef struct StageModelEntry {
    int index;
    GJS_MODEL *model;
} StageModelEntry;

/* A consumed enemy prefix: the regular motion record, its contact mask and player. */
typedef struct StageEnemyContact {
    motionwk motion;
    u32 contactMask;
    s8 player;
} StageEnemyContact;

size_assert(StageRingGroup,0xA0);
static_assert(OFFSET_OF(StageRingGroup, positions) == 0x40);

static_assert(OFFSET_OF(StageEnemyContact,player)==0x44);

typedef struct StagePlacementBinding { NJS_POINT3 *position; } StagePlacementBinding;

size_assert(StagePlacementBinding,4);

#endif

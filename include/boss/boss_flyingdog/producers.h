#ifndef BOSS_FDOG_PRODUCERS_GC_H
#define BOSS_FDOG_PRODUCERS_GC_H

#include <include/boss/boss_flyingdog/lifecycle.h>
#include <common/aircraft_effect_work.h>
#include <stdlib.h>

/* The separate 0x14-byte allocation in task.mwp stores only its first pointer
 * in this producer. The four remaining zero-allocated words have no role
 * established by the producer or either selected callback. */
typedef struct FdogEffectAnchorWork {
    const NJS_POINT3 *anchor;
    u32 opaqueWordAfterAnchor;
    u32 opaqueWordAfterAnchor2;
    u32 opaqueWordAfterAnchor3;
    u32 opaqueWordAfterAnchor4;
} FdogEffectAnchorWork;

/* The collision child retains these two world-transform pointers at awp. */
typedef struct FdogCollisionAttachment {
    const NJS_POINT3 *position;
    const Angle3 *angles;
} FdogCollisionAttachment;

extern const f32 flying_dog_create_grobo_fading_sprite_float_one;
extern const f32 flying_dog_create_grobo_fading_sprite_float_quarter;
/* CCL_Init's installed prototype is non-const. These Original-backed inputs
 * retain their actual readonly ownership; its implementation copies them. */
extern const CCL_INFO BossCollisionShape0;
extern const CCL_INFO BossCollisionShape1;
extern const CCL_INFO BossCollisionShape2;
extern const f32 BossCollisionRange;

void GroboFadingSpriteDestroy(task *tp);
void UpdateGroboFadingSprite(task *tp);
void DrawGroboFadingSprite(task *tp);
void BossCollisionChildDestroy(task *tp);
void BossCollisionChildUpdate(task *tp);
void CCL_SetRange(task *tp, f32 range);

typedef char FdogEffectWorkSize[(sizeof(FdogEffectWork) == 0x30) ? 1 : -1];
typedef char FdogEffectVelocityOffset[(offsetof(FdogEffectWork, velocity) == 8) ? 1 : -1];
typedef char FdogEffectPositionOffset[(offsetof(FdogEffectWork, position) == 0x14) ? 1 : -1];
typedef char FdogEffectOpacityOffset[(offsetof(FdogEffectWork, opacity) == 0x20) ? 1 : -1];
typedef char FdogEffectDecayOffset[(offsetof(FdogEffectWork, decay) == 0x24) ? 1 : -1];
typedef char FdogEffectSizeOffset[(offsetof(FdogEffectWork, size) == 0x28) ? 1 : -1];
typedef char FdogEffectAnchorWorkSize[(sizeof(FdogEffectAnchorWork) == 0x14) ? 1 : -1];
typedef char FdogCollisionAttachmentSize[(sizeof(FdogCollisionAttachment) == 8) ? 1 : -1];

#endif

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO shared_goal_ring_collision_shapes_copy[2] = {
    { 0, 0, 0x70, 0, 0x8000, { 0.0f, 0.0f, 0.0f }, 25.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 0x70, 0, 0x8000, { 0.0f, 0.0f, 0.0f }, 8.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

Uint32 GoalRingIdleRotationStep = 0x180;
Uint32 GoalRingActiveRotationStep = 0x350;
Float GoalRingTrailScale = 0.1f;
Float GoalRingParticleSpeed = 0.1f;
Float GoalRingParticleRise = 0.03f;
Uint32 GoalRingPulseOnFrames = 25;
Uint32 GoalRingPulsePeriod = 40;
Float GoalRingRiseStep = 0.2f;
Float GoalRingIdleAnimationStep = 0.12f;
Float GoalRingActiveAnimationStep = 0.33f;
NJS_VECTOR GoalRingTrailPointA = { 0.7f, 0.55f, 1.5f };
NJS_VECTOR GoalRingTrailPointB = { -0.7f, 0.55f, 1.5f };
NJS_VECTOR GoalRingTrailDirectionA = { 0.2f, 0.07f, 0.02f };
NJS_VECTOR GoalRingTrailDirectionB = { -0.2f, 0.07f, 0.02f };
NJS_VECTOR GoalRingCallbackPoint = { 0.0f, 5.0f, 0.0f };
Uint32 GoalRingCallbackAngle = 0xE000;
NJS_VECTOR GoalRingRoundShadowScale = { 30.0f, 5.0f, 10.0f };
NJS_VECTOR GoalRingAnimatedShadowScale = { 2.3f, 1.0f, 2.5f };

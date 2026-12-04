#include "assets/boss_bigbogyD/goal_ring_parameters.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO shared_goal_ring_collision_shapes_copy[2] = {
ASSET_shared_goal_ring_collision_shapes_copy
};

Uint32 GoalRingIdleRotationStep =
ASSET_shared_goal_ring_unsigned_words_1
;
Uint32 GoalRingActiveRotationStep =
ASSET_shared_goal_ring_unsigned_words_2
;
Float GoalRingTrailScale =
ASSET_shared_goal_ring_float_values_1
;
Float GoalRingParticleSpeed =
ASSET_shared_goal_ring_float_values_2
;
Float GoalRingParticleRise =
ASSET_shared_goal_ring_float_values_3
;
Uint32 GoalRingPulseOnFrames =
ASSET_shared_goal_ring_unsigned_words_3
;
Uint32 GoalRingPulsePeriod =
ASSET_shared_goal_ring_unsigned_words_4
;
Float GoalRingRiseStep =
ASSET_shared_goal_ring_float_values_4
;
Float GoalRingIdleAnimationStep =
ASSET_shared_goal_ring_float_values_5
;
Float GoalRingActiveAnimationStep =
ASSET_shared_goal_ring_float_values_6
;
NJS_VECTOR GoalRingTrailPointA = {
ASSET_shared_goal_ring_vectors_1
};
NJS_VECTOR GoalRingTrailPointB = {
ASSET_shared_goal_ring_vectors_2
};
NJS_VECTOR GoalRingTrailDirectionA = {
ASSET_shared_goal_ring_vectors_3
};
NJS_VECTOR GoalRingTrailDirectionB = {
ASSET_shared_goal_ring_vectors_4
};
NJS_VECTOR GoalRingCallbackPoint = {
ASSET_shared_goal_ring_vectors_5
};
Uint32 GoalRingCallbackAngle =
ASSET_shared_goal_ring_unsigned_words_5
;
NJS_VECTOR GoalRingRoundShadowScale = {
ASSET_shared_goal_ring_vectors_6
};
NJS_VECTOR GoalRingAnimatedShadowScale = {
ASSET_shared_goal_ring_vectors_7
};

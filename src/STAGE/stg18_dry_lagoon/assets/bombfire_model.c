#include "assets/stg18D/bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"
#include <common/ef_crash3d.h>

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;
Uint32 shared_bombfire_blend_end_color =
ASSET_shared_bombfire_blend_end_color
;
f32 debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;
f32 debrisFragmentGravity =
ASSET_debrisFragmentGravity
;
s32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;
f32 debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

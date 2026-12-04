#include "assets/boss_bigbogyD/crash_effect_settings.inc"

#include <common/ef_crash3d.h>

f32 debrisFragmentDrag =
ASSET_debrisFragmentDrag
;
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

char debrisFragmentEffectTaskName[] __attribute__((aligned(4))) = "EfCrash3DExec";

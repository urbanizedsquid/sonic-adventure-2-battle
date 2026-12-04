#include "assets/stg44D/bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"

#include "common/ef_crash3d.h"

Uint32 MadSpaceBlendedRadiusChunkFirstColor =
ASSET_MadSpaceBlendedRadiusChunkFirstColor
;

Uint32 MadSpaceBombfireModelUnsignedWord = 0x10ffff80u;

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";


#include "src/STAGE/shared/assets/effects/explosions/bombfire_model.inc"


void *city_escape_MeteorHerdBlendedRadiusChunkFirstColor = (void *)0xFFFFFFFFu;
void *city_escape_MeteorHerdBlendedRadiusChunkSecondColor[2] = { (void *)0x10FFFF80u, NULL };

#include "assets/stg13D/debris_parameters.inc"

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

DebrisFragmentWork *debrisFragmentList;
task *debrisFragmentEffectTask;

#include "assets/stg17D/bunchin_models.inc"

#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

#include <common/bunchin.h>

extern NJS_TEXLIST mission_street_phase_particle_settings_texture_lists;

size_assert(BunchinModelBinding, 16);
BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg17D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};
NJS_TEXLIST *mission_street_bunchin_models_texture_lists[5] = {
#include "assets/stg17D/mission_street_bunchin_models_texture_lists.inc"
    mission_street_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &mission_street_phase_particle_settings_texture_lists, &BunchinSurfaceTextureList),
};

f32 BunchinRiseSpeed =
ASSET_BunchinRiseSpeed
;
f32 BunchinGravity =
ASSET_BunchinGravity
;
f32 BunchinFallDamping =
ASSET_BunchinFallDamping
;
f32 BunchinBounceDamping =
ASSET_BunchinBounceDamping
;
f32 BunchinSpringStrength =
ASSET_BunchinSpringStrength
;

CCL_INFO BunchinCollisionInfo[3] = {
ASSET_BunchinCollisionInfo
};

f32 BunchinDustDensity =
ASSET_BunchinDustDensity
;
f32 BunchinDustSpeed =
ASSET_BunchinDustSpeed
;
f32 BunchinDustSize =
ASSET_BunchinDustSize
;

u32 BunchinWaitFrames =
ASSET_BunchinWaitFrames
;
u32 BunchinImpactVolume =
ASSET_BunchinImpactVolume
;
u32 BunchinPulseStep =
ASSET_BunchinPulseStep
;

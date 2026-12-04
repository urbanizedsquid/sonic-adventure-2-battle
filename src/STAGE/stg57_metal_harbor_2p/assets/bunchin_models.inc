#include "assets/stg57D/bunchin_models.inc"

#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

#include "common/bunchin.h"

extern NJS_TEXLIST metal_harbor_2p_spring_models_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg57D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *metal_harbor_2p_bunchin_models_texture_list_table[5] = {
#include "assets/stg57D/metal_harbor_2p_bunchin_models_texture_list_table.inc"
    metal_harbor_2p_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &metal_harbor_2p_spring_models_texture_list, &BunchinSurfaceTextureList),
};

Float BunchinRiseSpeed =
ASSET_BunchinRiseSpeed
;
Float BunchinGravity =
ASSET_BunchinGravity
;
Float BunchinFallDamping =
ASSET_BunchinFallDamping
;
Float BunchinBounceDamping =
ASSET_BunchinBounceDamping
;
Float BunchinSpringStrength =
ASSET_BunchinSpringStrength
;

CCL_INFO BunchinCollisionInfo[3] = {
ASSET_BunchinCollisionInfo
};

Float BunchinDustDensity =
ASSET_BunchinDustDensity
;
Float BunchinDustSpeed =
ASSET_BunchinDustSpeed
;
Float BunchinDustSize =
ASSET_BunchinDustSize
;

Uint32 BunchinWaitFrames =
ASSET_BunchinWaitFrames
;
Uint32 BunchinImpactVolume =
ASSET_BunchinImpactVolume
;
Uint32 BunchinPulseStep =
ASSET_BunchinPulseStep
;

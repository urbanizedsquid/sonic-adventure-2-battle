#include "assets/stg55D/bunchin_models.inc"

#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

#include "common/bunchin.h"

extern NJS_TEXLIST lost_colony_2p_render_objects_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg55D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *lost_colony_2p_bunchin_models_texture_list_table[5] = {
#include "assets/stg55D/lost_colony_2p_bunchin_models_texture_list_table.inc"
    lost_colony_2p_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &lost_colony_2p_render_objects_texture_list, &BunchinSurfaceTextureList),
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

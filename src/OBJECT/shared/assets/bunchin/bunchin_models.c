
#include "assets/stg29D/bunchin_models.inc"

#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

#include <common/bunchin.h>

extern NJS_TEXLIST eggman_tails_2_render_object_records_texture_list_bank;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg29D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *eggman_tails_2_bunchin_models_texture_lists[5] = {
#include "assets/stg29D/eggman_tails_2_bunchin_models_texture_lists.inc"
    eggman_tails_2_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &eggman_tails_2_render_object_records_texture_list_bank, &BunchinSurfaceTextureList),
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

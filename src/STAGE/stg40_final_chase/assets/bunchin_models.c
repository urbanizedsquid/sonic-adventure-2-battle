#include "assets/stg40D/bunchin_models.inc"

#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/bunchin.h"

extern NJS_TEXLIST BunchinFrameTextureList;
extern NJS_TEXLIST BunchinMainTextureList;
extern NJS_TEXLIST BunchinSurfaceTextureList;
extern NJS_TEXLIST FinalChaseSceneTextureList_09;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg40D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *final_chase_bunchin_models_texture_list_table[5] = {
#include "assets/stg40D/final_chase_bunchin_models_texture_list_table.inc"
    final_chase_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &FinalChaseSceneTextureList_09, &BunchinSurfaceTextureList),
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

#include "assets/stg40D/bunchin_pulse_step.inc"

#include "samt/core.h"

u32 BunchinPulseStep =
ASSET_BunchinPulseStep
;

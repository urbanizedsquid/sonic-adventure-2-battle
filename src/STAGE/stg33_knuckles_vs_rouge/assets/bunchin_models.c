#include "assets/stg33D/bunchin_models.inc"

#include "src/OBJECT/shared/assets/white_jungle/geometry/white_jungle_bunchin_models.inc"

/* Layered platform texture and model bindings. */

#include "common/bunchin.h"

extern NJS_TEXLIST BunchinMainTextureList;
extern NJS_TEXLIST BunchinFrameTextureList;
extern NJS_TEXLIST knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list;
extern NJS_TEXLIST BunchinSurfaceTextureList;

BunchinModelBinding BunchinCompiledModelBinding={
#include "assets/stg33D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *knuckles_vs_rouge_bunchin_models_texture_list_table[5]={
#include "assets/stg33D/knuckles_vs_rouge_bunchin_models_texture_list_table.inc"
    knuckles_vs_rouge_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list, &BunchinSurfaceTextureList),
};

f32 BunchinRiseSpeed=
ASSET_BunchinRiseSpeed
;

f32 BunchinGravity=
ASSET_BunchinGravity
;

f32 BunchinFallDamping=
ASSET_BunchinFallDamping
;

f32 BunchinBounceDamping=
ASSET_BunchinBounceDamping
;

f32 BunchinSpringStrength=
ASSET_BunchinSpringStrength
;

CCL_INFO BunchinCollisionInfo[3]={
ASSET_BunchinCollisionInfo
};

f32 BunchinDustDensity=
ASSET_BunchinDustDensity
;

f32 BunchinDustSpeed=
ASSET_BunchinDustSpeed
;

f32 BunchinDustSize=
ASSET_BunchinDustSize
;

u32 BunchinWaitFrames=
ASSET_BunchinWaitFrames
;

u32 BunchinImpactVolume=
ASSET_BunchinImpactVolume
;

u32 BunchinPulseStep=
ASSET_BunchinPulseStep
;

#include "common/bunchin.h"
#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

extern NJS_TEXLIST cosmic_wall_2p_bunchin_models_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg53D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *cosmic_wall_2p_bunchin_models_texture_list_table[5] = {
#include "assets/stg53D/cosmic_wall_2p_bunchin_models_texture_list_table.inc"
    cosmic_wall_2p_bunchin_models_texture_list_table_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &cosmic_wall_2p_bunchin_models_texture_list, &BunchinSurfaceTextureList),
};

#include "assets/stg53D/bunchin_models.inc"

#include "src/OBJECT/shared/assets/mechanisms/props/bunchin_collision_controls.inc"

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

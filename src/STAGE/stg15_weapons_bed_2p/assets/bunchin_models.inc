#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

#include <common/bunchin.h>

extern NJS_TEXLIST BunchinFrameTextureList;
extern NJS_TEXLIST BunchinMainTextureList;
extern NJS_TEXLIST BunchinSurfaceTextureList;
extern NJS_TEXLIST weapons_bed_2p_phase_particle_resources_texture_list;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg15D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *weapons_bed_2p_bunchin_models_texture_lists[5] = {
#include "assets/stg15D/weapons_bed_2p_bunchin_models_texture_lists.inc"
    weapons_bed_2p_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &weapons_bed_2p_phase_particle_resources_texture_list, &BunchinSurfaceTextureList),
};

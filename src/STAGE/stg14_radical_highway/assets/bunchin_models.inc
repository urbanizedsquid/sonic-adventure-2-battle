#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

#include <common/bunchin.h>

extern NJS_TEXLIST radical_highway_dust_textures_texture_lists;
BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg14D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};
NJS_TEXLIST *radical_highway_bunchin_models_texture_lists[5] = {
#include "assets/stg14D/radical_highway_bunchin_models_texture_lists.inc"
    radical_highway_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &radical_highway_dust_textures_texture_lists, &BunchinSurfaceTextureList),
};

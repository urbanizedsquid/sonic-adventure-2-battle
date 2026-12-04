#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

#include <common/bunchin.h>

extern NJS_TEXLIST shared_dust_texture_list;

size_assert(BunchinModelBinding, 16);
BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg23D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};
NJS_TEXLIST *hidden_base_bunchin_models_texture_lists[5] = {
#include "assets/stg23D/hidden_base_bunchin_models_texture_lists.inc"
    hidden_base_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &shared_dust_texture_list, &BunchinSurfaceTextureList),
};

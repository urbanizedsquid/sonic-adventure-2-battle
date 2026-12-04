/* Keep the shared data definitions and append the Stage03 records. */
#include "src/OBJECT/shared/assets/mechanisms/props/big_foot_bunchin_models.inc"

#include <common/bunchin.h>

extern NJS_TEXLIST DustTextureList;

BunchinModelBinding BunchinCompiledModelBinding = {
#include "assets/stg03D/BunchinCompiledModelBinding.inc"
    BunchinCompiledModelBinding_fields_0(&BunchinMainTextureList, NULL)
};

NJS_TEXLIST *green_forest_bunchin_models_texture_lists[5] = {
#include "assets/stg03D/green_forest_bunchin_models_texture_lists.inc"
    green_forest_bunchin_models_texture_lists_fields_0(&BunchinFrameTextureList, &BunchinMainTextureList, &DustTextureList, &BunchinSurfaceTextureList),
};

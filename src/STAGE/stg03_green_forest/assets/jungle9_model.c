#include "assets/stg03D/jungle9_model.inc"

#include "src/STAGE/shared/assets/terrain/vegetation/jungle9_model.inc"

#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *green_forest_jungle9_model_texture_lists[2] = {
#include "assets/stg03D/green_forest_jungle9_model_texture_lists.inc"
    green_forest_jungle9_model_texture_lists_fields_0(&green_forest_jungle9_model_texture_list),
};
CCL_INFO green_forest_jungle9_model_collision_shapes = {
ASSET_green_forest_jungle9_model_collision_shapes
};

#include "assets/stg04D/jungle9_model.inc"

#include "src/STAGE/shared/assets/white_jungle/geometry/white_jungle_jungle9_model.inc"

#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *white_jungle_jungle9_model_texture_lists[] = {
#include "assets/stg04D/white_jungle_jungle9_model_texture_lists.inc"
    white_jungle_jungle9_model_texture_lists_fields_0(&white_jungle_jungle9_model_texture_list),
};
CCL_INFO white_jungle_jungle9_model_collision_shapes = {
ASSET_white_jungle_jungle9_model_collision_shapes
};

char ProximityResetTaskName[] __attribute__((aligned(8))) = "NoconTask";

#include "assets/stg23D/sikake_46_47_models.inc"

/* Keep the shared data definitions and append the Stage23 records. */
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_46_47_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST shared_sikake_46_47_texture_list;

NJS_TEXLIST *hidden_base_sikake_46_47_models_texture_lists[2] = {
#include "assets/stg23D/hidden_base_sikake_46_47_models_texture_lists.inc"
    hidden_base_sikake_46_47_models_texture_lists_fields_0(&shared_sikake_46_47_texture_list),
};

CCL_INFO hidden_base_sikake_46_47_models_collision_shapes[1] = {
ASSET_hidden_base_sikake_46_47_models_collision_shapes
};

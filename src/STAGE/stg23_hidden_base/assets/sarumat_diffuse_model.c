#include "src/OBJECT/shared/assets/enemy/patrol/sarumat_diffuse_model.inc"

NJS_CNK_MODEL *hidden_base_sarumat_diffuse_model_chunk_model_table[1] = { &shared_sarumat_diffuse_model_chunk_models };
NJS_TEXLIST *hidden_base_sarumat_diffuse_model_texture_lists[2] = {
#include "assets/stg23D/hidden_base_sarumat_diffuse_model_texture_lists.inc"
    hidden_base_sarumat_diffuse_model_texture_lists_fields_0(&shared_sarumat_diffuse_model_texture_lists),
};

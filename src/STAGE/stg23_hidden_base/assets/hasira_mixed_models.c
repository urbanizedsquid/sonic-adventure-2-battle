#include "assets/stg23D/hasira_mixed_models.inc"

/* Keep the Stage23 bindings for the shared provider. */
#define BaseModel hidden_base_base_model
#include "src/OBJECT/shared/assets/scene/models/model_resources.inc"

GJS_MODEL *hidden_base_hasira_mixed_models_ginja_model_table[6] = {
    &shared_model_resources_ginja_model_1, &shared_model_resources_ginja_model_2, &shared_model_resources_ginja_model_3,
    &shared_model_resources_ginja_model_4, &shared_model_resources_ginja_model_5, &shared_model_resources_ginja_model_6,
};

NJS_TEXLIST *hidden_base_hasira_mixed_models_texture_lists[8] = {
#include "assets/stg23D/hidden_base_hasira_mixed_models_texture_lists.inc"
    hidden_base_hasira_mixed_models_texture_lists_fields_0(&shared_model_resources_texture_list_1, &shared_model_resources_texture_list_2, &shared_model_resources_texture_list_3, &shared_model_resources_texture_list_4, &shared_model_resources_texture_list_5, &shared_model_resources_texture_list_6, &BaseTextures),
};

NJS_OBJECT *hidden_base_hasira_mixed_models_objects[6] = {
    &shared_model_resources_object_1, &shared_model_resources_object_2, &shared_model_resources_object_3,
    &shared_model_resources_object_1, &shared_model_resources_object_2, &shared_model_resources_object_3,
};

f32 hidden_base_hasira_mixed_models_parameters[6] = {
ASSET_hidden_base_hasira_mixed_models_parameters
};

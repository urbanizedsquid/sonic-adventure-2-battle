#include "assets/Boss_GolemD/model_resources.inc"

#include "src/OBJECT/shared/assets/scene/models/model_resources.inc"

extern NJS_TEXLIST BaseTextures;

GJS_MODEL *PlatformModels[6] = {
    &shared_model_resources_ginja_model_1, &shared_model_resources_ginja_model_2, &shared_model_resources_ginja_model_3,
    &shared_model_resources_ginja_model_4, &shared_model_resources_ginja_model_5, &shared_model_resources_ginja_model_6,
};

NJS_TEXLIST *PlatformTextures[] = {
#include "assets/Boss_GolemD/PlatformTextures.inc"
    PlatformTextures_fields_0(&shared_model_resources_texture_list_1, &shared_model_resources_texture_list_2, &shared_model_resources_texture_list_3, &shared_model_resources_texture_list_4, &shared_model_resources_texture_list_5, &shared_model_resources_texture_list_6, &BaseTextures),
};

NJS_OBJECT *PlatformCollisions[6] = {
    &shared_model_resources_object_1, &shared_model_resources_object_2, &shared_model_resources_object_3,
    &shared_model_resources_object_1, &shared_model_resources_object_2, &shared_model_resources_object_3,
};

f32 PlatformRanges[6] = {
ASSET_PlatformRanges
};

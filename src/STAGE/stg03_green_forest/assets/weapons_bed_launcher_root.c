

#include "src/OBJECT/shared/assets/scene/models/chunk_scene_assets.inc"


#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_8;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_8;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg15D/family_chunk_object.inc"
    family_chunk_object_fields_0(&shared_chunk_scene_assets_chunk_models_8, &shared_chunk_scene_assets_chunk_objects_8, NULL)
};

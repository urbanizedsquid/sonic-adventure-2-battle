#include "assets/stg32D/path_bomber_models_DB.inc"

#include "OBJECT/chunk_geometry.h"

#include "STAGE/stg32_meteor_herd/path_bomber_geometry.h"
size_assert(PathBomberVertexStream, 1020);

Sint16 shared_path_bomber_linked_models_signed_halfwords[366] = {
ASSET_shared_path_bomber_linked_models_signed_halfwords
};

PathBomberVertexStream shared_path_bomber_models_vertex_commands = {
ASSET_shared_path_bomber_models_vertex_commands
};

NJS_CNK_MODEL meteor_herd_path_bomber_models_model = {
#include "assets/stg32D/meteor_herd_path_bomber_models_db410_model.inc"
    meteor_herd_path_bomber_models_db410_model_fields_0((Sint32*)&shared_path_bomber_models_vertex_commands, shared_path_bomber_linked_models_signed_halfwords)
};

NJS_CNK_OBJECT shared_path_bomber_models_chunk_objects = {
#include "assets/stg32D/shared_path_bomber_models_db410_chunk_objects.inc"
    shared_path_bomber_models_db410_chunk_objects_fields_0(&meteor_herd_path_bomber_models_model, NULL, NULL)
};

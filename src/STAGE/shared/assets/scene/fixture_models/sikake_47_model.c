#ifdef STAGE_23_SIKAKE_47_MODEL_BINDINGS
#include "assets/stg23D/sikake_47_model.inc"

/* Keep the Stage23 bindings for the shared provider. */
#define eternal_engine_sikake_46_128_label hidden_base_sikake_46_128_label
#endif

#ifdef STAGE_24_SIKAKE_47_MODEL_BINDINGS
#include "assets/stg24D/sikake_25_collision_and_textures.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *eternal_engine_sikake_25_collision_and_textures_texture_lists[2] = { &white_jungle_skull_textures, NULL };

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};
CCL_INFO SmallSkullCollisionShape[1] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char eternal_engine_sikake_46_128_label[14] __attribute__((aligned(4))) = "sikake_46_128";

#include "assets/stg24D/sikake_47_model.inc"
#endif

#include "src/STAGE/shared/assets/sikake_47_model.inc"

#ifdef STAGE_23_SIKAKE_47_MODEL_BINDINGS

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST ChunkDisplayTextures;

NJS_TEXLIST *hidden_base_sikake_47_model_texture_lists[2] = {
#include "assets/stg23D/hidden_base_sikake_47_model_texture_lists.inc"
    hidden_base_sikake_47_model_texture_lists_fields_0(&ChunkDisplayTextures),
};

CCL_INFO hidden_base_sikake_47_model_collision_shapes[1] = {
ASSET_hidden_base_sikake_47_model_collision_shapes
};
#endif

#ifdef STAGE_24_SIKAKE_47_MODEL_BINDINGS

NJS_TEXLIST *eternal_engine_sikake_47_model_texture_lists[2] = {
#include "assets/stg24D/eternal_engine_sikake_47_model_texture_lists.inc"
    eternal_engine_sikake_47_model_texture_lists_fields_0(&ChunkDisplayTextures),
};
CCL_INFO eternal_engine_sikake_47_model_collision_shapes = {
ASSET_eternal_engine_sikake_47_model_collision_shapes
};
#endif

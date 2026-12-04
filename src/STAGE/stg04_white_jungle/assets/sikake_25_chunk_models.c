#include "assets/stg04D/sikake_25_chunk_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;

size_assert(CnkNormalStream51, 1236);

extern char white_jungle_sikake_25_64_label_2[13];
extern NJS_TEXNAME white_jungle_sikake_25_chunk_models_texture_names[1];
extern NJS_TEXLIST white_jungle_skull_textures;
extern Sint16 white_jungle_sikake_25_chunk_models_signed_halfwords[540];
extern CnkNormalStream51 white_jungle_sikake_25_chunk_models_vertex_list;
extern NJS_CNK_MODEL white_jungle_skull_model;

char white_jungle_sikake_25_64_label_2[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME white_jungle_sikake_25_chunk_models_texture_names[1] = {
#include "assets/stg04D/white_jungle_sikake_25_chunk_models_texture_names.inc"
    { white_jungle_sikake_25_chunk_models_texture_names_fields_0(white_jungle_sikake_25_64_label_2) },
};

NJS_TEXLIST white_jungle_skull_textures = {
#include "assets/stg04D/shared_sikake_25_chunk_model_texture_lists_copy.inc"
    shared_sikake_25_chunk_model_texture_lists_copy_fields_0(white_jungle_sikake_25_chunk_models_texture_names)
};

Sint16 white_jungle_sikake_25_chunk_models_signed_halfwords[540] = {
ASSET_white_jungle_sikake_25_chunk_models_signed_halfwords
};

CnkNormalStream51 white_jungle_sikake_25_chunk_models_vertex_list = {
ASSET_white_jungle_sikake_25_chunk_models_vertex_list
};

NJS_CNK_MODEL white_jungle_skull_model = {
#include "assets/stg04D/shared_sikake_25_chunk_model_chunk_models_copy.inc"
    shared_sikake_25_chunk_model_chunk_models_copy_fields_0((Sint32*)&white_jungle_sikake_25_chunk_models_vertex_list, white_jungle_sikake_25_chunk_models_signed_halfwords)
};


#include "assets/stg38D/sikake_25_collision_and_textures.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *white_jungle_sikake_25_collision_and_textures_texture_list_table[2] = {
#include "assets/stg38D/shared_sikake_25_collision_and_textures_resource_payload.inc"
    shared_sikake_25_collision_and_textures_resource_payload_fields_0(&white_jungle_skull_textures),
};

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_chunk_display_collision_and_model_collision_shapes_copy_1
};
CCL_INFO SmallSkullCollisionShape[1] = {
ASSET_shared_chunk_display_collision_and_model_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char white_jungle_sikake_46_128_label_2[14] __attribute__((aligned(4))) = "sikake_46_128";

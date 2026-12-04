#include "assets/stg46D/skull_object_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

/* Skull object render geometry, texture registration and collision. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);
size_assert(CCL_INFO, 48);

#ifndef SKULL_TEXTURE_ALIGNMENT
#define SKULL_TEXTURE_ALIGNMENT 4
#endif

char dry_lagoon_2p_skull_object_models_sikake_25_64_texture_name[13] __attribute__((aligned(SKULL_TEXTURE_ALIGNMENT))) = "sikake_25_64";

NJS_TEXNAME dry_lagoon_2p_skull_object_models_texture_names[1] = { { dry_lagoon_2p_skull_object_models_sikake_25_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST dry_lagoon_2p_skull_object_models_texture_list = { dry_lagoon_2p_skull_object_models_texture_names, 1 };

Sint16 dry_lagoon_2p_skull_object_models_model_polygons[540] = {
ASSET_dry_lagoon_2p_skull_object_models_model_polygons
};

CnkNormalStream51 dry_lagoon_2p_skull_object_models_vertices = {
ASSET_dry_lagoon_2p_skull_object_models_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_skull_object_models_model = {
#include "assets/stg46D/dry_lagoon_2p_skull_object_models_model.inc"
    dry_lagoon_2p_skull_object_models_model_fields_0((Sint32*)&dry_lagoon_2p_skull_object_models_vertices, dry_lagoon_2p_skull_object_models_model_polygons)
};

NJS_TEXLIST *dry_lagoon_2p_skull_object_models_texture_list_table[2] = { &dry_lagoon_2p_skull_object_models_texture_list, NULL };

CCL_INFO dry_lagoon_2p_skull_object_models_collision_shapes_01[3] = {
    { 0, 1, 112, 0, 0x00002400u, { 0.0f, 2.0f, 0.0f }, 15.0f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 39, 0, 0x00002000u, { 0.0f, 2.0f, 0.0f }, 0.200000003f, 4.5f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 2.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO dry_lagoon_2p_skull_object_models_collision_shapes_02[1] = {
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 2.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

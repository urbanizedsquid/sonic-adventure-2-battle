#if defined(SKULL_OBJECT_MODELS_VARIANT_STG25_DEATH_CHAMBER)
#include "assets/stg25D/skull_object_models_collision_shapes.inc"

#define SKULL_MODEL_ALIGNMENT 32
#endif

#include "assets/stg25D/skull_object_models.inc"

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

#ifndef SKULL_MODEL_ALIGNMENT
#define SKULL_MODEL_ALIGNMENT 4
#endif

char death_chamber_sikake_25_64_label[13] __attribute__((aligned(SKULL_MODEL_ALIGNMENT))) = "sikake_25_64";

NJS_TEXNAME death_chamber_skull_object_models_texture_list_names[1] = { { death_chamber_sikake_25_64_label, 0x0u, 0x0u } };

NJS_TEXLIST death_chamber_skull_object_models_texture_list = { death_chamber_skull_object_models_texture_list_names, 1 };

Sint16 death_chamber_skull_object_models_chunk_model_polygon_list[540] = {
ASSET_death_chamber_skull_object_models_chunk_model_polygon_list
};

CnkNormalStream51 death_chamber_skull_object_models_vertex_list = {
ASSET_death_chamber_skull_object_models_vertex_list
};

NJS_CNK_MODEL death_chamber_skull_object_models_chunk_model = {
#include "assets/stg25D/death_chamber_skull_object_models_chunk_model.inc"
    death_chamber_skull_object_models_chunk_model_fields_0((Sint32*)&death_chamber_skull_object_models_vertex_list, death_chamber_skull_object_models_chunk_model_polygon_list)
};

NJS_TEXLIST *death_chamber_skull_object_models_texture_lists[2] = { &death_chamber_skull_object_models_texture_list, NULL };

CCL_INFO death_chamber_skull_object_models_collision_shapes_1[3] = {
    { 0, 1, 112, 0, 0x00002400u, { 0.0f, 2.0f, 0.0f }, 15.0f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 39, 0, 0x00002000u, { 0.0f, 2.0f, 0.0f }, 0.200000003f, 4.5f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 2.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char ObjectSkullObjTaskName[15] __attribute__((aligned(4))) = "ObjectSkullObj";

CCL_INFO death_chamber_skull_object_models_collision_shapes_2[1] = {
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 2.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

#if defined(SKULL_OBJECT_MODELS_VARIANT_STG25_DEATH_CHAMBER)
#include "src/STAGE/stg25_death_chamber/assets/skull_object_models.inc"
#endif

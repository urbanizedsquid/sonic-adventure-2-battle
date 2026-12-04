#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <common/iron_container_records.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_1;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_2;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_3;

extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_5;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_6;
extern NJS_CNK_MODEL shared_ginja_geometry_chunk_models_7;

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_1;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_2;
extern NJS_TEXLIST shared_ginja_geometry_texture_lists_3;

NJS_TEXLIST *hidden_base_cannons_core_knuckles_iron_container_models_texture_list_pointers_3[5] = { &FragmentCollapseTextures, &shared_ginja_geometry_texture_lists_1, &shared_ginja_geometry_texture_lists_2, &shared_ginja_geometry_texture_lists_3, NULL };

IronFragmentSpec fragmentCollapseSpecs[3] = {
    { &shared_ginja_geometry_texture_lists_1, &shared_ginja_geometry_chunk_models_5, 16 },
    { &shared_ginja_geometry_texture_lists_2, &shared_ginja_geometry_chunk_models_6, 4 },
    { &shared_ginja_geometry_texture_lists_3, &shared_ginja_geometry_chunk_models_7, 4 },
};

IronRenderInfo fragmentCollapseVisuals[4] = {
    { 1, &FragmentCollapseTextures, 0, NULL },
    { 0, &shared_ginja_geometry_texture_lists_1, 0, NULL },
    { 0, &shared_ginja_geometry_texture_lists_2, 0, NULL },
    { 0, &shared_ginja_geometry_texture_lists_3, 0, NULL },
};

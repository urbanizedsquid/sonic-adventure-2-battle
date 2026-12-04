#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_1;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_2;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_3;

extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_1;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_2;
extern NJS_CNK_MODEL shared_sikake_17_models_chunk_model_3;

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_1;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_2;
extern NJS_TEXLIST shared_sikake_17_models_texture_list_3;

NJS_TEXLIST *green_forest_cannons_core_knuckles_iron_container_models_texture_list_pointers_3[5] = { &FragmentCollapseTextures, &shared_sikake_17_models_texture_list_1, &shared_sikake_17_models_texture_list_2, &shared_sikake_17_models_texture_list_3, NULL };

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
    { &shared_sikake_17_models_texture_list_1, &shared_sikake_17_models_chunk_model_1, 16 },
    { &shared_sikake_17_models_texture_list_2, &shared_sikake_17_models_chunk_model_2, 4 },
    { &shared_sikake_17_models_texture_list_3, &shared_sikake_17_models_chunk_model_3, 4 },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
    { 1, &FragmentCollapseTextures, 0, NULL },
    { 0, &shared_sikake_17_models_texture_list_1, 0, NULL },
    { 0, &shared_sikake_17_models_texture_list_2, 0, NULL },
    { 0, &shared_sikake_17_models_texture_list_3, 0, NULL },
};

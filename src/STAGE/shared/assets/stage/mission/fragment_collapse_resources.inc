#if defined(STAGE_STG31_GREEN_HILL_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#define eggman_tails_2_fragment_collapse_resources_texture_lists green_hill_fragment_collapse_texture_list_table
#define eggman_tails_2_fragment_collapse_resources_texture_lists_fields_0 green_hill_fragment_collapse_texture_list_table_fields_0
#define eggman_tails_2_ninja_meshes_chunk_model_1 green_hill_fragment_collapse_model_01
#define eggman_tails_2_ninja_meshes_chunk_model_2 green_hill_fragment_collapse_model_02
#define eggman_tails_2_ninja_meshes_texture_list_1 green_hill_fragment_collapse_texture_list_01
#define eggman_tails_2_ninja_meshes_texture_list_2 green_hill_fragment_collapse_texture_list_02
#define eggman_tails_2_ninja_meshes_texture_list_3 green_hill_fragment_collapse_texture_list_03
#endif

#include "src/OBJECT/shared/assets/terrain/geometry/chunk_normal_geometry.inc"

#if defined(STAGE_STG31_GREEN_HILL_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/stg31D/fragment_collapse_resources.inc"
#else
#include "assets/stg29D/fragment_collapse_resources.inc"
#endif

#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST eggman_tails_2_ninja_meshes_texture_list_1;
extern NJS_TEXLIST eggman_tails_2_ninja_meshes_texture_list_2;
extern NJS_TEXLIST eggman_tails_2_ninja_meshes_texture_list_3;
extern NJS_CNK_MODEL eggman_tails_2_ninja_meshes_chunk_model_1;
extern NJS_CNK_MODEL eggman_tails_2_ninja_meshes_chunk_model_2;
extern NJS_CNK_MODEL fragmentCollapseThirdVariantModel;

NJS_TEXLIST *eggman_tails_2_fragment_collapse_resources_texture_lists[5] = {
#if defined(STAGE_STG31_GREEN_HILL_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/stg31D/green_hill_fragment_collapse_texture_list_table.inc"
#else
#include "assets/stg29D/eggman_tails_2_fragment_collapse_resources_texture_lists.inc"
#endif
    eggman_tails_2_fragment_collapse_resources_texture_lists_fields_0(&FragmentCollapseTextures, &eggman_tails_2_ninja_meshes_texture_list_1, &eggman_tails_2_ninja_meshes_texture_list_2, &eggman_tails_2_ninja_meshes_texture_list_3),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#if defined(STAGE_STG31_GREEN_HILL_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/stg31D/F030_specs.inc"
#else
#include "assets/stg29D/F030_specs.inc"
#endif
    { F030_specs_fields_0(&eggman_tails_2_ninja_meshes_texture_list_1, &eggman_tails_2_ninja_meshes_chunk_model_1) },
    { F030_specs_fields_1(&eggman_tails_2_ninja_meshes_texture_list_2, &eggman_tails_2_ninja_meshes_chunk_model_2) },
    { F030_specs_fields_2(&eggman_tails_2_ninja_meshes_texture_list_3, &fragmentCollapseThirdVariantModel) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#if defined(STAGE_STG31_GREEN_HILL_FRAGMENT_COLLAPSE_RESOURCES_VARIANT)
#include "assets/stg31D/F030_visuals.inc"
#else
#include "assets/stg29D/F030_visuals.inc"
#endif
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&eggman_tails_2_ninja_meshes_texture_list_1, NULL) },
    { F030_visuals_fields_2(&eggman_tails_2_ninja_meshes_texture_list_2, NULL) },
    { F030_visuals_fields_3(&eggman_tails_2_ninja_meshes_texture_list_3, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};

#if defined(STAGE_STG29_TAILS_VS_EGGMAN_2_ASSETS_WOOD_FRAGMENT_AND_RING_BINDINGS_VARIANT)
#define mission_street_wood_fragment_and_ring_bindings_texture_lists eggman_tails_2_wood_fragment_and_ring_bindings_texture_lists
#endif

#if defined(STAGE_STG29_TAILS_VS_EGGMAN_2_ASSETS_WOOD_FRAGMENT_AND_RING_BINDINGS_VARIANT)
#include "assets/stg29D/wood_fragment_and_ring_bindings.inc"
#else
#include "assets/stg17D/wood_fragment_and_ring_bindings.inc"
#endif

#if defined(STAGE_STG29_TAILS_VS_EGGMAN_2_ASSETS_WOOD_FRAGMENT_AND_RING_BINDINGS_VARIANT)
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

#include "common/wood_container.h"
#else
#include <common/wood_container.h>
#include <common/ring_placement.h>
#endif

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *mission_street_wood_fragment_and_ring_bindings_texture_lists[5] = { &wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures, NULL };

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#if defined(STAGE_STG29_TAILS_VS_EGGMAN_2_ASSETS_WOOD_FRAGMENT_AND_RING_BINDINGS_VARIANT)
#include "assets/stg29D/wood_container_resource_descriptor.inc"
#else
#include "assets/stg17D/wood_container_resource_descriptor.inc"
#endif
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#if defined(STAGE_STG29_TAILS_VS_EGGMAN_2_ASSETS_WOOD_FRAGMENT_AND_RING_BINDINGS_VARIANT)
#include "assets/stg29D/wood_container_word_values.inc"
#else
#include "assets/stg17D/wood_container_word_values.inc"
#endif
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "assets/stg30D/breakable_container_resource_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

#include "common/wood_container.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST final_rush_breakable_container_models_texture_list_01;
extern NJS_TEXLIST final_rush_breakable_container_models_texture_list_02;
extern NJS_TEXLIST final_rush_breakable_container_models_texture_list_03;
extern NJS_CNK_MODEL final_rush_breakable_container_models_model_01;
extern NJS_CNK_MODEL final_rush_breakable_container_models_model_02;
extern NJS_CNK_MODEL final_rush_breakable_container_models_model_03;

NJS_TEXLIST *FinalRushBreakableContainerResourceTextureListPointers[5] = {
#include "assets/stg30D/FinalRushBreakableContainerResourceTextureListPointers.inc"
    FinalRushBreakableContainerResourceTextureListPointers_fields_0(&wood_container_texture_list, &final_rush_breakable_container_models_texture_list_01, &final_rush_breakable_container_models_texture_list_02, &final_rush_breakable_container_models_texture_list_03),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg30D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&final_rush_breakable_container_models_texture_list_01, &final_rush_breakable_container_models_model_01) },
    { wood_container_resource_descriptor_fields_1(&final_rush_breakable_container_models_texture_list_02, &final_rush_breakable_container_models_model_02) },
    { wood_container_resource_descriptor_fields_2(&final_rush_breakable_container_models_texture_list_03, &final_rush_breakable_container_models_model_03) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg30D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&final_rush_breakable_container_models_texture_list_01, NULL) },
    { wood_container_word_values_fields_2(&final_rush_breakable_container_models_texture_list_02, NULL) },
    { wood_container_word_values_fields_3(&final_rush_breakable_container_models_texture_list_03, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

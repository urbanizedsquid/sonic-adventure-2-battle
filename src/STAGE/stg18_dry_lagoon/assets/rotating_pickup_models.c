#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PICKUP_MODELS_VARIANT)
#define dry_lagoon_rotating_pickup_models_texture_lists final_chase_rotating_pickup_models_texture_list_table
#define dry_lagoon_rotating_pickup_models_texture_lists_fields_0 final_chase_rotating_pickup_models_texture_list_table_fields_0
#endif

#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PICKUP_MODELS_VARIANT)
#include "assets/stg40D/rotating_pickup_models.inc"
#else
#include "assets/stg18D/rotating_pickup_models_collision_shapes.inc"
#endif

#include "src/STAGE/shared/assets/collectible/rewards/rotating_pickup_models.inc"

#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PICKUP_MODELS_VARIANT)
#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern NJS_TEXLIST rotating_pickup_texture_list_01;
#else
#include <common/model_render_info.h>
#include <samt/sonic/c_colli/ccl_info.h>
#endif

NJS_TEXLIST *dry_lagoon_rotating_pickup_models_texture_lists[3] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PICKUP_MODELS_VARIANT)
#include "assets/stg40D/final_chase_rotating_pickup_models_texture_list_table.inc"
#else
#include "assets/stg18D/dry_lagoon_rotating_pickup_models_texture_lists.inc"
#endif
    dry_lagoon_rotating_pickup_models_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PICKUP_MODELS_VARIANT)
#include "assets/stg40D/rotating_pickup_word_values_01.inc"
#else
#include "assets/stg18D/rotating_pickup_word_values_01.inc"
#endif
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};
ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#if defined(STAGE_STG40_FINAL_CHASE_ASSETS_ROTATING_PICKUP_MODELS_VARIANT)
#include "assets/stg40D/rotating_pickup_word_values_02.inc"
#else
#include "assets/stg18D/rotating_pickup_word_values_02.inc"
#endif
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};

char *HINT_MESSAGES[3] = { NULL, NULL, NULL };
char HINT_TIMER_TASK_NAME[17] __attribute__((aligned(4))) = "SearchBoxManExec";
char HINT_MESSAGE_TASK_NAME[14] __attribute__((aligned(4))) = "PauseHintExec";
char rotating_pickup_no_text_name[7] __attribute__((aligned(4))) = "NoText";

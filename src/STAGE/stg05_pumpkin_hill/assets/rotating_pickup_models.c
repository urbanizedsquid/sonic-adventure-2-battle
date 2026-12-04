#include "src/STAGE/shared/assets/collectible/rewards/rotating_pickup_models.inc"

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

NJS_TEXLIST *pumpkin_hill_rotating_pickup_models_texture_lists[3] = {
#include "assets/stg05D/pumpkin_hill_rotating_pickup_models_texture_lists.inc"
    pumpkin_hill_rotating_pickup_models_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

#include "assets/stg05D/rotating_pickup_hint.inc"

#include <common/model_render_info.h>
#include <common/proximity_reward.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

extern void ProximityRewardGrantBarrier(task *, s32);
extern void ProximityRewardGrantGrowth(task *, s32);
extern void ProximityRewardGrantAction5(task *, s32);
extern void ProximityRewardGrantThunderBarrier(task *, s32);
extern void ProximityRewardGrantNone(task *, s32);
extern void ProximityRewardGrantInvincibility(task *, s32);

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg05D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg05D/rotating_pickup_word_values_02.inc"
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

ProximityRewardAction ProximityRewardActions[11] = {
    { 8, ProximityRewardGrantSpecial },
    { 2, ProximityRewardGrantRing5 },
    { 10, ProximityRewardGrantLife },
    { 0, ProximityRewardGrantRing10 },
    { 1, ProximityRewardGrantRing20 },
    { 3, ProximityRewardGrantBarrier },
    { 4, ProximityRewardGrantGrowth },
    { 5, ProximityRewardGrantAction5 },
    { 6, ProximityRewardGrantThunderBarrier },
    { 7, ProximityRewardGrantNone },
    { 9, ProximityRewardGrantInvincibility },
};

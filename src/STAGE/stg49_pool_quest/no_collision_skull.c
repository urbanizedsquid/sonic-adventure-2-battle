#include <STAGE/stg49_pool_quest_contact_runtime_private.h>

extern TextureList aquatic_mine_2p_sikake_12_13_16_models_texture_list;
extern GJS_MODEL aquatic_mine_2p_sikake_12_13_16_models_model_05;

void ObjectNocolskull(task *tp)
{
    if (CheckRangeOut(tp) == 0) {
        InitializeContactModel(tp, &aquatic_mine_2p_sikake_12_13_16_models_texture_list,
                               &aquatic_mine_2p_sikake_12_13_16_models_model_05, NULL, 0, 4);
    }
}

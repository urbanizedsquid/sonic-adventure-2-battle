#include <STAGE/stg49_pool_quest_contact_runtime_private.h>

extern TextureList aquatic_mine_2p_mine_scenery_models_texture_list;
extern GJS_OBJECT aquatic_mine_2p_mine_scenery_models_object;

void ObjectSign(task *tp)
{
    InitializeContactModel(tp, &aquatic_mine_2p_mine_scenery_models_texture_list,
                           aquatic_mine_2p_mine_scenery_models_object.model, NULL, 0, 4);
}

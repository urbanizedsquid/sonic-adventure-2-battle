#include <STAGE/stg57_metal_harbor_2p_contact_runtime_private.h>

extern NJS_OBJECT metal_harbor_2p_model_object_01;
extern NJS_TEXLIST metal_harbor_2p_model_texture_list_01;
extern GJS_OBJECT metal_harbor_2p_model_object_02;

void ObjectCover(task *tp)
{
    ObjectGCollision(tp, &metal_harbor_2p_model_texture_list_01,
                     metal_harbor_2p_model_object_02.model, NULL, 0,
                     &metal_harbor_2p_model_object_01, 4);
}

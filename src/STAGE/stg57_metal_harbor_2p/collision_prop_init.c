
#include <STAGE/stg57_metal_harbor_2p_contact_runtime_private.h>


#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST metal_harbor_2p_model_texture_list_02;
extern NJS_TEXLIST metal_harbor_2p_model_texture_list_03;
extern NJS_TEXLIST metal_harbor_2p_model_texture_list_05;
extern NJS_TEXLIST metal_harbor_2p_model_texture_list_04;

extern GJS_OBJECT metal_harbor_2p_model_object_03;
extern GJS_OBJECT metal_harbor_2p_model_object_04;
extern GJS_OBJECT metal_harbor_2p_model_object_06;
extern GJS_OBJECT metal_harbor_2p_model_object_05;

extern CCL_INFO metal_harbor_2p_model_collision_shapes_01[2];
extern CCL_INFO metal_harbor_2p_model_collision_shapes_02[];

void ObjectDammy(task *tp)
{
    InstallCollisionObject(tp, &metal_harbor_2p_model_texture_list_02, metal_harbor_2p_model_object_03.model, metal_harbor_2p_model_collision_shapes_01, 2, 4);
}

void ObjectCbri(task *tp)
{
    InstallCollisionObject(tp, &metal_harbor_2p_model_texture_list_03, metal_harbor_2p_model_object_04.model, metal_harbor_2p_model_collision_shapes_02, 1, 4);
}

void ObjectNet(task *tp)
{
    InstallCollisionObject(tp, &metal_harbor_2p_model_texture_list_05, metal_harbor_2p_model_object_06.model, NULL, 0, 4);
}

void ObjectIsland(task *tp)
{
    InstallCollisionObject(tp, &metal_harbor_2p_model_texture_list_04, metal_harbor_2p_model_object_05.model, NULL, 0, 4);
}

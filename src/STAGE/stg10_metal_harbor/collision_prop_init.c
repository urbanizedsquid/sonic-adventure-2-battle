
#include <include/STAGE/stg10_metal_harbor/contact_runtime_private.h>


#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST metal_harbor_ginja_scene_assets_texture_list_2;
extern NJS_TEXLIST metal_harbor_ginja_scene_assets_texture_list_3;
extern NJS_TEXLIST metal_harbor_ginja_scene_assets_texture_list_5;
extern NJS_TEXLIST metal_harbor_ginja_scene_assets_texture_list_4;

extern GJS_OBJECT metal_harbor_ginja_scene_assets_geometry_object_2;
extern GJS_OBJECT metal_harbor_ginja_scene_assets_geometry_object_3;
extern GJS_OBJECT metal_harbor_ginja_scene_assets_geometry_object_5;
extern GJS_OBJECT metal_harbor_ginja_scene_assets_geometry_object_4;

extern CCL_INFO metal_harbor_ginja_scene_assets_collision_shapes_1[2];
extern CCL_INFO metal_harbor_ginja_scene_assets_collision_shapes_2[];

void ObjectDammy(task *tp)
{
    CaptureGinjaModelInit(tp, &metal_harbor_ginja_scene_assets_texture_list_2, metal_harbor_ginja_scene_assets_geometry_object_2.model, metal_harbor_ginja_scene_assets_collision_shapes_1, 2, 4);
}

void ObjectCbri(task *tp)
{
    CaptureGinjaModelInit(tp, &metal_harbor_ginja_scene_assets_texture_list_3, metal_harbor_ginja_scene_assets_geometry_object_3.model, metal_harbor_ginja_scene_assets_collision_shapes_2, 1, 4);
}

void ObjectNet(task *tp)
{
    CaptureGinjaModelInit(tp, &metal_harbor_ginja_scene_assets_texture_list_5, metal_harbor_ginja_scene_assets_geometry_object_5.model, NULL, 0, 4);
}

void ObjectIsland(task *tp)
{
    CaptureGinjaModelInit(tp, &metal_harbor_ginja_scene_assets_texture_list_4, metal_harbor_ginja_scene_assets_geometry_object_4.model, NULL, 0, 4);
}

/** The Metal Harbor cover placement and its collision and draw bindings. */
#include <include/STAGE/stg10_metal_harbor/contact_runtime_private.h>

extern NJS_OBJECT metal_harbor_ginja_scene_assets_object;
extern NJS_TEXLIST metal_harbor_ginja_scene_assets_texture_list_1;
extern GJS_OBJECT metal_harbor_ginja_scene_assets_geometry_object_1;

void ObjectCover(task *tp)
{
    StagePanelInstall(tp, &metal_harbor_ginja_scene_assets_texture_list_1,
                      metal_harbor_ginja_scene_assets_geometry_object_1.model, NULL, 0,
                      &metal_harbor_ginja_scene_assets_object, 4);
}

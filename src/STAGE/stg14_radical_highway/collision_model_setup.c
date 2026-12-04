/** Radical Highway's tollgate placement and its solid model setup. */
#include <include/STAGE/stg14_radical_highway/contact_runtime_private.h>

extern NJS_TEXLIST radical_highway_ginja_geometry_texture_list_1;
extern GJS_MODEL radical_highway_ginja_geometry_model_1;
extern CCL_INFO radical_highway_ginja_geometry_collision_shapes_1[6];
extern NJS_OBJECT radical_highway_ginja_geometry_object;

void ObjectTollgate(task *tp)
{
    GinjaStagePanelInstall(tp, &radical_highway_ginja_geometry_texture_list_1,
                           &radical_highway_ginja_geometry_model_1,
                           radical_highway_ginja_geometry_collision_shapes_1, 6,
                           &radical_highway_ginja_geometry_object, 6);
}

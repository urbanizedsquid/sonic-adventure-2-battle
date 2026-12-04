/** Radical Highway panel placements with their local collision and model bindings. */
#include <include/STAGE/stg14_radical_highway/contact_runtime_private.h>

extern NJS_TEXLIST radical_highway_ginja_geometry_texture_list_2;
extern GJS_MODEL radical_highway_ginja_geometry_model_2;
extern CCL_INFO radical_highway_ginja_geometry_collision_shapes_2[];
extern NJS_TEXLIST radical_highway_ginja_geometry_texture_list_3;
extern GJS_MODEL radical_highway_ginja_geometry_model_3;

void ObjectForked(task *tp)
{
    CaptureGinjaModelInit(tp, &radical_highway_ginja_geometry_texture_list_2,
                          &radical_highway_ginja_geometry_model_2,
                          radical_highway_ginja_geometry_collision_shapes_2, 3, 4);
}

void ObjectPanel(task *tp)
{
    CaptureGinjaModelInit(tp, &radical_highway_ginja_geometry_texture_list_3,
                          &radical_highway_ginja_geometry_model_3, NULL, 0, 6);
}

#include "src/STAGE/shared/assets/terrain/geometry/gpu_geometry.inc"

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg36D/ro/tating_pickup_object.inc"
    tating_pickup_object_fields_0(&cannons_core_eggman_gpu_geometry_model_02, &cannons_core_eggman_gpu_geometry_object)
};

NJS_TEXLIST *cannons_core_tails_gpu_geometry_texture_list_table[3] = {
#include "assets/stg36D/cannons_core_tails_gpu_geometry_texture_list_table.inc"
    cannons_core_tails_gpu_geometry_texture_list_table_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

#include "assets/stg35D/gpu_geometry.inc"

#include "src/STAGE/shared/assets/terrain/geometry/gpu_geometry.inc"

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern GJS_MODEL cannons_core_eggman_gpu_geometry_model_02;
extern GJS_OBJECT cannons_core_eggman_gpu_geometry_object;
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg35D/rotating_pickup_object.inc"
    rotating_pickup_object_fields_0(&cannons_core_eggman_gpu_geometry_model_02, &cannons_core_eggman_gpu_geometry_object, NULL)
};



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;


NJS_TEXLIST *cannons_core_eggman_gpu_geometry_texture_list_table[3] = {
#include "assets/stg35D/cannons_core_eggman_gpu_geometry_texture_list_table.inc"
    cannons_core_eggman_gpu_geometry_texture_list_table_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg35D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg35D/rotating_pickup_word_values_02.inc"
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

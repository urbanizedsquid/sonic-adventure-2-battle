#include "src/OBJECT/shared/assets/scene/prop_geometry/render_objects.inc"

NJS_OBJECT *sonic_shadow_render_objects[3] = {
    &shared_render_objects_object_1, &shared_render_objects_object_2, &shared_render_objects_object_3,
};

GJS_MODEL *sonic_shadow_render_objects_ginja_model_table[3] = {
    &shared_render_objects_ginja_model_1, &shared_render_objects_ginja_model_2, &shared_render_objects_ginja_model_3,
};

NJS_TEXLIST *sonic_shadow_render_objects_texture_lists[5] = {
#include "assets/stg19D/sonic_shadow_render_objects_texture_lists.inc"
    sonic_shadow_render_objects_texture_lists_fields_0(&shared_render_objects_texture_list_1, &shared_render_objects_texture_list_2, &shared_render_objects_texture_list_3),
};

#include "assets/stg19D/render_objects_runtime_records.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char sonic_shadow_miu64_green006_label_4[] __attribute__((aligned(4))) = "miu64_green006";

NJS_TEXNAME sonic_shadow_scenery_chain_settings_texture_list_names[1] = {
#include "assets/stg19D/sonic_shadow_scenery_chain_settings_texture_list_names.inc"
    { sonic_shadow_scenery_chain_settings_texture_list_names_fields_0(sonic_shadow_miu64_green006_label_4) },
};
NJS_TEXLIST sonic_shadow_scenery_chain_settings_texture_list = {
#include "assets/stg19D/sonic_shadow_scenery_chain_settings_texture_list.inc"
    sonic_shadow_scenery_chain_settings_texture_list_fields_0(sonic_shadow_scenery_chain_settings_texture_list_names)
};

f32 sonicvsshadow_render_float_value =
ASSET_lbl_19_data_14FBC
;
f32 sonicvsshadow_render_float_value_2 =
ASSET_lbl_19_data_14FC0
;

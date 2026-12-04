#include "assets/stg31D/green_hill_model_materials.inc"

#include "common/trajectory_launcher_types.h"
#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"

extern char green_hill_f004_texture_names_sikake_02_128_texture_name[14];
extern char green_hill_f004_texture_names_sikake_03_64_texture_name[13];

GJS_OBJECT family_object_01 = {
#include "assets/stg31D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME green_hill_model_texture_names[2] = {
#include "assets/stg31D/green_hill_model_texture_names.inc"
    { green_hill_model_texture_names_fields_0(green_hill_f004_texture_names_sikake_02_128_texture_name) },
    { green_hill_model_texture_names_fields_1(green_hill_f004_texture_names_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg31D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(green_hill_model_texture_names)
};

NJS_MATERIAL green_hill_model_materials[1] = {
ASSET_green_hill_model_materials
};

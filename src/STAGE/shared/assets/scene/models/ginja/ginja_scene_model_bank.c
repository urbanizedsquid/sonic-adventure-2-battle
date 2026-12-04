#include "assets/stg03D/ginja_scene_model_bank.inc"

#include "src/STAGE/shared/assets/scene/models/ginja/ginja_scene_model_bank.inc"


#include "samt/ninja/njbasic.h"

extern char green_forest_sikake_02_128_texture_name[14];
extern char green_forest_sikake_03_64_texture_name[13];

GJS_OBJECT family_object_01 = {
#include "assets/stg03D/family_object_01.inc"
    family_object_01_fields_0(&family_object_01_ginja_model, &family_object_01_child, NULL)
};

NJS_TEXNAME green_forest_ginja_scene_model_bank_texture_names[2] = {
#include "assets/stg03D/green_forest_ginja_scene_model_bank_texture_names.inc"
    { green_forest_ginja_scene_model_bank_texture_names_fields_0(green_forest_sikake_02_128_texture_name) },
    { green_forest_ginja_scene_model_bank_texture_names_fields_1(green_forest_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg03D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(green_forest_ginja_scene_model_bank_texture_names)
};

NJS_MATERIAL green_forest_ginja_scene_model_bank_materials[1] = {
ASSET_green_forest_ginja_scene_model_bank_materials
};

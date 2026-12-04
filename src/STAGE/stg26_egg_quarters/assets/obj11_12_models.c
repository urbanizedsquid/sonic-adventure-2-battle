#include "assets/stg26D/obj11_12_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char egg_quarters_kd_eq_obj11_label_1[12];
extern char egg_quarters_kd_eq_obj12_label_1[12];
extern NJS_TEXNAME egg_quarters_obj11_12_models_texture_list_names[2];
extern NJS_TEXLIST egg_quarters_obj11_12_models_texture_list;
extern NJS_POINT3 egg_quarters_obj11_12_models_geometry_model_vertex_arrays_1_components[130];
extern Uint32 egg_quarters_obj11_12_models_geometry_model_vertex_arrays_2_components[130];
extern NJS_TEX egg_quarters_obj11_12_models_geometry_model_vertex_arrays_3_components[140];
extern GJS_ARRAY egg_quarters_obj11_12_models_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_obj11_12_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL egg_quarters_obj11_12_models_geometry_meshes_2_materials[2];
extern Uint8 egg_quarters_obj11_12_models_geometry_meshes_1_display_list[96];
extern Uint8 egg_quarters_obj11_12_models_geometry_meshes_2_display_list[544];
extern GJS_MESHSET egg_quarters_obj11_12_models_geometry_meshes[2];
extern GJS_MODEL egg_quarters_obj11_12_models_geometry_model;

char egg_quarters_kd_eq_obj11_label_1[12] __attribute__((aligned(4))) = "kd_eq_obj11";

char egg_quarters_kd_eq_obj12_label_1[12] __attribute__((aligned(4))) = "kd_eq_obj12";

NJS_TEXNAME egg_quarters_obj11_12_models_texture_list_names[2] = {
#include "assets/stg26D/egg_quarters_obj11_12_models_texture_list_names.inc"
    { egg_quarters_obj11_12_models_texture_list_names_fields_0(egg_quarters_kd_eq_obj11_label_1) },
    { egg_quarters_obj11_12_models_texture_list_names_fields_1(egg_quarters_kd_eq_obj12_label_1) },
};

NJS_TEXLIST egg_quarters_obj11_12_models_texture_list = {
#include "assets/stg26D/egg_quarters_obj11_12_models_texture_list.inc"
    egg_quarters_obj11_12_models_texture_list_fields_0(egg_quarters_obj11_12_models_texture_list_names)
};

NJS_POINT3 egg_quarters_obj11_12_models_geometry_model_vertex_arrays_1_components[130] = {
ASSET_egg_quarters_obj11_12_models_geometry_model_vertex_arrays_1_components
};

Uint32 egg_quarters_obj11_12_models_geometry_model_vertex_arrays_2_components[130] = {
ASSET_egg_quarters_obj11_12_models_geometry_model_vertex_arrays_2_components
};

NJS_TEX egg_quarters_obj11_12_models_geometry_model_vertex_arrays_3_components[140] = {
ASSET_egg_quarters_obj11_12_models_geometry_model_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_obj11_12_models_geometry_model_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_obj11_12_models_geometry_model_vertex_arrays.inc"
    { egg_quarters_obj11_12_models_geometry_model_vertex_arrays_fields_0(egg_quarters_obj11_12_models_geometry_model_vertex_arrays_1_components) },
    { egg_quarters_obj11_12_models_geometry_model_vertex_arrays_fields_1(egg_quarters_obj11_12_models_geometry_model_vertex_arrays_2_components) },
    { egg_quarters_obj11_12_models_geometry_model_vertex_arrays_fields_2(egg_quarters_obj11_12_models_geometry_model_vertex_arrays_3_components) },
    { egg_quarters_obj11_12_models_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_obj11_12_models_geometry_meshes_1_materials[10] = {
ASSET_egg_quarters_obj11_12_models_geometry_meshes_1_materials
};

GJS_MATERIAL egg_quarters_obj11_12_models_geometry_meshes_2_materials[2] = {
ASSET_egg_quarters_obj11_12_models_geometry_meshes_2_materials
};

Uint8 egg_quarters_obj11_12_models_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_quarters_obj11_12_models_geometry_meshes_1_display_list
};

Uint8 egg_quarters_obj11_12_models_geometry_meshes_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_egg_quarters_obj11_12_models_geometry_meshes_2_display_list
};

GJS_MESHSET egg_quarters_obj11_12_models_geometry_meshes[2] = {
#include "assets/stg26D/egg_quarters_obj11_12_models_geometry_meshes.inc"
    { egg_quarters_obj11_12_models_geometry_meshes_fields_0(egg_quarters_obj11_12_models_geometry_meshes_1_materials, egg_quarters_obj11_12_models_geometry_meshes_1_display_list) },
    { egg_quarters_obj11_12_models_geometry_meshes_fields_1(egg_quarters_obj11_12_models_geometry_meshes_2_materials, egg_quarters_obj11_12_models_geometry_meshes_2_display_list) },
};

GJS_MODEL egg_quarters_obj11_12_models_geometry_model = {
#include "assets/stg26D/egg_quarters_obj11_12_models_geometry_model.inc"
    egg_quarters_obj11_12_models_geometry_model_fields_0(egg_quarters_obj11_12_models_geometry_model_vertex_arrays, NULL, NULL, egg_quarters_obj11_12_models_geometry_meshes)
};

NJS_TEXLIST *egg_quarters_obj11_12_models_texture_lists[2] = {
#include "assets/stg26D/egg_quarters_obj11_12_models_texture_lists.inc"
    egg_quarters_obj11_12_models_texture_lists_fields_0(&egg_quarters_obj11_12_models_texture_list),
};

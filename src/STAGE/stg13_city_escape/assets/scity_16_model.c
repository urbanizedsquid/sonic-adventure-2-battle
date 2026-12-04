#include "assets/stg13D/scity_16_model.inc"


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

extern char city_escape_miu128_ce002_label_4[13];
extern char city_escape_miu32_ce009_label[12];
extern char city_escape_scity64_16_label_3[11];
extern NJS_TEXNAME city_escape_scity_16_model_texture_list_names[3];
extern NJS_TEXLIST city_escape_scity_16_model_texture_list;
extern NJS_POINT3 city_escape_scity_16_model_geometry_object_model_vertex_arrays_1_components[81];
extern Uint32 city_escape_scity_16_model_geometry_object_model_vertex_arrays_2_components[81];
extern NJS_TEX city_escape_scity_16_model_geometry_object_model_vertex_arrays_3_components[117];
extern GJS_ARRAY city_escape_scity_16_model_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL city_escape_scity_16_model_geometry_meshes_1_materials[10];
extern GJS_MATERIAL city_escape_scity_16_model_geometry_meshes_2_materials[1];
extern GJS_MATERIAL city_escape_scity_16_model_geometry_meshes_3_materials[1];
extern GJS_MATERIAL city_escape_scity_16_model_geometry_meshes_4_materials[1];
extern Uint8 city_escape_scity_16_model_geometry_meshes_1_display_list[96];
extern Uint8 city_escape_scity_16_model_geometry_meshes_2_display_list[96];
extern Uint8 city_escape_scity_16_model_geometry_meshes_3_display_list[128];
extern Uint8 city_escape_scity_16_model_geometry_meshes_4_display_list[192];
extern GJS_MESHSET city_escape_scity_16_model_geometry_meshes[4];
extern GJS_MODEL city_escape_scity_16_model_geometry_object_model;
extern GJS_OBJECT city_escape_scity_16_model_geometry_object;

char city_escape_miu128_ce002_label_4[13] __attribute__((aligned(4))) = "miu128_ce002";

char city_escape_miu32_ce009_label[12] __attribute__((aligned(4))) = "miu32_ce009";

char city_escape_scity64_16_label_3[11] __attribute__((aligned(4))) = "scity64_16";

NJS_TEXNAME city_escape_scity_16_model_texture_list_names[3] = { { city_escape_miu128_ce002_label_4, 0x0u, 0x0u }, { city_escape_miu32_ce009_label, 0x0u, 0x0u }, { city_escape_scity64_16_label_3, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_scity_16_model_texture_list = { city_escape_scity_16_model_texture_list_names, 3 };

NJS_POINT3 city_escape_scity_16_model_geometry_object_model_vertex_arrays_1_components[81] = {
ASSET_city_escape_scity_16_model_geometry_object_model_vertex_arrays_1_components
};

Uint32 city_escape_scity_16_model_geometry_object_model_vertex_arrays_2_components[81] = {
ASSET_city_escape_scity_16_model_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX city_escape_scity_16_model_geometry_object_model_vertex_arrays_3_components[117] = {
ASSET_city_escape_scity_16_model_geometry_object_model_vertex_arrays_3_components
};

GJS_ARRAY city_escape_scity_16_model_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg13D/model_geometry_object_model_vertex_arrays.inc"
    { model_geometry_object_model_vertex_arrays_fields_0(city_escape_scity_16_model_geometry_object_model_vertex_arrays_1_components) },
    { model_geometry_object_model_vertex_arrays_fields_1(city_escape_scity_16_model_geometry_object_model_vertex_arrays_2_components) },
    { model_geometry_object_model_vertex_arrays_fields_2(city_escape_scity_16_model_geometry_object_model_vertex_arrays_3_components) },
    { model_geometry_object_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_scity_16_model_geometry_meshes_1_materials[10] = {
ASSET_city_escape_scity_16_model_geometry_meshes_1_materials
};

GJS_MATERIAL city_escape_scity_16_model_geometry_meshes_2_materials[1] = {
ASSET_city_escape_scity_16_model_geometry_meshes_2_materials
};

GJS_MATERIAL city_escape_scity_16_model_geometry_meshes_3_materials[1] = {
ASSET_city_escape_scity_16_model_geometry_meshes_3_materials
};

GJS_MATERIAL city_escape_scity_16_model_geometry_meshes_4_materials[1] = {
ASSET_city_escape_scity_16_model_geometry_meshes_4_materials
};

Uint8 city_escape_scity_16_model_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_scity_16_model_geometry_meshes_1_display_list
};

Uint8 city_escape_scity_16_model_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_scity_16_model_geometry_meshes_2_display_list
};

Uint8 city_escape_scity_16_model_geometry_meshes_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_city_escape_scity_16_model_geometry_meshes_3_display_list
};

Uint8 city_escape_scity_16_model_geometry_meshes_4_display_list[192] __attribute__((aligned(32))) = {
ASSET_city_escape_scity_16_model_geometry_meshes_4_display_list
};

GJS_MESHSET city_escape_scity_16_model_geometry_meshes[4] = {
#include "assets/stg13D/city_escape_scity_16_model_geometry_meshes.inc"
    { city_escape_scity_16_model_geometry_meshes_fields_0(city_escape_scity_16_model_geometry_meshes_1_materials, city_escape_scity_16_model_geometry_meshes_1_display_list) },
    { city_escape_scity_16_model_geometry_meshes_fields_1(city_escape_scity_16_model_geometry_meshes_2_materials, city_escape_scity_16_model_geometry_meshes_2_display_list) },
    { city_escape_scity_16_model_geometry_meshes_fields_2(city_escape_scity_16_model_geometry_meshes_3_materials, city_escape_scity_16_model_geometry_meshes_3_display_list) },
    { city_escape_scity_16_model_geometry_meshes_fields_3(city_escape_scity_16_model_geometry_meshes_4_materials, city_escape_scity_16_model_geometry_meshes_4_display_list) },
};

GJS_MODEL city_escape_scity_16_model_geometry_object_model = {
#include "assets/stg13D/escape_scity_16_model_geometry_object_model.inc"
    escape_scity_16_model_geometry_object_model_fields_0(city_escape_scity_16_model_geometry_object_model_vertex_arrays, NULL, city_escape_scity_16_model_geometry_meshes, NULL)
};

GJS_OBJECT city_escape_scity_16_model_geometry_object = {
#include "assets/stg13D/city_escape_scity_16_model_geometry_object.inc"
    city_escape_scity_16_model_geometry_object_fields_0(&city_escape_scity_16_model_geometry_object_model, NULL, NULL)
};

NJS_TEXLIST *city_escape_scity_16_model_texture_lists[3] = {
#include "assets/stg13D/city_escape_scity_16_model_texture_lists.inc"
    city_escape_scity_16_model_texture_lists_fields_0(&city_escape_scity_16_model_texture_list),
};
char city_escape_nocon_task_text[10] __attribute__((aligned(4))) = "NoconTask";

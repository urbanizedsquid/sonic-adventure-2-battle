#include "assets/stg13D/miu_11_model.inc"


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

extern char city_escape_miu32_ce011_label_2[12];
extern char city_escape_miu32_ce002_label_2[12];
extern NJS_TEXNAME city_escape_miu_11_model_texture_list_names[2];
extern NJS_TEXLIST city_escape_miu_11_model_texture_list;
extern NJS_POINT3 city_escape_miu_11_model_geometry_model_vertex_arrays_1_components[48];
extern Uint32 city_escape_miu_11_model_geometry_model_vertex_arrays_2_components[48];
extern NJS_TEX city_escape_miu_11_model_geometry_model_vertex_arrays_3_components[50];
extern GJS_ARRAY city_escape_miu_11_model_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL city_escape_miu_11_model_geometry_meshes_1_materials[10];
extern GJS_MATERIAL city_escape_miu_11_model_geometry_meshes_2_materials[1];
extern Uint8 city_escape_miu_11_model_geometry_meshes_1_display_list[96];
extern Uint8 city_escape_miu_11_model_geometry_meshes_2_display_list[96];
extern GJS_MESHSET city_escape_miu_11_model_geometry_meshes[2];
extern GJS_MODEL city_escape_miu_11_model_geometry_model;

char city_escape_miu32_ce011_label_2[12] __attribute__((aligned(4))) = "miu32_ce011";

char city_escape_miu32_ce002_label_2[12] __attribute__((aligned(4))) = "miu32_ce002";

NJS_TEXNAME city_escape_miu_11_model_texture_list_names[2] = { { city_escape_miu32_ce011_label_2, 0x0u, 0x0u }, { city_escape_miu32_ce002_label_2, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_miu_11_model_texture_list = { city_escape_miu_11_model_texture_list_names, 2 };

NJS_POINT3 city_escape_miu_11_model_geometry_model_vertex_arrays_1_components[48] = {
ASSET_city_escape_miu_11_model_geometry_model_vertex_arrays_1_components
};

Uint32 city_escape_miu_11_model_geometry_model_vertex_arrays_2_components[48] = {
ASSET_city_escape_miu_11_model_geometry_model_vertex_arrays_2_components
};

NJS_TEX city_escape_miu_11_model_geometry_model_vertex_arrays_3_components[50] = {
ASSET_city_escape_miu_11_model_geometry_model_vertex_arrays_3_components
};

GJS_ARRAY city_escape_miu_11_model_geometry_model_vertex_arrays[4] = {
#include "assets/stg13D/miu_11_model_geometry_model_vertex_arrays.inc"
    { miu_11_model_geometry_model_vertex_arrays_fields_0(city_escape_miu_11_model_geometry_model_vertex_arrays_1_components) },
    { miu_11_model_geometry_model_vertex_arrays_fields_1(city_escape_miu_11_model_geometry_model_vertex_arrays_2_components) },
    { miu_11_model_geometry_model_vertex_arrays_fields_2(city_escape_miu_11_model_geometry_model_vertex_arrays_3_components) },
    { miu_11_model_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_miu_11_model_geometry_meshes_1_materials[10] = {
ASSET_city_escape_miu_11_model_geometry_meshes_1_materials
};

GJS_MATERIAL city_escape_miu_11_model_geometry_meshes_2_materials[1] = {
ASSET_city_escape_miu_11_model_geometry_meshes_2_materials
};

Uint8 city_escape_miu_11_model_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_miu_11_model_geometry_meshes_1_display_list
};

Uint8 city_escape_miu_11_model_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_miu_11_model_geometry_meshes_2_display_list
};

GJS_MESHSET city_escape_miu_11_model_geometry_meshes[2] = {
#include "assets/stg13D/city_escape_miu_11_model_geometry_meshes.inc"
    { city_escape_miu_11_model_geometry_meshes_fields_0(city_escape_miu_11_model_geometry_meshes_1_materials, city_escape_miu_11_model_geometry_meshes_1_display_list) },
    { city_escape_miu_11_model_geometry_meshes_fields_1(city_escape_miu_11_model_geometry_meshes_2_materials, city_escape_miu_11_model_geometry_meshes_2_display_list) },
};

GJS_MODEL city_escape_miu_11_model_geometry_model = {
#include "assets/stg13D/city_escape_miu_11_model_geometry_model.inc"
    city_escape_miu_11_model_geometry_model_fields_0(city_escape_miu_11_model_geometry_model_vertex_arrays, NULL, city_escape_miu_11_model_geometry_meshes, NULL)
};

NJS_TEXLIST *city_escape_miu_11_model_texture_lists[2] = {
#include "assets/stg13D/city_escape_miu_11_model_texture_lists.inc"
    city_escape_miu_11_model_texture_lists_fields_0(&city_escape_miu_11_model_texture_list),
};
void *city_escape_miu_11_model_runtime_pointer = (void *)0x300u;
char city_escape_miu128_ce005_label_2[13] __attribute__((aligned(4))) = "miu128_ce005";

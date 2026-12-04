#include "assets/stg04D/green_shadow_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char white_jungle_miu32_kage001_label_2[14];
extern char white_jungle_miu64_green007_label_2[15];
extern char white_jungle_miu64_green012_label_1[15];
extern NJS_TEXNAME white_jungle_green_shadow_models_texture_list_names[3];
extern NJS_TEXLIST white_jungle_green_shadow_models_texture_list;
extern NJS_POINT3 white_jungle_green_shadow_models_geometry_model_vertex_arrays_1_components[28];
extern Uint32 white_jungle_green_shadow_models_geometry_model_vertex_arrays_2_components[28];
extern NJS_TEX white_jungle_green_shadow_models_geometry_model_vertex_arrays_3_components[49];
extern GJS_ARRAY white_jungle_green_shadow_models_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_green_shadow_models_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL white_jungle_green_shadow_models_geometry_meshes_1_2_materials[1];
extern GJS_MATERIAL white_jungle_green_shadow_models_geometry_meshes_1_3_materials[1];
extern Uint8 white_jungle_green_shadow_models_geometry_meshes_1_1_display_list[96];
extern Uint8 white_jungle_green_shadow_models_geometry_meshes_1_2_display_list[64];
extern Uint8 white_jungle_green_shadow_models_geometry_meshes_1_3_display_list[32];
extern GJS_MESHSET white_jungle_green_shadow_models_geometry_meshes_1[3];
extern GJS_MATERIAL white_jungle_green_shadow_models_geometry_meshes_2_1_materials[10];
extern Uint8 white_jungle_green_shadow_models_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET white_jungle_green_shadow_models_geometry_meshes_2[1];
extern GJS_MODEL white_jungle_green_shadow_models_geometry_model;
extern NJS_MATERIAL white_jungle_green_shadow_models_ninja_materials[1];
extern Sint16 white_jungle_green_shadow_models_object_model_meshes_1_indices[12];
extern NJS_MESHSET_GC24 white_jungle_green_shadow_models_object_model_meshes[1];
extern NJS_POINT3 white_jungle_green_shadow_models_object_model_points[6];
extern NJS_VECTOR white_jungle_green_shadow_models_object_model_normals[6];
extern NJS_MODEL white_jungle_green_shadow_models_object_model;
extern NJS_OBJECT white_jungle_green_shadow_models_object;

char white_jungle_miu32_kage001_label_2[14] __attribute__((aligned(4))) = "miu32_kage001";

char white_jungle_miu64_green007_label_2[15] __attribute__((aligned(4))) = "miu64_green007";

char white_jungle_miu64_green012_label_1[15] __attribute__((aligned(4))) = "miu64_green012";

NJS_TEXNAME white_jungle_green_shadow_models_texture_list_names[3] = {
#include "assets/stg04D/white_jungle_green_shadow_models_texture_list_names.inc"
    { white_jungle_green_shadow_models_texture_list_names_fields_0(white_jungle_miu32_kage001_label_2) },
    { white_jungle_green_shadow_models_texture_list_names_fields_1(white_jungle_miu64_green007_label_2) },
    { white_jungle_green_shadow_models_texture_list_names_fields_2(white_jungle_miu64_green012_label_1) },
};

NJS_TEXLIST white_jungle_green_shadow_models_texture_list = {
#include "assets/stg04D/white_jungle_green_shadow_models_texture_list.inc"
    white_jungle_green_shadow_models_texture_list_fields_0(white_jungle_green_shadow_models_texture_list_names)
};

NJS_POINT3 white_jungle_green_shadow_models_geometry_model_vertex_arrays_1_components[28] = {
ASSET_white_jungle_green_shadow_models_geometry_model_vertex_arrays_1_components
};

Uint32 white_jungle_green_shadow_models_geometry_model_vertex_arrays_2_components[28] = {
ASSET_white_jungle_green_shadow_models_geometry_model_vertex_arrays_2_components
};

NJS_TEX white_jungle_green_shadow_models_geometry_model_vertex_arrays_3_components[49] = {
ASSET_white_jungle_green_shadow_models_geometry_model_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_green_shadow_models_geometry_model_vertex_arrays[4] = {
#include "assets/stg04D/white/jungle_green_shadow_models_geometry_model_vertex_arrays.inc"
    jungle_green_shadow_models_geometry_model_vertex_arrays_fields_0(white_jungle_green_shadow_models_geometry_model_vertex_arrays_1_components, white_jungle_green_shadow_models_geometry_model_vertex_arrays_2_components, white_jungle_green_shadow_models_geometry_model_vertex_arrays_3_components),
};

GJS_MATERIAL white_jungle_green_shadow_models_geometry_meshes_1_1_materials[10] = {
ASSET_white_jungle_green_shadow_models_geometry_meshes_1_1_materials
};

GJS_MATERIAL white_jungle_green_shadow_models_geometry_meshes_1_2_materials[1] = {
ASSET_white_jungle_green_shadow_models_geometry_meshes_1_2_materials
};

GJS_MATERIAL white_jungle_green_shadow_models_geometry_meshes_1_3_materials[1] = {
ASSET_white_jungle_green_shadow_models_geometry_meshes_1_3_materials
};

Uint8 white_jungle_green_shadow_models_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_white_jungle_green_shadow_models_geometry_meshes_1_1_display_list
};

Uint8 white_jungle_green_shadow_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_white_jungle_green_shadow_models_geometry_meshes_1_2_display_list
};

Uint8 white_jungle_green_shadow_models_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_white_jungle_green_shadow_models_geometry_meshes_1_3_display_list
};

GJS_MESHSET white_jungle_green_shadow_models_geometry_meshes_1[3] = {
#include "assets/stg04D/white_jungle_green_shadow_models_geometry_meshes_1.inc"
    { white_jungle_green_shadow_models_geometry_meshes_1_fields_0(white_jungle_green_shadow_models_geometry_meshes_1_1_materials, white_jungle_green_shadow_models_geometry_meshes_1_1_display_list) },
    { white_jungle_green_shadow_models_geometry_meshes_1_fields_1(white_jungle_green_shadow_models_geometry_meshes_1_2_materials, white_jungle_green_shadow_models_geometry_meshes_1_2_display_list) },
    { white_jungle_green_shadow_models_geometry_meshes_1_fields_2(white_jungle_green_shadow_models_geometry_meshes_1_3_materials, white_jungle_green_shadow_models_geometry_meshes_1_3_display_list) },
};

GJS_MATERIAL white_jungle_green_shadow_models_geometry_meshes_2_1_materials[10] = {
ASSET_white_jungle_green_shadow_models_geometry_meshes_2_1_materials
};

Uint8 white_jungle_green_shadow_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_white_jungle_green_shadow_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET white_jungle_green_shadow_models_geometry_meshes_2[1] = {
#include "assets/stg04D/white_jungle_green_shadow_models_geometry_meshes_2.inc"
    { white_jungle_green_shadow_models_geometry_meshes_2_fields_0(white_jungle_green_shadow_models_geometry_meshes_2_1_materials, white_jungle_green_shadow_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL white_jungle_green_shadow_models_geometry_model = {
#include "assets/stg04D/white_jungle_green_shadow_models_geometry_model.inc"
    white_jungle_green_shadow_models_geometry_model_fields_0(white_jungle_green_shadow_models_geometry_model_vertex_arrays, NULL, white_jungle_green_shadow_models_geometry_meshes_1, white_jungle_green_shadow_models_geometry_meshes_2)
};

NJS_MATERIAL white_jungle_green_shadow_models_ninja_materials[1] = {
ASSET_white_jungle_green_shadow_models_ninja_materials
};

Sint16 white_jungle_green_shadow_models_object_model_meshes_1_indices[12] = {
ASSET_white_jungle_green_shadow_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 white_jungle_green_shadow_models_object_model_meshes[1] = {
#include "assets/stg04D/white_jungle_green_shadow_models_object_model_meshes.inc"
    { white_jungle_green_shadow_models_object_model_meshes_fields_0(white_jungle_green_shadow_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 white_jungle_green_shadow_models_object_model_points[6] = {
ASSET_white_jungle_green_shadow_models_object_model_points
};

NJS_VECTOR white_jungle_green_shadow_models_object_model_normals[6] = {
ASSET_white_jungle_green_shadow_models_object_model_normals
};

NJS_MODEL white_jungle_green_shadow_models_object_model = {
#include "assets/stg04D/white_jungle_green_shadow_models_object_model.inc"
    white_jungle_green_shadow_models_object_model_fields_0(white_jungle_green_shadow_models_object_model_points, white_jungle_green_shadow_models_object_model_normals, (NJS_MESHSET*)&white_jungle_green_shadow_models_object_model_meshes, white_jungle_green_shadow_models_ninja_materials)
};

NJS_OBJECT white_jungle_green_shadow_models_object = {
#include "assets/stg04D/white_jungle_green_shadow_models_object.inc"
    white_jungle_green_shadow_models_object_fields_0(&white_jungle_green_shadow_models_object_model, NULL, NULL)
};

GJS_MODEL *white_jungle_green_shadow_models_ginja_model_table = &white_jungle_green_shadow_models_geometry_model;
NJS_OBJECT *white_jungle_green_shadow_models_objects = &white_jungle_green_shadow_models_object;

char white_jungle_jungle128_11_label_2[] __attribute__((aligned(4))) = "jungle128_11";

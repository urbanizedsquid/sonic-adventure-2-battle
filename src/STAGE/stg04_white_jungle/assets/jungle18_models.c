#include "assets/stg04D/jungle18_models.inc"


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
extern NJS_MATERIAL white_jungle_jungle18_models_ninja_materials[1];
extern Sint16 white_jungle_jungle18_models_object_model_meshes_1_indices[22];
extern NJS_MESHSET_GC24 white_jungle_jungle18_models_object_model_meshes[1];
extern NJS_POINT3 white_jungle_jungle18_models_object_model_points[9];
extern NJS_VECTOR white_jungle_jungle18_models_object_model_normals[9];
extern NJS_MODEL white_jungle_jungle18_models_object_model;
extern NJS_OBJECT white_jungle_jungle18_models_object;
extern char white_jungle_miu128_wj002_label_1[13];
extern char white_jungle_jungle128_18_label_2[13];
extern NJS_TEXNAME white_jungle_jungle18_models_texture_list_1_names[2];
extern NJS_TEXLIST white_jungle_jungle18_models_texture_list_1;
extern NJS_POINT3 white_jungle_jungle18_models_geometry_model_1_vertex_arrays_1_components[24];
extern Uint32 white_jungle_jungle18_models_geometry_model_1_vertex_arrays_2_components[24];
extern NJS_TEX white_jungle_jungle18_models_geometry_model_1_vertex_arrays_3_components[52];
extern GJS_ARRAY white_jungle_jungle18_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_jungle18_models_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL white_jungle_jungle18_models_geometry_meshes_1_2_materials[1];
extern Uint8 white_jungle_jungle18_models_geometry_meshes_1_1_display_list[32];
extern Uint8 white_jungle_jungle18_models_geometry_meshes_1_2_display_list[224];
extern GJS_MESHSET white_jungle_jungle18_models_geometry_meshes_1[2];
extern GJS_MODEL white_jungle_jungle18_models_geometry_model_1;
extern NJS_TEXNAME white_jungle_jungle18_models_texture_list_2_names[2];
extern NJS_TEXLIST white_jungle_jungle18_models_texture_list_2;
extern NJS_POINT3 white_jungle_jungle18_models_geometry_model_2_vertex_arrays_1_components[24];
extern Uint32 white_jungle_jungle18_models_geometry_model_2_vertex_arrays_2_components[24];
extern NJS_TEX white_jungle_jungle18_models_geometry_model_2_vertex_arrays_3_components[52];
extern GJS_ARRAY white_jungle_jungle18_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_jungle18_models_geometry_meshes_2_1_materials[10];
extern GJS_MATERIAL white_jungle_jungle18_models_geometry_meshes_2_2_materials[1];
extern Uint8 white_jungle_jungle18_models_geometry_meshes_2_1_display_list[32];
extern Uint8 white_jungle_jungle18_models_geometry_meshes_2_2_display_list[224];
extern GJS_MESHSET white_jungle_jungle18_models_geometry_meshes_2[2];
extern GJS_MODEL white_jungle_jungle18_models_geometry_model_2;

NJS_MATERIAL white_jungle_jungle18_models_ninja_materials[1] = {
ASSET_white_jungle_jungle18_models_ninja_materials
};

Sint16 white_jungle_jungle18_models_object_model_meshes_1_indices[22] = {
ASSET_white_jungle_jungle18_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 white_jungle_jungle18_models_object_model_meshes[1] = {
#include "assets/stg04D/white_jungle_jungle18_models_object_model_meshes.inc"
    { white_jungle_jungle18_models_object_model_meshes_fields_0(white_jungle_jungle18_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 white_jungle_jungle18_models_object_model_points[9] = {
ASSET_white_jungle_jungle18_models_object_model_points
};

NJS_VECTOR white_jungle_jungle18_models_object_model_normals[9] = {
ASSET_white_jungle_jungle18_models_object_model_normals
};

NJS_MODEL white_jungle_jungle18_models_object_model = {
#include "assets/stg04D/white_jungle_jungle18_models_object_model.inc"
    white_jungle_jungle18_models_object_model_fields_0(white_jungle_jungle18_models_object_model_points, white_jungle_jungle18_models_object_model_normals, (NJS_MESHSET*)&white_jungle_jungle18_models_object_model_meshes, white_jungle_jungle18_models_ninja_materials)
};

NJS_OBJECT white_jungle_jungle18_models_object = {
#include "assets/stg04D/white_jungle_jungle18_models_object.inc"
    white_jungle_jungle18_models_object_fields_0(&white_jungle_jungle18_models_object_model, NULL, NULL)
};

char white_jungle_miu128_wj002_label_1[13] __attribute__((aligned(4))) = "miu128_wj002";

char white_jungle_jungle128_18_label_2[13] __attribute__((aligned(4))) = "jungle128_18";

NJS_TEXNAME white_jungle_jungle18_models_texture_list_1_names[2] = {
#include "assets/stg04D/white_jungle_jungle18_models_texture_list_1_names.inc"
    { white_jungle_jungle18_models_texture_list_1_names_fields_0(white_jungle_miu128_wj002_label_1) },
    { white_jungle_jungle18_models_texture_list_1_names_fields_1(white_jungle_jungle128_18_label_2) },
};

NJS_TEXLIST white_jungle_jungle18_models_texture_list_1 = {
#include "assets/stg04D/white_jungle_jungle18_models_texture_list_1.inc"
    white_jungle_jungle18_models_texture_list_1_fields_0(white_jungle_jungle18_models_texture_list_1_names)
};

NJS_POINT3 white_jungle_jungle18_models_geometry_model_1_vertex_arrays_1_components[24] = {
ASSET_white_jungle_jungle18_models_geometry_model_1_vertex_arrays_1_components
};

Uint32 white_jungle_jungle18_models_geometry_model_1_vertex_arrays_2_components[24] = {
ASSET_white_jungle_jungle18_models_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX white_jungle_jungle18_models_geometry_model_1_vertex_arrays_3_components[52] = {
ASSET_white_jungle_jungle18_models_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_jungle18_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_jungle18_models_geometry_model_1_vertex_arrays.inc"
    { white_jungle_jungle18_models_geometry_model_1_vertex_arrays_fields_0(white_jungle_jungle18_models_geometry_model_1_vertex_arrays_1_components) },
    { white_jungle_jungle18_models_geometry_model_1_vertex_arrays_fields_1(white_jungle_jungle18_models_geometry_model_1_vertex_arrays_2_components) },
    { white_jungle_jungle18_models_geometry_model_1_vertex_arrays_fields_2(white_jungle_jungle18_models_geometry_model_1_vertex_arrays_3_components) },
    { white_jungle_jungle18_models_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_jungle18_models_geometry_meshes_1_1_materials[10] = {
ASSET_white_jungle_jungle18_models_geometry_meshes_1_1_materials
};

GJS_MATERIAL white_jungle_jungle18_models_geometry_meshes_1_2_materials[1] = {
ASSET_white_jungle_jungle18_models_geometry_meshes_1_2_materials
};

Uint8 white_jungle_jungle18_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_white_jungle_jungle18_models_geometry_meshes_1_1_display_list
};

Uint8 white_jungle_jungle18_models_geometry_meshes_1_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_white_jungle_jungle18_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET white_jungle_jungle18_models_geometry_meshes_1[2] = {
#include "assets/stg04D/white_jungle_jungle18_models_geometry_meshes_1.inc"
    { white_jungle_jungle18_models_geometry_meshes_1_fields_0(white_jungle_jungle18_models_geometry_meshes_1_1_materials, white_jungle_jungle18_models_geometry_meshes_1_1_display_list) },
    { white_jungle_jungle18_models_geometry_meshes_1_fields_1(white_jungle_jungle18_models_geometry_meshes_1_2_materials, white_jungle_jungle18_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL white_jungle_jungle18_models_geometry_model_1 = {
#include "assets/stg04D/white_jungle_jungle18_models_geometry_model_1.inc"
    white_jungle_jungle18_models_geometry_model_1_fields_0(white_jungle_jungle18_models_geometry_model_1_vertex_arrays, NULL, white_jungle_jungle18_models_geometry_meshes_1, NULL)
};

NJS_TEXNAME white_jungle_jungle18_models_texture_list_2_names[2] = {
#include "assets/stg04D/white_jungle_jungle18_models_texture_list_2_names.inc"
    { white_jungle_jungle18_models_texture_list_2_names_fields_0(white_jungle_miu128_wj002_label_1) },
    { white_jungle_jungle18_models_texture_list_2_names_fields_1(white_jungle_jungle128_18_label_2) },
};

NJS_TEXLIST white_jungle_jungle18_models_texture_list_2 = {
#include "assets/stg04D/white_jungle_jungle18_models_texture_list_2.inc"
    white_jungle_jungle18_models_texture_list_2_fields_0(white_jungle_jungle18_models_texture_list_2_names)
};

NJS_POINT3 white_jungle_jungle18_models_geometry_model_2_vertex_arrays_1_components[24] = {
ASSET_white_jungle_jungle18_models_geometry_model_2_vertex_arrays_1_components
};

Uint32 white_jungle_jungle18_models_geometry_model_2_vertex_arrays_2_components[24] = {
ASSET_white_jungle_jungle18_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX white_jungle_jungle18_models_geometry_model_2_vertex_arrays_3_components[52] = {
ASSET_white_jungle_jungle18_models_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_jungle18_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_jungle18_models_geometry_model_2_vertex_arrays.inc"
    { white_jungle_jungle18_models_geometry_model_2_vertex_arrays_fields_0(white_jungle_jungle18_models_geometry_model_2_vertex_arrays_1_components) },
    { white_jungle_jungle18_models_geometry_model_2_vertex_arrays_fields_1(white_jungle_jungle18_models_geometry_model_2_vertex_arrays_2_components) },
    { white_jungle_jungle18_models_geometry_model_2_vertex_arrays_fields_2(white_jungle_jungle18_models_geometry_model_2_vertex_arrays_3_components) },
    { white_jungle_jungle18_models_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_jungle18_models_geometry_meshes_2_1_materials[10] = {
ASSET_white_jungle_jungle18_models_geometry_meshes_2_1_materials
};

GJS_MATERIAL white_jungle_jungle18_models_geometry_meshes_2_2_materials[1] = {
ASSET_white_jungle_jungle18_models_geometry_meshes_2_2_materials
};

Uint8 white_jungle_jungle18_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_white_jungle_jungle18_models_geometry_meshes_2_1_display_list
};

Uint8 white_jungle_jungle18_models_geometry_meshes_2_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_white_jungle_jungle18_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET white_jungle_jungle18_models_geometry_meshes_2[2] = {
#include "assets/stg04D/white_jungle_jungle18_models_geometry_meshes_2.inc"
    { white_jungle_jungle18_models_geometry_meshes_2_fields_0(white_jungle_jungle18_models_geometry_meshes_2_1_materials, white_jungle_jungle18_models_geometry_meshes_2_1_display_list) },
    { white_jungle_jungle18_models_geometry_meshes_2_fields_1(white_jungle_jungle18_models_geometry_meshes_2_2_materials, white_jungle_jungle18_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL white_jungle_jungle18_models_geometry_model_2 = {
#include "assets/stg04D/white_jungle_jungle18_models_geometry_model_2.inc"
    white_jungle_jungle18_models_geometry_model_2_fields_0(white_jungle_jungle18_models_geometry_model_2_vertex_arrays, NULL, white_jungle_jungle18_models_geometry_meshes_2, NULL)
};

extern NJS_TEXLIST white_jungle_green_scene_models_texture_list_11;
extern NJS_TEXLIST white_jungle_jungle18_models_texture_list_1;
extern GJS_MODEL white_jungle_green_scene_models_geometry_model_11;
extern NJS_OBJECT white_jungle_jungle_surface_models_object_1;
extern NJS_OBJECT white_jungle_jungle_surface_models_object_2;

NJS_TEXLIST *white_jungle_jungle18_models_texture_lists[] = {
#include "assets/stg04D/white_jungle_jungle18_models_texture_lists.inc"
    white_jungle_jungle18_models_texture_lists_fields_0(&white_jungle_green_scene_models_texture_list_11, &white_jungle_jungle18_models_texture_list_1, &white_jungle_jungle18_models_texture_list_2),
};
GJS_MODEL *white_jungle_jungle18_models_ginja_model_table[3] = {
    &white_jungle_green_scene_models_geometry_model_11, &white_jungle_jungle18_models_geometry_model_1, &white_jungle_jungle18_models_geometry_model_2,
};
NJS_OBJECT *white_jungle_jungle18_models_objects[3] = {
    &white_jungle_jungle18_models_object, &white_jungle_jungle_surface_models_object_1, &white_jungle_jungle_surface_models_object_2,
};
s32 white_jungle_jo_render_flags[3] = {
ASSET_white_jungle_jo_render_flags
};

#include "assets/stg03D/jungle_surface_models.inc"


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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern char green_forest_miu128_green005_label_1[16];
extern char green_forest_miu64_green007_label_1[15];
extern char green_forest_jungle64_1_label_1[11];
extern NJS_TEXNAME green_forest_jungle_surface_models_texture_list_names[3];
extern NJS_TEXLIST green_forest_jungle_surface_models_texture_list;
extern NJS_POINT3 green_forest_jungle_surface_models_components_1[28];
extern Uint32 green_forest_jungle_surface_models_components_2[28];
extern NJS_TEX green_forest_jungle_surface_models_components_3[54];
extern GJS_ARRAY green_forest_jungle_surface_models_vertex_arrays[4];
extern GJS_MATERIAL green_forest_jungle_surface_models_materials_1[10];
extern GJS_MATERIAL green_forest_jungle_surface_models_materials_2[1];
extern GJS_MATERIAL green_forest_jungle_surface_models_materials_3[1];
extern Uint8 green_forest_jungle_surface_models_display_list_1[64];
extern Uint8 green_forest_jungle_surface_models_display_list_2[64];
extern Uint8 green_forest_jungle_surface_models_display_list_3[64];
extern GJS_MESHSET green_forest_jungle_surface_models_geometry_meshes_1[3];
extern GJS_MATERIAL green_forest_jungle_surface_models_materials_4[10];
extern Uint8 green_forest_jungle_surface_models_display_list_4[64];
extern GJS_MESHSET green_forest_jungle_surface_models_geometry_meshes_2[1];
extern GJS_MODEL green_forest_jungle_surface_models_geometry_model;
extern NJS_MATERIAL green_forest_jungle_surface_models_ninja_materials[1];
extern Sint16 green_forest_jungle_surface_models_indices[12];
extern NJS_MESHSET_GC24 green_forest_jungle_surface_models_object_model_meshes[1];
extern NJS_POINT3 green_forest_jungle_surface_models_points[6];
extern NJS_VECTOR green_forest_jungle_surface_models_normals[6];
extern NJS_MODEL green_forest_jungle_surface_models_object_model;
extern NJS_OBJECT green_forest_jungle_surface_models_object;

char green_forest_miu128_green005_label_1[16] __attribute__((aligned(4))) = "miu128_green005";

char green_forest_miu64_green007_label_1[15] __attribute__((aligned(4))) = "miu64_green007";

char green_forest_jungle64_1_label_1[11] __attribute__((aligned(4))) = "jungle64_1";

NJS_TEXNAME green_forest_jungle_surface_models_texture_list_names[3] = { { green_forest_miu128_green005_label_1, 0x0u, 0x0u }, { green_forest_miu64_green007_label_1, 0x0u, 0x0u }, { green_forest_jungle64_1_label_1, 0x0u, 0x0u } };

NJS_TEXLIST green_forest_jungle_surface_models_texture_list = { green_forest_jungle_surface_models_texture_list_names, 3 };

NJS_POINT3 green_forest_jungle_surface_models_components_1[28] = {
ASSET_green_forest_jungle_surface_models_components_1
};

Uint32 green_forest_jungle_surface_models_components_2[28] = {
ASSET_green_forest_jungle_surface_models_components_2
};

NJS_TEX green_forest_jungle_surface_models_components_3[54] = {
ASSET_green_forest_jungle_surface_models_components_3
};

GJS_ARRAY green_forest_jungle_surface_models_vertex_arrays[4] = {
#include "assets/stg03D/forest_jungle_surface_models_vertex_arrays.inc"
    { forest_jungle_surface_models_vertex_arrays_fields_0(green_forest_jungle_surface_models_components_1) },
    { forest_jungle_surface_models_vertex_arrays_fields_1(green_forest_jungle_surface_models_components_2) },
    { forest_jungle_surface_models_vertex_arrays_fields_2(green_forest_jungle_surface_models_components_3) },
    { forest_jungle_surface_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL green_forest_jungle_surface_models_materials_1[10] = {
ASSET_green_forest_jungle_surface_models_materials_1
};

GJS_MATERIAL green_forest_jungle_surface_models_materials_2[1] = {
ASSET_green_forest_jungle_surface_models_materials_2
};

GJS_MATERIAL green_forest_jungle_surface_models_materials_3[1] = {
ASSET_green_forest_jungle_surface_models_materials_3
};

Uint8 green_forest_jungle_surface_models_display_list_1[64] __attribute__((aligned(32))) = {
ASSET_green_forest_jungle_surface_models_display_list_1
};

Uint8 green_forest_jungle_surface_models_display_list_2[64] __attribute__((aligned(32))) = {
ASSET_green_forest_jungle_surface_models_display_list_2
};

Uint8 green_forest_jungle_surface_models_display_list_3[64] __attribute__((aligned(32))) = {
ASSET_green_forest_jungle_surface_models_display_list_3
};

GJS_MESHSET green_forest_jungle_surface_models_geometry_meshes_1[3] = {
#include "assets/stg03D/jungle_surface_models_geometry_meshes_1.inc"
    { jungle_surface_models_geometry_meshes_1_fields_0(green_forest_jungle_surface_models_materials_1, green_forest_jungle_surface_models_display_list_1) },
    { jungle_surface_models_geometry_meshes_1_fields_1(green_forest_jungle_surface_models_materials_2, green_forest_jungle_surface_models_display_list_2) },
    { jungle_surface_models_geometry_meshes_1_fields_2(green_forest_jungle_surface_models_materials_3, green_forest_jungle_surface_models_display_list_3) },
};

GJS_MATERIAL green_forest_jungle_surface_models_materials_4[10] = {
ASSET_green_forest_jungle_surface_models_materials_4
};

Uint8 green_forest_jungle_surface_models_display_list_4[64] __attribute__((aligned(32))) = {
ASSET_green_forest_jungle_surface_models_display_list_4
};

GJS_MESHSET green_forest_jungle_surface_models_geometry_meshes_2[1] = {
#include "assets/stg03D/jungle_surface_models_geometry_meshes_2.inc"
    { jungle_surface_models_geometry_meshes_2_fields_0(green_forest_jungle_surface_models_materials_4, green_forest_jungle_surface_models_display_list_4) },
};

GJS_MODEL green_forest_jungle_surface_models_geometry_model = {
#include "assets/stg03D/forest_jungle_surface_models_geometry_model.inc"
    forest_jungle_surface_models_geometry_model_fields_0(green_forest_jungle_surface_models_vertex_arrays, NULL, green_forest_jungle_surface_models_geometry_meshes_1, green_forest_jungle_surface_models_geometry_meshes_2)
};

NJS_MATERIAL green_forest_jungle_surface_models_ninja_materials[1] = {
ASSET_green_forest_jungle_surface_models_ninja_materials
};

Sint16 green_forest_jungle_surface_models_indices[12] = {
ASSET_green_forest_jungle_surface_models_indices
};

NJS_MESHSET_GC24 green_forest_jungle_surface_models_object_model_meshes[1] = {
#include "assets/stg03D/jungle_surface_models_object_model_meshes.inc"
    { jungle_surface_models_object_model_meshes_fields_0(green_forest_jungle_surface_models_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_forest_jungle_surface_models_points[6] = {
ASSET_green_forest_jungle_surface_models_points
};

NJS_VECTOR green_forest_jungle_surface_models_normals[6] = {
ASSET_green_forest_jungle_surface_models_normals
};

NJS_MODEL green_forest_jungle_surface_models_object_model = {
#include "assets/stg03D/forest_jungle_surface_models_object_model.inc"
    forest_jungle_surface_models_object_model_fields_0(green_forest_jungle_surface_models_points, green_forest_jungle_surface_models_normals, (NJS_MESHSET*)&green_forest_jungle_surface_models_object_model_meshes, green_forest_jungle_surface_models_ninja_materials)
};

NJS_OBJECT green_forest_jungle_surface_models_object = {
#include "assets/stg03D/green_forest_jungle_surface_models_object.inc"
    green_forest_jungle_surface_models_object_fields_0(&green_forest_jungle_surface_models_object_model, NULL, NULL)
};

#include "assets/stg05D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkNormalStream12 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream264 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[264];
    Uint32 end;
} CnkNormalStream264;
size_assert(CnkNormalStream264, 6348);

typedef struct CnkNormalStream32 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);

extern char pumpkin_hill_miu128_loco001_label_1[15];
extern char pumpkin_hill_miu128_loco002_label_1[15];
extern char pumpkin_hill_miu128_loco003_label_1[15];
extern char pumpkin_hill_miu128_loco004_label_1[15];
extern char pumpkin_hill_miu128_loco005_label_1[15];
extern char pumpkin_hill_miu128_loco006_label_1[15];
extern char pumpkin_hill_miu64_loco002_label_2[14];
extern char pumpkin_hill_miu64_loco003_label_1[14];
extern char pumpkin_hill_miu64_loco004_label_2[14];
extern char pumpkin_hill_miu64_loco005_label_2[14];
extern NJS_TEXNAME pumpkin_hill_vertex_resources_texture_list_1_names[10];
extern NJS_TEXLIST pumpkin_hill_vertex_resources_texture_list_1;
extern Sint16 pumpkin_hill_vertex_resources_chunk_object_1_model_polygons[262];
extern CnkNormalStream32 pumpkin_hill_vertex_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_vertex_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_1;
extern Sint16 pumpkin_hill_vertex_resources_chunk_object_2_model_polygons[96];
extern CnkNormalStream16 pumpkin_hill_vertex_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_vertex_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_2;
extern Sint16 pumpkin_hill_vertex_resources_chunk_object_3_model_polygons[130];
extern CnkNormalStream12 pumpkin_hill_vertex_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_vertex_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_3;
extern Sint16 pumpkin_hill_vertex_resources_chunk_object_4_model_polygons[1884];
extern CnkNormalStream264 pumpkin_hill_vertex_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL pumpkin_hill_vertex_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_4;
extern NJS_MATERIAL pumpkin_hill_vertex_resources_ninja_materials[1];
extern Sint16 pumpkin_hill_vertex_resources_object_model_meshes_1_indices[32];
extern NJS_MESHSET_GC24 pumpkin_hill_vertex_resources_object_model_meshes[1];
extern NJS_POINT3 pumpkin_hill_vertex_resources_object_model_points[12];
extern NJS_VECTOR pumpkin_hill_vertex_resources_object_model_normals[12];
extern NJS_MODEL pumpkin_hill_vertex_resources_object_model;
extern NJS_OBJECT pumpkin_hill_vertex_resources_object;

char pumpkin_hill_miu128_loco001_label_1[15] __attribute__((aligned(4))) = "miu128_loco001";

char pumpkin_hill_miu128_loco002_label_1[15] __attribute__((aligned(4))) = "miu128_loco002";

char pumpkin_hill_miu128_loco003_label_1[15] __attribute__((aligned(4))) = "miu128_loco003";

char pumpkin_hill_miu128_loco004_label_1[15] __attribute__((aligned(4))) = "miu128_loco004";

char pumpkin_hill_miu128_loco005_label_1[15] __attribute__((aligned(4))) = "miu128_loco005";

char pumpkin_hill_miu128_loco006_label_1[15] __attribute__((aligned(4))) = "miu128_loco006";

char pumpkin_hill_miu64_loco002_label_2[14] __attribute__((aligned(4))) = "miu64_loco002";

char pumpkin_hill_miu64_loco003_label_1[14] __attribute__((aligned(4))) = "miu64_loco003";

char pumpkin_hill_miu64_loco004_label_2[14] __attribute__((aligned(4))) = "miu64_loco004";

char pumpkin_hill_miu64_loco005_label_2[14] __attribute__((aligned(4))) = "miu64_loco005";

NJS_TEXNAME pumpkin_hill_vertex_resources_texture_list_1_names[10] = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_texture_list_1_names.inc"
    { pumpkin_hill_vertex_resources_texture_list_1_names_fields_0(pumpkin_hill_miu128_loco001_label_1) },
    { pumpkin_hill_vertex_resources_texture_list_1_names_fields_1(pumpkin_hill_miu128_loco002_label_1) },
    { pumpkin_hill_vertex_resources_texture_list_1_names_fields_2(pumpkin_hill_miu128_loco003_label_1) },
    { pumpkin_hill_vertex_resources_texture_list_1_names_fields_3(pumpkin_hill_miu128_loco004_label_1) },
    { pumpkin_hill_vertex_resources_texture_list_1_names_fields_4(pumpkin_hill_miu128_loco005_label_1) },
    { pumpkin_hill_vertex_resources_texture_list_1_names_fields_5(pumpkin_hill_miu128_loco006_label_1) },
    { pumpkin_hill_vertex_resources_texture_list_1_names_fields_6(pumpkin_hill_miu64_loco002_label_2) },
    { pumpkin_hill_vertex_resources_texture_list_1_names_fields_7(pumpkin_hill_miu64_loco003_label_1) },
    { pumpkin_hill_vertex_resources_texture_list_1_names_fields_8(pumpkin_hill_miu64_loco004_label_2) },
    { pumpkin_hill_vertex_resources_texture_list_1_names_fields_9(pumpkin_hill_miu64_loco005_label_2) },
};

NJS_TEXLIST pumpkin_hill_vertex_resources_texture_list_1 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_texture_list_1.inc"
    pumpkin_hill_vertex_resources_texture_list_1_fields_0(pumpkin_hill_vertex_resources_texture_list_1_names)
};

Sint16 pumpkin_hill_vertex_resources_chunk_object_1_model_polygons[262] = {
ASSET_pumpkin_hill_vertex_resources_chunk_object_1_model_polygons
};

CnkNormalStream32 pumpkin_hill_vertex_resources_chunk_object_1_model_vertices = {
ASSET_pumpkin_hill_vertex_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_vertex_resources_chunk_object_1_model = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_chunk_object_1_model.inc"
    pumpkin_hill_vertex_resources_chunk_object_1_model_fields_0((Sint32*)&pumpkin_hill_vertex_resources_chunk_object_1_model_vertices, pumpkin_hill_vertex_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_1 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_chunk_object_1.inc"
    pumpkin_hill_vertex_resources_chunk_object_1_fields_0(&pumpkin_hill_vertex_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 pumpkin_hill_vertex_resources_chunk_object_2_model_polygons[96] = {
ASSET_pumpkin_hill_vertex_resources_chunk_object_2_model_polygons
};

CnkNormalStream16 pumpkin_hill_vertex_resources_chunk_object_2_model_vertices = {
ASSET_pumpkin_hill_vertex_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_vertex_resources_chunk_object_2_model = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_chunk_object_2_model.inc"
    pumpkin_hill_vertex_resources_chunk_object_2_model_fields_0((Sint32*)&pumpkin_hill_vertex_resources_chunk_object_2_model_vertices, pumpkin_hill_vertex_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_2 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_chunk_object_2.inc"
    pumpkin_hill_vertex_resources_chunk_object_2_fields_0(&pumpkin_hill_vertex_resources_chunk_object_2_model, NULL, &pumpkin_hill_vertex_resources_chunk_object_1)
};

Sint16 pumpkin_hill_vertex_resources_chunk_object_3_model_polygons[130] = {
ASSET_pumpkin_hill_vertex_resources_chunk_object_3_model_polygons
};

CnkNormalStream12 pumpkin_hill_vertex_resources_chunk_object_3_model_vertices = {
ASSET_pumpkin_hill_vertex_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_vertex_resources_chunk_object_3_model = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_chunk_object_3_model.inc"
    pumpkin_hill_vertex_resources_chunk_object_3_model_fields_0((Sint32*)&pumpkin_hill_vertex_resources_chunk_object_3_model_vertices, pumpkin_hill_vertex_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_3 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_chunk_object_3.inc"
    pumpkin_hill_vertex_resources_chunk_object_3_fields_0(&pumpkin_hill_vertex_resources_chunk_object_3_model, NULL, &pumpkin_hill_vertex_resources_chunk_object_2)
};

Sint16 pumpkin_hill_vertex_resources_chunk_object_4_model_polygons[1884] = {
ASSET_pumpkin_hill_vertex_resources_chunk_object_4_model_polygons
};

CnkNormalStream264 pumpkin_hill_vertex_resources_chunk_object_4_model_vertices = {
ASSET_pumpkin_hill_vertex_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL pumpkin_hill_vertex_resources_chunk_object_4_model = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_chunk_object_4_model.inc"
    pumpkin_hill_vertex_resources_chunk_object_4_model_fields_0((Sint32*)&pumpkin_hill_vertex_resources_chunk_object_4_model_vertices, pumpkin_hill_vertex_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT pumpkin_hill_vertex_resources_chunk_object_4 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_chunk_object_4.inc"
    pumpkin_hill_vertex_resources_chunk_object_4_fields_0(&pumpkin_hill_vertex_resources_chunk_object_4_model, &pumpkin_hill_vertex_resources_chunk_object_3, NULL)
};

NJS_MATERIAL pumpkin_hill_vertex_resources_ninja_materials[1] = {
ASSET_pumpkin_hill_vertex_resources_ninja_materials
};

Sint16 pumpkin_hill_vertex_resources_object_model_meshes_1_indices[32] = {
ASSET_pumpkin_hill_vertex_resources_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pumpkin_hill_vertex_resources_object_model_meshes[1] = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_object_model_meshes.inc"
    { pumpkin_hill_vertex_resources_object_model_meshes_fields_0(pumpkin_hill_vertex_resources_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pumpkin_hill_vertex_resources_object_model_points[12] = {
ASSET_pumpkin_hill_vertex_resources_object_model_points
};

NJS_VECTOR pumpkin_hill_vertex_resources_object_model_normals[12] = {
ASSET_pumpkin_hill_vertex_resources_object_model_normals
};

NJS_MODEL pumpkin_hill_vertex_resources_object_model = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_object_model.inc"
    pumpkin_hill_vertex_resources_object_model_fields_0(pumpkin_hill_vertex_resources_object_model_points, pumpkin_hill_vertex_resources_object_model_normals, (NJS_MESHSET*)&pumpkin_hill_vertex_resources_object_model_meshes, pumpkin_hill_vertex_resources_ninja_materials)
};

NJS_OBJECT pumpkin_hill_vertex_resources_object = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_object.inc"
    pumpkin_hill_vertex_resources_object_fields_0(&pumpkin_hill_vertex_resources_object_model, NULL, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[49];
    Uint32 end;
} CnkDiffuseStream49;

extern NJS_TEXLIST pumpkin_hill_vertex_resources_texture_list_1;
extern NJS_TEXLIST pumpkin_hill_snow_and_splash_particles_texture_list_2;

NJS_POINT3 pumpkin_hill_vertex_resources_points_1[40] = {
ASSET_pumpkin_hill_vertex_resources_points_1
};

PATH_TAG pumpkin_hill_vertex_resources_route_1 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_route_1.inc"
    pumpkin_hill_vertex_resources_route_1_fields_0((PATH_TABLE *)pumpkin_hill_vertex_resources_points_1, NULL)
};

NJS_POINT3 pumpkin_hill_vertex_resources_points_2[70] = {
ASSET_pumpkin_hill_vertex_resources_points_2
};

PATH_TAG pumpkin_hill_vertex_resources_route_2 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_route_2.inc"
    pumpkin_hill_vertex_resources_route_2_fields_0((PATH_TABLE *)pumpkin_hill_vertex_resources_points_2, NULL)
};

NJS_POINT3 pumpkin_hill_vertex_resources_points_3[80] = {
ASSET_pumpkin_hill_vertex_resources_points_3
};

PATH_TAG pumpkin_hill_vertex_resources_route_3 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_route_3.inc"
    pumpkin_hill_vertex_resources_route_3_fields_0((PATH_TABLE *)pumpkin_hill_vertex_resources_points_3, NULL)
};

NJS_POINT3 pumpkin_hill_vertex_resources_points_4[27] = {
ASSET_pumpkin_hill_vertex_resources_points_4
};

PATH_TAG pumpkin_hill_vertex_resources_route_4 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_route_4.inc"
    pumpkin_hill_vertex_resources_route_4_fields_0((PATH_TABLE *)pumpkin_hill_vertex_resources_points_4, NULL)
};

f32 pumpkin_vertex_float_value =
ASSET_lbl_5_data_36C88
;

NJS_POINT3 pumpkin_hill_vertex_resources_points_5 = {
ASSET_pumpkin_hill_vertex_resources_points_5
};

PATH_TAG *pumpkin_hill_vertex_resources_route_table[5] = { &pumpkin_hill_vertex_resources_route_1, &pumpkin_hill_vertex_resources_route_4, &pumpkin_hill_vertex_resources_route_1, &pumpkin_hill_vertex_resources_route_2, &pumpkin_hill_vertex_resources_route_3 };

NJS_TEXLIST *pumpkin_hill_vertex_resources_texture_list_table[3] __attribute__((aligned(8))) = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_texture_list_table.inc"
    pumpkin_hill_vertex_resources_texture_list_table_fields_0(&pumpkin_hill_vertex_resources_texture_list_1, &pumpkin_hill_snow_and_splash_particles_texture_list_2),
};

CCL_INFO pumpkin_hill_vertex_resources_collision_shapes_1[2] = {
ASSET_pumpkin_hill_vertex_resources_collision_shapes_1
};

CCL_INFO pumpkin_hill_vertex_resources_collision_shapes_2[1] = {
ASSET_pumpkin_hill_vertex_resources_collision_shapes_2
};

NJS_POINT3 pumpkin_hill_vertex_resources_points_6 = {
ASSET_pumpkin_hill_vertex_resources_points_6
};

NJS_POINT3 pumpkin_hill_vertex_resources_points_7 = {
ASSET_pumpkin_hill_vertex_resources_points_7
};

f32 pumpkin_vertex_float_value_2 =
ASSET_lbl_5_data_36D64
;

f32 pumpkin_hill_route_platform_move_float_two_2 =
ASSET_pumpkin_hill_route_platform_move_float_two_2
;

f32 pumpkin_hill_route_platform_move_float_three =
ASSET_pumpkin_hill_route_platform_move_float_three
;

task *pumpkin_hill_vertex_resources_task_pointer[10] = { NULL };

u32 pumpkin_hill_vertex_resources_word_data =
ASSET_pumpkin_hill_vertex_resources_word_data
;

char pumpkin_hill_miu64_mo007_label_1[12] __attribute__((aligned(8))) = "miu64_mo007";

char pumpkin_hill_miu64_mo008_label_1[12] __attribute__((aligned(4))) = "miu64_mo008";

char pumpkin_hill_miu64_mo009_label_1[12] __attribute__((aligned(4))) = "miu64_mo009";

NJS_TEXNAME pumpkin_hill_vertex_resources_texture_list_2_names[3] = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_texture_list_2_names.inc"
    { pumpkin_hill_vertex_resources_texture_list_2_names_fields_0(pumpkin_hill_miu64_mo007_label_1) },
    { pumpkin_hill_vertex_resources_texture_list_2_names_fields_1(pumpkin_hill_miu64_mo008_label_1) },
    { pumpkin_hill_vertex_resources_texture_list_2_names_fields_2(pumpkin_hill_miu64_mo009_label_1) },
};

NJS_TEXLIST pumpkin_hill_vertex_resources_texture_list_2 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_texture_list_2.inc"
    pumpkin_hill_vertex_resources_texture_list_2_fields_0(pumpkin_hill_vertex_resources_texture_list_2_names)
};

Sint16 pumpkin_hill_vertex_resources_chunk_model_5_polygon_list[476] = {
ASSET_pumpkin_hill_vertex_resources_chunk_model_5_polygon_list
};

CnkDiffuseStream49 pumpkin_hill_vertex_resources_vertex_list = {
ASSET_pumpkin_hill_vertex_resources_vertex_list
};

NJS_CNK_MODEL pumpkin_hill_vertex_resources_chunk_model_5 = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_chunk_model_5.inc"
    pumpkin_hill_vertex_resources_chunk_model_5_fields_0((Sint32*)&pumpkin_hill_vertex_resources_vertex_list, pumpkin_hill_vertex_resources_chunk_model_5_polygon_list)
};

NJS_TEXLIST *pumpkin_hill_vertex_resources_texture_lists[2] = {
#include "assets/stg05D/pumpkin_hill_vertex_resources_texture_lists.inc"
    pumpkin_hill_vertex_resources_texture_lists_fields_0(&pumpkin_hill_vertex_resources_texture_list_2),
};

CCL_INFO pumpkin_hill_vertex_resources_collision_shapes_3[3] = {
ASSET_pumpkin_hill_vertex_resources_collision_shapes_3
};

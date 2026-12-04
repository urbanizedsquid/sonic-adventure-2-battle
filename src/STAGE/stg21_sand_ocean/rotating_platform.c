/** Sand Ocean rotating platform with mobile collision and positional sound. */
#include "assets/stg21D/kd_so_mixed_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream13[(sizeof(CnkDiffuseStream13) == 220) ? 1 : -1];
extern char sand_ocean_kd_so_hasira1_label_3[14];
extern char sand_ocean_kd_so_hasira2_label_2[14];
extern char sand_ocean_kd_so_hasira4_label_2[14];
extern char sand_ocean_kd_so_hasira5_label_5[14];
extern char sand_ocean_kd_so_kabe1_label_2[12];
extern char sand_ocean_kd_so_kabe2_label_5[12];
extern char sand_ocean_kd_so_kabe4_label_1[12];
extern char sand_ocean_kd_so_kage1_label_3[12];
extern char sand_ocean_kd_so_kage2_label_1[12];
extern NJS_TEXNAME sand_ocean_kd_so_mixed_models_texture_list_names[9];
extern NJS_TEXLIST sand_ocean_kd_so_mixed_models_texture_list;
extern NJS_POINT3 sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_1_components[337];
extern Uint32 sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_2_components[337];
extern NJS_TEX sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_3_components[530];
extern GJS_ARRAY sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_2_materials[1];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_3_materials[1];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_4_materials[1];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_5_materials[1];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_6_materials[1];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_7_materials[1];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_8_materials[1];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_9_materials[1];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_10_materials[2];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_11_materials[1];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_1_display_list[576];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_2_display_list[288];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_3_display_list[96];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_4_display_list[128];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_5_display_list[128];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_6_display_list[128];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_7_display_list[64];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_8_display_list[96];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_9_display_list[96];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_10_display_list[224];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_11_display_list[800];
extern GJS_MESHSET sand_ocean_kd_so_mixed_models_geometry_meshes_1[11];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_2_1_materials[10];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_2_2_materials[2];
extern GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_2_3_materials[1];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_2_1_display_list[160];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_2_2_display_list[160];
extern Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_2_3_display_list[896];
extern GJS_MESHSET sand_ocean_kd_so_mixed_models_geometry_meshes_2[3];
extern GJS_MODEL sand_ocean_kd_so_mixed_models_geometry_model;
extern NJS_MATERIAL sand_ocean_kd_so_mixed_models_ninja_materials_1[1];
extern Sint16 sand_ocean_kd_so_mixed_models_object_1_model_meshes_1_indices[120];
extern NJS_MESHSET_GC24 sand_ocean_kd_so_mixed_models_object_1_model_meshes[1];
extern NJS_POINT3 sand_ocean_kd_so_mixed_models_object_1_model_points[56];
extern NJS_VECTOR sand_ocean_kd_so_mixed_models_object_1_model_normals[56];
extern NJS_MODEL sand_ocean_kd_so_mixed_models_object_1_model;
extern NJS_OBJECT sand_ocean_kd_so_mixed_models_object_1;
extern NJS_MATERIAL sand_ocean_kd_so_mixed_models_ninja_materials_2[1];
extern Sint16 sand_ocean_kd_so_mixed_models_object_2_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 sand_ocean_kd_so_mixed_models_object_2_model_meshes[1];
extern NJS_POINT3 sand_ocean_kd_so_mixed_models_object_2_model_points[16];
extern NJS_VECTOR sand_ocean_kd_so_mixed_models_object_2_model_normals[16];
extern NJS_MODEL sand_ocean_kd_so_mixed_models_object_2_model;
extern NJS_OBJECT sand_ocean_kd_so_mixed_models_object_2;
extern Sint16 sand_ocean_kd_so_mixed_models_chunk_model_polygons[78];
extern CnkDiffuseStream13 sand_ocean_kd_so_mixed_models_chunk_model_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_mixed_models_chunk_model;

char sand_ocean_kd_so_hasira1_label_3[14] __attribute__((aligned(4))) = "kd_so_hasira1";

char sand_ocean_kd_so_hasira2_label_2[14] __attribute__((aligned(4))) = "kd_so_hasira2";

char sand_ocean_kd_so_hasira4_label_2[14] __attribute__((aligned(4))) = "kd_so_hasira4";

char sand_ocean_kd_so_hasira5_label_5[14] __attribute__((aligned(4))) = "kd_so_hasira5";

char sand_ocean_kd_so_kabe1_label_2[12] __attribute__((aligned(4))) = "kd_so_kabe1";

char sand_ocean_kd_so_kabe2_label_5[12] __attribute__((aligned(4))) = "kd_so_kabe2";

char sand_ocean_kd_so_kabe4_label_1[12] __attribute__((aligned(4))) = "kd_so_kabe4";

char sand_ocean_kd_so_kage1_label_3[12] __attribute__((aligned(4))) = "kd_so_kage1";

char sand_ocean_kd_so_kage2_label_1[12] __attribute__((aligned(4))) = "kd_so_kage2";

NJS_TEXNAME sand_ocean_kd_so_mixed_models_texture_list_names[9] = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_texture_list_names.inc"
    { sand_ocean_kd_so_mixed_models_texture_list_names_fields_0(sand_ocean_kd_so_hasira1_label_3) },
    { sand_ocean_kd_so_mixed_models_texture_list_names_fields_1(sand_ocean_kd_so_hasira2_label_2) },
    { sand_ocean_kd_so_mixed_models_texture_list_names_fields_2(sand_ocean_kd_so_hasira4_label_2) },
    { sand_ocean_kd_so_mixed_models_texture_list_names_fields_3(sand_ocean_kd_so_hasira5_label_5) },
    { sand_ocean_kd_so_mixed_models_texture_list_names_fields_4(sand_ocean_kd_so_kabe1_label_2) },
    { sand_ocean_kd_so_mixed_models_texture_list_names_fields_5(sand_ocean_kd_so_kabe2_label_5) },
    { sand_ocean_kd_so_mixed_models_texture_list_names_fields_6(sand_ocean_kd_so_kabe4_label_1) },
    { sand_ocean_kd_so_mixed_models_texture_list_names_fields_7(sand_ocean_kd_so_kage1_label_3) },
    { sand_ocean_kd_so_mixed_models_texture_list_names_fields_8(sand_ocean_kd_so_kage2_label_1) },
};

NJS_TEXLIST sand_ocean_kd_so_mixed_models_texture_list = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_texture_list.inc"
    sand_ocean_kd_so_mixed_models_texture_list_fields_0(sand_ocean_kd_so_mixed_models_texture_list_names)
};

NJS_POINT3 sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_1_components[337] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_1_components
};

Uint32 sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_2_components[337] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_2_components
};

NJS_TEX sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_3_components[530] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays.inc"
    { sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_fields_0(sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_1_components) },
    { sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_fields_1(sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_2_components) },
    { sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_fields_2(sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_3_components) },
    { sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_1_materials[10] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_1_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_2_materials[1] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_2_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_3_materials[1] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_3_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_4_materials[1] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_4_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_5_materials[1] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_5_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_6_materials[1] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_6_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_7_materials[1] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_7_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_8_materials[1] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_8_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_9_materials[1] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_9_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_10_materials[2] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_10_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_1_11_materials[1] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_11_materials
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_1_display_list[576] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_1_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_2_display_list[288] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_2_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_3_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_4_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_5_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_6_display_list[128] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_6_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_7_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_8_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_8_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_9_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_9_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_10_display_list[224] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_10_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_1_11_display_list[800] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_1_11_display_list
};

GJS_MESHSET sand_ocean_kd_so_mixed_models_geometry_meshes_1[11] = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_geometry_meshes_1.inc"
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_0(sand_ocean_kd_so_mixed_models_geometry_meshes_1_1_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_1_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_1(sand_ocean_kd_so_mixed_models_geometry_meshes_1_2_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_2_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_2(sand_ocean_kd_so_mixed_models_geometry_meshes_1_3_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_3_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_3(sand_ocean_kd_so_mixed_models_geometry_meshes_1_4_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_4_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_4(sand_ocean_kd_so_mixed_models_geometry_meshes_1_5_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_5_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_5(sand_ocean_kd_so_mixed_models_geometry_meshes_1_6_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_6_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_6(sand_ocean_kd_so_mixed_models_geometry_meshes_1_7_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_7_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_7(sand_ocean_kd_so_mixed_models_geometry_meshes_1_8_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_8_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_8(sand_ocean_kd_so_mixed_models_geometry_meshes_1_9_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_9_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_9(sand_ocean_kd_so_mixed_models_geometry_meshes_1_10_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_10_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_1_fields_10(sand_ocean_kd_so_mixed_models_geometry_meshes_1_11_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_1_11_display_list) },
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_2_1_materials[10] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_2_1_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_2_2_materials[2] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_2_2_materials
};

GJS_MATERIAL sand_ocean_kd_so_mixed_models_geometry_meshes_2_3_materials[1] = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_2_3_materials
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_2_1_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_2_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_2_2_display_list
};

Uint8 sand_ocean_kd_so_mixed_models_geometry_meshes_2_3_display_list[896] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_mixed_models_geometry_meshes_2_3_display_list
};

GJS_MESHSET sand_ocean_kd_so_mixed_models_geometry_meshes_2[3] = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_geometry_meshes_2.inc"
    { sand_ocean_kd_so_mixed_models_geometry_meshes_2_fields_0(sand_ocean_kd_so_mixed_models_geometry_meshes_2_1_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_2_1_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_2_fields_1(sand_ocean_kd_so_mixed_models_geometry_meshes_2_2_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_2_2_display_list) },
    { sand_ocean_kd_so_mixed_models_geometry_meshes_2_fields_2(sand_ocean_kd_so_mixed_models_geometry_meshes_2_3_materials, sand_ocean_kd_so_mixed_models_geometry_meshes_2_3_display_list) },
};

GJS_MODEL sand_ocean_kd_so_mixed_models_geometry_model = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_geometry_model.inc"
    sand_ocean_kd_so_mixed_models_geometry_model_fields_0(sand_ocean_kd_so_mixed_models_geometry_model_vertex_arrays, NULL, sand_ocean_kd_so_mixed_models_geometry_meshes_1, sand_ocean_kd_so_mixed_models_geometry_meshes_2)
};

NJS_MATERIAL sand_ocean_kd_so_mixed_models_ninja_materials_1[1] = {
ASSET_sand_ocean_kd_so_mixed_models_ninja_materials_1
};

Sint16 sand_ocean_kd_so_mixed_models_object_1_model_meshes_1_indices[120] = {
ASSET_sand_ocean_kd_so_mixed_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 sand_ocean_kd_so_mixed_models_object_1_model_meshes[1] = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_object_1_model_meshes.inc"
    { sand_ocean_kd_so_mixed_models_object_1_model_meshes_fields_0(sand_ocean_kd_so_mixed_models_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_kd_so_mixed_models_object_1_model_points[56] = {
ASSET_sand_ocean_kd_so_mixed_models_object_1_model_points
};

NJS_VECTOR sand_ocean_kd_so_mixed_models_object_1_model_normals[56] = {
ASSET_sand_ocean_kd_so_mixed_models_object_1_model_normals
};

NJS_MODEL sand_ocean_kd_so_mixed_models_object_1_model = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_object_1_model.inc"
    sand_ocean_kd_so_mixed_models_object_1_model_fields_0(sand_ocean_kd_so_mixed_models_object_1_model_points, sand_ocean_kd_so_mixed_models_object_1_model_normals, (NJS_MESHSET*)&sand_ocean_kd_so_mixed_models_object_1_model_meshes, sand_ocean_kd_so_mixed_models_ninja_materials_1)
};

NJS_OBJECT sand_ocean_kd_so_mixed_models_object_1 = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_object_1.inc"
    sand_ocean_kd_so_mixed_models_object_1_fields_0(&sand_ocean_kd_so_mixed_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_kd_so_mixed_models_ninja_materials_2[1] = {
ASSET_sand_ocean_kd_so_mixed_models_ninja_materials_2
};

Sint16 sand_ocean_kd_so_mixed_models_object_2_model_meshes_1_indices[20] = {
ASSET_sand_ocean_kd_so_mixed_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 sand_ocean_kd_so_mixed_models_object_2_model_meshes[1] = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_object_2_model_meshes.inc"
    { sand_ocean_kd_so_mixed_models_object_2_model_meshes_fields_0(sand_ocean_kd_so_mixed_models_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_kd_so_mixed_models_object_2_model_points[16] = {
ASSET_sand_ocean_kd_so_mixed_models_object_2_model_points
};

NJS_VECTOR sand_ocean_kd_so_mixed_models_object_2_model_normals[16] = {
ASSET_sand_ocean_kd_so_mixed_models_object_2_model_normals
};

NJS_MODEL sand_ocean_kd_so_mixed_models_object_2_model = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_object_2_model.inc"
    sand_ocean_kd_so_mixed_models_object_2_model_fields_0(sand_ocean_kd_so_mixed_models_object_2_model_points, sand_ocean_kd_so_mixed_models_object_2_model_normals, (NJS_MESHSET*)&sand_ocean_kd_so_mixed_models_object_2_model_meshes, sand_ocean_kd_so_mixed_models_ninja_materials_2)
};

NJS_OBJECT sand_ocean_kd_so_mixed_models_object_2 = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_object_2.inc"
    sand_ocean_kd_so_mixed_models_object_2_fields_0(&sand_ocean_kd_so_mixed_models_object_2_model, NULL, NULL)
};

Sint16 sand_ocean_kd_so_mixed_models_chunk_model_polygons[78] = {
ASSET_sand_ocean_kd_so_mixed_models_chunk_model_polygons
};

CnkDiffuseStream13 sand_ocean_kd_so_mixed_models_chunk_model_vertices = {
ASSET_sand_ocean_kd_so_mixed_models_chunk_model_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_mixed_models_chunk_model = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_chunk_model.inc"
    sand_ocean_kd_so_mixed_models_chunk_model_fields_0((Sint32*)&sand_ocean_kd_so_mixed_models_chunk_model_vertices, sand_ocean_kd_so_mixed_models_chunk_model_polygons)
};

NJS_TEXLIST *sand_ocean_kd_so_mixed_models_texture_lists[2] = {
#include "assets/stg21D/sand_ocean_kd_so_mixed_models_texture_lists.inc"
    sand_ocean_kd_so_mixed_models_texture_lists_fields_0(&sand_ocean_kd_so_mixed_models_texture_list),
};
s32 sand_ocean_kd_so_mixed_models_signed_words_1 =
ASSET_sand_ocean_kd_so_mixed_models_signed_words_1
;
s32 sand_ocean_kd_so_mixed_models_signed_words_2 =
ASSET_sand_ocean_kd_so_mixed_models_signed_words_2
;
f32 sandocean_rotating_platform_distance_threshold =
ASSET_lbl_21_data_56B24
;

#include "assets/stg21D/rotating_platform.inc"

#include <common/stage_model_draw_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <OBJECT/reuse/owned_mobile_land_destroy.h>
#include <stddef.h>
#define FRAME ((s32)sa2GameState.stageFrameCount)
#define ROTATION(t) (((t)->twp->ang.z&1)?-(t)->twp->ang.x:(t)->twp->ang.x)
extern NJS_OBJECT sand_ocean_kd_so_mixed_models_object_1;
extern NJS_OBJECT sand_ocean_kd_so_mixed_models_object_2;
extern CCL_INFO sand_ocean_rotating_platform_collision_shapes[];
extern NJS_CNK_MODEL sand_ocean_kd_so_mixed_models_chunk_model;
extern GJS_MODEL sand_ocean_kd_so_mixed_models_geometry_model;
extern NJS_TEXLIST sand_ocean_kd_so_mixed_models_texture_list;
extern NJS_TEXLIST Stg21FireTextures;
extern s32 sand_ocean_kd_so_mixed_models_signed_words_1;
extern s32 sand_ocean_kd_so_mixed_models_signed_words_2;
extern f32 sandocean_rotating_platform_distance_threshold;
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void DrawUniformScaledGinjaModel(GJS_MODEL *, f32);
void DrawUniformScaledChunkModel(NJS_CNK_MODEL *, f32);
void ClearShadowTextureState(void);
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);
void __njColorBlendingMode(s32, s32);
void RotatingPlatformDisp(task *);
void MobileLandChildFollowParent(task *);
void RotatingPlatformLandDestroy(task *);
void ObjectKaitenDest(task *);
void ObjectKaitenExec(task *);
void ObjectKaitenDisp(task *);
void RotatingPlatformInit(task *);
size_assert(NJS_OBJECT, 56);
size_assert(forcewk, 28);
static_assert(offsetof(NJS_OBJECT, pos) == 8);
static_assert(offsetof(forcewk, pos_spd) == 16);
void ObjectKaiten(task *owner)
{
    taskwk *work = owner->twp;
    if (!CheckRangeOut(owner)) {
        if (CreateChildTask(6, RotatingPlatformInit, owner)) {
            NJS_OBJECT *object;
            owner->disp = ObjectKaitenDisp;
            owner->exec = ObjectKaitenExec;
            owner->dest = ObjectKaitenDest;
            owner->work.l = work->ang.y + FRAME * ROTATION(owner);
            object = LandAllocMobileObject();
            *object = sand_ocean_kd_so_mixed_models_object_1;
            owner->awp = (anywk *)object;
            object->evalflags &= ~7;
            object->scl[0] = object->scl[1] = object->scl[2] = 1 + owner->twp->scl.x;
            object->ang.x = 0;
            object->ang.y = owner->work.l;
            object->ang.z = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            LandAddMobileEntry(0x28000001, owner, object);
            CCL_Init(owner, sand_ocean_rotating_platform_collision_shapes, 1, 4);
        }
    }
}

void ObjectKaitenDest(task *owner)
{
    if ( owner -> awp ) {
        LandRemoveMobileEntry( owner ,  owner -> awp );
        LandFreeMobileObject( owner -> awp );
    }
     owner -> awp  = 0;
}


/** Moves the platform and its collision together while placing its sounds near the moving surface. */
void ObjectKaitenExec(task *owner)
{
    taskwk *work = owner->twp;
    if (!CheckRangeOut(owner)) {
        NJS_OBJECT *object;
        Angle rotation;
        float x;
        float z;
        NJS_POINT3 soundPosition;
        owner->work.l = work->ang.y + FRAME * ROTATION(owner);
        object = (NJS_OBJECT *)owner->awp;
        rotation = ROTATION(owner);
        RotatePointXZ(playertwp[0]->pos.x - work->pos.x,
        playertwp[0]->pos.z - work->pos.z, rotation, &x, &z);
        owner->fwp[0].pos_spd.x = owner->fwp[1].pos_spd.x = x - (playertwp[0]->pos.x - work->pos.x);
        owner->fwp[0].pos_spd.y = owner->fwp[1].pos_spd.y = 0;
        owner->fwp[0].pos_spd.z = owner->fwp[1].pos_spd.z = z - (playertwp[0]->pos.z - work->pos.z);
        owner->fwp[0].ang_spd.x = owner->fwp[1].ang_spd.x = 0;
        owner->fwp[0].ang_spd.y = owner->fwp[1].ang_spd.y = -rotation;
        owner->fwp[0].ang_spd.z = owner->fwp[1].ang_spd.z = 0;
        object->ang.y = owner->work.l;
        if (EitherPlayerWithinSphere(&object->pos, 15 + 150 * (1 + owner->twp->scl.x))) work->flag |= 0x100;
        else work->flag &= ~0x100;
        CCL_Entry(owner);
        soundPosition = work->pos;
        soundPosition.y += 10.0f * (1 + owner->twp->scl.x);
        SE_CallV2_Timer(1, owner, 1, (short)sand_ocean_kd_so_mixed_models_signed_words_1, 15, &soundPosition);
        if (njDistanceP2P(&playertwp[0]->pos, &soundPosition) < sandocean_rotating_platform_distance_threshold)
            SE_CallV2_Timer(2, (char *)owner + 1, 1, (short)sand_ocean_kd_so_mixed_models_signed_words_2, 15, &soundPosition);
    }
}

void ObjectKaitenDisp(task *owner)
{
    taskwk *work = owner->twp;
    Angle3 angle;
    NJS_POINT3 translation;
    sand_ocean_kd_so_mixed_models_chunk_model.plist[7] = (sand_ocean_kd_so_mixed_models_chunk_model.plist[7] & 0xc000) | (FRAME & 15);
    OnControl3D(0x2400);
    njPushMatrixEx();
    angle.x = angle.z = 0;
    angle.y = owner->work.l;
    njTranslateEx(&work->pos);
    njRotateY(0, owner->work.l);
    njSetTexture(&sand_ocean_kd_so_mixed_models_texture_list);
    SelectShadowTextures(255, &work->pos, 150);
    gjSetTexMtx(&work->pos, &angle);
    DrawUniformScaledGinjaModel(&sand_ocean_kd_so_mixed_models_geometry_model, 1 + owner->twp->scl.x);
    ClearShadowTextureState();
    njGetTranslation(0, &translation);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&translation);
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(&Stg21FireTextures);
    DrawUniformScaledChunkModel(&sand_ocean_kd_so_mixed_models_chunk_model, 1 + owner->twp->scl.x);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njPopMatrixEx();
    njPopMatrixEx();
    OffControl3D(0x2400);
}

void RotatingPlatformInit(task *owner)
{
    taskwk *work = owner->twp;
    task *parent = owner->ptp;
    NJS_OBJECT *object;
    work->pos = parent->twp->pos;
    work->ang = parent->twp->ang;
    work->scl = parent->twp->scl;
    owner->disp = RotatingPlatformDisp;
    owner->exec = MobileLandChildFollowParent;
    owner->dest = RotatingPlatformLandDestroy;
    object = LandAllocMobileObject();
    owner->awp = (anywk *)object;
    *object = sand_ocean_kd_so_mixed_models_object_2;
    object->evalflags &= ~7;
    object->scl[0] = object->scl[1] = object->scl[2] = 1 + owner->twp->scl.x;
    object->ang.x = 0;
    object->ang.y = parent->work.l;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(0x28004001, owner, object);
}

void RotatingPlatformLandDestroy(task *object)
{
    if (object->awp) {
        LandRemoveMobileEntry(object, object->awp);
        LandFreeMobileObject(object->awp);
    }
    object->awp = NULL;
}

void MobileLandChildFollowParent(task *owner)
{
    taskwk *work = owner->twp;
    task *parent = owner->ptp;

    work->pos = parent->twp->pos;
    work->ang = parent->twp->ang;
    work->scl = parent->twp->scl;
    ((NJS_OBJECT *)owner->awp)->ang.y = parent->work.l;
    if (parent->twp->flag & 0x100)
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}

void RotatingPlatformDisp(task *owner)
{
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO sand_ocean_rotating_platform_collision_shapes[1] = {
ASSET_sand_ocean_rotating_platform_collision_shapes
};

#include "assets/stg21D/hikari_chunk_model.inc"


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
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
extern char sand_ocean_kd_so_hikari1_label_1[14];
extern NJS_TEXNAME sand_ocean_hikari_chunk_model_texture_list_names[1];
extern NJS_TEXLIST sand_ocean_hikari_chunk_model_texture_list;
extern Sint16 sand_ocean_hikari_chunk_model_polygons[56];
extern CnkDiffuseStream12 sand_ocean_hikari_chunk_model_vertices;
extern NJS_CNK_MODEL sand_ocean_hikari_chunk_model;

char sand_ocean_kd_so_hikari1_label_1[14] __attribute__((aligned(4))) = "kd_so_hikari1";

NJS_TEXNAME sand_ocean_hikari_chunk_model_texture_list_names[1] = {
#include "assets/stg21D/sand_ocean_hikari_chunk_model_texture_list_names.inc"
    { sand_ocean_hikari_chunk_model_texture_list_names_fields_0(sand_ocean_kd_so_hikari1_label_1) },
};

NJS_TEXLIST sand_ocean_hikari_chunk_model_texture_list = {
#include "assets/stg21D/sand_ocean_hikari_chunk_model_texture_list.inc"
    sand_ocean_hikari_chunk_model_texture_list_fields_0(sand_ocean_hikari_chunk_model_texture_list_names)
};

Sint16 sand_ocean_hikari_chunk_model_polygons[56] = {
ASSET_sand_ocean_hikari_chunk_model_polygons
};

CnkDiffuseStream12 sand_ocean_hikari_chunk_model_vertices = {
ASSET_sand_ocean_hikari_chunk_model_vertices
};

NJS_CNK_MODEL sand_ocean_hikari_chunk_model = {
#include "assets/stg21D/sand_ocean_hikari_chunk_model.inc"
    sand_ocean_hikari_chunk_model_fields_0((Sint32*)&sand_ocean_hikari_chunk_model_vertices, sand_ocean_hikari_chunk_model_polygons)
};

NJS_TEXLIST *sand_ocean_hikari_chunk_model_texture_lists[2] = {
#include "assets/stg21D/sand_ocean_hikari_chunk_model_texture_lists.inc"
    sand_ocean_hikari_chunk_model_texture_lists_fields_0(&sand_ocean_hikari_chunk_model_texture_list),
};
u32 sand_ocean_stg21_model_color =
ASSET_sand_ocean_stg21_model_color
;
s32 sand_ocean_hikari_chunk_model_word_data __attribute__((aligned(8))) = 18;
s32 sand_ocean_hikari_chunk_model_signed_words_1 =
ASSET_sand_ocean_hikari_chunk_model_signed_words_1
;
s32 sand_ocean_hikari_chunk_model_signed_words_2 =
ASSET_sand_ocean_hikari_chunk_model_signed_words_2
;

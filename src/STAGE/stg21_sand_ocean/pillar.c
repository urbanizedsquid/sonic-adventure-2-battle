/** Sand Ocean pillar that breaks when its linked targets are gone. */
#include "assets/stg21D/kd_so_gjs_basic_chunk_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <samt/sonic/task.h>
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
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char sand_ocean_kd_so_sekihi1_label_2[14];
extern char sand_ocean_kd_so_sekihi2_label_1[14];
extern char sand_ocean_kd_so_sekihi3_label_3[14];
extern NJS_TEXNAME sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_1_names[3];
extern NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_1;
extern NJS_POINT3 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_1_components[52];
extern Uint32 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_2_components[52];
extern NJS_TEX sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_3_components[54];
extern GJS_ARRAY sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_2_materials[1];
extern GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_3_materials[1];
extern Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_1_display_list[160];
extern Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_2_display_list[32];
extern Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_3_display_list[64];
extern GJS_MESHSET sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1[3];
extern GJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model;
extern GJS_OBJECT sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object;
extern char sand_ocean_kd_so_hasira5_label_6[14];
extern char sand_ocean_kd_so_kabe2_label_6[12];
extern NJS_TEXNAME sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_2_names[2];
extern NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_2;
extern NJS_POINT3 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_1_components[22];
extern Uint32 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_2_components[22];
extern NJS_TEX sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_3_components[32];
extern GJS_ARRAY sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_1_materials[10];
extern GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_2_materials[1];
extern Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_1_display_list[96];
extern Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_2_display_list[96];
extern GJS_MESHSET sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2[2];
extern GJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2;
extern char sand_ocean_kd_so_sekihi4_label_2[14];
extern char sand_ocean_kd_so_sekihi5_label_2[14];
extern NJS_TEXNAME sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_3_names[2];
extern NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_3;
extern NJS_POINT3 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_1_components[14];
extern Uint32 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_2_components[14];
extern NJS_TEX sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_3_components[20];
extern GJS_ARRAY sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_2_materials[1];
extern Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_1_display_list[32];
extern Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_2_display_list[96];
extern GJS_MESHSET sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3[2];
extern GJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3;
extern NJS_TEXNAME sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_4_names[1];
extern NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_4;
extern Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1_polygons[32];
extern CnkDiffuseStream4 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1;
extern Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2_polygons[32];
extern CnkDiffuseStream4 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2;
extern Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3_polygons[32];
extern CnkDiffuseStream4 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3;
extern NJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_ninja_materials_1[1];
extern Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_meshes[1];
extern NJS_POINT3 sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_points[8];
extern NJS_VECTOR sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_normals[8];
extern NJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model;
extern NJS_OBJECT sand_ocean_kd_so_gjs_basic_chunk_models_object_1;
extern NJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_ninja_materials_2[1];
extern Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_meshes_1_indices[62];
extern NJS_MESHSET_GC24 sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_meshes[1];
extern NJS_POINT3 sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_points[18];
extern NJS_VECTOR sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_normals[18];
extern NJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model;
extern NJS_OBJECT sand_ocean_kd_so_gjs_basic_chunk_models_object_2;
extern NJS_TEXNAME sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_5_names[1];
extern NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_5;
extern Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4_polygons[70];
extern CnkDiffuseStream8 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4;
extern Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5_polygons[70];
extern CnkDiffuseStream8 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5;

char sand_ocean_kd_so_sekihi1_label_2[14] __attribute__((aligned(4))) = "kd_so_sekihi1";

char sand_ocean_kd_so_sekihi2_label_1[14] __attribute__((aligned(4))) = "kd_so_sekihi2";

char sand_ocean_kd_so_sekihi3_label_3[14] __attribute__((aligned(4))) = "kd_so_sekihi3";

NJS_TEXNAME sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_1_names[3] = { { sand_ocean_kd_so_sekihi1_label_2, 0x0u, 0x0u }, { sand_ocean_kd_so_sekihi2_label_1, 0x0u, 0x0u }, { sand_ocean_kd_so_sekihi3_label_3, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_1 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_1.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_1_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_1_names)
};

NJS_POINT3 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_1_components[52] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_1_components
};

Uint32 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_2_components[52] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_3_components[54] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean_kd_so/gjs_basic_chunk_models_geometry_object_model_vertex_arrays.inc"
    gjs_basic_chunk_models_geometry_object_model_vertex_arrays_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_1_components, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_2_components, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays_3_components),
};

GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_1_materials[10] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_1_materials
};

GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_2_materials[1] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_2_materials
};

GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_3_materials[1] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_3_materials
};

Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_1_display_list
};

Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_2_display_list
};

Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_3_display_list
};

GJS_MESHSET sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1[3] = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1.inc"
    { sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_1_materials, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_1_display_list) },
    { sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_fields_1(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_2_materials, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_2_display_list) },
    { sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_fields_2(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_3_materials, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1_3_display_list) },
};

GJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model = {
#include "assets/stg21D/sand/ocean_kd_so_gjs_basic_chunk_models_geometry_object_model.inc"
    ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model_vertex_arrays, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_1)
};

GJS_OBJECT sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_fields_0(&sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model, NULL, NULL)
};

char sand_ocean_kd_so_hasira5_label_6[14] __attribute__((aligned(4))) = "kd_so_hasira5";

char sand_ocean_kd_so_kabe2_label_6[12] __attribute__((aligned(4))) = "kd_so_kabe2";

NJS_TEXNAME sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_2_names[2] = { { sand_ocean_kd_so_hasira5_label_6, 0x0u, 0x0u }, { sand_ocean_kd_so_kabe2_label_6, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_2 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_2.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_2_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_2_names)
};

NJS_POINT3 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_1_components[22] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_1_components
};

Uint32 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_2_components[22] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_3_components[32] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean/kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays.inc"
    kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_1_components, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_2_components, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays_3_components),
};

GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_1_materials[10] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_1_materials
};

GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_2_materials[1] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_2_materials
};

Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_1_display_list
};

Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2[2] = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2.inc"
    { sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_1_materials, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_1_display_list) },
    { sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_fields_1(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_2_materials, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2_vertex_arrays, NULL, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_2, NULL)
};

char sand_ocean_kd_so_sekihi4_label_2[14] __attribute__((aligned(4))) = "kd_so_sekihi4";

char sand_ocean_kd_so_sekihi5_label_2[14] __attribute__((aligned(4))) = "kd_so_sekihi5";

NJS_TEXNAME sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_3_names[2] = { { sand_ocean_kd_so_sekihi4_label_2, 0x0u, 0x0u }, { sand_ocean_kd_so_sekihi5_label_2, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_3 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_3.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_3_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_3_names)
};

NJS_POINT3 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_1_components[14] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_1_components
};

Uint32 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_2_components[14] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_3_components[20] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean/kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays.inc"
    kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_1_components, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_2_components, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays_3_components),
};

GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_1_materials[10] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_1_materials
};

GJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_2_materials[1] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_2_materials
};

Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_1_display_list
};

Uint8 sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_2_display_list
};

GJS_MESHSET sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3[2] = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3.inc"
    { sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_1_materials, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_1_display_list) },
    { sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_fields_1(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_2_materials, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3_2_display_list) },
};

GJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3_vertex_arrays, NULL, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_meshes_3, NULL)
};

NJS_TEXNAME sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_4_names[1] = { { sand_ocean_kd_so_sekihi4_label_2, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_4 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_4.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_4_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_4_names)
};

Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1_polygons[32] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1_polygons
};

CnkDiffuseStream4 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1_vertices = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1_fields_0((Sint32*)&sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1_vertices, sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1_polygons)
};

Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2_polygons[32] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2_polygons
};

CnkDiffuseStream4 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2_vertices = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2_vertices, sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2_polygons)
};

Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3_polygons[32] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3_polygons
};

CnkDiffuseStream4 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3_vertices = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3_fields_0((Sint32*)&sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3_vertices, sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3_polygons)
};

NJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_ninja_materials_1[1] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_ninja_materials_1
};

Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_meshes_1_indices[20] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_meshes[1] = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_obje_1_model_meshes.inc"
sand_ocean_kd_so_gjs_basic_chunk_models_obje_1_model_meshes_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_meshes_1_indices)
};

NJS_POINT3 sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_points[8] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_points
};

NJS_VECTOR sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_normals[8] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_normals
};

NJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_points, sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_normals, (NJS_MESHSET*)&sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model_meshes, sand_ocean_kd_so_gjs_basic_chunk_models_ninja_materials_1)
};

NJS_OBJECT sand_ocean_kd_so_gjs_basic_chunk_models_object_1 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_object_1.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_object_1_fields_0(&sand_ocean_kd_so_gjs_basic_chunk_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_kd_so_gjs_basic_chunk_models_ninja_materials_2[1] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_ninja_materials_2
};

Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_meshes_1_indices[62] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_meshes[1] = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_obje_2_model_meshes.inc"
sand_ocean_kd_so_gjs_basic_chunk_models_obje_2_model_meshes_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_meshes_1_indices)
};

NJS_POINT3 sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_points[18] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_points
};

NJS_VECTOR sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_normals[18] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_normals
};

NJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_points, sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_normals, (NJS_MESHSET*)&sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model_meshes, sand_ocean_kd_so_gjs_basic_chunk_models_ninja_materials_2)
};

NJS_OBJECT sand_ocean_kd_so_gjs_basic_chunk_models_object_2 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_object_2.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_object_2_fields_0(&sand_ocean_kd_so_gjs_basic_chunk_models_object_2_model, NULL, NULL)
};

NJS_TEXNAME sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_5_names[1] = { { sand_ocean_kd_so_sekihi4_label_2, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_5 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_5.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_5_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_5_names)
};

Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4_polygons[70] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4_polygons
};

CnkDiffuseStream8 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4_vertices = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4_fields_0((Sint32*)&sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4_vertices, sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4_polygons)
};

Sint16 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5_polygons[70] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5_polygons
};

CnkDiffuseStream8 sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5_vertices = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5 = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5_fields_0((Sint32*)&sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5_vertices, sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5_polygons)
};

/* 160-frame motion for the adjacent model. */
size_assert(NJS_MKEY_F, 16);
size_assert(NJS_MKEY_A, 16);
size_assert(NJS_MDATA3, 24);
size_assert(NJS_MOTION, 12);

NJS_MKEY_F sand_ocean_kd_so_gjs_basic_chunk_models_motion_node_0_position_keys[104] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_motion_node_0_position_keys
};

NJS_MKEY_A sand_ocean_kd_so_gjs_basic_chunk_models_motion_node_0_rotation_keys[123] = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_motion_node_0_rotation_keys
};

NJS_MDATA3 sand_ocean_kd_so_gjs_basic_chunk_models_motion_tracks[1] = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_motion_tracks.inc"
    { sand_ocean_kd_so_gjs_basic_chunk_models_motion_tracks_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_motion_node_0_position_keys, sand_ocean_kd_so_gjs_basic_chunk_models_motion_node_0_rotation_keys, NULL) },
};

NJS_MOTION sand_ocean_kd_so_gjs_basic_chunk_models_motion = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_motion.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_motion_fields_0(sand_ocean_kd_so_gjs_basic_chunk_models_motion_tracks)
};

NJS_TEXLIST *sand_ocean_kd_so_gjs_basic_chunk_models_texture_lists[6] = {
#include "assets/stg21D/sand_ocean_kd_so_gjs_basic_chunk_models_texture_lists.inc"
    sand_ocean_kd_so_gjs_basic_chunk_models_texture_lists_fields_0(&sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_1, &sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_2, &sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_3, &sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_4, &sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_5),
};

f32 sand_ocean_pillar_fragments_exec_velocity_y_step =
ASSET_sand_ocean_pillar_fragments_exec_velocity_y_step
;
f32 sand_ocean_pillar_fragment_velocity_retention =
ASSET_lbl_21_data_59154
;
f32 sand_ocean_pillar_fragment_spin_retention =
ASSET_lbl_21_data_59158
;

CCL_INFO sand_ocean_kd_so_gjs_basic_chunk_models_collision_shapes = {
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_collision_shapes
};

f32 sand_ocean_pillar_collapse_rumble_offset =
ASSET_lbl_21_data_5918C
;
s32 sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_1 =
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_1
;
s32 sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_2 =
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_2
;
s32 sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_3 =
ASSET_sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_3
;

extern void CheckPillarBreakTrigger(task *);
extern void UpdatePillarBreakAnimation(task *);
extern void PillarBreakFinished(task *);

task_exec sand_ocean_kd_so_gjs_basic_chunk_models_task_callbacks[3] = { CheckPillarBreakTrigger, UpdatePillarBreakAnimation, PillarBreakFinished };

#include "assets/stg21D/pillar.inc"

/* Sand Ocean PILLAR and its collapsing fragments. */
#include <MAIN/constant_material_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <common/gc_runtime_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <MAIN/angle_matrix_api.h>
#include <MAIN/game_state.h>
#include <stdlib.h>
#include <stddef.h>
#include <samt/shinobi/sg_maloc.h>

enum { PillarFragmentCount = 40 };

typedef struct PillarFragment {
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *textures;
    s32 active;
    NJS_POINT3 position;
    Angle3 angle;
    NJS_VECTOR scale;
    NJS_VECTOR velocity;
    Angle3 angularVelocity;
    s32 age;
    s32 lifetime;
} PillarFragment;

size_assert(PillarFragment, 0x50);
static_assert(offsetof(PillarFragment, velocity) == 0x30);
static_assert(offsetof(PillarFragment, age) == 0x48);
extern NJS_OBJECT sand_ocean_kd_so_gjs_basic_chunk_models_object_2;
extern NJS_OBJECT sand_ocean_kd_so_gjs_basic_chunk_models_object_1;
extern GJS_OBJECT sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object;
extern GJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model;
extern GJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2;
extern GJS_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3;
extern NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_1;
extern NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_2;
extern NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_3;
extern NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_5;
extern NJS_TEXLIST sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_4;
extern NJS_MOTION sand_ocean_kd_so_gjs_basic_chunk_models_motion;
extern void (*sand_ocean_kd_so_gjs_basic_chunk_models_task_callbacks[3])(task *);
extern CCL_INFO sand_ocean_kd_so_gjs_basic_chunk_models_collision_shapes;
extern NJS_CNK_MODEL *sand_ocean_pillar_chunk_model_table_1[3];
extern NJS_CNK_MODEL *sand_ocean_pillar_chunk_model_table_2[2];
extern const camposwk *pCameraLocations[4];
extern s32 CurrentCameraNumber;
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void GolemPolarPosition(Angle, f32, f32 *, f32 *);
s32 PlacementTargetRegistryCount(s32);

void RumblePlayersNearPoint(NJS_POINT3 *position, f32 intensity, s32 timer);
task *CreateExplosion(const NJS_POINT3 *position, f32 start, f32 end, f32 duration);
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);

void njStartChunkMotion(NJS_MOTION *, f32);
s32 gjGetMotionTransform(const GJS_OBJECT *, NJS_POINT3 *, Angle *, NJS_VECTOR *, NJS_QUATERNION *);
void GetMatrixAnglesZYX(Angle *, Angle *, Angle *);
void njTranslateEx(const NJS_POINT3 *);
void CreatePillarFragments(task *parent, NJS_POINT3 *origin);
void SetCollisionMode(task *tp, s32 mode);
void ObjectPillarDest(task *);
void ObjectPillarExec(task *);
void ObjectPillarDisp(task *);
void ApplyPillarPendingMode(task *);
void PillarInit(task *);
void PillarLandDestroy(task *);
void PillarCollisionChildExec(task *);
void PillarChildDisp(task *);
void AshibaBrokenPartsExec_Destroy(task *);
void PillarFragmentsExec(task *);
void PillarFragmentsDisp(task *);
extern f32 sand_ocean_pillar_fragments_exec_velocity_y_step;
extern f32 sand_ocean_pillar_fragment_velocity_retention;
extern f32 sand_ocean_pillar_fragment_spin_retention;
extern f32 sand_ocean_pillar_collapse_rumble_offset;
extern f32 sand_ocean_pillar_explosion_start_scale;
extern f32 sand_ocean_pillar_explosion_end_scale;
extern f32 sand_ocean_pillar_initial_rumble_radius;
extern f32 sand_ocean_pillar_float_one;
extern f32 sand_ocean_pillar_first_impact_frame;
extern f32 sand_ocean_pillar_first_impact_rumble_radius;
extern f32 sand_ocean_pillar_second_sound_frame;
extern f32 sand_ocean_pillar_third_sound_frame;
extern f32 sand_ocean_pillar_collision_change_frame;
extern f32 sand_ocean_pillar_collapse_rumble_radius;
extern f32 sand_ocean_pillar_late_impact_frame;
extern f32 sand_ocean_pillar_late_impact_rumble_radius;
extern f32 sand_ocean_pillar_final_sound_frame;
extern f32 sand_ocean_pillar_float_values_1;
extern f32 sand_ocean_pillar_float_values_2;
extern f32 sand_ocean_pillar_float_values_3;
extern f32 sand_ocean_common_pillar_fragment_size_scale;
extern f32 sand_ocean_common_pillar_fragment_launch_speed_scale;
extern f32 sand_ocean_pillar_float_values_4;
extern s32 sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_1;
extern s32 sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_2;
extern s32 sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_3;
extern s32 sand_ocean_pillar_signed_words_1;
extern s32 sand_ocean_pillar_signed_words_2;
extern s32 sand_ocean_pillar_signed_words_3;
extern s32 sand_ocean_pillar_signed_words_4;
extern s32 sand_ocean_pillar_signed_words_5;
extern s32 sand_ocean_pillar_signed_words_6;
extern s32 sand_ocean_pillar_signed_words_7;
extern s32 sand_ocean_pillar_signed_words_8;
extern s32 sand_ocean_pillar_signed_words_9;

void ObjectPillar(task *self)
{
    taskwk *work = self->twp;
    NJS_OBJECT *object;
    if (CheckRangeOut(self))
        return;
    if (!CreateChildTask(2, PillarInit, self)) {
        FreeTask(self);
        return;
    }
    self->disp = ObjectPillarDisp;
    self->exec = ObjectPillarExec;
    self->dest = ObjectPillarDest;
    self->twp->mode = 0;
    self->twp->smode = -1;
    if (CheckBroken(self)) {
        SetCollisionMode(self, 2);
        self->work.f = (float)(sand_ocean_kd_so_gjs_basic_chunk_models_motion.nbFrame - 1);
    } else {
        SetCollisionMode(self, 0);
        self->work.f = 0.0f;
    }
    object = LandAllocMobileObject();
    self->awp = (anywk *)object;
    if (CheckBroken(self))
        *object = sand_ocean_kd_so_gjs_basic_chunk_models_object_2;
    else
        *object = sand_ocean_kd_so_gjs_basic_chunk_models_object_1;
    object->evalflags &= ~3;
    object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
    object->ang.x = 0;
    object->ang.y = work->ang.y;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(1, self, object);
}
// Remove and release the mobile collision object stored on the task.
void ObjectPillarDest(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}

void ObjectPillarExec(task *t)
{
    taskwk *w = t->twp;
    if (CheckRangeOut(t))
        return;
    ApplyPillarPendingMode(t);
    sand_ocean_kd_so_gjs_basic_chunk_models_task_callbacks[(s8)t->twp->mode](t);
    if (EitherPlayerWithinSphere(&((NJS_OBJECT *)t->awp)->pos, 455.0f))
        w->flag |= 0x100;
    else
        w->flag &= ~0x100;
}

void ObjectPillarDisp(task *t)
{
    taskwk *w = t->twp;
    Angle3 rotation;
    if ((s8)w->mode == 2)
        OnControl3D(0x2400);
    rotation.x = rotation.z = 0;
    rotation.y = w->ang.y;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    if ((s8)t->twp->mode == 0) {
        njSetTexture(&sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_2);
        SelectShadowTextures(255, &w->pos, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2.r);
        gjSetTexMtx(&w->pos, &rotation);
        gjDrawModel(&sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_2);
        ClearShadowTextureState();
    } else {
        njSetTexture(&sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_3);
        SelectShadowTextures(255, &w->pos, sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3.r);
        gjSetTexMtx(&w->pos, &rotation);
        gjDrawModel(&sand_ocean_kd_so_gjs_basic_chunk_models_geometry_model_3);
        ClearShadowTextureState();
    }
    njPopMatrixEx();
    if ((s8)t->twp->mode == 2)
        OffControl3D(0x2400);
}

void ApplyPillarPendingMode(task *tp)
{
    taskwk * work  = tp->twp;
    if ( work ->smode != -1) {
         work ->mode =  work ->smode;
        tp->twp->smode = -1;
    }
}


void SetCollisionMode(task *tp, s32 mode) { tp->twp->smode = mode; }

/** Starts the pillar collapse when the last target in its group is gone. */
void CheckPillarBreakTrigger(task *self)
{
    taskwk *work = self->twp;
    NJS_VECTOR position;
    float dx;
    float dz;
    if (sa2GameState.objectUpdatesSuspended) {
        if (work->ang.x & 15)
            SetCollisionMode(self, 1);
    } else if (!PlacementTargetRegistryCount(work->ang.z & 255)) {
        GolemPolarPosition(work->ang.y, 20.0f, &dx, &dz);
        position = work->pos;
        position.x += dx;
        position.y += 40.0f;
        position.z += dz;
        CreateExplosion(&position, sand_ocean_pillar_explosion_start_scale, sand_ocean_pillar_explosion_end_scale, (float)sand_ocean_pillar_signed_words_1);
        RumblePlayersNearPoint(&position, sand_ocean_pillar_initial_rumble_radius, sand_ocean_pillar_signed_words_2);
        CreatePillarFragments(self, &position);
        SetBroken(self);
        SetCollisionMode(self, 1);
    }
}

#define CROSSES(boundary)                                                                          \
    (self->work.f <= (boundary) && (boundary) < self->work.f + sand_ocean_pillar_float_one)
/** Times the collapse sounds and swaps in the broken pillar's collision as the animation reaches it. */
void UpdatePillarBreakAnimation(task *self)
{
    taskwk *work = self->twp;
    NJS_VECTOR position;
    NJS_VECTOR offset;
    NJS_OBJECT *object;
    if (CROSSES(sand_ocean_pillar_first_impact_frame)) {
        RumblePlayersNearPoint(&work->pos, sand_ocean_pillar_first_impact_rumble_radius, sand_ocean_pillar_signed_words_3);
        SE_CallAtPoint(7, 0, 0, (short)sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_2, &work->pos);
    }
    if (CROSSES(sand_ocean_pillar_second_sound_frame))
        SE_CallAtPoint(7, 0, 0, (short)sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_3, &work->pos);
    if (CROSSES(sand_ocean_pillar_third_sound_frame))
        SE_CallAtPoint(0, 0, 0, (short)sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_1, &work->pos);
    if (CROSSES(sand_ocean_pillar_collision_change_frame)) {
        position = work->pos;
        GolemPolarPosition(work->ang.y, sand_ocean_pillar_collapse_rumble_offset, &offset.x, &offset.z);
        position.x += offset.x;
        position.z += offset.z;
        RumblePlayersNearPoint(&position, sand_ocean_pillar_collapse_rumble_radius, sand_ocean_pillar_signed_words_4);
        SE_CallAtPoint(7, 0, 0, (short)sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_2, &work->pos);
        LandRemoveMobileEntry(self, self->awp);
        LandFreeMobileObject(self->awp);
        object = LandAllocMobileObject();
        self->awp = (anywk *)object;
        *object = sand_ocean_kd_so_gjs_basic_chunk_models_object_2;
        object->evalflags &= ~3;
        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
        object->ang.x = 0;
        object->ang.y = work->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(1, self, object);
    }
    if (CROSSES(sand_ocean_pillar_late_impact_frame)) {
        RumblePlayersNearPoint(&work->pos, sand_ocean_pillar_late_impact_rumble_radius, sand_ocean_pillar_signed_words_5);
        SE_CallAtPoint(7, 0, 0, (short)sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_2, &work->pos);
    }
    if (CROSSES(sand_ocean_pillar_final_sound_frame))
        SE_CallAtPoint(7, 0, 0, (short)sand_ocean_kd_so_gjs_basic_chunk_models_signed_words_3, &work->pos);
    if ((self->work.f += sand_ocean_pillar_float_one) >= (float)(sand_ocean_kd_so_gjs_basic_chunk_models_motion.nbFrame - 1)) {
        self->work.f = (float)(sand_ocean_kd_so_gjs_basic_chunk_models_motion.nbFrame - 1);
        SetCollisionMode(self, 2);
    }
}
#undef CROSSES

void PillarBreakFinished(task *tp) { }

void PillarInit(task *t)
{
    taskwk *parent = t->ptp->twp;
    taskwk *w = t->twp;
    t->disp = PillarChildDisp;
    t->exec = PillarCollisionChildExec;
    t->dest = PillarLandDestroy;
    w->pos = parent->pos;
    w->ang.x = 0;
    w->ang.y = parent->ang.y;
    w->ang.z = 0;
    CCL_Init(t, &sand_ocean_kd_so_gjs_basic_chunk_models_collision_shapes, 1, 4);
}
// Remove and release the mobile collision object stored on the task.
void PillarLandDestroy(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}

void PillarCollisionChildExec(task *self)
{
    task *parent = self->ptp;
    taskwk *parentWork = parent->twp;
    taskwk *work = self->twp;
    NJS_VECTOR position;
    NJS_VECTOR scale;
    Angle3 rotation;
    njStartChunkMotion(&sand_ocean_kd_so_gjs_basic_chunk_models_motion, parent->work.f);
    gjGetMotionTransform(&sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object, &position, &rotation.x, &scale, 0);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&parentWork->pos);
    njRotateY(0, parentWork->ang.y);
    njTranslate(0, position.x, position.y, position.z);
    njRotateEx(&rotation, 0);
    njGetTranslation(0, &work->pos);
    GetMatrixAnglesZXY(&work->ang.x, &work->ang.y, &work->ang.z);
    njPopMatrixEx();
    if ((s8)parent->twp->mode == 1) {
        if (parent->work.f <= sand_ocean_pillar_collision_change_frame &&
            sand_ocean_pillar_collision_change_frame < parent->work.f + sand_ocean_pillar_float_one)
            CCL_Entry(self);
    }
}

void PillarChildDisp(task *self)
{
    task *parent = self->ptp;
    taskwk *work = self->twp;
    taskwk *parentWork = parent->twp;
    Angle3 rotation;
    if ((s8)parentWork->mode == 2)
        OnControl3D(0x2400);
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    GetMatrixAnglesZYX(&rotation.x, &rotation.y, &rotation.z);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njSetTexture(&sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_1);
    SelectShadowTextures(255, &work->pos, 440.0f);
    gjSetTexMtx(&work->pos, &rotation);
    gjDrawModel(&sand_ocean_kd_so_gjs_basic_chunk_models_geometry_object_model);
    ClearShadowTextureState();
    njPopMatrixEx();
    parentWork = parent->twp;
    if ((s8)parentWork->mode == 2)
        OffControl3D(0x2400);
}

void CreatePillarFragments(task *parent, NJS_VECTOR *origin)
{
    Angle yaw;
    Angle pitch;
    task *child = CreateChildTask(2, PillarFragmentsExec, parent);
    int i;
    if (!child)
        return;
    if (!(child->awp = syCalloc(PillarFragmentCount, sizeof(PillarFragment)))) {
        FreeTask(child);
        return;
    }
    child->disp = PillarFragmentsDisp;
    child->dest = AshibaBrokenPartsExec_Destroy;
    for (i = 0; i < PillarFragmentCount; i++) {
        PillarFragment *fragments = (PillarFragment *)child->awp;
        PillarFragment *fragment = &fragments[i];
        float size;
        float yawOffset;
        yaw = (Angle)(32768.0f * njRandom() - 16384.0f);
        yawOffset = 16384.0f * njSin(yaw);
        yaw = (Angle)(yawOffset + (float)pCameraLocations[CurrentCameraNumber]->ang.y) ^ 0x8000;
        pitch =
            (Angle)((float)sand_ocean_pillar_signed_words_9 +
                    (float)sand_ocean_pillar_signed_words_8 *
                        njSin((Angle)(32768.0f * njRandom() - 16384.0f)));
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, yaw);
        njRotateX(0, pitch);
        njPushMatrixEx();
        {
            float distance =
                -sand_ocean_pillar_float_values_1 * (0.9f + 0.2f * njRandom());
            njTranslate(NULL, 0.0f, 0.0f, distance);
        }
        njGetTranslation(0, &fragment->position);
        njPopMatrixEx();
        fragment->position.x += origin->x;
        fragment->position.y += origin->y;
        fragment->position.z += origin->z;
        njPushMatrixEx();
        {
            float distance =
                -sand_ocean_pillar_float_values_2 * (0.9f + 0.2f * njRandom());
            njTranslate(NULL, 0.0f, 0.0f, distance);
        }
        njGetTranslation(0, &fragment->velocity);
        njPopMatrixEx();
        fragment->angle.x = (Angle)(65536.0f * njRandom());
        fragment->angle.y = (Angle)(65536.0f * njRandom());
        fragment->angle.z = (Angle)(65536.0f * njRandom());
        fragment->angularVelocity.x =
            (Angle)((float)sand_ocean_pillar_signed_words_6 * (0.8f + 0.4f * njRandom()));
        if (njRandom() < 0.5f)
            fragment->angularVelocity.x = -fragment->angularVelocity.x;
        fragment->angularVelocity.y =
            (Angle)((float)sand_ocean_pillar_signed_words_6 * (0.8f + 0.4f * njRandom()));
        if (njRandom() < 0.5f)
            fragment->angularVelocity.y = -fragment->angularVelocity.y;
        fragment->angularVelocity.z =
            (Angle)((float)sand_ocean_pillar_signed_words_6 * (0.8f + 0.4f * njRandom()));
        if (njRandom() < 0.5f)
            fragment->angularVelocity.z = -fragment->angularVelocity.z;
        size = sand_ocean_pillar_float_values_3 * (0.85f + 0.3f * njRandom());
        fragment->scale.x = size * (0.9f + 0.2f * njRandom());
        fragment->scale.y = size * (0.9f + 0.2f * njRandom());
        fragment->scale.z = size * (0.9f + 0.2f * njRandom());
        fragment->age = 0;
        fragment->lifetime = sand_ocean_pillar_signed_words_7;
        fragment->active = 1;
        if (njRandom() < sand_ocean_pillar_float_values_4) {
            NJS_CNK_MODEL **rareModels = sand_ocean_pillar_chunk_model_table_2;
            int modelIndex = (int)(2.0f * njRandom());
            fragment->model = rareModels[modelIndex];
            {
                NJS_TEXLIST *textures = &sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_5;
                fragment->textures = textures;
            }
        } else {
            NJS_CNK_MODEL **commonModels = sand_ocean_pillar_chunk_model_table_1;
            int modelIndex = (int)(3.0f * njRandom());
            fragment->model = commonModels[modelIndex];
            {
                NJS_TEXLIST *textures = &sand_ocean_kd_so_gjs_basic_chunk_models_texture_list_4;
                fragment->textures = textures;
            }
            fragment->velocity.x *= sand_ocean_common_pillar_fragment_launch_speed_scale;
            fragment->velocity.y *= sand_ocean_common_pillar_fragment_launch_speed_scale;
            fragment->velocity.z *= sand_ocean_common_pillar_fragment_launch_speed_scale;
            fragment->scale.x *= sand_ocean_common_pillar_fragment_size_scale;
            fragment->scale.y *= sand_ocean_common_pillar_fragment_size_scale;
            fragment->scale.z *= sand_ocean_common_pillar_fragment_size_scale;
        }
        njPopMatrixEx();
    }
    child->work.l = PillarFragmentCount;
}

void AshibaBrokenPartsExec_Destroy(task *tp)
{
    syFree(tp->awp);
    tp->awp =  NULL ;
}


void PillarFragmentsExec(task *self)
{
    int i;
    for (i = 0; i < PillarFragmentCount; i++) {
        PillarFragment *fragment = &((PillarFragment *)self->awp)[i];
        if (fragment->active) {
            fragment->position.x += fragment->velocity.x;
            fragment->position.y += fragment->velocity.y;
            fragment->position.z += fragment->velocity.z;
            fragment->velocity.y -= sand_ocean_pillar_fragments_exec_velocity_y_step;
            fragment->velocity.x *= sand_ocean_pillar_fragment_velocity_retention;
            fragment->velocity.y *= sand_ocean_pillar_fragment_velocity_retention;
            fragment->velocity.z *= sand_ocean_pillar_fragment_velocity_retention;
            fragment->angle.x += fragment->angularVelocity.x;
            fragment->angle.y += fragment->angularVelocity.y;
            fragment->angle.z += fragment->angularVelocity.z;
            fragment->angularVelocity.x =
                (Angle)((float)fragment->angularVelocity.x * sand_ocean_pillar_fragment_spin_retention);
            fragment->angularVelocity.y =
                (Angle)((float)fragment->angularVelocity.y * sand_ocean_pillar_fragment_spin_retention);
            fragment->angularVelocity.z =
                (Angle)((float)fragment->angularVelocity.z * sand_ocean_pillar_fragment_spin_retention);
            if (fragment->active && ++fragment->age >= fragment->lifetime) {
                fragment->active = 0;
                --self->work.l;
            }
        }
    }
    if (self->work.l <= 0)
        FreeTask(self);
}

extern f32 sand_ocean_pillar_fragments_disp_float_three_quarters;
void DrawStageChunkScaleColor(NJS_CNK_MODEL *, u32, const NJS_VECTOR *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);

void PillarFragmentsDisp(task *self)
{
    int i;
    for (i = 0; i < PillarFragmentCount; ++i) {
        PillarFragment *fragment = &((PillarFragment *)self->awp)[i];
        if (fragment->active) {
            f32 progress = (f32)fragment->age / (f32)fragment->lifetime;
            f32 fade = 1.0f - progress;
            NJS_VECTOR scale;
            int shade;
            int alpha;
            NJS_COLOR color;
            scale.x = fragment->scale.x;
            scale.y = fragment->scale.y;
            scale.z = fragment->scale.z;
            if (progress < sand_ocean_pillar_fragments_disp_float_three_quarters) {
                alpha = 255;
            } else {
                alpha = (int)(255.0f * (fade / (1.0f - sand_ocean_pillar_fragments_disp_float_three_quarters)));
            }
            shade = (int)(255.0f * fade);
            color.color = ((u32)(u8)alpha << 24) | ((u32)(u8)shade << 16) | ((u32)(u8)shade << 8) | (u8)shade;
            njPushMatrixEx();
            njTranslateEx(&fragment->position);
            njRotateXYZ(NULL, fragment->angle.x, fragment->angle.y, fragment->angle.z);
            SaveControl3D();
            SaveConstantAttr();
            OnControl3D(0x800);
            gjSetRenderControlMask(0xFF, 0x800);
            njSetTexture(fragment->textures);
            DrawStageChunkScaleColor(fragment->model, color.color, &scale);
            LoadConstantAttr();
            LoadControl3D();
            njPopMatrixEx();
        }
    }
}

f32 sand_ocean_pillar_explosion_start_scale =
ASSET_lbl_21_data_591A8
;
f32 sand_ocean_pillar_explosion_end_scale =
ASSET_lbl_21_data_591AC
;
s32 sand_ocean_pillar_signed_words_1 =
ASSET_sand_ocean_pillar_signed_words_1
;
f32 sand_ocean_pillar_initial_rumble_radius =
ASSET_lbl_21_data_591B4
;
s32 sand_ocean_pillar_signed_words_2 =
ASSET_sand_ocean_pillar_signed_words_2
;
f32 sand_ocean_pillar_float_one =
ASSET_sand_ocean_pillar_float_one
;
f32 sand_ocean_pillar_first_impact_frame =
ASSET_lbl_21_data_591C0
;
f32 sand_ocean_pillar_first_impact_rumble_radius =
ASSET_lbl_21_data_591C4
;
s32 sand_ocean_pillar_signed_words_3 =
ASSET_sand_ocean_pillar_signed_words_3
;
f32 sand_ocean_pillar_second_sound_frame =
ASSET_lbl_21_data_591CC
;
f32 sand_ocean_pillar_third_sound_frame =
ASSET_lbl_21_data_591D0
;
f32 sand_ocean_pillar_collision_change_frame =
ASSET_lbl_21_data_591D4
;
f32 sand_ocean_pillar_collapse_rumble_radius =
ASSET_lbl_21_data_591D8
;
s32 sand_ocean_pillar_signed_words_4 =
ASSET_sand_ocean_pillar_signed_words_4
;
f32 sand_ocean_pillar_late_impact_frame =
ASSET_lbl_21_data_591E0
;
f32 sand_ocean_pillar_late_impact_rumble_radius =
ASSET_lbl_21_data_591E4
;
s32 sand_ocean_pillar_signed_words_5 =
ASSET_sand_ocean_pillar_signed_words_5
;
f32 sand_ocean_pillar_final_sound_frame =
ASSET_lbl_21_data_591EC
;

f32 sand_ocean_pillar_float_values_1 =
ASSET_sand_ocean_pillar_float_values_1
;
f32 sand_ocean_pillar_float_values_2 =
ASSET_sand_ocean_pillar_float_values_2
;
s32 sand_ocean_pillar_signed_words_6 =
ASSET_sand_ocean_pillar_signed_words_6
;
s32 sand_ocean_pillar_signed_words_7 =
ASSET_sand_ocean_pillar_signed_words_7
;
f32 sand_ocean_pillar_float_values_3 =
ASSET_sand_ocean_pillar_float_values_3
;
f32 sand_ocean_pillar_fragments_disp_float_three_quarters =
ASSET_sand_ocean_pillar_fragments_disp_float_three_quarters
;
f32 sand_ocean_common_pillar_fragment_size_scale =
ASSET_lbl_21_data_59208
;
f32 sand_ocean_common_pillar_fragment_launch_speed_scale =
ASSET_lbl_21_data_5920C
;
f32 sand_ocean_pillar_float_values_4 =
ASSET_sand_ocean_pillar_float_values_4
;
s32 sand_ocean_pillar_signed_words_8 =
ASSET_sand_ocean_pillar_signed_words_8
;
s32 sand_ocean_pillar_signed_words_9 =
ASSET_sand_ocean_pillar_signed_words_9
;

extern NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1;
extern NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2;
extern NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3;
extern NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4;
extern NJS_CNK_MODEL sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5;

NJS_CNK_MODEL *sand_ocean_pillar_chunk_model_table_1[3] = {&sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_1, &sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_2, &sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_3};
NJS_CNK_MODEL *sand_ocean_pillar_chunk_model_table_2[2] = {&sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_4, &sand_ocean_kd_so_gjs_basic_chunk_models_chunk_model_5};

char sand_ocean_kd_so_hasira1_label_4[14] __attribute__((aligned(4))) = "kd_so_hasira1";

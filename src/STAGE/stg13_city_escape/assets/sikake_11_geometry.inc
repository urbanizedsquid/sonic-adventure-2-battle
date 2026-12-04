#include "assets/stg13D/sikake_11_geometry.inc"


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

#include <OBJECT/chunk_geometry.h>


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34)==828)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36)==588)?1:-1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4)==76)?1:-1];
extern char city_escape_sikake_01_128_label_3[14];
extern char city_escape_sikake_04_64_label_2[13];
extern NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_1_names[2];
extern NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_1;
extern Sint16 city_escape_sikake_11_geometry_polygons_1[202];
extern CnkNormalStream34 city_escape_sikake_11_geometry_vertices_1;
extern NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_1;
extern NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_2_names[1];
extern NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_2;
extern Sint16 city_escape_sikake_11_geometry_polygons_2[88];
extern CnkNormalStream24 city_escape_sikake_11_geometry_vertices_2;
extern NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_2;
extern NJS_POINT3 city_escape_sikake_11_geometry_vertex_arrays_1_components[24];
extern NJS_VECTOR city_escape_sikake_11_geometry_vertex_arrays_2_components[24];
extern GJS_ARRAY city_escape_sikake_11_geometry_vertex_arrays[3];
extern GJS_MATERIAL city_escape_sikake_11_geometry_meshes_1_materials[7];
extern Uint8 city_escape_sikake_11_geometry_meshes_1_display_list[160];
extern GJS_MESHSET city_escape_sikake_11_geometry_meshes[1];
extern GJS_MODEL city_escape_sikake_11_geometry_model;
extern NJS_MATERIAL city_escape_sikake_11_geometry_ninja_materials[1];
extern Sint16 city_escape_sikake_11_geometry_object_model_meshes_1_indices[22];
extern NJS_MESHSET_GC24 city_escape_sikake_11_geometry_object_model_meshes[1];
extern NJS_POINT3 city_escape_sikake_11_geometry_object_model_points[8];
extern NJS_VECTOR city_escape_sikake_11_geometry_object_model_normals[8];
extern NJS_MODEL city_escape_sikake_11_geometry_object_model;
extern NJS_OBJECT city_escape_sikake_11_geometry_object;
extern char city_escape_sikake_11_64_label_2[13];
extern NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_3_names[1];
extern NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_3;
extern Sint16 city_escape_sikake_11_geometry_polygons_3[302];
extern CnkDiffuseStream36 city_escape_sikake_11_geometry_vertices_3;
extern NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_3;
extern Sint16 city_escape_sikake_11_geometry_polygons_4[16];
extern CnkDiffuseStream4 city_escape_sikake_11_geometry_vertices_4;
extern NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_4;

char city_escape_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char city_escape_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_1_names[2] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_1_names.inc"
    { city_escape_sikake_11_geometry_texture_list_1_names_fields_0(city_escape_sikake_01_128_label_3) },
    { city_escape_sikake_11_geometry_texture_list_1_names_fields_1(city_escape_sikake_04_64_label_2) },
};

NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_1 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_1.inc"
    city_escape_sikake_11_geometry_texture_list_1_fields_0(city_escape_sikake_11_geometry_texture_list_1_names)
};

Sint16 city_escape_sikake_11_geometry_polygons_1[202] = {
ASSET_city_escape_sikake_11_geometry_polygons_1
};

CnkNormalStream34 city_escape_sikake_11_geometry_vertices_1 = {
ASSET_city_escape_sikake_11_geometry_vertices_1
};

NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_1 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_chunk_model_1.inc"
    city_escape_sikake_11_geometry_chunk_model_1_fields_0((Sint32*)&city_escape_sikake_11_geometry_vertices_1, city_escape_sikake_11_geometry_polygons_1)
};

NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_2_names[1] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_2_names.inc"
    { city_escape_sikake_11_geometry_texture_list_2_names_fields_0(city_escape_sikake_04_64_label_2) },
};

NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_2 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_2.inc"
    city_escape_sikake_11_geometry_texture_list_2_fields_0(city_escape_sikake_11_geometry_texture_list_2_names)
};

Sint16 city_escape_sikake_11_geometry_polygons_2[88] = {
ASSET_city_escape_sikake_11_geometry_polygons_2
};

CnkNormalStream24 city_escape_sikake_11_geometry_vertices_2 = {
ASSET_city_escape_sikake_11_geometry_vertices_2
};

NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_2 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_chunk_model_2.inc"
    city_escape_sikake_11_geometry_chunk_model_2_fields_0((Sint32*)&city_escape_sikake_11_geometry_vertices_2, city_escape_sikake_11_geometry_polygons_2)
};

NJS_POINT3 city_escape_sikake_11_geometry_vertex_arrays_1_components[24] = {
ASSET_city_escape_sikake_11_geometry_vertex_arrays_1_components
};

NJS_VECTOR city_escape_sikake_11_geometry_vertex_arrays_2_components[24] = {
ASSET_city_escape_sikake_11_geometry_vertex_arrays_2_components
};

GJS_ARRAY city_escape_sikake_11_geometry_vertex_arrays[3] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_vertex_arrays.inc"
    { city_escape_sikake_11_geometry_vertex_arrays_fields_0(city_escape_sikake_11_geometry_vertex_arrays_1_components) },
    { city_escape_sikake_11_geometry_vertex_arrays_fields_1(city_escape_sikake_11_geometry_vertex_arrays_2_components) },
    { city_escape_sikake_11_geometry_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL city_escape_sikake_11_geometry_meshes_1_materials[7] = {
ASSET_city_escape_sikake_11_geometry_meshes_1_materials
};

Uint8 city_escape_sikake_11_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_11_geometry_meshes_1_display_list
};

GJS_MESHSET city_escape_sikake_11_geometry_meshes[1] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_meshes.inc"
    { city_escape_sikake_11_geometry_meshes_fields_0(city_escape_sikake_11_geometry_meshes_1_materials, city_escape_sikake_11_geometry_meshes_1_display_list) },
};

GJS_MODEL city_escape_sikake_11_geometry_model = {
#include "assets/stg13D/city_escape_sikake_11_geometry_model.inc"
    city_escape_sikake_11_geometry_model_fields_0(city_escape_sikake_11_geometry_vertex_arrays, NULL, city_escape_sikake_11_geometry_meshes, NULL)
};

NJS_MATERIAL city_escape_sikake_11_geometry_ninja_materials[1] = {
ASSET_city_escape_sikake_11_geometry_ninja_materials
};

Sint16 city_escape_sikake_11_geometry_object_model_meshes_1_indices[22] = {
ASSET_city_escape_sikake_11_geometry_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 city_escape_sikake_11_geometry_object_model_meshes[1] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_object_model_meshes.inc"
    { city_escape_sikake_11_geometry_object_model_meshes_fields_0(city_escape_sikake_11_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_sikake_11_geometry_object_model_points[8] = {
ASSET_city_escape_sikake_11_geometry_object_model_points
};

NJS_VECTOR city_escape_sikake_11_geometry_object_model_normals[8] = {
ASSET_city_escape_sikake_11_geometry_object_model_normals
};

NJS_MODEL city_escape_sikake_11_geometry_object_model = {
#include "assets/stg13D/city_escape_sikake_11_geometry_object_model.inc"
    city_escape_sikake_11_geometry_object_model_fields_0(city_escape_sikake_11_geometry_object_model_points, city_escape_sikake_11_geometry_object_model_normals, (NJS_MESHSET*)&city_escape_sikake_11_geometry_object_model_meshes, city_escape_sikake_11_geometry_ninja_materials)
};

NJS_OBJECT city_escape_sikake_11_geometry_object = {
#include "assets/stg13D/city_escape_sikake_11_geometry_object.inc"
    city_escape_sikake_11_geometry_object_fields_0(&city_escape_sikake_11_geometry_object_model, NULL, NULL)
};

char city_escape_sikake_11_64_label_2[13] __attribute__((aligned(4))) = "sikake_11_64";

NJS_TEXNAME city_escape_sikake_11_geometry_texture_list_3_names[1] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_3_names.inc"
    { city_escape_sikake_11_geometry_texture_list_3_names_fields_0(city_escape_sikake_11_64_label_2) },
};

NJS_TEXLIST city_escape_sikake_11_geometry_texture_list_3 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_list_3.inc"
    city_escape_sikake_11_geometry_texture_list_3_fields_0(city_escape_sikake_11_geometry_texture_list_3_names)
};

Sint16 city_escape_sikake_11_geometry_polygons_3[302] = {
ASSET_city_escape_sikake_11_geometry_polygons_3
};

CnkDiffuseStream36 city_escape_sikake_11_geometry_vertices_3 = {
ASSET_city_escape_sikake_11_geometry_vertices_3
};

NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_3 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_chunk_model_3.inc"
    city_escape_sikake_11_geometry_chunk_model_3_fields_0((Sint32*)&city_escape_sikake_11_geometry_vertices_3, city_escape_sikake_11_geometry_polygons_3)
};

Sint16 city_escape_sikake_11_geometry_polygons_4[16] = {
ASSET_city_escape_sikake_11_geometry_polygons_4
};

CnkDiffuseStream4 city_escape_sikake_11_geometry_vertices_4 = {
ASSET_city_escape_sikake_11_geometry_vertices_4
};

NJS_CNK_MODEL city_escape_sikake_11_geometry_chunk_model_4 = {
#include "assets/stg13D/city_escape_sikake_11_geometry_chunk_model_4.inc"
    city_escape_sikake_11_geometry_chunk_model_4_fields_0((Sint32*)&city_escape_sikake_11_geometry_vertices_4, city_escape_sikake_11_geometry_polygons_4)
};


#define BunchinCompiledModelBinding city_escape_sikake_11_geometry_word_data
#define BunchinRiseSpeed city_escape_bunchin_exec_float_half
#define BunchinGravity city_escape_bunchin_gravity
#define BunchinFallDamping city_escape_bunchin_fall_damping
#define BunchinBounceDamping city_escape_bunchin_bounce_damping
#define BunchinSpringStrength city_escape_bunchin_spring_strength
#define BunchinCollisionInfo city_escape_sikake_11_geometry_resource_payload
#define BunchinDustDensity city_escape_bunchin_dust_density

#include <common/bunchin.h>

extern NJS_TEXLIST DustTextureList;

BunchinModelBinding BunchinCompiledModelBinding = { 1, &city_escape_sikake_11_geometry_texture_list_1, 0, NULL };

NJS_TEXLIST *city_escape_sikake_11_geometry_texture_lists[5] = {
#include "assets/stg13D/city_escape_sikake_11_geometry_texture_lists.inc"
    city_escape_sikake_11_geometry_texture_lists_fields_0(&city_escape_sikake_11_geometry_texture_list_2, &city_escape_sikake_11_geometry_texture_list_1, &DustTextureList, &city_escape_sikake_11_geometry_texture_list_3),
};

#include "src/OBJECT/shared/assets/mechanisms/props/bunchin_collision_controls.inc"

Float BunchinDustDensity = 1.4f;

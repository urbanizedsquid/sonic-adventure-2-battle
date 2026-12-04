#include "assets/stg13D/itemp_10ring_geometry.inc"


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
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
extern char city_escape_itemp_10ring_label_2[13];
extern char city_escape_sikake_01_128_label_6[14];
extern char city_escape_sikake_04_64_label_6[13];
extern Sint16 city_escape_itemp_10ring_geometry_polygons[60];
extern CnkNormalStream24 city_escape_itemp_10ring_geometry_vertices;
extern NJS_CNK_MODEL city_escape_itemp_10ring_geometry_chunk_model;
extern NJS_TEXNAME city_escape_itemp_10ring_geometry_texture_list_1_names[3];
extern NJS_TEXLIST city_escape_itemp_10ring_geometry_texture_list_1;
extern NJS_POINT3 city_escape_itemp_10ring_geometry_vertex_arrays_1_1_components[14];
extern NJS_VECTOR city_escape_itemp_10ring_geometry_vertex_arrays_1_2_components[14];
extern NJS_TEX city_escape_itemp_10ring_geometry_vertex_arrays_1_3_components[50];
extern GJS_ARRAY city_escape_itemp_10ring_geometry_vertex_arrays_1[4];
extern GJS_MATERIAL city_escape_itemp_10ring_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL city_escape_itemp_10ring_geometry_meshes_1_2_materials[1];
extern Uint8 city_escape_itemp_10ring_geometry_meshes_1_1_display_list[160];
extern Uint8 city_escape_itemp_10ring_geometry_meshes_1_2_display_list[64];
extern GJS_MESHSET city_escape_itemp_10ring_geometry_meshes_1[2];
extern GJS_MODEL city_escape_itemp_10ring_geometry_model_1;
extern NJS_POINT3 city_escape_itemp_10ring_geometry_vertex_arrays_2_1_components[37];
extern NJS_VECTOR city_escape_itemp_10ring_geometry_vertex_arrays_2_2_components[37];
extern NJS_TEX city_escape_itemp_10ring_geometry_vertex_arrays_2_3_components[90];
extern GJS_ARRAY city_escape_itemp_10ring_geometry_vertex_arrays_2[4];
extern GJS_MATERIAL city_escape_itemp_10ring_geometry_meshes_2_1_materials[10];
extern GJS_MATERIAL city_escape_itemp_10ring_geometry_meshes_2_2_materials[1];
extern Uint8 city_escape_itemp_10ring_geometry_meshes_2_1_display_list[320];
extern Uint8 city_escape_itemp_10ring_geometry_meshes_2_2_display_list[64];
extern GJS_MESHSET city_escape_itemp_10ring_geometry_meshes_2[2];
extern GJS_MODEL city_escape_itemp_10ring_geometry_model_2;
extern NJS_TEXNAME city_escape_itemp_10ring_geometry_texture_list_2_names[3];
extern NJS_TEXLIST city_escape_itemp_10ring_geometry_texture_list_2;

char city_escape_itemp_10ring_label_2[13] __attribute__((aligned(4))) = "itemp_10ring";

char city_escape_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

char city_escape_sikake_04_64_label_6[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 city_escape_itemp_10ring_geometry_polygons[60] = {
ASSET_city_escape_itemp_10ring_geometry_polygons
};

CnkNormalStream24 city_escape_itemp_10ring_geometry_vertices = {
ASSET_city_escape_itemp_10ring_geometry_vertices
};

NJS_CNK_MODEL city_escape_itemp_10ring_geometry_chunk_model = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_chunk_model.inc"
    city_escape_itemp_10ring_geometry_chunk_model_fields_0((Sint32*)&city_escape_itemp_10ring_geometry_vertices, city_escape_itemp_10ring_geometry_polygons)
};

NJS_TEXNAME city_escape_itemp_10ring_geometry_texture_list_1_names[3] = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_texture_list_1_names.inc"
    { city_escape_itemp_10ring_geometry_texture_list_1_names_fields_0(city_escape_itemp_10ring_label_2) },
    { city_escape_itemp_10ring_geometry_texture_list_1_names_fields_1(city_escape_sikake_01_128_label_6) },
    { city_escape_itemp_10ring_geometry_texture_list_1_names_fields_2(city_escape_sikake_04_64_label_6) },
};

NJS_TEXLIST city_escape_itemp_10ring_geometry_texture_list_1 = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_texture_list_1.inc"
    city_escape_itemp_10ring_geometry_texture_list_1_fields_0(city_escape_itemp_10ring_geometry_texture_list_1_names)
};

NJS_POINT3 city_escape_itemp_10ring_geometry_vertex_arrays_1_1_components[14] = {
ASSET_city_escape_itemp_10ring_geometry_vertex_arrays_1_1_components
};

NJS_VECTOR city_escape_itemp_10ring_geometry_vertex_arrays_1_2_components[14] = {
ASSET_city_escape_itemp_10ring_geometry_vertex_arrays_1_2_components
};

NJS_TEX city_escape_itemp_10ring_geometry_vertex_arrays_1_3_components[50] = {
ASSET_city_escape_itemp_10ring_geometry_vertex_arrays_1_3_components
};

GJS_ARRAY city_escape_itemp_10ring_geometry_vertex_arrays_1[4] = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_vertex_arrays_1.inc"
    { city_escape_itemp_10ring_geometry_vertex_arrays_1_fields_0(city_escape_itemp_10ring_geometry_vertex_arrays_1_1_components) },
    { city_escape_itemp_10ring_geometry_vertex_arrays_1_fields_1(city_escape_itemp_10ring_geometry_vertex_arrays_1_2_components) },
    { city_escape_itemp_10ring_geometry_vertex_arrays_1_fields_2(city_escape_itemp_10ring_geometry_vertex_arrays_1_3_components) },
    { city_escape_itemp_10ring_geometry_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL city_escape_itemp_10ring_geometry_meshes_1_1_materials[10] = {
ASSET_city_escape_itemp_10ring_geometry_meshes_1_1_materials
};

GJS_MATERIAL city_escape_itemp_10ring_geometry_meshes_1_2_materials[1] = {
ASSET_city_escape_itemp_10ring_geometry_meshes_1_2_materials
};

Uint8 city_escape_itemp_10ring_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_city_escape_itemp_10ring_geometry_meshes_1_1_display_list
};

Uint8 city_escape_itemp_10ring_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_itemp_10ring_geometry_meshes_1_2_display_list
};

GJS_MESHSET city_escape_itemp_10ring_geometry_meshes_1[2] = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_meshes_1.inc"
    { city_escape_itemp_10ring_geometry_meshes_1_fields_0(city_escape_itemp_10ring_geometry_meshes_1_1_materials, city_escape_itemp_10ring_geometry_meshes_1_1_display_list) },
    { city_escape_itemp_10ring_geometry_meshes_1_fields_1(city_escape_itemp_10ring_geometry_meshes_1_2_materials, city_escape_itemp_10ring_geometry_meshes_1_2_display_list) },
};

GJS_MODEL city_escape_itemp_10ring_geometry_model_1 = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_model_1.inc"
    city_escape_itemp_10ring_geometry_model_1_fields_0(city_escape_itemp_10ring_geometry_vertex_arrays_1, NULL, city_escape_itemp_10ring_geometry_meshes_1, NULL)
};

NJS_POINT3 city_escape_itemp_10ring_geometry_vertex_arrays_2_1_components[37] = {
ASSET_city_escape_itemp_10ring_geometry_vertex_arrays_2_1_components
};

NJS_VECTOR city_escape_itemp_10ring_geometry_vertex_arrays_2_2_components[37] = {
ASSET_city_escape_itemp_10ring_geometry_vertex_arrays_2_2_components
};

NJS_TEX city_escape_itemp_10ring_geometry_vertex_arrays_2_3_components[90] = {
ASSET_city_escape_itemp_10ring_geometry_vertex_arrays_2_3_components
};

GJS_ARRAY city_escape_itemp_10ring_geometry_vertex_arrays_2[4] = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_vertex_arrays_2.inc"
    { city_escape_itemp_10ring_geometry_vertex_arrays_2_fields_0(city_escape_itemp_10ring_geometry_vertex_arrays_2_1_components) },
    { city_escape_itemp_10ring_geometry_vertex_arrays_2_fields_1(city_escape_itemp_10ring_geometry_vertex_arrays_2_2_components) },
    { city_escape_itemp_10ring_geometry_vertex_arrays_2_fields_2(city_escape_itemp_10ring_geometry_vertex_arrays_2_3_components) },
    { city_escape_itemp_10ring_geometry_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL city_escape_itemp_10ring_geometry_meshes_2_1_materials[10] = {
ASSET_city_escape_itemp_10ring_geometry_meshes_2_1_materials
};

GJS_MATERIAL city_escape_itemp_10ring_geometry_meshes_2_2_materials[1] = {
ASSET_city_escape_itemp_10ring_geometry_meshes_2_2_materials
};

Uint8 city_escape_itemp_10ring_geometry_meshes_2_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_city_escape_itemp_10ring_geometry_meshes_2_1_display_list
};

Uint8 city_escape_itemp_10ring_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_itemp_10ring_geometry_meshes_2_2_display_list
};

GJS_MESHSET city_escape_itemp_10ring_geometry_meshes_2[2] = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_meshes_2.inc"
    { city_escape_itemp_10ring_geometry_meshes_2_fields_0(city_escape_itemp_10ring_geometry_meshes_2_1_materials, city_escape_itemp_10ring_geometry_meshes_2_1_display_list) },
    { city_escape_itemp_10ring_geometry_meshes_2_fields_1(city_escape_itemp_10ring_geometry_meshes_2_2_materials, city_escape_itemp_10ring_geometry_meshes_2_2_display_list) },
};

GJS_MODEL city_escape_itemp_10ring_geometry_model_2 = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_model_2.inc"
    city_escape_itemp_10ring_geometry_model_2_fields_0(city_escape_itemp_10ring_geometry_vertex_arrays_2, NULL, city_escape_itemp_10ring_geometry_meshes_2, NULL)
};

NJS_TEXNAME city_escape_itemp_10ring_geometry_texture_list_2_names[3] = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_texture_list_2_names.inc"
    { city_escape_itemp_10ring_geometry_texture_list_2_names_fields_0(city_escape_itemp_10ring_label_2) },
    { city_escape_itemp_10ring_geometry_texture_list_2_names_fields_1(city_escape_sikake_01_128_label_6) },
    { city_escape_itemp_10ring_geometry_texture_list_2_names_fields_2(city_escape_sikake_04_64_label_6) },
};

NJS_TEXLIST city_escape_itemp_10ring_geometry_texture_list_2 = {
#include "assets/stg13D/city_escape_itemp_10ring_geometry_texture_list_2.inc"
    city_escape_itemp_10ring_geometry_texture_list_2_fields_0(city_escape_itemp_10ring_geometry_texture_list_2_names)
};

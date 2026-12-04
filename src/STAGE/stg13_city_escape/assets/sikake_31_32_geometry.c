#include "assets/stg13D/sikake_31_32_geometry.inc"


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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
extern char city_escape_sikake_22_64_label_2[13];
extern char city_escape_sikake_31_128_label_2[14];
extern char city_escape_sikake_32_64_label_2[13];
extern NJS_POINT3 city_escape_sikake_31_32_geometry_vertex_arrays_1_components[16];
extern NJS_VECTOR city_escape_sikake_31_32_geometry_vertex_arrays_2_components[16];
extern NJS_TEX city_escape_sikake_31_32_geometry_vertex_arrays_3_components[40];
extern GJS_ARRAY city_escape_sikake_31_32_geometry_vertex_arrays[4];
extern GJS_MATERIAL city_escape_sikake_31_32_geometry_meshes_1_materials[10];
extern GJS_MATERIAL city_escape_sikake_31_32_geometry_meshes_2_materials[1];
extern GJS_MATERIAL city_escape_sikake_31_32_geometry_meshes_3_materials[1];
extern Uint8 city_escape_sikake_31_32_geometry_meshes_1_display_list[64];
extern Uint8 city_escape_sikake_31_32_geometry_meshes_2_display_list[64];
extern Uint8 city_escape_sikake_31_32_geometry_meshes_3_display_list[96];
extern GJS_MESHSET city_escape_sikake_31_32_geometry_meshes[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME city_escape_sikake_31_32_geometry_texture_names[3];
extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;
extern Sint16 city_escape_sikake_31_32_geometry_signed_halfwords[154];
extern CnkNormalStream16 city_escape_sikake_31_32_geometry_vertex_commands;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL city_escape_sikake_31_32_geometry_ninja_materials[1];
extern Sint16 city_escape_sikake_31_32_geometry_model_meshes_1_indices[50];
extern NJS_MESHSET_GC24 city_escape_sikake_31_32_geometry_model_meshes[1];
extern NJS_POINT3 city_escape_sikake_31_32_geometry_model_points[16];
extern NJS_VECTOR city_escape_sikake_31_32_geometry_model_normals[16];
extern NJS_MODEL city_escape_sikake_31_32_geometry_model;
extern NJS_OBJECT KDasibaCollision;

char city_escape_sikake_22_64_label_2[13] __attribute__((aligned(4))) = "sikake_22_64";

char city_escape_sikake_31_128_label_2[14] __attribute__((aligned(4))) = "sikake_31_128";

char city_escape_sikake_32_64_label_2[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 city_escape_sikake_31_32_geometry_vertex_arrays_1_components[16] = {
ASSET_city_escape_sikake_31_32_geometry_vertex_arrays_1_components
};

NJS_VECTOR city_escape_sikake_31_32_geometry_vertex_arrays_2_components[16] = {
ASSET_city_escape_sikake_31_32_geometry_vertex_arrays_2_components
};

NJS_TEX city_escape_sikake_31_32_geometry_vertex_arrays_3_components[40] = {
ASSET_city_escape_sikake_31_32_geometry_vertex_arrays_3_components
};

GJS_ARRAY city_escape_sikake_31_32_geometry_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_sikake_31_32_geometry_vertex_arrays.inc"
    { city_escape_sikake_31_32_geometry_vertex_arrays_fields_0(city_escape_sikake_31_32_geometry_vertex_arrays_1_components) },
    { city_escape_sikake_31_32_geometry_vertex_arrays_fields_1(city_escape_sikake_31_32_geometry_vertex_arrays_2_components) },
    { city_escape_sikake_31_32_geometry_vertex_arrays_fields_2(city_escape_sikake_31_32_geometry_vertex_arrays_3_components) },
    { city_escape_sikake_31_32_geometry_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_sikake_31_32_geometry_meshes_1_materials[10] = {
ASSET_city_escape_sikake_31_32_geometry_meshes_1_materials
};

GJS_MATERIAL city_escape_sikake_31_32_geometry_meshes_2_materials[1] = {
ASSET_city_escape_sikake_31_32_geometry_meshes_2_materials
};

GJS_MATERIAL city_escape_sikake_31_32_geometry_meshes_3_materials[1] = {
ASSET_city_escape_sikake_31_32_geometry_meshes_3_materials
};

Uint8 city_escape_sikake_31_32_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_31_32_geometry_meshes_1_display_list
};

Uint8 city_escape_sikake_31_32_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_31_32_geometry_meshes_2_display_list
};

Uint8 city_escape_sikake_31_32_geometry_meshes_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_31_32_geometry_meshes_3_display_list
};

GJS_MESHSET city_escape_sikake_31_32_geometry_meshes[3] = {
#include "assets/stg13D/city_escape_sikake_31_32_geometry_meshes.inc"
    { city_escape_sikake_31_32_geometry_meshes_fields_0(city_escape_sikake_31_32_geometry_meshes_1_materials, city_escape_sikake_31_32_geometry_meshes_1_display_list) },
    { city_escape_sikake_31_32_geometry_meshes_fields_1(city_escape_sikake_31_32_geometry_meshes_2_materials, city_escape_sikake_31_32_geometry_meshes_2_display_list) },
    { city_escape_sikake_31_32_geometry_meshes_fields_2(city_escape_sikake_31_32_geometry_meshes_3_materials, city_escape_sikake_31_32_geometry_meshes_3_display_list) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg13D/KDasibaModel.inc"
    KDasibaModel_fields_0(city_escape_sikake_31_32_geometry_vertex_arrays, NULL, city_escape_sikake_31_32_geometry_meshes, NULL)
};

NJS_TEXNAME city_escape_sikake_31_32_geometry_texture_names[3] = {
#include "assets/stg13D/city_escape_sikake_31_32_geometry_texture_names.inc"
    { city_escape_sikake_31_32_geometry_texture_names_fields_0(city_escape_sikake_22_64_label_2) },
    { city_escape_sikake_31_32_geometry_texture_names_fields_1(city_escape_sikake_31_128_label_2) },
    { city_escape_sikake_31_32_geometry_texture_names_fields_2(city_escape_sikake_32_64_label_2) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg13D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(city_escape_sikake_31_32_geometry_texture_names)
};

Sint16 city_escape_sikake_31_32_geometry_signed_halfwords[154] = {
ASSET_city_escape_sikake_31_32_geometry_signed_halfwords
};

CnkNormalStream16 city_escape_sikake_31_32_geometry_vertex_commands = {
ASSET_city_escape_sikake_31_32_geometry_vertex_commands
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg13D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&city_escape_sikake_31_32_geometry_vertex_commands, city_escape_sikake_31_32_geometry_signed_halfwords)
};

NJS_MATERIAL city_escape_sikake_31_32_geometry_ninja_materials[1] = {
ASSET_city_escape_sikake_31_32_geometry_ninja_materials
};

Sint16 city_escape_sikake_31_32_geometry_model_meshes_1_indices[50] = {
ASSET_city_escape_sikake_31_32_geometry_model_meshes_1_indices
};

NJS_MESHSET_GC24 city_escape_sikake_31_32_geometry_model_meshes[1] = {
#include "assets/stg13D/city_escape_sikake_31_32_geometry_model_meshes.inc"
    { city_escape_sikake_31_32_geometry_model_meshes_fields_0(city_escape_sikake_31_32_geometry_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_sikake_31_32_geometry_model_points[16] = {
ASSET_city_escape_sikake_31_32_geometry_model_points
};

NJS_VECTOR city_escape_sikake_31_32_geometry_model_normals[16] = {
ASSET_city_escape_sikake_31_32_geometry_model_normals
};

NJS_MODEL city_escape_sikake_31_32_geometry_model = {
#include "assets/stg13D/city_escape_sikake_31_32_geometry_model.inc"
    city_escape_sikake_31_32_geometry_model_fields_0(city_escape_sikake_31_32_geometry_model_points, city_escape_sikake_31_32_geometry_model_normals, (NJS_MESHSET*)&city_escape_sikake_31_32_geometry_model_meshes, city_escape_sikake_31_32_geometry_ninja_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg13D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&city_escape_sikake_31_32_geometry_model, NULL, NULL)
};

NJS_TEXLIST *city_escape_sikake_31_32_geometry_texture_lists[3] = {
#include "assets/stg13D/city_escape_sikake_31_32_geometry_texture_lists.inc"
    city_escape_sikake_31_32_geometry_texture_lists_fields_0(&KDasibaTextures, &RingGroupTextures),
};

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;

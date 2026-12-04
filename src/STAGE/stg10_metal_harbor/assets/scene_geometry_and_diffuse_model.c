#include "assets/stg10D/diffuse_chunk_model.inc"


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
    CnkDiffuseVertex vertices[121];
    Uint32 end;
} CnkDiffuseStream121;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream121[(sizeof(CnkDiffuseStream121)==1948)?1:-1];
extern char shared_diffuse_chunk_model_texture_lists_1_ecsc_s_cla_texture_name[11];
extern char shared_diffuse_chunk_model_texture_lists_1_ecsc_s_clc_texture_name[11];
extern NJS_TEXNAME shared_diffuse_chunk_model_texture_lists_1_texture_names[3];
extern NJS_TEXLIST cloud_particle_billboard_texture_list;
extern char shared_diffuse_chunk_model_texture_lists_2_pr128_31_texture_name[9];
extern CnkDiffuseStream121 shared_diffuse_chunk_model_cnk_diffuse_stream121_records;
extern NJS_TEXNAME shared_diffuse_chunk_model_texture_lists_2_texture_names[1];
extern NJS_TEXLIST cloud_sheet_texture_list;
extern Sint16 shared_diffuse_chunk_model_signed_halfwords[678];
extern char shared_diffuse_chunk_model_texture_lists_1_ecsc_s_clb_texture_name[11];
extern NJS_CNK_MODEL metalharbor_diffuse_chunk_model;

#include "src/STAGE/stg10_metal_harbor/assets/scene_geometry_and_diffuse_model_data/texture_bindings_and_geometry.inc"

#include "src/STAGE/stg10_metal_harbor/assets/scene_geometry_and_diffuse_model_data/scene_objects.inc"

GJS_MODEL metal_harbor_scene_geometry_model_92 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_92.inc"
    metal_harbor_scene_geometry_model_92_fields_0(metal_harbor_scene_geometry_model_92_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_92, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_92 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_92.inc"
    metal_harbor_scene_geometry_ginja_objects_92_fields_0(&metal_harbor_scene_geometry_model_92, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_93_vertex_arrays_1_components[52] = {
ASSET_metal_harbor_scene_geometry_model_93_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_93_vertex_arrays_2_components[52] = {
ASSET_metal_harbor_scene_geometry_model_93_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_93_vertex_arrays_3_components[66] = {
ASSET_metal_harbor_scene_geometry_model_93_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_93_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_93_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_93_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_93_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_93_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_93_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_93_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_93_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_93_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_93_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_93_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_93_2_materials[2] = {
ASSET_metal_harbor_scene_geometry_meshes_93_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_93_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_93_3_materials
};

Uint8 metal_harbor_scene_geometry_meshes_93_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_93_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_93_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_93_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_93_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_93_3_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_93[3] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_93.inc"
    { metal_harbor_scene_geometry_meshes_93_fields_0(metal_harbor_scene_geometry_meshes_93_1_materials, metal_harbor_scene_geometry_meshes_93_1_display_list) },
    { metal_harbor_scene_geometry_meshes_93_fields_1(metal_harbor_scene_geometry_meshes_93_2_materials, metal_harbor_scene_geometry_meshes_93_2_display_list) },
    { metal_harbor_scene_geometry_meshes_93_fields_2(metal_harbor_scene_geometry_meshes_93_3_materials, metal_harbor_scene_geometry_meshes_93_3_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_93 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_93.inc"
    metal_harbor_scene_geometry_model_93_fields_0(metal_harbor_scene_geometry_model_93_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_93, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_93 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_93.inc"
    metal_harbor_scene_geometry_ginja_objects_93_fields_0(&metal_harbor_scene_geometry_model_93, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_94_vertex_arrays_1_components[43] = {
ASSET_metal_harbor_scene_geometry_model_94_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_94_vertex_arrays_2_components[43] = {
ASSET_metal_harbor_scene_geometry_model_94_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_94_vertex_arrays_3_components[64] = {
ASSET_metal_harbor_scene_geometry_model_94_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_94_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_94_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_94_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_94_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_94_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_94_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_94_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_94_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_94_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_94_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_94_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_94_2_materials[2] = {
ASSET_metal_harbor_scene_geometry_meshes_94_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_94_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_94_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_94_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_94_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_94_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_94_5_materials
};

Uint8 metal_harbor_scene_geometry_meshes_94_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_94_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_94_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_94_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_94_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_94_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_94_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_94_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_94_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_94_5_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_94[5] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_94.inc"
    { metal_harbor_scene_geometry_meshes_94_fields_0(metal_harbor_scene_geometry_meshes_94_1_materials, metal_harbor_scene_geometry_meshes_94_1_display_list) },
    { metal_harbor_scene_geometry_meshes_94_fields_1(metal_harbor_scene_geometry_meshes_94_2_materials, metal_harbor_scene_geometry_meshes_94_2_display_list) },
    { metal_harbor_scene_geometry_meshes_94_fields_2(metal_harbor_scene_geometry_meshes_94_3_materials, metal_harbor_scene_geometry_meshes_94_3_display_list) },
    { metal_harbor_scene_geometry_meshes_94_fields_3(metal_harbor_scene_geometry_meshes_94_4_materials, metal_harbor_scene_geometry_meshes_94_4_display_list) },
    { metal_harbor_scene_geometry_meshes_94_fields_4(metal_harbor_scene_geometry_meshes_94_5_materials, metal_harbor_scene_geometry_meshes_94_5_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_94 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_94.inc"
    metal_harbor_scene_geometry_model_94_fields_0(metal_harbor_scene_geometry_model_94_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_94)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_94 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_94.inc"
    metal_harbor_scene_geometry_ginja_objects_94_fields_0(&metal_harbor_scene_geometry_model_94, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_95_vertex_arrays_1_components[34] = {
ASSET_metal_harbor_scene_geometry_model_95_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_95_vertex_arrays_2_components[34] = {
ASSET_metal_harbor_scene_geometry_model_95_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_95_vertex_arrays_3_components[34] = {
ASSET_metal_harbor_scene_geometry_model_95_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_95_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_95_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_95_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_95_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_95_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_95_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_95_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_95_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_95_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_95_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_95_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_95_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_95_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_95[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_95.inc"
    { metal_harbor_scene_geometry_meshes_95_fields_0(metal_harbor_scene_geometry_meshes_95_1_materials, metal_harbor_scene_geometry_meshes_95_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_95 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_95.inc"
    metal_harbor_scene_geometry_model_95_fields_0(metal_harbor_scene_geometry_model_95_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_95, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_95 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_95.inc"
    metal_harbor_scene_geometry_ginja_objects_95_fields_0(&metal_harbor_scene_geometry_model_95, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_96_vertex_arrays_1_components[13] = {
ASSET_metal_harbor_scene_geometry_model_96_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_96_vertex_arrays_2_components[13] = {
ASSET_metal_harbor_scene_geometry_model_96_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_96_vertex_arrays_3_components[13] = {
ASSET_metal_harbor_scene_geometry_model_96_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_96_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_96_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_96_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_96_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_96_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_96_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_96_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_96_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_96_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_96_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_96_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_96_2_materials[2] = {
ASSET_metal_harbor_scene_geometry_meshes_96_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_96_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_96_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_96_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_96_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_96[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_96.inc"
    { metal_harbor_scene_geometry_meshes_96_fields_0(metal_harbor_scene_geometry_meshes_96_1_materials, metal_harbor_scene_geometry_meshes_96_1_display_list) },
    { metal_harbor_scene_geometry_meshes_96_fields_1(metal_harbor_scene_geometry_meshes_96_2_materials, metal_harbor_scene_geometry_meshes_96_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_96 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_96.inc"
    metal_harbor_scene_geometry_model_96_fields_0(metal_harbor_scene_geometry_model_96_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_96, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_96 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_96.inc"
    metal_harbor_scene_geometry_ginja_objects_96_fields_0(&metal_harbor_scene_geometry_model_96, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_39_1_components[30] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_39_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_39_2_components[30] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_39_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_39_3_components[50] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_39_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_39[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_39.inc"
    { metal_harbor_scene_geometry_vertex_arrays_39_fields_0(metal_harbor_scene_geometry_vertex_arrays_39_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_39_fields_1(metal_harbor_scene_geometry_vertex_arrays_39_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_39_fields_2(metal_harbor_scene_geometry_vertex_arrays_39_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_39_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_97_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_97_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_97_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_97_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_97[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_97.inc"
    { metal_harbor_scene_geometry_meshes_97_fields_0(metal_harbor_scene_geometry_meshes_97_1_materials, metal_harbor_scene_geometry_meshes_97_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_763_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_763_model.inc"
    metal_harbor_scene_geometry_object_763_model_fields_0(metal_harbor_scene_geometry_vertex_arrays_39, NULL, metal_harbor_scene_geometry_meshes_97, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_97 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_97.inc"
    metal_harbor_scene_geometry_ginja_objects_97_fields_0(&metal_harbor_scene_geometry_object_763_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_98_vertex_arrays_1_components[8] = {
ASSET_metal_harbor_scene_geometry_model_98_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_98_vertex_arrays_2_components[8] = {
ASSET_metal_harbor_scene_geometry_model_98_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_98_vertex_arrays_3_components[8] = {
ASSET_metal_harbor_scene_geometry_model_98_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_98_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_98_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_98_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_98_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_98_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_98_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_98_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_98_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_98_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_98_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_98_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_98_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_98_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_98[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_98.inc"
    { metal_harbor_scene_geometry_meshes_98_fields_0(metal_harbor_scene_geometry_meshes_98_1_materials, metal_harbor_scene_geometry_meshes_98_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_98 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_98.inc"
    metal_harbor_scene_geometry_model_98_fields_0(metal_harbor_scene_geometry_model_98_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_98)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_98 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_98.inc"
    metal_harbor_scene_geometry_ginja_objects_98_fields_0(&metal_harbor_scene_geometry_model_98, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_99_vertex_arrays_1_components[12] = {
ASSET_metal_harbor_scene_geometry_model_99_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_99_vertex_arrays_2_components[12] = {
ASSET_metal_harbor_scene_geometry_model_99_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_99_vertex_arrays_3_components[12] = {
ASSET_metal_harbor_scene_geometry_model_99_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_99_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_99_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_99_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_99_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_99_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_99_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_99_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_99_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_99_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_99_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_99_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_99_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_99_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_99_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_99_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_99_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_99_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_99[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_99.inc"
    { metal_harbor_scene_geometry_meshes_99_fields_0(metal_harbor_scene_geometry_meshes_99_1_materials, metal_harbor_scene_geometry_meshes_99_1_display_list) },
    { metal_harbor_scene_geometry_meshes_99_fields_1(metal_harbor_scene_geometry_meshes_99_2_materials, metal_harbor_scene_geometry_meshes_99_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_99 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_99.inc"
    metal_harbor_scene_geometry_model_99_fields_0(metal_harbor_scene_geometry_model_99_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_99)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_99 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_99.inc"
    metal_harbor_scene_geometry_ginja_objects_99_fields_0(&metal_harbor_scene_geometry_model_99, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_100_vertex_arrays_1_components[16] = {
ASSET_metal_harbor_scene_geometry_model_100_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_100_vertex_arrays_2_components[16] = {
ASSET_metal_harbor_scene_geometry_model_100_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_100_vertex_arrays_3_components[16] = {
ASSET_metal_harbor_scene_geometry_model_100_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_100_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_100_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_100_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_100_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_100_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_100_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_100_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_100_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_100_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_100_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_100_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_100_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_100_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_100[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_100.inc"
    { metal_harbor_scene_geometry_meshes_100_fields_0(metal_harbor_scene_geometry_meshes_100_1_materials, metal_harbor_scene_geometry_meshes_100_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_100 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_100.inc"
    metal_harbor_scene_geometry_model_100_fields_0(metal_harbor_scene_geometry_model_100_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_100)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_100 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_100.inc"
    metal_harbor_scene_geometry_ginja_objects_100_fields_0(&metal_harbor_scene_geometry_model_100, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_101_vertex_arrays_1_components[54] = {
ASSET_metal_harbor_scene_geometry_model_101_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_101_vertex_arrays_2_components[54] = {
ASSET_metal_harbor_scene_geometry_model_101_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_101_vertex_arrays_3_components[90] = {
ASSET_metal_harbor_scene_geometry_model_101_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_101_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_101_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_101_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_101_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_101_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_101_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_101_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_101_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_101_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_101_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_101_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_101_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_101_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_101[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_101.inc"
    { metal_harbor_scene_geometry_meshes_101_fields_0(metal_harbor_scene_geometry_meshes_101_1_materials, metal_harbor_scene_geometry_meshes_101_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_101 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_101.inc"
    metal_harbor_scene_geometry_model_101_fields_0(metal_harbor_scene_geometry_model_101_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_101, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_101 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_101.inc"
    metal_harbor_scene_geometry_ginja_objects_101_fields_0(&metal_harbor_scene_geometry_model_101, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_102_vertex_arrays_1_components[54] = {
ASSET_metal_harbor_scene_geometry_model_102_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_102_vertex_arrays_2_components[54] = {
ASSET_metal_harbor_scene_geometry_model_102_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_102_vertex_arrays_3_components[90] = {
ASSET_metal_harbor_scene_geometry_model_102_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_102_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_102_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_102_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_102_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_102_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_102_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_102_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_102_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_102_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_102_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_102_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_102_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_102_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_102[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_102.inc"
    { metal_harbor_scene_geometry_meshes_102_fields_0(metal_harbor_scene_geometry_meshes_102_1_materials, metal_harbor_scene_geometry_meshes_102_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_102 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_102.inc"
    metal_harbor_scene_geometry_model_102_fields_0(metal_harbor_scene_geometry_model_102_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_102, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_102 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_102.inc"
    metal_harbor_scene_geometry_ginja_objects_102_fields_0(&metal_harbor_scene_geometry_model_102, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_103_vertex_arrays_1_components[16] = {
ASSET_metal_harbor_scene_geometry_model_103_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_103_vertex_arrays_2_components[16] = {
ASSET_metal_harbor_scene_geometry_model_103_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_103_vertex_arrays_3_components[22] = {
ASSET_metal_harbor_scene_geometry_model_103_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_103_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_103_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_103_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_103_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_103_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_103_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_103_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_103_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_103_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_103_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_103_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_103_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_103_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_103_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_103_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_103_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_103_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_103[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_103.inc"
    { metal_harbor_scene_geometry_meshes_103_fields_0(metal_harbor_scene_geometry_meshes_103_1_materials, metal_harbor_scene_geometry_meshes_103_1_display_list) },
    { metal_harbor_scene_geometry_meshes_103_fields_1(metal_harbor_scene_geometry_meshes_103_2_materials, metal_harbor_scene_geometry_meshes_103_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_103 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_103.inc"
    metal_harbor_scene_geometry_model_103_fields_0(metal_harbor_scene_geometry_model_103_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_103, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_103 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_103.inc"
    metal_harbor_scene_geometry_ginja_objects_103_fields_0(&metal_harbor_scene_geometry_model_103, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_104_vertex_arrays_1_components[23] = {
ASSET_metal_harbor_scene_geometry_model_104_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_104_vertex_arrays_2_components[23] = {
ASSET_metal_harbor_scene_geometry_model_104_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_104_vertex_arrays_3_components[48] = {
ASSET_metal_harbor_scene_geometry_model_104_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_104_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_104_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_104_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_104_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_104_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_104_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_104_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_104_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_104_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_104_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_104_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_104_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_104_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_104_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_104_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_104_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_104_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_104[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_104.inc"
    { metal_harbor_scene_geometry_meshes_104_fields_0(metal_harbor_scene_geometry_meshes_104_1_materials, metal_harbor_scene_geometry_meshes_104_1_display_list) },
    { metal_harbor_scene_geometry_meshes_104_fields_1(metal_harbor_scene_geometry_meshes_104_2_materials, metal_harbor_scene_geometry_meshes_104_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_104 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_104.inc"
    metal_harbor_scene_geometry_model_104_fields_0(metal_harbor_scene_geometry_model_104_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_104, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_104 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_104.inc"
    metal_harbor_scene_geometry_ginja_objects_104_fields_0(&metal_harbor_scene_geometry_model_104, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_40_1_components[15] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_40_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_40_2_components[15] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_40_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_40_3_components[19] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_40_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_40[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_40.inc"
    { metal_harbor_scene_geometry_vertex_arrays_40_fields_0(metal_harbor_scene_geometry_vertex_arrays_40_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_40_fields_1(metal_harbor_scene_geometry_vertex_arrays_40_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_40_fields_2(metal_harbor_scene_geometry_vertex_arrays_40_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_40_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_105_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_105_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_105_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_105_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_105_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_105_3_materials
};

Uint8 metal_harbor_scene_geometry_meshes_105_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_105_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_105_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_105_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_105_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_105_3_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_105[3] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_105.inc"
    { metal_harbor_scene_geometry_meshes_105_fields_0(metal_harbor_scene_geometry_meshes_105_1_materials, metal_harbor_scene_geometry_meshes_105_1_display_list) },
    { metal_harbor_scene_geometry_meshes_105_fields_1(metal_harbor_scene_geometry_meshes_105_2_materials, metal_harbor_scene_geometry_meshes_105_2_display_list) },
    { metal_harbor_scene_geometry_meshes_105_fields_2(metal_harbor_scene_geometry_meshes_105_3_materials, metal_harbor_scene_geometry_meshes_105_3_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_36 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_36.inc"
    metal_harbor_scene_geometry_ginja_models_36_fields_0(metal_harbor_scene_geometry_vertex_arrays_40, NULL, metal_harbor_scene_geometry_meshes_105, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_105 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_105.inc"
    metal_harbor_scene_geometry_ginja_objects_105_fields_0(&metal_harbor_scene_geometry_ginja_models_36, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_106_vertex_arrays_1_components[38] = {
ASSET_metal_harbor_scene_geometry_model_106_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_106_vertex_arrays_2_components[38] = {
ASSET_metal_harbor_scene_geometry_model_106_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_106_vertex_arrays_3_components[60] = {
ASSET_metal_harbor_scene_geometry_model_106_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_106_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_106_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_106_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_106_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_106_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_106_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_106_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_106_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_106_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_106_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_106_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_106_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_106_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_106_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_106_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_106_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_106_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_106_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_106_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_106_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_106_6_materials
};

Uint8 metal_harbor_scene_geometry_meshes_106_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_106_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_106_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_106_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_106_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_106_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_106_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_106_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_106_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_106_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_106_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_106_6_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_106[6] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_106.inc"
    { metal_harbor_scene_geometry_meshes_106_fields_0(metal_harbor_scene_geometry_meshes_106_1_materials, metal_harbor_scene_geometry_meshes_106_1_display_list) },
    { metal_harbor_scene_geometry_meshes_106_fields_1(metal_harbor_scene_geometry_meshes_106_2_materials, metal_harbor_scene_geometry_meshes_106_2_display_list) },
    { metal_harbor_scene_geometry_meshes_106_fields_2(metal_harbor_scene_geometry_meshes_106_3_materials, metal_harbor_scene_geometry_meshes_106_3_display_list) },
    { metal_harbor_scene_geometry_meshes_106_fields_3(metal_harbor_scene_geometry_meshes_106_4_materials, metal_harbor_scene_geometry_meshes_106_4_display_list) },
    { metal_harbor_scene_geometry_meshes_106_fields_4(metal_harbor_scene_geometry_meshes_106_5_materials, metal_harbor_scene_geometry_meshes_106_5_display_list) },
    { metal_harbor_scene_geometry_meshes_106_fields_5(metal_harbor_scene_geometry_meshes_106_6_materials, metal_harbor_scene_geometry_meshes_106_6_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_106 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_106.inc"
    metal_harbor_scene_geometry_model_106_fields_0(metal_harbor_scene_geometry_model_106_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_106, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_106 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_106.inc"
    metal_harbor_scene_geometry_ginja_objects_106_fields_0(&metal_harbor_scene_geometry_model_106, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_107_vertex_arrays_1_components[46] = {
ASSET_metal_harbor_scene_geometry_model_107_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_107_vertex_arrays_2_components[46] = {
ASSET_metal_harbor_scene_geometry_model_107_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_107_vertex_arrays_3_components[68] = {
ASSET_metal_harbor_scene_geometry_model_107_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_107_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_107_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_107_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_107_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_107_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_107_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_107_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_107_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_107_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_107_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_107_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_107_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_107_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_107_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_107_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_107_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_107_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_107_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_107_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_107_7_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_107_7_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_107_8_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_107_8_materials
};

Uint8 metal_harbor_scene_geometry_meshes_107_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_107_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_107_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_107_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_107_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_107_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_107_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_107_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_107_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_107_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_107_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_107_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_107_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_107_7_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_107_8_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_107_8_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_107[8] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_107.inc"
    { metal_harbor_scene_geometry_meshes_107_fields_0(metal_harbor_scene_geometry_meshes_107_1_materials, metal_harbor_scene_geometry_meshes_107_1_display_list) },
    { metal_harbor_scene_geometry_meshes_107_fields_1(metal_harbor_scene_geometry_meshes_107_2_materials, metal_harbor_scene_geometry_meshes_107_2_display_list) },
    { metal_harbor_scene_geometry_meshes_107_fields_2(metal_harbor_scene_geometry_meshes_107_3_materials, metal_harbor_scene_geometry_meshes_107_3_display_list) },
    { metal_harbor_scene_geometry_meshes_107_fields_3(metal_harbor_scene_geometry_meshes_107_4_materials, metal_harbor_scene_geometry_meshes_107_4_display_list) },
    { metal_harbor_scene_geometry_meshes_107_fields_4(metal_harbor_scene_geometry_meshes_107_5_materials, metal_harbor_scene_geometry_meshes_107_5_display_list) },
    { metal_harbor_scene_geometry_meshes_107_fields_5(NULL, metal_harbor_scene_geometry_meshes_107_6_display_list) },
    { metal_harbor_scene_geometry_meshes_107_fields_6(metal_harbor_scene_geometry_meshes_107_7_materials, metal_harbor_scene_geometry_meshes_107_7_display_list) },
    { metal_harbor_scene_geometry_meshes_107_fields_7(metal_harbor_scene_geometry_meshes_107_8_materials, metal_harbor_scene_geometry_meshes_107_8_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_107 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_107.inc"
    metal_harbor_scene_geometry_model_107_fields_0(metal_harbor_scene_geometry_model_107_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_107, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_107 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_107.inc"
    metal_harbor_scene_geometry_ginja_objects_107_fields_0(&metal_harbor_scene_geometry_model_107, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_108_vertex_arrays_1_components[17] = {
ASSET_metal_harbor_scene_geometry_model_108_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_108_vertex_arrays_2_components[17] = {
ASSET_metal_harbor_scene_geometry_model_108_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_108_vertex_arrays_3_components[42] = {
ASSET_metal_harbor_scene_geometry_model_108_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_108_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_108_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_108_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_108_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_108_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_108_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_108_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_108_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_108_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_108_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_108_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_108_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_108_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_108_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_108_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_108_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_108_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_108_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_108_3_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_108[3] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_108.inc"
    { metal_harbor_scene_geometry_meshes_108_fields_0(metal_harbor_scene_geometry_meshes_108_1_materials, metal_harbor_scene_geometry_meshes_108_1_display_list) },
    { metal_harbor_scene_geometry_meshes_108_fields_1(metal_harbor_scene_geometry_meshes_108_2_materials, metal_harbor_scene_geometry_meshes_108_2_display_list) },
    { metal_harbor_scene_geometry_meshes_108_fields_2(NULL, metal_harbor_scene_geometry_meshes_108_3_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_108 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_108.inc"
    metal_harbor_scene_geometry_model_108_fields_0(metal_harbor_scene_geometry_model_108_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_108, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_108 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_108.inc"
    metal_harbor_scene_geometry_ginja_objects_108_fields_0(&metal_harbor_scene_geometry_model_108, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_109_vertex_arrays_1_components[174] = {
ASSET_metal_harbor_scene_geometry_model_109_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_109_vertex_arrays_2_components[174] = {
ASSET_metal_harbor_scene_geometry_model_109_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_109_vertex_arrays_3_components[302] = {
ASSET_metal_harbor_scene_geometry_model_109_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_109_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_109_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_109_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_109_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_109_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_109_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_109_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_109_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_109_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_109_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_109_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_109_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_109_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_109_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_109_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_109_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_109_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_109_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_109_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_109_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_109_6_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_109_7_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_109_7_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_109_8_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_109_8_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_109_9_materials[2] = {
ASSET_metal_harbor_scene_geometry_meshes_109_9_materials
};

Uint8 metal_harbor_scene_geometry_meshes_109_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_109_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_109_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_109_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_109_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_109_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_109_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_109_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_109_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_109_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_109_6_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_109_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_109_7_display_list[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_109_7_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_109_8_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_109_8_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_109_9_display_list[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_109_9_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_109_10_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_109_10_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_109[10] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_109.inc"
    { metal_harbor_scene_geometry_meshes_109_fields_0(metal_harbor_scene_geometry_meshes_109_1_materials, metal_harbor_scene_geometry_meshes_109_1_display_list) },
    { metal_harbor_scene_geometry_meshes_109_fields_1(metal_harbor_scene_geometry_meshes_109_2_materials, metal_harbor_scene_geometry_meshes_109_2_display_list) },
    { metal_harbor_scene_geometry_meshes_109_fields_2(metal_harbor_scene_geometry_meshes_109_3_materials, metal_harbor_scene_geometry_meshes_109_3_display_list) },
    { metal_harbor_scene_geometry_meshes_109_fields_3(metal_harbor_scene_geometry_meshes_109_4_materials, metal_harbor_scene_geometry_meshes_109_4_display_list) },
    { metal_harbor_scene_geometry_meshes_109_fields_4(metal_harbor_scene_geometry_meshes_109_5_materials, metal_harbor_scene_geometry_meshes_109_5_display_list) },
    { metal_harbor_scene_geometry_meshes_109_fields_5(metal_harbor_scene_geometry_meshes_109_6_materials, metal_harbor_scene_geometry_meshes_109_6_display_list) },
    { metal_harbor_scene_geometry_meshes_109_fields_6(metal_harbor_scene_geometry_meshes_109_7_materials, metal_harbor_scene_geometry_meshes_109_7_display_list) },
    { metal_harbor_scene_geometry_meshes_109_fields_7(metal_harbor_scene_geometry_meshes_109_8_materials, metal_harbor_scene_geometry_meshes_109_8_display_list) },
    { metal_harbor_scene_geometry_meshes_109_fields_8(metal_harbor_scene_geometry_meshes_109_9_materials, metal_harbor_scene_geometry_meshes_109_9_display_list) },
    { metal_harbor_scene_geometry_meshes_109_fields_9(NULL, metal_harbor_scene_geometry_meshes_109_10_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_109 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_109.inc"
    metal_harbor_scene_geometry_model_109_fields_0(metal_harbor_scene_geometry_model_109_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_109, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_109 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_109.inc"
    metal_harbor_scene_geometry_ginja_objects_109_fields_0(&metal_harbor_scene_geometry_model_109, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_110_vertex_arrays_1_components[8] = {
ASSET_metal_harbor_scene_geometry_model_110_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_110_vertex_arrays_2_components[8] = {
ASSET_metal_harbor_scene_geometry_model_110_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_110_vertex_arrays_3_components[12] = {
ASSET_metal_harbor_scene_geometry_model_110_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_110_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_110_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_110_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_110_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_110_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_110_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_110_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_110_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_110_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_110_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_110_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_110_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_110_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_110_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_110_3_materials
};

Uint8 metal_harbor_scene_geometry_meshes_110_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_110_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_110_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_110_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_110_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_110_3_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_110[3] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_110.inc"
    { metal_harbor_scene_geometry_meshes_110_fields_0(metal_harbor_scene_geometry_meshes_110_1_materials, metal_harbor_scene_geometry_meshes_110_1_display_list) },
    { metal_harbor_scene_geometry_meshes_110_fields_1(metal_harbor_scene_geometry_meshes_110_2_materials, metal_harbor_scene_geometry_meshes_110_2_display_list) },
    { metal_harbor_scene_geometry_meshes_110_fields_2(metal_harbor_scene_geometry_meshes_110_3_materials, metal_harbor_scene_geometry_meshes_110_3_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_110 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_110.inc"
    metal_harbor_scene_geometry_model_110_fields_0(metal_harbor_scene_geometry_model_110_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_110)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_110 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_110.inc"
    metal_harbor_scene_geometry_ginja_objects_110_fields_0(&metal_harbor_scene_geometry_model_110, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_111_vertex_arrays_1_components[88] = {
ASSET_metal_harbor_scene_geometry_model_111_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_111_vertex_arrays_2_components[88] = {
ASSET_metal_harbor_scene_geometry_model_111_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_111_vertex_arrays_3_components[162] = {
ASSET_metal_harbor_scene_geometry_model_111_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_111_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_111_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_111_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_111_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_111_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_111_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_111_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_111_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_111_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_111_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_111_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_111_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_111_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_111_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_111_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_111_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_111_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_111_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_111_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_111_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_111_6_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_111_7_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_111_7_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_111_8_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_111_8_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_111_9_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_111_9_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_111_10_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_111_10_materials
};

Uint8 metal_harbor_scene_geometry_meshes_111_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_111_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_111_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_111_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_111_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_111_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_111_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_111_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_111_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_111_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_111_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_111_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_111_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_111_7_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_111_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_111_8_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_111_9_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_111_9_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_111_10_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_111_10_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_111[10] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_111.inc"
    { metal_harbor_scene_geometry_meshes_111_fields_0(metal_harbor_scene_geometry_meshes_111_1_materials, metal_harbor_scene_geometry_meshes_111_1_display_list) },
    { metal_harbor_scene_geometry_meshes_111_fields_1(metal_harbor_scene_geometry_meshes_111_2_materials, metal_harbor_scene_geometry_meshes_111_2_display_list) },
    { metal_harbor_scene_geometry_meshes_111_fields_2(metal_harbor_scene_geometry_meshes_111_3_materials, metal_harbor_scene_geometry_meshes_111_3_display_list) },
    { metal_harbor_scene_geometry_meshes_111_fields_3(metal_harbor_scene_geometry_meshes_111_4_materials, metal_harbor_scene_geometry_meshes_111_4_display_list) },
    { metal_harbor_scene_geometry_meshes_111_fields_4(metal_harbor_scene_geometry_meshes_111_5_materials, metal_harbor_scene_geometry_meshes_111_5_display_list) },
    { metal_harbor_scene_geometry_meshes_111_fields_5(metal_harbor_scene_geometry_meshes_111_6_materials, metal_harbor_scene_geometry_meshes_111_6_display_list) },
    { metal_harbor_scene_geometry_meshes_111_fields_6(metal_harbor_scene_geometry_meshes_111_7_materials, metal_harbor_scene_geometry_meshes_111_7_display_list) },
    { metal_harbor_scene_geometry_meshes_111_fields_7(metal_harbor_scene_geometry_meshes_111_8_materials, metal_harbor_scene_geometry_meshes_111_8_display_list) },
    { metal_harbor_scene_geometry_meshes_111_fields_8(metal_harbor_scene_geometry_meshes_111_9_materials, metal_harbor_scene_geometry_meshes_111_9_display_list) },
    { metal_harbor_scene_geometry_meshes_111_fields_9(metal_harbor_scene_geometry_meshes_111_10_materials, metal_harbor_scene_geometry_meshes_111_10_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_111 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_111.inc"
    metal_harbor_scene_geometry_model_111_fields_0(metal_harbor_scene_geometry_model_111_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_111, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_111 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_111.inc"
    metal_harbor_scene_geometry_ginja_objects_111_fields_0(&metal_harbor_scene_geometry_model_111, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_112_vertex_arrays_1_components[52] = {
ASSET_metal_harbor_scene_geometry_model_112_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_112_vertex_arrays_2_components[52] = {
ASSET_metal_harbor_scene_geometry_model_112_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_112_vertex_arrays_3_components[70] = {
ASSET_metal_harbor_scene_geometry_model_112_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_112_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_112_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_112_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_112_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_112_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_112_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_112_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_112_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_112_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_112_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_112_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_112_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_112_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_112_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_112_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_112_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_112_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_112_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_112_5_materials
};

Uint8 metal_harbor_scene_geometry_meshes_112_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_112_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_112_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_112_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_112_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_112_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_112_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_112_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_112_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_112_5_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_112[5] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_112.inc"
    { metal_harbor_scene_geometry_meshes_112_fields_0(metal_harbor_scene_geometry_meshes_112_1_materials, metal_harbor_scene_geometry_meshes_112_1_display_list) },
    { metal_harbor_scene_geometry_meshes_112_fields_1(metal_harbor_scene_geometry_meshes_112_2_materials, metal_harbor_scene_geometry_meshes_112_2_display_list) },
    { metal_harbor_scene_geometry_meshes_112_fields_2(metal_harbor_scene_geometry_meshes_112_3_materials, metal_harbor_scene_geometry_meshes_112_3_display_list) },
    { metal_harbor_scene_geometry_meshes_112_fields_3(metal_harbor_scene_geometry_meshes_112_4_materials, metal_harbor_scene_geometry_meshes_112_4_display_list) },
    { metal_harbor_scene_geometry_meshes_112_fields_4(metal_harbor_scene_geometry_meshes_112_5_materials, metal_harbor_scene_geometry_meshes_112_5_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_112 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_112.inc"
    metal_harbor_scene_geometry_model_112_fields_0(metal_harbor_scene_geometry_model_112_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_112, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_112 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_112.inc"
    metal_harbor_scene_geometry_ginja_objects_112_fields_0(&metal_harbor_scene_geometry_model_112, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_113_vertex_arrays_1_components[36] = {
ASSET_metal_harbor_scene_geometry_model_113_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_113_vertex_arrays_2_components[36] = {
ASSET_metal_harbor_scene_geometry_model_113_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_113_vertex_arrays_3_components[48] = {
ASSET_metal_harbor_scene_geometry_model_113_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_113_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_113_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_113_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_113_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_113_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_113_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_113_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_113_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_113_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_113_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_113_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_113_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_113_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_113[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_113.inc"
    { metal_harbor_scene_geometry_meshes_113_fields_0(metal_harbor_scene_geometry_meshes_113_1_materials, metal_harbor_scene_geometry_meshes_113_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_113 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_113.inc"
    metal_harbor_scene_geometry_model_113_fields_0(metal_harbor_scene_geometry_model_113_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_113, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_113 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_113.inc"
    metal_harbor_scene_geometry_ginja_objects_113_fields_0(&metal_harbor_scene_geometry_model_113, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_114_vertex_arrays_1_components[18] = {
ASSET_metal_harbor_scene_geometry_model_114_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_114_vertex_arrays_2_components[18] = {
ASSET_metal_harbor_scene_geometry_model_114_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_114_vertex_arrays_3_components[24] = {
ASSET_metal_harbor_scene_geometry_model_114_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_114_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_114_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_114_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_114_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_114_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_114_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_114_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_114_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_114_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_114_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_114_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_114_2_materials[2] = {
ASSET_metal_harbor_scene_geometry_meshes_114_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_114_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_114_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_114_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_114_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_114[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_114.inc"
    { metal_harbor_scene_geometry_meshes_114_fields_0(metal_harbor_scene_geometry_meshes_114_1_materials, metal_harbor_scene_geometry_meshes_114_1_display_list) },
    { metal_harbor_scene_geometry_meshes_114_fields_1(metal_harbor_scene_geometry_meshes_114_2_materials, metal_harbor_scene_geometry_meshes_114_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_114 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_114.inc"
    metal_harbor_scene_geometry_model_114_fields_0(metal_harbor_scene_geometry_model_114_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_114, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_114 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_114.inc"
    metal_harbor_scene_geometry_ginja_objects_114_fields_0(&metal_harbor_scene_geometry_model_114, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_115_vertex_arrays_1_components[56] = {
ASSET_metal_harbor_scene_geometry_model_115_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_115_vertex_arrays_2_components[56] = {
ASSET_metal_harbor_scene_geometry_model_115_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_115_vertex_arrays_3_components[120] = {
ASSET_metal_harbor_scene_geometry_model_115_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_115_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_115_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_115_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_115_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_115_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_115_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_115_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_115_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_115_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_115_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_115_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_115_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_115_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_115[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_115.inc"
    { metal_harbor_scene_geometry_meshes_115_fields_0(metal_harbor_scene_geometry_meshes_115_1_materials, metal_harbor_scene_geometry_meshes_115_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_115 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_115.inc"
    metal_harbor_scene_geometry_model_115_fields_0(metal_harbor_scene_geometry_model_115_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_115, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_115 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_115.inc"
    metal_harbor_scene_geometry_ginja_objects_115_fields_0(&metal_harbor_scene_geometry_model_115, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_116_vertex_arrays_1_components[32] = {
ASSET_metal_harbor_scene_geometry_model_116_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_116_vertex_arrays_2_components[32] = {
ASSET_metal_harbor_scene_geometry_model_116_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_116_vertex_arrays_3_components[50] = {
ASSET_metal_harbor_scene_geometry_model_116_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_116_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_116_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_116_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_116_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_116_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_116_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_116_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_116_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_116_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_116_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_116_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_116_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_116_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_116_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_116_3_materials
};

Uint8 metal_harbor_scene_geometry_meshes_116_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_116_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_116_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_116_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_116_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_116_3_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_116[3] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_116.inc"
    { metal_harbor_scene_geometry_meshes_116_fields_0(metal_harbor_scene_geometry_meshes_116_1_materials, metal_harbor_scene_geometry_meshes_116_1_display_list) },
    { metal_harbor_scene_geometry_meshes_116_fields_1(metal_harbor_scene_geometry_meshes_116_2_materials, metal_harbor_scene_geometry_meshes_116_2_display_list) },
    { metal_harbor_scene_geometry_meshes_116_fields_2(metal_harbor_scene_geometry_meshes_116_3_materials, metal_harbor_scene_geometry_meshes_116_3_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_116 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_116.inc"
    metal_harbor_scene_geometry_model_116_fields_0(metal_harbor_scene_geometry_model_116_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_116, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_116 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_116.inc"
    metal_harbor_scene_geometry_ginja_objects_116_fields_0(&metal_harbor_scene_geometry_model_116, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_117_vertex_arrays_1_components[7] = {
ASSET_metal_harbor_scene_geometry_model_117_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_117_vertex_arrays_2_components[7] = {
ASSET_metal_harbor_scene_geometry_model_117_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_117_vertex_arrays_3_components[11] = {
ASSET_metal_harbor_scene_geometry_model_117_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_117_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_117_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_117_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_117_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_117_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_117_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_117_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_117_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_117_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_117_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_117_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_117_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_117_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_117_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_117_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_117_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_117_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_117[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_117.inc"
    { metal_harbor_scene_geometry_meshes_117_fields_0(metal_harbor_scene_geometry_meshes_117_1_materials, metal_harbor_scene_geometry_meshes_117_1_display_list) },
    { metal_harbor_scene_geometry_meshes_117_fields_1(metal_harbor_scene_geometry_meshes_117_2_materials, metal_harbor_scene_geometry_meshes_117_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_117 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_117.inc"
    metal_harbor_scene_geometry_model_117_fields_0(metal_harbor_scene_geometry_model_117_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_117, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_117 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_117.inc"
    metal_harbor_scene_geometry_ginja_objects_117_fields_0(&metal_harbor_scene_geometry_model_117, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_object_118_model_vertex_arrays_1_components[12] = {
ASSET_metal_harbor_scene_geometry_object_118_model_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_object_118_model_vertex_arrays_2_components[12] = {
ASSET_metal_harbor_scene_geometry_object_118_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_object_118_model_vertex_arrays_3_components[14] = {
ASSET_metal_harbor_scene_geometry_object_118_model_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_object_118_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_118_model_vertex_arrays.inc"
    { metal_harbor_scene_geometry_object_118_model_vertex_arrays_fields_0(metal_harbor_scene_geometry_object_118_model_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_object_118_model_vertex_arrays_fields_1(metal_harbor_scene_geometry_object_118_model_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_object_118_model_vertex_arrays_fields_2(metal_harbor_scene_geometry_object_118_model_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_object_118_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_118_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_118_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_118_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_118_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_118[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_118.inc"
    { metal_harbor_scene_geometry_meshes_118_fields_0(metal_harbor_scene_geometry_meshes_118_1_materials, metal_harbor_scene_geometry_meshes_118_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_118_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_118_model.inc"
    metal_harbor_scene_geometry_object_118_model_fields_0(metal_harbor_scene_geometry_object_118_model_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_118)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_118 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_118.inc"
    metal_harbor_scene_geometry_ginja_objects_118_fields_0(&metal_harbor_scene_geometry_object_118_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_41_1_components[30] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_41_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_41_2_components[30] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_41_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_41_3_components[40] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_41_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_41[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_41.inc"
    { metal_harbor_scene_geometry_vertex_arrays_41_fields_0(metal_harbor_scene_geometry_vertex_arrays_41_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_41_fields_1(metal_harbor_scene_geometry_vertex_arrays_41_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_41_fields_2(metal_harbor_scene_geometry_vertex_arrays_41_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_41_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_119_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_119_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_119_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_119_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_119[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_119.inc"
    { metal_harbor_scene_geometry_meshes_119_fields_0(metal_harbor_scene_geometry_meshes_119_1_materials, metal_harbor_scene_geometry_meshes_119_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_37 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_37.inc"
    metal_harbor_scene_geometry_ginja_models_37_fields_0(metal_harbor_scene_geometry_vertex_arrays_41, NULL, metal_harbor_scene_geometry_meshes_119, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_119 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_119.inc"
    metal_harbor_scene_geometry_ginja_objects_119_fields_0(&metal_harbor_scene_geometry_ginja_models_37, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_120_vertex_arrays_1_components[21] = {
ASSET_metal_harbor_scene_geometry_model_120_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_120_vertex_arrays_2_components[21] = {
ASSET_metal_harbor_scene_geometry_model_120_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_120_vertex_arrays_3_components[46] = {
ASSET_metal_harbor_scene_geometry_model_120_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_120_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_120_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_120_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_120_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_120_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_120_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_120_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_120_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_120_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_120_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_120_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_120_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_120_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_120_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_120_3_materials
};

Uint8 metal_harbor_scene_geometry_meshes_120_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_120_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_120_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_120_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_120_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_120_3_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_120[3] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_120.inc"
    { metal_harbor_scene_geometry_meshes_120_fields_0(metal_harbor_scene_geometry_meshes_120_1_materials, metal_harbor_scene_geometry_meshes_120_1_display_list) },
    { metal_harbor_scene_geometry_meshes_120_fields_1(metal_harbor_scene_geometry_meshes_120_2_materials, metal_harbor_scene_geometry_meshes_120_2_display_list) },
    { metal_harbor_scene_geometry_meshes_120_fields_2(metal_harbor_scene_geometry_meshes_120_3_materials, metal_harbor_scene_geometry_meshes_120_3_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_120 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_120.inc"
    metal_harbor_scene_geometry_model_120_fields_0(metal_harbor_scene_geometry_model_120_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_120, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_120 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_120.inc"
    metal_harbor_scene_geometry_ginja_objects_120_fields_0(&metal_harbor_scene_geometry_model_120, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_42_1_components[189] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_42_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_42_2_components[189] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_42_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_42_3_components[239] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_42_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_42[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_42.inc"
    { metal_harbor_scene_geometry_vertex_arrays_42_fields_0(metal_harbor_scene_geometry_vertex_arrays_42_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_42_fields_1(metal_harbor_scene_geometry_vertex_arrays_42_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_42_fields_2(metal_harbor_scene_geometry_vertex_arrays_42_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_42_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_121_1_materials[7] = {
ASSET_metal_harbor_scene_geometry_meshes_121_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_121_2_materials[6] = {
ASSET_metal_harbor_scene_geometry_meshes_121_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_121_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_121_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_121_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_121_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_121_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_121_5_materials
};

Uint8 metal_harbor_scene_geometry_meshes_121_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_121_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_121_2_display_list[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_121_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_121_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_121_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_121_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_121_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_121_5_display_list[416] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_121_5_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_121[5] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_121.inc"
    { metal_harbor_scene_geometry_meshes_121_fields_0(metal_harbor_scene_geometry_meshes_121_1_materials, metal_harbor_scene_geometry_meshes_121_1_display_list) },
    { metal_harbor_scene_geometry_meshes_121_fields_1(metal_harbor_scene_geometry_meshes_121_2_materials, metal_harbor_scene_geometry_meshes_121_2_display_list) },
    { metal_harbor_scene_geometry_meshes_121_fields_2(metal_harbor_scene_geometry_meshes_121_3_materials, metal_harbor_scene_geometry_meshes_121_3_display_list) },
    { metal_harbor_scene_geometry_meshes_121_fields_3(metal_harbor_scene_geometry_meshes_121_4_materials, metal_harbor_scene_geometry_meshes_121_4_display_list) },
    { metal_harbor_scene_geometry_meshes_121_fields_4(metal_harbor_scene_geometry_meshes_121_5_materials, metal_harbor_scene_geometry_meshes_121_5_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_38 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_38.inc"
    metal_harbor_scene_geometry_ginja_models_38_fields_0(metal_harbor_scene_geometry_vertex_arrays_42, NULL, metal_harbor_scene_geometry_meshes_121, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_121 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_121.inc"
    metal_harbor_scene_geometry_ginja_objects_121_fields_0(&metal_harbor_scene_geometry_ginja_models_38, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_43_1_components[28] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_43_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_43_2_components[28] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_43_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_43_3_components[48] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_43_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_43[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_43.inc"
    { metal_harbor_scene_geometry_vertex_arrays_43_fields_0(metal_harbor_scene_geometry_vertex_arrays_43_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_43_fields_1(metal_harbor_scene_geometry_vertex_arrays_43_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_43_fields_2(metal_harbor_scene_geometry_vertex_arrays_43_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_43_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_122_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_122_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_122_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_122_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_122_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_122_3_materials
};

Uint8 metal_harbor_scene_geometry_meshes_122_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_122_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_122_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_122_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_122_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_122_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_122_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_122_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_122_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_122_5_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_122[5] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_122.inc"
    { metal_harbor_scene_geometry_meshes_122_fields_0(metal_harbor_scene_geometry_meshes_122_1_materials, metal_harbor_scene_geometry_meshes_122_1_display_list) },
    { metal_harbor_scene_geometry_meshes_122_fields_1(metal_harbor_scene_geometry_meshes_122_2_materials, metal_harbor_scene_geometry_meshes_122_2_display_list) },
    { metal_harbor_scene_geometry_meshes_122_fields_2(metal_harbor_scene_geometry_meshes_122_3_materials, metal_harbor_scene_geometry_meshes_122_3_display_list) },
    { metal_harbor_scene_geometry_meshes_122_fields_3(NULL, metal_harbor_scene_geometry_meshes_122_4_display_list) },
    { metal_harbor_scene_geometry_meshes_122_fields_4(NULL, metal_harbor_scene_geometry_meshes_122_5_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_39 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_39.inc"
    metal_harbor_scene_geometry_ginja_models_39_fields_0(metal_harbor_scene_geometry_vertex_arrays_43, NULL, metal_harbor_scene_geometry_meshes_122, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_122 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_122.inc"
    metal_harbor_scene_geometry_ginja_objects_122_fields_0(&metal_harbor_scene_geometry_ginja_models_39, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_44_1_components[175] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_44_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_44_2_components[175] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_44_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_44_3_components[254] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_44_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_44[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_44.inc"
    { metal_harbor_scene_geometry_vertex_arrays_44_fields_0(metal_harbor_scene_geometry_vertex_arrays_44_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_44_fields_1(metal_harbor_scene_geometry_vertex_arrays_44_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_44_fields_2(metal_harbor_scene_geometry_vertex_arrays_44_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_44_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_1_materials[7] = {
ASSET_metal_harbor_scene_geometry_meshes_123_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_2_materials[6] = {
ASSET_metal_harbor_scene_geometry_meshes_123_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_6_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_8_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_8_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_9_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_9_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_10_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_10_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_11_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_11_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_12_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_12_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_13_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_13_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_14_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_14_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_15_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_15_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_123_16_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_123_16_materials
};

Uint8 metal_harbor_scene_geometry_meshes_123_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_6_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_7_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_7_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_8_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_9_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_9_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_10_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_10_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_11_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_11_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_12_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_12_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_13_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_13_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_14_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_14_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_15_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_15_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_123_16_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_123_16_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_123[16] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_123.inc"
    { metal_harbor_scene_geometry_meshes_123_fields_0(metal_harbor_scene_geometry_meshes_123_1_materials, metal_harbor_scene_geometry_meshes_123_1_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_1(metal_harbor_scene_geometry_meshes_123_2_materials, metal_harbor_scene_geometry_meshes_123_2_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_2(NULL, metal_harbor_scene_geometry_meshes_123_3_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_3(metal_harbor_scene_geometry_meshes_123_4_materials, metal_harbor_scene_geometry_meshes_123_4_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_4(metal_harbor_scene_geometry_meshes_123_5_materials, metal_harbor_scene_geometry_meshes_123_5_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_5(metal_harbor_scene_geometry_meshes_123_6_materials, metal_harbor_scene_geometry_meshes_123_6_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_6(NULL, metal_harbor_scene_geometry_meshes_123_7_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_7(metal_harbor_scene_geometry_meshes_123_8_materials, metal_harbor_scene_geometry_meshes_123_8_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_8(metal_harbor_scene_geometry_meshes_123_9_materials, metal_harbor_scene_geometry_meshes_123_9_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_9(metal_harbor_scene_geometry_meshes_123_10_materials, metal_harbor_scene_geometry_meshes_123_10_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_10(metal_harbor_scene_geometry_meshes_123_11_materials, metal_harbor_scene_geometry_meshes_123_11_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_11(metal_harbor_scene_geometry_meshes_123_12_materials, metal_harbor_scene_geometry_meshes_123_12_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_12(metal_harbor_scene_geometry_meshes_123_13_materials, metal_harbor_scene_geometry_meshes_123_13_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_13(metal_harbor_scene_geometry_meshes_123_14_materials, metal_harbor_scene_geometry_meshes_123_14_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_14(metal_harbor_scene_geometry_meshes_123_15_materials, metal_harbor_scene_geometry_meshes_123_15_display_list) },
    { metal_harbor_scene_geometry_meshes_123_fields_15(metal_harbor_scene_geometry_meshes_123_16_materials, metal_harbor_scene_geometry_meshes_123_16_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_40 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_40.inc"
    metal_harbor_scene_geometry_ginja_models_40_fields_0(metal_harbor_scene_geometry_vertex_arrays_44, NULL, metal_harbor_scene_geometry_meshes_123, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_123 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_123.inc"
    metal_harbor_scene_geometry_ginja_objects_123_fields_0(&metal_harbor_scene_geometry_ginja_models_40, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_45_1_components[20] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_45_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_45_2_components[20] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_45_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_45_3_components[20] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_45_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_45[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_45.inc"
    { metal_harbor_scene_geometry_vertex_arrays_45_fields_0(metal_harbor_scene_geometry_vertex_arrays_45_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_45_fields_1(metal_harbor_scene_geometry_vertex_arrays_45_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_45_fields_2(metal_harbor_scene_geometry_vertex_arrays_45_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_45_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_124_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_124_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_124_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_124_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_124_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_124_3_materials
};

Uint8 metal_harbor_scene_geometry_meshes_124_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_124_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_124_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_124_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_124_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_124_3_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_124[3] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_124.inc"
    { metal_harbor_scene_geometry_meshes_124_fields_0(metal_harbor_scene_geometry_meshes_124_1_materials, metal_harbor_scene_geometry_meshes_124_1_display_list) },
    { metal_harbor_scene_geometry_meshes_124_fields_1(metal_harbor_scene_geometry_meshes_124_2_materials, metal_harbor_scene_geometry_meshes_124_2_display_list) },
    { metal_harbor_scene_geometry_meshes_124_fields_2(metal_harbor_scene_geometry_meshes_124_3_materials, metal_harbor_scene_geometry_meshes_124_3_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_41 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_41.inc"
    metal_harbor_scene_geometry_ginja_models_41_fields_0(metal_harbor_scene_geometry_vertex_arrays_45, NULL, metal_harbor_scene_geometry_meshes_124, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_124 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_124.inc"
    metal_harbor_scene_geometry_ginja_objects_124_fields_0(&metal_harbor_scene_geometry_ginja_models_41, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_46_1_components[18] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_46_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_46_2_components[18] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_46_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_46_3_components[18] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_46_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_46[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_46.inc"
    { metal_harbor_scene_geometry_vertex_arrays_46_fields_0(metal_harbor_scene_geometry_vertex_arrays_46_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_46_fields_1(metal_harbor_scene_geometry_vertex_arrays_46_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_46_fields_2(metal_harbor_scene_geometry_vertex_arrays_46_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_46_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_125_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_125_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_125_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_125_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_125[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_125.inc"
    { metal_harbor_scene_geometry_meshes_125_fields_0(metal_harbor_scene_geometry_meshes_125_1_materials, metal_harbor_scene_geometry_meshes_125_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_42 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_42.inc"
    metal_harbor_scene_geometry_ginja_models_42_fields_0(metal_harbor_scene_geometry_vertex_arrays_46, NULL, metal_harbor_scene_geometry_meshes_125, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_125 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_125.inc"
    metal_harbor_scene_geometry_ginja_objects_125_fields_0(&metal_harbor_scene_geometry_ginja_models_42, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_47_1_components[78] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_47_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_47_2_components[78] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_47_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_47_3_components[72] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_47_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_47[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_47.inc"
    { metal_harbor_scene_geometry_vertex_arrays_47_fields_0(metal_harbor_scene_geometry_vertex_arrays_47_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_47_fields_1(metal_harbor_scene_geometry_vertex_arrays_47_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_47_fields_2(metal_harbor_scene_geometry_vertex_arrays_47_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_47_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_126_1_materials[7] = {
ASSET_metal_harbor_scene_geometry_meshes_126_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_126_2_materials[6] = {
ASSET_metal_harbor_scene_geometry_meshes_126_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_126_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_126_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_126_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_126_4_materials
};

Uint8 metal_harbor_scene_geometry_meshes_126_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_126_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_126_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_126_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_126_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_126_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_126_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_126_4_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_126[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_126.inc"
    { metal_harbor_scene_geometry_meshes_126_fields_0(metal_harbor_scene_geometry_meshes_126_1_materials, metal_harbor_scene_geometry_meshes_126_1_display_list) },
    { metal_harbor_scene_geometry_meshes_126_fields_1(metal_harbor_scene_geometry_meshes_126_2_materials, metal_harbor_scene_geometry_meshes_126_2_display_list) },
    { metal_harbor_scene_geometry_meshes_126_fields_2(metal_harbor_scene_geometry_meshes_126_3_materials, metal_harbor_scene_geometry_meshes_126_3_display_list) },
    { metal_harbor_scene_geometry_meshes_126_fields_3(metal_harbor_scene_geometry_meshes_126_4_materials, metal_harbor_scene_geometry_meshes_126_4_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_43 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_43.inc"
    metal_harbor_scene_geometry_ginja_models_43_fields_0(metal_harbor_scene_geometry_vertex_arrays_47, NULL, metal_harbor_scene_geometry_meshes_126, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_126 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_126.inc"
    metal_harbor_scene_geometry_ginja_objects_126_fields_0(&metal_harbor_scene_geometry_ginja_models_43, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_48_1_components[289] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_48_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_48_2_components[289] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_48_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_48_3_components[418] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_48_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_48[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_48.inc"
    { metal_harbor_scene_geometry_vertex_arrays_48_fields_0(metal_harbor_scene_geometry_vertex_arrays_48_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_48_fields_1(metal_harbor_scene_geometry_vertex_arrays_48_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_48_fields_2(metal_harbor_scene_geometry_vertex_arrays_48_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_48_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_127_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_127_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_127_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_127_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_127_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_127_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_127_4_materials[2] = {
ASSET_metal_harbor_scene_geometry_meshes_127_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_127_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_127_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_127_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_127_6_materials
};

Uint8 metal_harbor_scene_geometry_meshes_127_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_127_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_127_2_display_list[480] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_127_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_127_3_display_list[480] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_127_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_127_4_display_list[736] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_127_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_127_5_display_list[352] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_127_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_127_6_display_list[640] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_127_6_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_127[6] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_127.inc"
    { metal_harbor_scene_geometry_meshes_127_fields_0(metal_harbor_scene_geometry_meshes_127_1_materials, metal_harbor_scene_geometry_meshes_127_1_display_list) },
    { metal_harbor_scene_geometry_meshes_127_fields_1(metal_harbor_scene_geometry_meshes_127_2_materials, metal_harbor_scene_geometry_meshes_127_2_display_list) },
    { metal_harbor_scene_geometry_meshes_127_fields_2(metal_harbor_scene_geometry_meshes_127_3_materials, metal_harbor_scene_geometry_meshes_127_3_display_list) },
    { metal_harbor_scene_geometry_meshes_127_fields_3(metal_harbor_scene_geometry_meshes_127_4_materials, metal_harbor_scene_geometry_meshes_127_4_display_list) },
    { metal_harbor_scene_geometry_meshes_127_fields_4(metal_harbor_scene_geometry_meshes_127_5_materials, metal_harbor_scene_geometry_meshes_127_5_display_list) },
    { metal_harbor_scene_geometry_meshes_127_fields_5(metal_harbor_scene_geometry_meshes_127_6_materials, metal_harbor_scene_geometry_meshes_127_6_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_44 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_44.inc"
    metal_harbor_scene_geometry_ginja_models_44_fields_0(metal_harbor_scene_geometry_vertex_arrays_48, NULL, metal_harbor_scene_geometry_meshes_127, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_127 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_127.inc"
    metal_harbor_scene_geometry_ginja_objects_127_fields_0(&metal_harbor_scene_geometry_ginja_models_44, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_128_vertex_arrays_1_components[32] = {
ASSET_metal_harbor_scene_geometry_model_128_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_128_vertex_arrays_2_components[32] = {
ASSET_metal_harbor_scene_geometry_model_128_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_128_vertex_arrays_3_components[40] = {
ASSET_metal_harbor_scene_geometry_model_128_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_128_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_128_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_128_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_128_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_128_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_128_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_128_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_128_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_128_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_128_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_128_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_128_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_128_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_128[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_128.inc"
    { metal_harbor_scene_geometry_meshes_128_fields_0(metal_harbor_scene_geometry_meshes_128_1_materials, metal_harbor_scene_geometry_meshes_128_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_128 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_128.inc"
    metal_harbor_scene_geometry_model_128_fields_0(metal_harbor_scene_geometry_model_128_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_128, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_128 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_128.inc"
    metal_harbor_scene_geometry_ginja_objects_128_fields_0(&metal_harbor_scene_geometry_model_128, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_49_1_components[35] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_49_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_49_2_components[35] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_49_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_49_3_components[46] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_49_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_49[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_49.inc"
    { metal_harbor_scene_geometry_vertex_arrays_49_fields_0(metal_harbor_scene_geometry_vertex_arrays_49_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_49_fields_1(metal_harbor_scene_geometry_vertex_arrays_49_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_49_fields_2(metal_harbor_scene_geometry_vertex_arrays_49_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_49_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_129_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_129_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_129_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_129_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_129_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_129_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_129_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_129_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_129[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_129.inc"
    { metal_harbor_scene_geometry_meshes_129_fields_0(metal_harbor_scene_geometry_meshes_129_1_materials, metal_harbor_scene_geometry_meshes_129_1_display_list) },
    { metal_harbor_scene_geometry_meshes_129_fields_1(metal_harbor_scene_geometry_meshes_129_2_materials, metal_harbor_scene_geometry_meshes_129_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_747_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_747_model.inc"
    metal_harbor_scene_geometry_object_747_model_fields_0(metal_harbor_scene_geometry_vertex_arrays_49, NULL, metal_harbor_scene_geometry_meshes_129, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_129 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_129.inc"
    metal_harbor_scene_geometry_ginja_objects_129_fields_0(&metal_harbor_scene_geometry_object_747_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_object_130_model_vertex_arrays_1_components[4] = {
ASSET_metal_harbor_scene_geometry_object_130_model_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_object_130_model_vertex_arrays_2_components[4] = {
ASSET_metal_harbor_scene_geometry_object_130_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_object_130_model_vertex_arrays_3_components[4] = {
ASSET_metal_harbor_scene_geometry_object_130_model_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_object_130_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_130_model_vertex_arrays.inc"
    { metal_harbor_scene_geometry_object_130_model_vertex_arrays_fields_0(metal_harbor_scene_geometry_object_130_model_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_object_130_model_vertex_arrays_fields_1(metal_harbor_scene_geometry_object_130_model_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_object_130_model_vertex_arrays_fields_2(metal_harbor_scene_geometry_object_130_model_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_object_130_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_130_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_130_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_130_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_130_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_130[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_130.inc"
    { metal_harbor_scene_geometry_meshes_130_fields_0(metal_harbor_scene_geometry_meshes_130_1_materials, metal_harbor_scene_geometry_meshes_130_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_130_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_130_model.inc"
    metal_harbor_scene_geometry_object_130_model_fields_0(metal_harbor_scene_geometry_object_130_model_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_130)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_130 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_130.inc"
    metal_harbor_scene_geometry_ginja_objects_130_fields_0(&metal_harbor_scene_geometry_object_130_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_50_1_components[4] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_50_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_50_2_components[4] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_50_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_50_3_components[4] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_50_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_50[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_50.inc"
    { metal_harbor_scene_geometry_vertex_arrays_50_fields_0(metal_harbor_scene_geometry_vertex_arrays_50_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_50_fields_1(metal_harbor_scene_geometry_vertex_arrays_50_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_50_fields_2(metal_harbor_scene_geometry_vertex_arrays_50_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_50_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_131_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_131_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_131_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_131_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_131[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_131.inc"
    { metal_harbor_scene_geometry_meshes_131_fields_0(metal_harbor_scene_geometry_meshes_131_1_materials, metal_harbor_scene_geometry_meshes_131_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_45 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_45.inc"
    metal_harbor_scene_geometry_ginja_models_45_fields_0(metal_harbor_scene_geometry_vertex_arrays_50, NULL, NULL, metal_harbor_scene_geometry_meshes_131)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_131 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_131.inc"
    metal_harbor_scene_geometry_ginja_objects_131_fields_0(&metal_harbor_scene_geometry_ginja_models_45, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_51_1_components[210] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_51_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_51_2_components[210] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_51_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_51_3_components[250] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_51_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_51[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_51.inc"
    { metal_harbor_scene_geometry_vertex_arrays_51_fields_0(metal_harbor_scene_geometry_vertex_arrays_51_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_51_fields_1(metal_harbor_scene_geometry_vertex_arrays_51_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_51_fields_2(metal_harbor_scene_geometry_vertex_arrays_51_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_51_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_132_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_132_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_132_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_132_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_132_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_132_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_132_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_132_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_132_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_132_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_132_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_132_6_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_132_7_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_132_7_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_132_8_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_132_8_materials
};

Uint8 metal_harbor_scene_geometry_meshes_132_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_132_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_132_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_132_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_132_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_132_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_132_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_132_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_132_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_132_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_132_6_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_132_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_132_7_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_132_7_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_132_8_display_list[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_132_8_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_132[8] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_132.inc"
    { metal_harbor_scene_geometry_meshes_132_fields_0(metal_harbor_scene_geometry_meshes_132_1_materials, metal_harbor_scene_geometry_meshes_132_1_display_list) },
    { metal_harbor_scene_geometry_meshes_132_fields_1(metal_harbor_scene_geometry_meshes_132_2_materials, metal_harbor_scene_geometry_meshes_132_2_display_list) },
    { metal_harbor_scene_geometry_meshes_132_fields_2(metal_harbor_scene_geometry_meshes_132_3_materials, metal_harbor_scene_geometry_meshes_132_3_display_list) },
    { metal_harbor_scene_geometry_meshes_132_fields_3(metal_harbor_scene_geometry_meshes_132_4_materials, metal_harbor_scene_geometry_meshes_132_4_display_list) },
    { metal_harbor_scene_geometry_meshes_132_fields_4(metal_harbor_scene_geometry_meshes_132_5_materials, metal_harbor_scene_geometry_meshes_132_5_display_list) },
    { metal_harbor_scene_geometry_meshes_132_fields_5(metal_harbor_scene_geometry_meshes_132_6_materials, metal_harbor_scene_geometry_meshes_132_6_display_list) },
    { metal_harbor_scene_geometry_meshes_132_fields_6(metal_harbor_scene_geometry_meshes_132_7_materials, metal_harbor_scene_geometry_meshes_132_7_display_list) },
    { metal_harbor_scene_geometry_meshes_132_fields_7(metal_harbor_scene_geometry_meshes_132_8_materials, metal_harbor_scene_geometry_meshes_132_8_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_764_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_764_model.inc"
    metal_harbor_scene_geometry_object_764_model_fields_0(metal_harbor_scene_geometry_vertex_arrays_51, NULL, metal_harbor_scene_geometry_meshes_132, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_132 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_132.inc"
    metal_harbor_scene_geometry_ginja_objects_132_fields_0(&metal_harbor_scene_geometry_object_764_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_133_vertex_arrays_1_components[4] = {
ASSET_metal_harbor_scene_geometry_model_133_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_133_vertex_arrays_2_components[4] = {
ASSET_metal_harbor_scene_geometry_model_133_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_133_vertex_arrays_3_components[4] = {
ASSET_metal_harbor_scene_geometry_model_133_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_133_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_133_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_133_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_133_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_133_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_133_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_133_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_133_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_133_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_133_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_133_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_133_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_133_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_133[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_133.inc"
    { metal_harbor_scene_geometry_meshes_133_fields_0(metal_harbor_scene_geometry_meshes_133_1_materials, metal_harbor_scene_geometry_meshes_133_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_133 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_133.inc"
    metal_harbor_scene_geometry_model_133_fields_0(metal_harbor_scene_geometry_model_133_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_133)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_133 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_133.inc"
    metal_harbor_scene_geometry_ginja_objects_133_fields_0(&metal_harbor_scene_geometry_model_133, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_52_1_components[4] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_52_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_52_2_components[4] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_52_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_52_3_components[4] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_52_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_52[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_52.inc"
    { metal_harbor_scene_geometry_vertex_arrays_52_fields_0(metal_harbor_scene_geometry_vertex_arrays_52_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_52_fields_1(metal_harbor_scene_geometry_vertex_arrays_52_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_52_fields_2(metal_harbor_scene_geometry_vertex_arrays_52_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_52_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_134_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_134_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_134_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_134_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_134[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_134.inc"
    { metal_harbor_scene_geometry_meshes_134_fields_0(metal_harbor_scene_geometry_meshes_134_1_materials, metal_harbor_scene_geometry_meshes_134_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_46 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_46.inc"
    metal_harbor_scene_geometry_ginja_models_46_fields_0(metal_harbor_scene_geometry_vertex_arrays_52, NULL, NULL, metal_harbor_scene_geometry_meshes_134)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_134 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_134.inc"
    metal_harbor_scene_geometry_ginja_objects_134_fields_0(&metal_harbor_scene_geometry_ginja_models_46, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_object_135_model_vertex_arrays_1_components[4] = {
ASSET_metal_harbor_scene_geometry_object_135_model_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_object_135_model_vertex_arrays_2_components[4] = {
ASSET_metal_harbor_scene_geometry_object_135_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_object_135_model_vertex_arrays_3_components[4] = {
ASSET_metal_harbor_scene_geometry_object_135_model_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_object_135_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_135_model_vertex_arrays.inc"
    { metal_harbor_scene_geometry_object_135_model_vertex_arrays_fields_0(metal_harbor_scene_geometry_object_135_model_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_object_135_model_vertex_arrays_fields_1(metal_harbor_scene_geometry_object_135_model_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_object_135_model_vertex_arrays_fields_2(metal_harbor_scene_geometry_object_135_model_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_object_135_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_135_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_135_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_135_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_135_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_135[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_135.inc"
    { metal_harbor_scene_geometry_meshes_135_fields_0(metal_harbor_scene_geometry_meshes_135_1_materials, metal_harbor_scene_geometry_meshes_135_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_135_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_135_model.inc"
    metal_harbor_scene_geometry_object_135_model_fields_0(metal_harbor_scene_geometry_object_135_model_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_135)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_135 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_135.inc"
    metal_harbor_scene_geometry_ginja_objects_135_fields_0(&metal_harbor_scene_geometry_object_135_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_object_136_model_vertex_arrays_1_components[6] = {
ASSET_metal_harbor_scene_geometry_object_136_model_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_object_136_model_vertex_arrays_2_components[6] = {
ASSET_metal_harbor_scene_geometry_object_136_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_object_136_model_vertex_arrays_3_components[8] = {
ASSET_metal_harbor_scene_geometry_object_136_model_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_object_136_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_136_model_vertex_arrays.inc"
    { metal_harbor_scene_geometry_object_136_model_vertex_arrays_fields_0(metal_harbor_scene_geometry_object_136_model_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_object_136_model_vertex_arrays_fields_1(metal_harbor_scene_geometry_object_136_model_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_object_136_model_vertex_arrays_fields_2(metal_harbor_scene_geometry_object_136_model_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_object_136_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_136_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_136_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_136_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_136_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_136[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_136.inc"
    { metal_harbor_scene_geometry_meshes_136_fields_0(metal_harbor_scene_geometry_meshes_136_1_materials, metal_harbor_scene_geometry_meshes_136_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_136_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_136_model.inc"
    metal_harbor_scene_geometry_object_136_model_fields_0(metal_harbor_scene_geometry_object_136_model_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_136)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_136 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_136.inc"
    metal_harbor_scene_geometry_ginja_objects_136_fields_0(&metal_harbor_scene_geometry_object_136_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_53_1_components[4] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_53_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_53_2_components[4] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_53_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_53_3_components[4] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_53_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_53[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_53.inc"
    { metal_harbor_scene_geometry_vertex_arrays_53_fields_0(metal_harbor_scene_geometry_vertex_arrays_53_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_53_fields_1(metal_harbor_scene_geometry_vertex_arrays_53_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_53_fields_2(metal_harbor_scene_geometry_vertex_arrays_53_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_53_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_137_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_137_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_137_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_137_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_137[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_137.inc"
    { metal_harbor_scene_geometry_meshes_137_fields_0(metal_harbor_scene_geometry_meshes_137_1_materials, metal_harbor_scene_geometry_meshes_137_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_47 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_47.inc"
    metal_harbor_scene_geometry_ginja_models_47_fields_0(metal_harbor_scene_geometry_vertex_arrays_53, NULL, NULL, metal_harbor_scene_geometry_meshes_137)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_137 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_137.inc"
    metal_harbor_scene_geometry_ginja_objects_137_fields_0(&metal_harbor_scene_geometry_ginja_models_47, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_54_1_components[12] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_54_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_54_2_components[12] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_54_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_54_3_components[12] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_54_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_54[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_54.inc"
    { metal_harbor_scene_geometry_vertex_arrays_54_fields_0(metal_harbor_scene_geometry_vertex_arrays_54_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_54_fields_1(metal_harbor_scene_geometry_vertex_arrays_54_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_54_fields_2(metal_harbor_scene_geometry_vertex_arrays_54_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_54_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_138_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_138_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_138_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_138_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_138[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_138.inc"
    { metal_harbor_scene_geometry_meshes_138_fields_0(metal_harbor_scene_geometry_meshes_138_1_materials, metal_harbor_scene_geometry_meshes_138_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_48 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_48.inc"
    metal_harbor_scene_geometry_ginja_models_48_fields_0(metal_harbor_scene_geometry_vertex_arrays_54, NULL, NULL, metal_harbor_scene_geometry_meshes_138)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_138 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_138.inc"
    metal_harbor_scene_geometry_ginja_objects_138_fields_0(&metal_harbor_scene_geometry_ginja_models_48, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_55_1_components[174] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_55_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_55_2_components[174] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_55_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_55_3_components[274] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_55_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_55[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_55.inc"
    { metal_harbor_scene_geometry_vertex_arrays_55_fields_0(metal_harbor_scene_geometry_vertex_arrays_55_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_55_fields_1(metal_harbor_scene_geometry_vertex_arrays_55_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_55_fields_2(metal_harbor_scene_geometry_vertex_arrays_55_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_55_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_139_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_139_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_139_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_139_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_139_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_139_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_139_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_139_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_139_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_139_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_139_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_139_6_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_139_7_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_139_7_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_139_8_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_139_8_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_139_9_materials[2] = {
ASSET_metal_harbor_scene_geometry_meshes_139_9_materials
};

Uint8 metal_harbor_scene_geometry_meshes_139_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_139_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_139_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_139_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_139_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_139_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_139_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_139_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_139_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_139_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_139_6_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_139_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_139_7_display_list[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_139_7_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_139_8_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_139_8_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_139_9_display_list[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_139_9_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_139_10_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_139_10_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_139[10] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_139.inc"
    { metal_harbor_scene_geometry_meshes_139_fields_0(metal_harbor_scene_geometry_meshes_139_1_materials, metal_harbor_scene_geometry_meshes_139_1_display_list) },
    { metal_harbor_scene_geometry_meshes_139_fields_1(metal_harbor_scene_geometry_meshes_139_2_materials, metal_harbor_scene_geometry_meshes_139_2_display_list) },
    { metal_harbor_scene_geometry_meshes_139_fields_2(metal_harbor_scene_geometry_meshes_139_3_materials, metal_harbor_scene_geometry_meshes_139_3_display_list) },
    { metal_harbor_scene_geometry_meshes_139_fields_3(metal_harbor_scene_geometry_meshes_139_4_materials, metal_harbor_scene_geometry_meshes_139_4_display_list) },
    { metal_harbor_scene_geometry_meshes_139_fields_4(metal_harbor_scene_geometry_meshes_139_5_materials, metal_harbor_scene_geometry_meshes_139_5_display_list) },
    { metal_harbor_scene_geometry_meshes_139_fields_5(metal_harbor_scene_geometry_meshes_139_6_materials, metal_harbor_scene_geometry_meshes_139_6_display_list) },
    { metal_harbor_scene_geometry_meshes_139_fields_6(metal_harbor_scene_geometry_meshes_139_7_materials, metal_harbor_scene_geometry_meshes_139_7_display_list) },
    { metal_harbor_scene_geometry_meshes_139_fields_7(metal_harbor_scene_geometry_meshes_139_8_materials, metal_harbor_scene_geometry_meshes_139_8_display_list) },
    { metal_harbor_scene_geometry_meshes_139_fields_8(metal_harbor_scene_geometry_meshes_139_9_materials, metal_harbor_scene_geometry_meshes_139_9_display_list) },
    { metal_harbor_scene_geometry_meshes_139_fields_9(NULL, metal_harbor_scene_geometry_meshes_139_10_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_49 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_49.inc"
    metal_harbor_scene_geometry_ginja_models_49_fields_0(metal_harbor_scene_geometry_vertex_arrays_55, NULL, metal_harbor_scene_geometry_meshes_139, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_139 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_139.inc"
    metal_harbor_scene_geometry_ginja_objects_139_fields_0(&metal_harbor_scene_geometry_ginja_models_49, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_56_1_components[14] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_56_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_56_2_components[14] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_56_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_56_3_components[14] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_56_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_56[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_56.inc"
    { metal_harbor_scene_geometry_vertex_arrays_56_fields_0(metal_harbor_scene_geometry_vertex_arrays_56_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_56_fields_1(metal_harbor_scene_geometry_vertex_arrays_56_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_56_fields_2(metal_harbor_scene_geometry_vertex_arrays_56_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_56_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_140_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_140_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_140_2_materials[2] = {
ASSET_metal_harbor_scene_geometry_meshes_140_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_140_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_140_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_140_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_140_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_140[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_140.inc"
    { metal_harbor_scene_geometry_meshes_140_fields_0(metal_harbor_scene_geometry_meshes_140_1_materials, metal_harbor_scene_geometry_meshes_140_1_display_list) },
    { metal_harbor_scene_geometry_meshes_140_fields_1(metal_harbor_scene_geometry_meshes_140_2_materials, metal_harbor_scene_geometry_meshes_140_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_775_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_775_model.inc"
    metal_harbor_scene_geometry_object_775_model_fields_0(metal_harbor_scene_geometry_vertex_arrays_56, NULL, NULL, metal_harbor_scene_geometry_meshes_140)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_140 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_140.inc"
    metal_harbor_scene_geometry_ginja_objects_140_fields_0(&metal_harbor_scene_geometry_object_775_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_57_1_components[16] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_57_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_57_2_components[16] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_57_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_57_3_components[18] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_57_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_57[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_57.inc"
    { metal_harbor_scene_geometry_vertex_arrays_57_fields_0(metal_harbor_scene_geometry_vertex_arrays_57_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_57_fields_1(metal_harbor_scene_geometry_vertex_arrays_57_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_57_fields_2(metal_harbor_scene_geometry_vertex_arrays_57_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_57_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_141_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_141_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_141_2_materials[2] = {
ASSET_metal_harbor_scene_geometry_meshes_141_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_141_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_141_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_141_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_141_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_141[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_141.inc"
    { metal_harbor_scene_geometry_meshes_141_fields_0(metal_harbor_scene_geometry_meshes_141_1_materials, metal_harbor_scene_geometry_meshes_141_1_display_list) },
    { metal_harbor_scene_geometry_meshes_141_fields_1(metal_harbor_scene_geometry_meshes_141_2_materials, metal_harbor_scene_geometry_meshes_141_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_50 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_50.inc"
    metal_harbor_scene_geometry_ginja_models_50_fields_0(metal_harbor_scene_geometry_vertex_arrays_57, NULL, NULL, metal_harbor_scene_geometry_meshes_141)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_141 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_141.inc"
    metal_harbor_scene_geometry_ginja_objects_141_fields_0(&metal_harbor_scene_geometry_ginja_models_50, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_142_vertex_arrays_1_components[4] = {
ASSET_metal_harbor_scene_geometry_model_142_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_142_vertex_arrays_2_components[4] = {
ASSET_metal_harbor_scene_geometry_model_142_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_142_vertex_arrays_3_components[4] = {
ASSET_metal_harbor_scene_geometry_model_142_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_142_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_142_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_142_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_142_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_142_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_142_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_142_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_142_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_142_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_142_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_142_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_142_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_142_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_142[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_142.inc"
    { metal_harbor_scene_geometry_meshes_142_fields_0(metal_harbor_scene_geometry_meshes_142_1_materials, metal_harbor_scene_geometry_meshes_142_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_142 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_142.inc"
    metal_harbor_scene_geometry_model_142_fields_0(metal_harbor_scene_geometry_model_142_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_142)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_142 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_142.inc"
    metal_harbor_scene_geometry_ginja_objects_142_fields_0(&metal_harbor_scene_geometry_model_142, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_58_1_components[11] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_58_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_58_2_components[11] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_58_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_58_3_components[17] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_58_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_58[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_58.inc"
    { metal_harbor_scene_geometry_vertex_arrays_58_fields_0(metal_harbor_scene_geometry_vertex_arrays_58_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_58_fields_1(metal_harbor_scene_geometry_vertex_arrays_58_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_58_fields_2(metal_harbor_scene_geometry_vertex_arrays_58_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_58_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_143_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_143_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_143_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_143_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_143_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_143_4_materials
};

Uint8 metal_harbor_scene_geometry_meshes_143_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_143_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_143_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_143_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_143_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_143_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_143_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_143_4_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_143[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_143.inc"
    { metal_harbor_scene_geometry_meshes_143_fields_0(metal_harbor_scene_geometry_meshes_143_1_materials, metal_harbor_scene_geometry_meshes_143_1_display_list) },
    { metal_harbor_scene_geometry_meshes_143_fields_1(metal_harbor_scene_geometry_meshes_143_2_materials, metal_harbor_scene_geometry_meshes_143_2_display_list) },
    { metal_harbor_scene_geometry_meshes_143_fields_2(NULL, metal_harbor_scene_geometry_meshes_143_3_display_list) },
    { metal_harbor_scene_geometry_meshes_143_fields_3(metal_harbor_scene_geometry_meshes_143_4_materials, metal_harbor_scene_geometry_meshes_143_4_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_51 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_51.inc"
    metal_harbor_scene_geometry_ginja_models_51_fields_0(metal_harbor_scene_geometry_vertex_arrays_58, NULL, NULL, metal_harbor_scene_geometry_meshes_143)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_143 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_143.inc"
    metal_harbor_scene_geometry_ginja_objects_143_fields_0(&metal_harbor_scene_geometry_ginja_models_51, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_59_1_components[322] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_59_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_59_2_components[322] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_59_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_59_3_components[408] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_59_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_59[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_59.inc"
    { metal_harbor_scene_geometry_vertex_arrays_59_fields_0(metal_harbor_scene_geometry_vertex_arrays_59_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_59_fields_1(metal_harbor_scene_geometry_vertex_arrays_59_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_59_fields_2(metal_harbor_scene_geometry_vertex_arrays_59_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_59_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_144_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_144_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_144_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_144_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_144_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_144_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_144_4_materials[2] = {
ASSET_metal_harbor_scene_geometry_meshes_144_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_144_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_144_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_144_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_144_6_materials
};

Uint8 metal_harbor_scene_geometry_meshes_144_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_144_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_144_2_display_list[480] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_144_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_144_3_display_list[512] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_144_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_144_4_display_list[704] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_144_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_144_5_display_list[320] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_144_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_144_6_display_list[576] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_144_6_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_144[6] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_144.inc"
    { metal_harbor_scene_geometry_meshes_144_fields_0(metal_harbor_scene_geometry_meshes_144_1_materials, metal_harbor_scene_geometry_meshes_144_1_display_list) },
    { metal_harbor_scene_geometry_meshes_144_fields_1(metal_harbor_scene_geometry_meshes_144_2_materials, metal_harbor_scene_geometry_meshes_144_2_display_list) },
    { metal_harbor_scene_geometry_meshes_144_fields_2(metal_harbor_scene_geometry_meshes_144_3_materials, metal_harbor_scene_geometry_meshes_144_3_display_list) },
    { metal_harbor_scene_geometry_meshes_144_fields_3(metal_harbor_scene_geometry_meshes_144_4_materials, metal_harbor_scene_geometry_meshes_144_4_display_list) },
    { metal_harbor_scene_geometry_meshes_144_fields_4(metal_harbor_scene_geometry_meshes_144_5_materials, metal_harbor_scene_geometry_meshes_144_5_display_list) },
    { metal_harbor_scene_geometry_meshes_144_fields_5(metal_harbor_scene_geometry_meshes_144_6_materials, metal_harbor_scene_geometry_meshes_144_6_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_52 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_52.inc"
    metal_harbor_scene_geometry_ginja_models_52_fields_0(metal_harbor_scene_geometry_vertex_arrays_59, NULL, metal_harbor_scene_geometry_meshes_144, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_144 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_144.inc"
    metal_harbor_scene_geometry_ginja_objects_144_fields_0(&metal_harbor_scene_geometry_ginja_models_52, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_60_1_components[18] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_60_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_60_2_components[18] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_60_2_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_60[3] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_60.inc"
    { metal_harbor_scene_geometry_vertex_arrays_60_fields_0(metal_harbor_scene_geometry_vertex_arrays_60_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_60_fields_1(metal_harbor_scene_geometry_vertex_arrays_60_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_60_fields_2(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_145_1_materials[7] = {
ASSET_metal_harbor_scene_geometry_meshes_145_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_145_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_145_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_145[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_145.inc"
    { metal_harbor_scene_geometry_meshes_145_fields_0(metal_harbor_scene_geometry_meshes_145_1_materials, metal_harbor_scene_geometry_meshes_145_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_53 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_53.inc"
    metal_harbor_scene_geometry_ginja_models_53_fields_0(metal_harbor_scene_geometry_vertex_arrays_60, NULL, metal_harbor_scene_geometry_meshes_145, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_145 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_145.inc"
    metal_harbor_scene_geometry_ginja_objects_145_fields_0(&metal_harbor_scene_geometry_ginja_models_53, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_61_1_components[18] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_61_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_61_2_components[18] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_61_2_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_61[3] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_61.inc"
    { metal_harbor_scene_geometry_vertex_arrays_61_fields_0(metal_harbor_scene_geometry_vertex_arrays_61_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_61_fields_1(metal_harbor_scene_geometry_vertex_arrays_61_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_61_fields_2(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_146_1_materials[7] = {
ASSET_metal_harbor_scene_geometry_meshes_146_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_146_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_146_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_146[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_146.inc"
    { metal_harbor_scene_geometry_meshes_146_fields_0(metal_harbor_scene_geometry_meshes_146_1_materials, metal_harbor_scene_geometry_meshes_146_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_54 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_54.inc"
    metal_harbor_scene_geometry_ginja_models_54_fields_0(metal_harbor_scene_geometry_vertex_arrays_61, NULL, metal_harbor_scene_geometry_meshes_146, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_146 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_146.inc"
    metal_harbor_scene_geometry_ginja_objects_146_fields_0(&metal_harbor_scene_geometry_ginja_models_54, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_147_vertex_arrays_1_components[8] = {
ASSET_metal_harbor_scene_geometry_model_147_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_147_vertex_arrays_2_components[8] = {
ASSET_metal_harbor_scene_geometry_model_147_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_147_vertex_arrays_3_components[16] = {
ASSET_metal_harbor_scene_geometry_model_147_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_147_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_147_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_147_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_147_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_147_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_147_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_147_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_147_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_147_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_147_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_147_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_147_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_147_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_147_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_147_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_147_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_147_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_147[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_147.inc"
    { metal_harbor_scene_geometry_meshes_147_fields_0(metal_harbor_scene_geometry_meshes_147_1_materials, metal_harbor_scene_geometry_meshes_147_1_display_list) },
    { metal_harbor_scene_geometry_meshes_147_fields_1(metal_harbor_scene_geometry_meshes_147_2_materials, metal_harbor_scene_geometry_meshes_147_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_147 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_147.inc"
    metal_harbor_scene_geometry_model_147_fields_0(metal_harbor_scene_geometry_model_147_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_147, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_147 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_147.inc"
    metal_harbor_scene_geometry_ginja_objects_147_fields_0(&metal_harbor_scene_geometry_model_147, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_62_1_components[76] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_62_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_62_2_components[76] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_62_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_62_3_components[184] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_62_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_62[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_62.inc"
    { metal_harbor_scene_geometry_vertex_arrays_62_fields_0(metal_harbor_scene_geometry_vertex_arrays_62_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_62_fields_1(metal_harbor_scene_geometry_vertex_arrays_62_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_62_fields_2(metal_harbor_scene_geometry_vertex_arrays_62_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_62_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_148_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_148_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_148_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_148_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_148_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_148_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_148_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_148_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_148_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_148_6_materials
};

Uint8 metal_harbor_scene_geometry_meshes_148_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_148_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_148_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_148_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_148_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_148_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_148_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_148_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_148_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_148_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_148_6_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_148_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_148_7_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_148_7_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_148[7] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_148.inc"
    { metal_harbor_scene_geometry_meshes_148_fields_0(metal_harbor_scene_geometry_meshes_148_1_materials, metal_harbor_scene_geometry_meshes_148_1_display_list) },
    { metal_harbor_scene_geometry_meshes_148_fields_1(metal_harbor_scene_geometry_meshes_148_2_materials, metal_harbor_scene_geometry_meshes_148_2_display_list) },
    { metal_harbor_scene_geometry_meshes_148_fields_2(metal_harbor_scene_geometry_meshes_148_3_materials, metal_harbor_scene_geometry_meshes_148_3_display_list) },
    { metal_harbor_scene_geometry_meshes_148_fields_3(NULL, metal_harbor_scene_geometry_meshes_148_4_display_list) },
    { metal_harbor_scene_geometry_meshes_148_fields_4(metal_harbor_scene_geometry_meshes_148_5_materials, metal_harbor_scene_geometry_meshes_148_5_display_list) },
    { metal_harbor_scene_geometry_meshes_148_fields_5(metal_harbor_scene_geometry_meshes_148_6_materials, metal_harbor_scene_geometry_meshes_148_6_display_list) },
    { metal_harbor_scene_geometry_meshes_148_fields_6(NULL, metal_harbor_scene_geometry_meshes_148_7_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_55 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_55.inc"
    metal_harbor_scene_geometry_ginja_models_55_fields_0(metal_harbor_scene_geometry_vertex_arrays_62, NULL, metal_harbor_scene_geometry_meshes_148, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_148 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_148.inc"
    metal_harbor_scene_geometry_ginja_objects_148_fields_0(&metal_harbor_scene_geometry_ginja_models_55, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_63_1_components[98] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_63_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_63_2_components[98] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_63_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_63_3_components[104] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_63_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_63[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_63.inc"
    { metal_harbor_scene_geometry_vertex_arrays_63_fields_0(metal_harbor_scene_geometry_vertex_arrays_63_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_63_fields_1(metal_harbor_scene_geometry_vertex_arrays_63_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_63_fields_2(metal_harbor_scene_geometry_vertex_arrays_63_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_63_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_149_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_149_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_149_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_149_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_149_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_149_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_149_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_149_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_149_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_149_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_149_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_149_6_materials
};

Uint8 metal_harbor_scene_geometry_meshes_149_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_149_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_149_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_149_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_149_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_149_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_149_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_149_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_149_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_149_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_149_6_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_149_6_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_149[6] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_149.inc"
    { metal_harbor_scene_geometry_meshes_149_fields_0(metal_harbor_scene_geometry_meshes_149_1_materials, metal_harbor_scene_geometry_meshes_149_1_display_list) },
    { metal_harbor_scene_geometry_meshes_149_fields_1(metal_harbor_scene_geometry_meshes_149_2_materials, metal_harbor_scene_geometry_meshes_149_2_display_list) },
    { metal_harbor_scene_geometry_meshes_149_fields_2(metal_harbor_scene_geometry_meshes_149_3_materials, metal_harbor_scene_geometry_meshes_149_3_display_list) },
    { metal_harbor_scene_geometry_meshes_149_fields_3(metal_harbor_scene_geometry_meshes_149_4_materials, metal_harbor_scene_geometry_meshes_149_4_display_list) },
    { metal_harbor_scene_geometry_meshes_149_fields_4(metal_harbor_scene_geometry_meshes_149_5_materials, metal_harbor_scene_geometry_meshes_149_5_display_list) },
    { metal_harbor_scene_geometry_meshes_149_fields_5(metal_harbor_scene_geometry_meshes_149_6_materials, metal_harbor_scene_geometry_meshes_149_6_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_56 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_56.inc"
    metal_harbor_scene_geometry_ginja_models_56_fields_0(metal_harbor_scene_geometry_vertex_arrays_63, NULL, metal_harbor_scene_geometry_meshes_149, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_149 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_149.inc"
    metal_harbor_scene_geometry_ginja_objects_149_fields_0(&metal_harbor_scene_geometry_ginja_models_56, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_150_vertex_arrays_1_components[77] = {
ASSET_metal_harbor_scene_geometry_model_150_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_150_vertex_arrays_2_components[77] = {
ASSET_metal_harbor_scene_geometry_model_150_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_150_vertex_arrays_3_components[184] = {
ASSET_metal_harbor_scene_geometry_model_150_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_150_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_150_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_150_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_150_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_150_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_150_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_150_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_150_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_150_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_150_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_150_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_150_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_150_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_150_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_150_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_150_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_150_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_150_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_150_6_materials
};

Uint8 metal_harbor_scene_geometry_meshes_150_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_150_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_150_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_150_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_150_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_150_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_150_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_150_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_150_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_150_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_150_6_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_150_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_150_7_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_150_7_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_150[7] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_150.inc"
    { metal_harbor_scene_geometry_meshes_150_fields_0(metal_harbor_scene_geometry_meshes_150_1_materials, metal_harbor_scene_geometry_meshes_150_1_display_list) },
    { metal_harbor_scene_geometry_meshes_150_fields_1(metal_harbor_scene_geometry_meshes_150_2_materials, metal_harbor_scene_geometry_meshes_150_2_display_list) },
    { metal_harbor_scene_geometry_meshes_150_fields_2(metal_harbor_scene_geometry_meshes_150_3_materials, metal_harbor_scene_geometry_meshes_150_3_display_list) },
    { metal_harbor_scene_geometry_meshes_150_fields_3(NULL, metal_harbor_scene_geometry_meshes_150_4_display_list) },
    { metal_harbor_scene_geometry_meshes_150_fields_4(metal_harbor_scene_geometry_meshes_150_5_materials, metal_harbor_scene_geometry_meshes_150_5_display_list) },
    { metal_harbor_scene_geometry_meshes_150_fields_5(metal_harbor_scene_geometry_meshes_150_6_materials, metal_harbor_scene_geometry_meshes_150_6_display_list) },
    { metal_harbor_scene_geometry_meshes_150_fields_6(NULL, metal_harbor_scene_geometry_meshes_150_7_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_150 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_150.inc"
    metal_harbor_scene_geometry_model_150_fields_0(metal_harbor_scene_geometry_model_150_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_150, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_150 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_150.inc"
    metal_harbor_scene_geometry_ginja_objects_150_fields_0(&metal_harbor_scene_geometry_model_150, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_64_1_components[65] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_64_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_64_2_components[65] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_64_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_64_3_components[72] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_64_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_64[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_64.inc"
    { metal_harbor_scene_geometry_vertex_arrays_64_fields_0(metal_harbor_scene_geometry_vertex_arrays_64_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_64_fields_1(metal_harbor_scene_geometry_vertex_arrays_64_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_64_fields_2(metal_harbor_scene_geometry_vertex_arrays_64_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_64_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_151_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_151_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_151_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_151_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_151_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_151_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_151_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_151_4_materials
};

Uint8 metal_harbor_scene_geometry_meshes_151_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_151_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_151_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_151_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_151_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_151_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_151_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_151_4_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_151[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_151.inc"
    { metal_harbor_scene_geometry_meshes_151_fields_0(metal_harbor_scene_geometry_meshes_151_1_materials, metal_harbor_scene_geometry_meshes_151_1_display_list) },
    { metal_harbor_scene_geometry_meshes_151_fields_1(metal_harbor_scene_geometry_meshes_151_2_materials, metal_harbor_scene_geometry_meshes_151_2_display_list) },
    { metal_harbor_scene_geometry_meshes_151_fields_2(metal_harbor_scene_geometry_meshes_151_3_materials, metal_harbor_scene_geometry_meshes_151_3_display_list) },
    { metal_harbor_scene_geometry_meshes_151_fields_3(metal_harbor_scene_geometry_meshes_151_4_materials, metal_harbor_scene_geometry_meshes_151_4_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_57 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_57.inc"
    metal_harbor_scene_geometry_ginja_models_57_fields_0(metal_harbor_scene_geometry_vertex_arrays_64, NULL, metal_harbor_scene_geometry_meshes_151, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_151 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_151.inc"
    metal_harbor_scene_geometry_ginja_objects_151_fields_0(&metal_harbor_scene_geometry_ginja_models_57, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_vertex_arrays_65_1_components[107] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_65_1_components
};

Uint32 metal_harbor_scene_geometry_vertex_arrays_65_2_components[107] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_65_2_components
};

NJS_TEX metal_harbor_scene_geometry_vertex_arrays_65_3_components[120] = {
ASSET_metal_harbor_scene_geometry_vertex_arrays_65_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_vertex_arrays_65[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_vertex_arrays_65.inc"
    { metal_harbor_scene_geometry_vertex_arrays_65_fields_0(metal_harbor_scene_geometry_vertex_arrays_65_1_components) },
    { metal_harbor_scene_geometry_vertex_arrays_65_fields_1(metal_harbor_scene_geometry_vertex_arrays_65_2_components) },
    { metal_harbor_scene_geometry_vertex_arrays_65_fields_2(metal_harbor_scene_geometry_vertex_arrays_65_3_components) },
    { metal_harbor_scene_geometry_vertex_arrays_65_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_152_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_152_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_152_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_152_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_152_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_152_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_152_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_152_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_152_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_152_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_152_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_152_6_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_152_7_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_152_7_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_152_8_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_152_8_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_152_9_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_152_9_materials
};

Uint8 metal_harbor_scene_geometry_meshes_152_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_152_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_152_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_152_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_152_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_152_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_152_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_152_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_152_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_152_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_152_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_152_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_152_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_152_7_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_152_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_152_8_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_152_9_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_152_9_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_152[9] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_152.inc"
    { metal_harbor_scene_geometry_meshes_152_fields_0(metal_harbor_scene_geometry_meshes_152_1_materials, metal_harbor_scene_geometry_meshes_152_1_display_list) },
    { metal_harbor_scene_geometry_meshes_152_fields_1(metal_harbor_scene_geometry_meshes_152_2_materials, metal_harbor_scene_geometry_meshes_152_2_display_list) },
    { metal_harbor_scene_geometry_meshes_152_fields_2(metal_harbor_scene_geometry_meshes_152_3_materials, metal_harbor_scene_geometry_meshes_152_3_display_list) },
    { metal_harbor_scene_geometry_meshes_152_fields_3(metal_harbor_scene_geometry_meshes_152_4_materials, metal_harbor_scene_geometry_meshes_152_4_display_list) },
    { metal_harbor_scene_geometry_meshes_152_fields_4(metal_harbor_scene_geometry_meshes_152_5_materials, metal_harbor_scene_geometry_meshes_152_5_display_list) },
    { metal_harbor_scene_geometry_meshes_152_fields_5(metal_harbor_scene_geometry_meshes_152_6_materials, metal_harbor_scene_geometry_meshes_152_6_display_list) },
    { metal_harbor_scene_geometry_meshes_152_fields_6(metal_harbor_scene_geometry_meshes_152_7_materials, metal_harbor_scene_geometry_meshes_152_7_display_list) },
    { metal_harbor_scene_geometry_meshes_152_fields_7(metal_harbor_scene_geometry_meshes_152_8_materials, metal_harbor_scene_geometry_meshes_152_8_display_list) },
    { metal_harbor_scene_geometry_meshes_152_fields_8(metal_harbor_scene_geometry_meshes_152_9_materials, metal_harbor_scene_geometry_meshes_152_9_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_ginja_models_58 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_models_58.inc"
    metal_harbor_scene_geometry_ginja_models_58_fields_0(metal_harbor_scene_geometry_vertex_arrays_65, NULL, metal_harbor_scene_geometry_meshes_152, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_152 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_152.inc"
    metal_harbor_scene_geometry_ginja_objects_152_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_153_vertex_arrays_1_components[38] = {
ASSET_metal_harbor_scene_geometry_model_153_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_153_vertex_arrays_2_components[38] = {
ASSET_metal_harbor_scene_geometry_model_153_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_153_vertex_arrays_3_components[38] = {
ASSET_metal_harbor_scene_geometry_model_153_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_153_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_153_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_153_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_153_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_153_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_153_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_153_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_153_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_153_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_153_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_153_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_153_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_153_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_153_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_153_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_153_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_153_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_153_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_153_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_153_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_153_6_materials
};

Uint8 metal_harbor_scene_geometry_meshes_153_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_153_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_153_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_153_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_153_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_153_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_153_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_153_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_153_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_153_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_153_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_153_6_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_153[6] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_153.inc"
    { metal_harbor_scene_geometry_meshes_153_fields_0(metal_harbor_scene_geometry_meshes_153_1_materials, metal_harbor_scene_geometry_meshes_153_1_display_list) },
    { metal_harbor_scene_geometry_meshes_153_fields_1(metal_harbor_scene_geometry_meshes_153_2_materials, metal_harbor_scene_geometry_meshes_153_2_display_list) },
    { metal_harbor_scene_geometry_meshes_153_fields_2(metal_harbor_scene_geometry_meshes_153_3_materials, metal_harbor_scene_geometry_meshes_153_3_display_list) },
    { metal_harbor_scene_geometry_meshes_153_fields_3(metal_harbor_scene_geometry_meshes_153_4_materials, metal_harbor_scene_geometry_meshes_153_4_display_list) },
    { metal_harbor_scene_geometry_meshes_153_fields_4(metal_harbor_scene_geometry_meshes_153_5_materials, metal_harbor_scene_geometry_meshes_153_5_display_list) },
    { metal_harbor_scene_geometry_meshes_153_fields_5(metal_harbor_scene_geometry_meshes_153_6_materials, metal_harbor_scene_geometry_meshes_153_6_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_153 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_153.inc"
    metal_harbor_scene_geometry_model_153_fields_0(metal_harbor_scene_geometry_model_153_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_153, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_153 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_153.inc"
    metal_harbor_scene_geometry_ginja_objects_153_fields_0(&metal_harbor_scene_geometry_model_153, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_154_vertex_arrays_1_components[44] = {
ASSET_metal_harbor_scene_geometry_model_154_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_154_vertex_arrays_2_components[44] = {
ASSET_metal_harbor_scene_geometry_model_154_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_154_vertex_arrays_3_components[48] = {
ASSET_metal_harbor_scene_geometry_model_154_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_154_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_154_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_154_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_154_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_154_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_154_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_154_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_154_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_154_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_154_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_154_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_154_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_154_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_154[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_154.inc"
    { metal_harbor_scene_geometry_meshes_154_fields_0(metal_harbor_scene_geometry_meshes_154_1_materials, metal_harbor_scene_geometry_meshes_154_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_154 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_154.inc"
    metal_harbor_scene_geometry_model_154_fields_0(metal_harbor_scene_geometry_model_154_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_154, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_154 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_154.inc"
    metal_harbor_scene_geometry_ginja_objects_154_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_155_vertex_arrays_1_components[42] = {
ASSET_metal_harbor_scene_geometry_model_155_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_155_vertex_arrays_2_components[42] = {
ASSET_metal_harbor_scene_geometry_model_155_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_155_vertex_arrays_3_components[48] = {
ASSET_metal_harbor_scene_geometry_model_155_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_155_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_155_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_155_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_155_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_155_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_155_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_155_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_155_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_155_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_155_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_155_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_155_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_155_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_155[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_155.inc"
    { metal_harbor_scene_geometry_meshes_155_fields_0(metal_harbor_scene_geometry_meshes_155_1_materials, metal_harbor_scene_geometry_meshes_155_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_155 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_155.inc"
    metal_harbor_scene_geometry_model_155_fields_0(metal_harbor_scene_geometry_model_155_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_155, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_155 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_155.inc"
    metal_harbor_scene_geometry_ginja_objects_155_fields_0(&metal_harbor_scene_geometry_model_155, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_object_156_model_vertex_arrays_1_components[43] = {
ASSET_metal_harbor_scene_geometry_object_156_model_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_object_156_model_vertex_arrays_2_components[43] = {
ASSET_metal_harbor_scene_geometry_object_156_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_object_156_model_vertex_arrays_3_components[48] = {
ASSET_metal_harbor_scene_geometry_object_156_model_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_object_156_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_156_model_vertex_arrays.inc"
    { metal_harbor_scene_geometry_object_156_model_vertex_arrays_fields_0(metal_harbor_scene_geometry_object_156_model_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_object_156_model_vertex_arrays_fields_1(metal_harbor_scene_geometry_object_156_model_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_object_156_model_vertex_arrays_fields_2(metal_harbor_scene_geometry_object_156_model_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_object_156_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_156_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_156_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_156_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_156_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_156[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_156.inc"
    { metal_harbor_scene_geometry_meshes_156_fields_0(metal_harbor_scene_geometry_meshes_156_1_materials, metal_harbor_scene_geometry_meshes_156_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_156_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_156_model.inc"
    metal_harbor_scene_geometry_object_156_model_fields_0(metal_harbor_scene_geometry_object_156_model_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_156, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_156 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_156.inc"
    metal_harbor_scene_geometry_ginja_objects_156_fields_0(&metal_harbor_scene_geometry_object_156_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_object_157_model_vertex_arrays_1_components[8] = {
ASSET_metal_harbor_scene_geometry_object_157_model_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_object_157_model_vertex_arrays_2_components[8] = {
ASSET_metal_harbor_scene_geometry_object_157_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_object_157_model_vertex_arrays_3_components[16] = {
ASSET_metal_harbor_scene_geometry_object_157_model_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_object_157_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_157_model_vertex_arrays.inc"
    { metal_harbor_scene_geometry_object_157_model_vertex_arrays_fields_0(metal_harbor_scene_geometry_object_157_model_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_object_157_model_vertex_arrays_fields_1(metal_harbor_scene_geometry_object_157_model_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_object_157_model_vertex_arrays_fields_2(metal_harbor_scene_geometry_object_157_model_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_object_157_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_157_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_157_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_157_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_157_2_materials
};

Uint8 metal_harbor_scene_geometry_meshes_157_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_157_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_157_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_157_2_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_157[2] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_157.inc"
    { metal_harbor_scene_geometry_meshes_157_fields_0(metal_harbor_scene_geometry_meshes_157_1_materials, metal_harbor_scene_geometry_meshes_157_1_display_list) },
    { metal_harbor_scene_geometry_meshes_157_fields_1(metal_harbor_scene_geometry_meshes_157_2_materials, metal_harbor_scene_geometry_meshes_157_2_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_157_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_157_model.inc"
    metal_harbor_scene_geometry_object_157_model_fields_0(metal_harbor_scene_geometry_object_157_model_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_157, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_157 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_157.inc"
    metal_harbor_scene_geometry_ginja_objects_157_fields_0(&metal_harbor_scene_geometry_object_157_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_158_vertex_arrays_1_components[4] = {
ASSET_metal_harbor_scene_geometry_model_158_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_158_vertex_arrays_2_components[4] = {
ASSET_metal_harbor_scene_geometry_model_158_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_158_vertex_arrays_3_components[4] = {
ASSET_metal_harbor_scene_geometry_model_158_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_158_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_158_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_158_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_158_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_158_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_158_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_158_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_158_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_158_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_158_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_158_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_158_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_158_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_158[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_158.inc"
    { metal_harbor_scene_geometry_meshes_158_fields_0(metal_harbor_scene_geometry_meshes_158_1_materials, metal_harbor_scene_geometry_meshes_158_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_158 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_158.inc"
    metal_harbor_scene_geometry_model_158_fields_0(metal_harbor_scene_geometry_model_158_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_158)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_158 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_158.inc"
    metal_harbor_scene_geometry_ginja_objects_158_fields_0(&metal_harbor_scene_geometry_model_158, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_object_159_model_vertex_arrays_1_components[4] = {
ASSET_metal_harbor_scene_geometry_object_159_model_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_object_159_model_vertex_arrays_2_components[4] = {
ASSET_metal_harbor_scene_geometry_object_159_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_object_159_model_vertex_arrays_3_components[4] = {
ASSET_metal_harbor_scene_geometry_object_159_model_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_object_159_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_159_model_vertex_arrays.inc"
    { metal_harbor_scene_geometry_object_159_model_vertex_arrays_fields_0(metal_harbor_scene_geometry_object_159_model_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_object_159_model_vertex_arrays_fields_1(metal_harbor_scene_geometry_object_159_model_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_object_159_model_vertex_arrays_fields_2(metal_harbor_scene_geometry_object_159_model_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_object_159_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_159_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_159_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_159_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_159_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_159[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_159.inc"
    { metal_harbor_scene_geometry_meshes_159_fields_0(metal_harbor_scene_geometry_meshes_159_1_materials, metal_harbor_scene_geometry_meshes_159_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_159_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_159_model.inc"
    metal_harbor_scene_geometry_object_159_model_fields_0(metal_harbor_scene_geometry_object_159_model_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_159)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_159 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_159.inc"
    metal_harbor_scene_geometry_ginja_objects_159_fields_0(&metal_harbor_scene_geometry_object_159_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_160_vertex_arrays_1_components[8] = {
ASSET_metal_harbor_scene_geometry_model_160_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_160_vertex_arrays_2_components[8] = {
ASSET_metal_harbor_scene_geometry_model_160_vertex_arrays_2_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_160_vertex_arrays[3] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_160_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_160_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_160_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_160_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_160_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_160_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_160_1_materials[7] = {
ASSET_metal_harbor_scene_geometry_meshes_160_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_160_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_160_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_160[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_160.inc"
    { metal_harbor_scene_geometry_meshes_160_fields_0(metal_harbor_scene_geometry_meshes_160_1_materials, metal_harbor_scene_geometry_meshes_160_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_160 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_160.inc"
    metal_harbor_scene_geometry_model_160_fields_0(metal_harbor_scene_geometry_model_160_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_160, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_160 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_160.inc"
    metal_harbor_scene_geometry_ginja_objects_160_fields_0(&metal_harbor_scene_geometry_model_160, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_161_vertex_arrays_1_components[64] = {
ASSET_metal_harbor_scene_geometry_model_161_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_161_vertex_arrays_2_components[64] = {
ASSET_metal_harbor_scene_geometry_model_161_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_161_vertex_arrays_3_components[80] = {
ASSET_metal_harbor_scene_geometry_model_161_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_161_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_161_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_161_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_161_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_161_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_161_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_161_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_161_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_161_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_161_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_161_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_161_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_161_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_161[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_161.inc"
    { metal_harbor_scene_geometry_meshes_161_fields_0(metal_harbor_scene_geometry_meshes_161_1_materials, metal_harbor_scene_geometry_meshes_161_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_161 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_161.inc"
    metal_harbor_scene_geometry_model_161_fields_0(metal_harbor_scene_geometry_model_161_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_161, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_161 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_161.inc"
    metal_harbor_scene_geometry_ginja_objects_161_fields_0(&metal_harbor_scene_geometry_model_161, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_object_162_model_vertex_arrays_1_components[194] = {
ASSET_metal_harbor_scene_geometry_object_162_model_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_object_162_model_vertex_arrays_2_components[194] = {
ASSET_metal_harbor_scene_geometry_object_162_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_object_162_model_vertex_arrays_3_components[236] = {
ASSET_metal_harbor_scene_geometry_object_162_model_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_object_162_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_162_model_vertex_arrays.inc"
    { metal_harbor_scene_geometry_object_162_model_vertex_arrays_fields_0(metal_harbor_scene_geometry_object_162_model_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_object_162_model_vertex_arrays_fields_1(metal_harbor_scene_geometry_object_162_model_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_object_162_model_vertex_arrays_fields_2(metal_harbor_scene_geometry_object_162_model_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_object_162_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_1_materials[7] = {
ASSET_metal_harbor_scene_geometry_meshes_162_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_2_materials[6] = {
ASSET_metal_harbor_scene_geometry_meshes_162_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_162_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_162_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_162_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_162_6_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_7_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_162_7_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_8_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_162_8_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_9_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_162_9_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_10_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_162_10_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_162_11_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_162_11_materials
};

Uint8 metal_harbor_scene_geometry_meshes_162_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_162_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_162_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_162_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_162_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_162_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_162_7_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_7_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_162_8_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_8_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_162_9_display_list[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_9_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_162_10_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_10_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_162_11_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_162_11_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_162[11] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_162.inc"
    { metal_harbor_scene_geometry_meshes_162_fields_0(metal_harbor_scene_geometry_meshes_162_1_materials, metal_harbor_scene_geometry_meshes_162_1_display_list) },
    { metal_harbor_scene_geometry_meshes_162_fields_1(metal_harbor_scene_geometry_meshes_162_2_materials, metal_harbor_scene_geometry_meshes_162_2_display_list) },
    { metal_harbor_scene_geometry_meshes_162_fields_2(metal_harbor_scene_geometry_meshes_162_3_materials, metal_harbor_scene_geometry_meshes_162_3_display_list) },
    { metal_harbor_scene_geometry_meshes_162_fields_3(metal_harbor_scene_geometry_meshes_162_4_materials, metal_harbor_scene_geometry_meshes_162_4_display_list) },
    { metal_harbor_scene_geometry_meshes_162_fields_4(metal_harbor_scene_geometry_meshes_162_5_materials, metal_harbor_scene_geometry_meshes_162_5_display_list) },
    { metal_harbor_scene_geometry_meshes_162_fields_5(metal_harbor_scene_geometry_meshes_162_6_materials, metal_harbor_scene_geometry_meshes_162_6_display_list) },
    { metal_harbor_scene_geometry_meshes_162_fields_6(metal_harbor_scene_geometry_meshes_162_7_materials, metal_harbor_scene_geometry_meshes_162_7_display_list) },
    { metal_harbor_scene_geometry_meshes_162_fields_7(metal_harbor_scene_geometry_meshes_162_8_materials, metal_harbor_scene_geometry_meshes_162_8_display_list) },
    { metal_harbor_scene_geometry_meshes_162_fields_8(metal_harbor_scene_geometry_meshes_162_9_materials, metal_harbor_scene_geometry_meshes_162_9_display_list) },
    { metal_harbor_scene_geometry_meshes_162_fields_9(metal_harbor_scene_geometry_meshes_162_10_materials, metal_harbor_scene_geometry_meshes_162_10_display_list) },
    { metal_harbor_scene_geometry_meshes_162_fields_10(metal_harbor_scene_geometry_meshes_162_11_materials, metal_harbor_scene_geometry_meshes_162_11_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_162_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_162_model.inc"
    metal_harbor_scene_geometry_object_162_model_fields_0(metal_harbor_scene_geometry_object_162_model_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_162, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_162 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_162.inc"
    metal_harbor_scene_geometry_ginja_objects_162_fields_0(&metal_harbor_scene_geometry_object_162_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_163_vertex_arrays_1_components[29] = {
ASSET_metal_harbor_scene_geometry_model_163_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_163_vertex_arrays_2_components[29] = {
ASSET_metal_harbor_scene_geometry_model_163_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_163_vertex_arrays_3_components[66] = {
ASSET_metal_harbor_scene_geometry_model_163_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_163_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_163_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_163_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_163_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_163_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_163_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_163_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_163_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_163_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_163_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_163_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_163_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_163_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_163_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_163_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_163_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_163_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_163_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_163_6_materials
};

Uint8 metal_harbor_scene_geometry_meshes_163_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_163_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_163_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_163_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_163_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_163_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_163_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_163_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_163_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_163_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_163_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_163_6_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_163[6] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_163.inc"
    { metal_harbor_scene_geometry_meshes_163_fields_0(metal_harbor_scene_geometry_meshes_163_1_materials, metal_harbor_scene_geometry_meshes_163_1_display_list) },
    { metal_harbor_scene_geometry_meshes_163_fields_1(metal_harbor_scene_geometry_meshes_163_2_materials, metal_harbor_scene_geometry_meshes_163_2_display_list) },
    { metal_harbor_scene_geometry_meshes_163_fields_2(metal_harbor_scene_geometry_meshes_163_3_materials, metal_harbor_scene_geometry_meshes_163_3_display_list) },
    { metal_harbor_scene_geometry_meshes_163_fields_3(metal_harbor_scene_geometry_meshes_163_4_materials, metal_harbor_scene_geometry_meshes_163_4_display_list) },
    { metal_harbor_scene_geometry_meshes_163_fields_4(NULL, metal_harbor_scene_geometry_meshes_163_5_display_list) },
    { metal_harbor_scene_geometry_meshes_163_fields_5(metal_harbor_scene_geometry_meshes_163_6_materials, metal_harbor_scene_geometry_meshes_163_6_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_163 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_163.inc"
    metal_harbor_scene_geometry_model_163_fields_0(metal_harbor_scene_geometry_model_163_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_163, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_163 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_163.inc"
    metal_harbor_scene_geometry_ginja_objects_163_fields_0(&metal_harbor_scene_geometry_model_163, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_object_164_model_vertex_arrays_1_components[51] = {
ASSET_metal_harbor_scene_geometry_object_164_model_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_object_164_model_vertex_arrays_2_components[51] = {
ASSET_metal_harbor_scene_geometry_object_164_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_object_164_model_vertex_arrays_3_components[76] = {
ASSET_metal_harbor_scene_geometry_object_164_model_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_object_164_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_164_model_vertex_arrays.inc"
    { metal_harbor_scene_geometry_object_164_model_vertex_arrays_fields_0(metal_harbor_scene_geometry_object_164_model_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_object_164_model_vertex_arrays_fields_1(metal_harbor_scene_geometry_object_164_model_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_object_164_model_vertex_arrays_fields_2(metal_harbor_scene_geometry_object_164_model_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_object_164_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_164_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_164_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_164_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_164_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_164_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_164_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_164_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_164_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_164_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_164_5_materials
};

Uint8 metal_harbor_scene_geometry_meshes_164_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_164_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_164_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_164_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_164_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_164_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_164_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_164_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_164_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_164_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_164_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_164_6_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_164[6] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_164.inc"
    { metal_harbor_scene_geometry_meshes_164_fields_0(metal_harbor_scene_geometry_meshes_164_1_materials, metal_harbor_scene_geometry_meshes_164_1_display_list) },
    { metal_harbor_scene_geometry_meshes_164_fields_1(metal_harbor_scene_geometry_meshes_164_2_materials, metal_harbor_scene_geometry_meshes_164_2_display_list) },
    { metal_harbor_scene_geometry_meshes_164_fields_2(metal_harbor_scene_geometry_meshes_164_3_materials, metal_harbor_scene_geometry_meshes_164_3_display_list) },
    { metal_harbor_scene_geometry_meshes_164_fields_3(metal_harbor_scene_geometry_meshes_164_4_materials, metal_harbor_scene_geometry_meshes_164_4_display_list) },
    { metal_harbor_scene_geometry_meshes_164_fields_4(metal_harbor_scene_geometry_meshes_164_5_materials, metal_harbor_scene_geometry_meshes_164_5_display_list) },
    { metal_harbor_scene_geometry_meshes_164_fields_5(NULL, metal_harbor_scene_geometry_meshes_164_6_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_164_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_164_model.inc"
    metal_harbor_scene_geometry_object_164_model_fields_0(metal_harbor_scene_geometry_object_164_model_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_164, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_164 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_164.inc"
    metal_harbor_scene_geometry_ginja_objects_164_fields_0(&metal_harbor_scene_geometry_object_164_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_165_vertex_arrays_1_components[8] = {
ASSET_metal_harbor_scene_geometry_model_165_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_165_vertex_arrays_2_components[8] = {
ASSET_metal_harbor_scene_geometry_model_165_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_165_vertex_arrays_3_components[8] = {
ASSET_metal_harbor_scene_geometry_model_165_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_165_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_165_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_165_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_165_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_165_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_165_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_165_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_165_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_165_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_165_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_165_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_165_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_165_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_165[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_165.inc"
    { metal_harbor_scene_geometry_meshes_165_fields_0(metal_harbor_scene_geometry_meshes_165_1_materials, metal_harbor_scene_geometry_meshes_165_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_165 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_165.inc"
    metal_harbor_scene_geometry_model_165_fields_0(metal_harbor_scene_geometry_model_165_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_165)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_165 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_165.inc"
    metal_harbor_scene_geometry_ginja_objects_165_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_166_vertex_arrays_1_components[108] = {
ASSET_metal_harbor_scene_geometry_model_166_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_166_vertex_arrays_2_components[108] = {
ASSET_metal_harbor_scene_geometry_model_166_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_166_vertex_arrays_3_components[144] = {
ASSET_metal_harbor_scene_geometry_model_166_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_166_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_166_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_166_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_166_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_166_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_166_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_166_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_166_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_166_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_166_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_166_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_166_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_166_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_166_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_166_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_166_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_166_4_materials
};

Uint8 metal_harbor_scene_geometry_meshes_166_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_166_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_166_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_166_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_166_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_166_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_166_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_166_4_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_166[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_166.inc"
    { metal_harbor_scene_geometry_meshes_166_fields_0(metal_harbor_scene_geometry_meshes_166_1_materials, metal_harbor_scene_geometry_meshes_166_1_display_list) },
    { metal_harbor_scene_geometry_meshes_166_fields_1(metal_harbor_scene_geometry_meshes_166_2_materials, metal_harbor_scene_geometry_meshes_166_2_display_list) },
    { metal_harbor_scene_geometry_meshes_166_fields_2(metal_harbor_scene_geometry_meshes_166_3_materials, metal_harbor_scene_geometry_meshes_166_3_display_list) },
    { metal_harbor_scene_geometry_meshes_166_fields_3(metal_harbor_scene_geometry_meshes_166_4_materials, metal_harbor_scene_geometry_meshes_166_4_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_166 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_166.inc"
    metal_harbor_scene_geometry_model_166_fields_0(metal_harbor_scene_geometry_model_166_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_166, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_166 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_166.inc"
    metal_harbor_scene_geometry_ginja_objects_166_fields_0(&metal_harbor_scene_geometry_model_166, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_167_vertex_arrays_1_components[4] = {
ASSET_metal_harbor_scene_geometry_model_167_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_167_vertex_arrays_2_components[4] = {
ASSET_metal_harbor_scene_geometry_model_167_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_167_vertex_arrays_3_components[4] = {
ASSET_metal_harbor_scene_geometry_model_167_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_167_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_167_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_167_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_167_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_167_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_167_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_167_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_167_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_167_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_167_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_167_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_167_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_167_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_167[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_167.inc"
    { metal_harbor_scene_geometry_meshes_167_fields_0(metal_harbor_scene_geometry_meshes_167_1_materials, metal_harbor_scene_geometry_meshes_167_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_167 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_167.inc"
    metal_harbor_scene_geometry_model_167_fields_0(metal_harbor_scene_geometry_model_167_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_167)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_167 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_167.inc"
    metal_harbor_scene_geometry_ginja_objects_167_fields_0(&metal_harbor_scene_geometry_model_167, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_168_vertex_arrays_1_components[66] = {
ASSET_metal_harbor_scene_geometry_model_168_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_168_vertex_arrays_2_components[66] = {
ASSET_metal_harbor_scene_geometry_model_168_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_168_vertex_arrays_3_components[138] = {
ASSET_metal_harbor_scene_geometry_model_168_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_168_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_168_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_168_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_168_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_168_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_168_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_168_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_168_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_168_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_168_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_168_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_168_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_168_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_168_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_168_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_168_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_168_4_materials
};

Uint8 metal_harbor_scene_geometry_meshes_168_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_168_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_168_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_168_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_168_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_168_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_168_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_168_4_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_168[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_168.inc"
    { metal_harbor_scene_geometry_meshes_168_fields_0(metal_harbor_scene_geometry_meshes_168_1_materials, metal_harbor_scene_geometry_meshes_168_1_display_list) },
    { metal_harbor_scene_geometry_meshes_168_fields_1(metal_harbor_scene_geometry_meshes_168_2_materials, metal_harbor_scene_geometry_meshes_168_2_display_list) },
    { metal_harbor_scene_geometry_meshes_168_fields_2(metal_harbor_scene_geometry_meshes_168_3_materials, metal_harbor_scene_geometry_meshes_168_3_display_list) },
    { metal_harbor_scene_geometry_meshes_168_fields_3(metal_harbor_scene_geometry_meshes_168_4_materials, metal_harbor_scene_geometry_meshes_168_4_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_168 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_168.inc"
    metal_harbor_scene_geometry_model_168_fields_0(metal_harbor_scene_geometry_model_168_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_168, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_168 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_168.inc"
    metal_harbor_scene_geometry_ginja_objects_168_fields_0(&metal_harbor_scene_geometry_model_168, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_169_vertex_arrays_1_components[4] = {
ASSET_metal_harbor_scene_geometry_model_169_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_169_vertex_arrays_2_components[4] = {
ASSET_metal_harbor_scene_geometry_model_169_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_169_vertex_arrays_3_components[4] = {
ASSET_metal_harbor_scene_geometry_model_169_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_169_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_169_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_169_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_169_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_169_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_169_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_169_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_169_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_169_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_169_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_169_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_169_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_169_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_169[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_169.inc"
    { metal_harbor_scene_geometry_meshes_169_fields_0(metal_harbor_scene_geometry_meshes_169_1_materials, metal_harbor_scene_geometry_meshes_169_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_169 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_169.inc"
    metal_harbor_scene_geometry_model_169_fields_0(metal_harbor_scene_geometry_model_169_vertex_arrays, NULL, NULL, metal_harbor_scene_geometry_meshes_169)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_169 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_169.inc"
    metal_harbor_scene_geometry_ginja_objects_169_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_170_vertex_arrays_1_components[23] = {
ASSET_metal_harbor_scene_geometry_model_170_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_170_vertex_arrays_2_components[23] = {
ASSET_metal_harbor_scene_geometry_model_170_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_170_vertex_arrays_3_components[68] = {
ASSET_metal_harbor_scene_geometry_model_170_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_170_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_170_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_170_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_170_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_170_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_170_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_170_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_170_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_170_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_170_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_170_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_170_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_170_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_170_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_170_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_170_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_170_4_materials
};

Uint8 metal_harbor_scene_geometry_meshes_170_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_170_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_170_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_170_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_170_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_170_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_170_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_170_4_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_170[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_170.inc"
    { metal_harbor_scene_geometry_meshes_170_fields_0(metal_harbor_scene_geometry_meshes_170_1_materials, metal_harbor_scene_geometry_meshes_170_1_display_list) },
    { metal_harbor_scene_geometry_meshes_170_fields_1(metal_harbor_scene_geometry_meshes_170_2_materials, metal_harbor_scene_geometry_meshes_170_2_display_list) },
    { metal_harbor_scene_geometry_meshes_170_fields_2(metal_harbor_scene_geometry_meshes_170_3_materials, metal_harbor_scene_geometry_meshes_170_3_display_list) },
    { metal_harbor_scene_geometry_meshes_170_fields_3(metal_harbor_scene_geometry_meshes_170_4_materials, metal_harbor_scene_geometry_meshes_170_4_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_170 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_170.inc"
    metal_harbor_scene_geometry_model_170_fields_0(metal_harbor_scene_geometry_model_170_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_170, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_170 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_170.inc"
    metal_harbor_scene_geometry_ginja_objects_170_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_171_vertex_arrays_1_components[118] = {
ASSET_metal_harbor_scene_geometry_model_171_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_171_vertex_arrays_2_components[118] = {
ASSET_metal_harbor_scene_geometry_model_171_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_171_vertex_arrays_3_components[118] = {
ASSET_metal_harbor_scene_geometry_model_171_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_171_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_171_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_171_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_171_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_171_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_171_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_171_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_171_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_171_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_171_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_171_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_171_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_171_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_171_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_171_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_171_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_171_4_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_171_5_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_171_5_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_171_6_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_171_6_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_171_7_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_171_7_materials
};

Uint8 metal_harbor_scene_geometry_meshes_171_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_171_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_171_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_171_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_171_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_171_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_171_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_171_4_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_171_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_171_5_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_171_6_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_171_6_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_171_7_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_171_7_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_171[7] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_171.inc"
    { metal_harbor_scene_geometry_meshes_171_fields_0(metal_harbor_scene_geometry_meshes_171_1_materials, metal_harbor_scene_geometry_meshes_171_1_display_list) },
    { metal_harbor_scene_geometry_meshes_171_fields_1(metal_harbor_scene_geometry_meshes_171_2_materials, metal_harbor_scene_geometry_meshes_171_2_display_list) },
    { metal_harbor_scene_geometry_meshes_171_fields_2(metal_harbor_scene_geometry_meshes_171_3_materials, metal_harbor_scene_geometry_meshes_171_3_display_list) },
    { metal_harbor_scene_geometry_meshes_171_fields_3(metal_harbor_scene_geometry_meshes_171_4_materials, metal_harbor_scene_geometry_meshes_171_4_display_list) },
    { metal_harbor_scene_geometry_meshes_171_fields_4(metal_harbor_scene_geometry_meshes_171_5_materials, metal_harbor_scene_geometry_meshes_171_5_display_list) },
    { metal_harbor_scene_geometry_meshes_171_fields_5(metal_harbor_scene_geometry_meshes_171_6_materials, metal_harbor_scene_geometry_meshes_171_6_display_list) },
    { metal_harbor_scene_geometry_meshes_171_fields_6(metal_harbor_scene_geometry_meshes_171_7_materials, metal_harbor_scene_geometry_meshes_171_7_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_171 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_171.inc"
    metal_harbor_scene_geometry_model_171_fields_0(metal_harbor_scene_geometry_model_171_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_171, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_171 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_171.inc"
    metal_harbor_scene_geometry_ginja_objects_171_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_model_172_vertex_arrays_1_components[38] = {
ASSET_metal_harbor_scene_geometry_model_172_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_model_172_vertex_arrays_2_components[38] = {
ASSET_metal_harbor_scene_geometry_model_172_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_model_172_vertex_arrays_3_components[58] = {
ASSET_metal_harbor_scene_geometry_model_172_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_model_172_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_172_vertex_arrays.inc"
    { metal_harbor_scene_geometry_model_172_vertex_arrays_fields_0(metal_harbor_scene_geometry_model_172_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_model_172_vertex_arrays_fields_1(metal_harbor_scene_geometry_model_172_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_model_172_vertex_arrays_fields_2(metal_harbor_scene_geometry_model_172_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_model_172_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_172_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_172_1_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_172_2_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_172_2_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_172_3_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_172_3_materials
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_172_4_materials[1] = {
ASSET_metal_harbor_scene_geometry_meshes_172_4_materials
};

Uint8 metal_harbor_scene_geometry_meshes_172_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_172_1_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_172_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_172_2_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_172_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_172_3_display_list
};

Uint8 metal_harbor_scene_geometry_meshes_172_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_172_4_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_172[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_172.inc"
    { metal_harbor_scene_geometry_meshes_172_fields_0(metal_harbor_scene_geometry_meshes_172_1_materials, metal_harbor_scene_geometry_meshes_172_1_display_list) },
    { metal_harbor_scene_geometry_meshes_172_fields_1(metal_harbor_scene_geometry_meshes_172_2_materials, metal_harbor_scene_geometry_meshes_172_2_display_list) },
    { metal_harbor_scene_geometry_meshes_172_fields_2(metal_harbor_scene_geometry_meshes_172_3_materials, metal_harbor_scene_geometry_meshes_172_3_display_list) },
    { metal_harbor_scene_geometry_meshes_172_fields_3(metal_harbor_scene_geometry_meshes_172_4_materials, metal_harbor_scene_geometry_meshes_172_4_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_model_172 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_172.inc"
    metal_harbor_scene_geometry_model_172_fields_0(metal_harbor_scene_geometry_model_172_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_172, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_172 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_172.inc"
    metal_harbor_scene_geometry_ginja_objects_172_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

NJS_POINT3 metal_harbor_scene_geometry_object_173_model_vertex_arrays_1_components[16] = {
ASSET_metal_harbor_scene_geometry_object_173_model_vertex_arrays_1_components
};

Uint32 metal_harbor_scene_geometry_object_173_model_vertex_arrays_2_components[16] = {
ASSET_metal_harbor_scene_geometry_object_173_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_scene_geometry_object_173_model_vertex_arrays_3_components[16] = {
ASSET_metal_harbor_scene_geometry_object_173_model_vertex_arrays_3_components
};

GJS_ARRAY metal_harbor_scene_geometry_object_173_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_173_model_vertex_arrays.inc"
    { metal_harbor_scene_geometry_object_173_model_vertex_arrays_fields_0(metal_harbor_scene_geometry_object_173_model_vertex_arrays_1_components) },
    { metal_harbor_scene_geometry_object_173_model_vertex_arrays_fields_1(metal_harbor_scene_geometry_object_173_model_vertex_arrays_2_components) },
    { metal_harbor_scene_geometry_object_173_model_vertex_arrays_fields_2(metal_harbor_scene_geometry_object_173_model_vertex_arrays_3_components) },
    { metal_harbor_scene_geometry_object_173_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_scene_geometry_meshes_173_1_materials[10] = {
ASSET_metal_harbor_scene_geometry_meshes_173_1_materials
};

Uint8 metal_harbor_scene_geometry_meshes_173_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_scene_geometry_meshes_173_1_display_list
};

GJS_MESHSET metal_harbor_scene_geometry_meshes_173[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_meshes_173.inc"
    { metal_harbor_scene_geometry_meshes_173_fields_0(metal_harbor_scene_geometry_meshes_173_1_materials, metal_harbor_scene_geometry_meshes_173_1_display_list) },
};

GJS_MODEL metal_harbor_scene_geometry_object_173_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_173_model.inc"
    metal_harbor_scene_geometry_object_173_model_fields_0(metal_harbor_scene_geometry_object_173_model_vertex_arrays, NULL, metal_harbor_scene_geometry_meshes_173, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_ginja_objects_173 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ginja_objects_173.inc"
    metal_harbor_scene_geometry_ginja_objects_173_fields_0(&metal_harbor_scene_geometry_object_173_model, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_1[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_1
};

Sint16 metal_harbor_scene_geometry_object_1_model_meshes_1_indices[10] = {
ASSET_metal_harbor_scene_geometry_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_object_1_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1_model_meshes.inc"
    { metal_harbor_scene_geometry_object_1_model_meshes_fields_0(metal_harbor_scene_geometry_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_points_1[8] = {
ASSET_metal_harbor_scene_geometry_points_1
};

NJS_MODEL metal_harbor_scene_geometry_ninja_models_1 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ninja_models_1.inc"
    metal_harbor_scene_geometry_ninja_models_1_fields_0(metal_harbor_scene_geometry_points_1, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_object_1_model_meshes, metal_harbor_scene_geometry_ninja_materials_1)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_1 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_1.inc"
    metal_harbor_scene_geometry_objects_1_fields_0(&metal_harbor_scene_geometry_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_2[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_2
};

Sint16 metal_harbor_scene_geometry_object_2_model_meshes_1_indices[20] = {
ASSET_metal_harbor_scene_geometry_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_object_2_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_2_model_meshes.inc"
    { metal_harbor_scene_geometry_object_2_model_meshes_fields_0(metal_harbor_scene_geometry_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_points_2[16] = {
ASSET_metal_harbor_scene_geometry_points_2
};

NJS_MODEL metal_harbor_scene_geometry_ninja_models_2 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ninja_models_2.inc"
    metal_harbor_scene_geometry_ninja_models_2_fields_0(metal_harbor_scene_geometry_points_2, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_object_2_model_meshes, metal_harbor_scene_geometry_ninja_materials_2)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_2 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_2.inc"
    metal_harbor_scene_geometry_objects_2_fields_0(&metal_harbor_scene_geometry_ninja_models_2, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_3[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_3
};

Sint16 metal_harbor_scene_geometry_object_3_model_meshes_1_indices[20] = {
ASSET_metal_harbor_scene_geometry_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_object_3_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_3_model_meshes.inc"
    { metal_harbor_scene_geometry_object_3_model_meshes_fields_0(metal_harbor_scene_geometry_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_object_3_model_points[16] = {
ASSET_metal_harbor_scene_geometry_object_3_model_points
};

NJS_MODEL metal_harbor_scene_geometry_object_3_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_3_model.inc"
    metal_harbor_scene_geometry_object_3_model_fields_0(metal_harbor_scene_geometry_object_3_model_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_object_3_model_meshes, metal_harbor_scene_geometry_ninja_materials_3)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_3 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_3.inc"
    metal_harbor_scene_geometry_objects_3_fields_0(&metal_harbor_scene_geometry_object_3_model, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_4[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_4
};

Sint16 metal_harbor_scene_geometry_model_4_meshes_1_indices[10] = {
ASSET_metal_harbor_scene_geometry_model_4_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_4_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_4_meshes.inc"
    { metal_harbor_scene_geometry_model_4_meshes_fields_0(metal_harbor_scene_geometry_model_4_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_model_4_points[8] = {
ASSET_metal_harbor_scene_geometry_model_4_points
};

NJS_MODEL metal_harbor_scene_geometry_model_4 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_4.inc"
    metal_harbor_scene_geometry_model_4_fields_0(metal_harbor_scene_geometry_model_4_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_4_meshes, metal_harbor_scene_geometry_ninja_materials_4)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_4 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_4.inc"
    metal_harbor_scene_geometry_objects_4_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_5[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_5
};

Sint16 metal_harbor_scene_geometry_model_5_meshes_1_indices[10] = {
ASSET_metal_harbor_scene_geometry_model_5_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_5_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_5_meshes.inc"
    { metal_harbor_scene_geometry_model_5_meshes_fields_0(metal_harbor_scene_geometry_model_5_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_model_5_points[8] = {
ASSET_metal_harbor_scene_geometry_model_5_points
};

NJS_MODEL metal_harbor_scene_geometry_model_5 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_5.inc"
    metal_harbor_scene_geometry_model_5_fields_0(metal_harbor_scene_geometry_model_5_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_5_meshes, metal_harbor_scene_geometry_ninja_materials_5)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_5 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_5.inc"
    metal_harbor_scene_geometry_objects_5_fields_0(&metal_harbor_scene_geometry_model_5, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_6[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_6
};

Sint16 metal_harbor_scene_geometry_object_6_model_meshes_1_indices[20] = {
ASSET_metal_harbor_scene_geometry_object_6_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_object_6_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_6_model_meshes.inc"
    { metal_harbor_scene_geometry_object_6_model_meshes_fields_0(metal_harbor_scene_geometry_object_6_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_points_3[16] = {
ASSET_metal_harbor_scene_geometry_points_3
};

NJS_MODEL metal_harbor_scene_geometry_ninja_models_3 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ninja_models_3.inc"
    metal_harbor_scene_geometry_ninja_models_3_fields_0(metal_harbor_scene_geometry_points_3, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_object_6_model_meshes, metal_harbor_scene_geometry_ninja_materials_6)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_6 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_6.inc"
    metal_harbor_scene_geometry_objects_6_fields_0(&metal_harbor_scene_geometry_ninja_models_3, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_7[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_7
};

Sint16 metal_harbor_scene_geometry_model_7_meshes_1_indices[90] = {
ASSET_metal_harbor_scene_geometry_model_7_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_7_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_7_meshes.inc"
    { metal_harbor_scene_geometry_model_7_meshes_fields_0(metal_harbor_scene_geometry_model_7_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_model_7_points[60] = {
ASSET_metal_harbor_scene_geometry_model_7_points
};

NJS_MODEL metal_harbor_scene_geometry_model_7 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_7.inc"
    metal_harbor_scene_geometry_model_7_fields_0(metal_harbor_scene_geometry_model_7_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_7_meshes, metal_harbor_scene_geometry_ninja_materials_7)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_7 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_7.inc"
    metal_harbor_scene_geometry_objects_7_fields_0(&metal_harbor_scene_geometry_model_7, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_8[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_8
};

Sint16 metal_harbor_scene_geometry_model_8_meshes_1_indices[10] = {
ASSET_metal_harbor_scene_geometry_model_8_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_8_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_8_meshes.inc"
    { metal_harbor_scene_geometry_model_8_meshes_fields_0(metal_harbor_scene_geometry_model_8_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_model_8_points[8] = {
ASSET_metal_harbor_scene_geometry_model_8_points
};

NJS_MODEL metal_harbor_scene_geometry_model_8 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_8.inc"
    metal_harbor_scene_geometry_model_8_fields_0(metal_harbor_scene_geometry_model_8_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_8_meshes, metal_harbor_scene_geometry_ninja_materials_8)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_8 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_8.inc"
    metal_harbor_scene_geometry_objects_8_fields_0(&metal_harbor_scene_geometry_model_8, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_9[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_9
};

Sint16 metal_harbor_scene_geometry_object_9_model_meshes_1_indices[114] = {
ASSET_metal_harbor_scene_geometry_object_9_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_object_9_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_9_model_meshes.inc"
    { metal_harbor_scene_geometry_object_9_model_meshes_fields_0(metal_harbor_scene_geometry_object_9_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_points_4[76] = {
ASSET_metal_harbor_scene_geometry_points_4
};

NJS_MODEL metal_harbor_scene_geometry_ninja_models_4 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ninja_models_4.inc"
    metal_harbor_scene_geometry_ninja_models_4_fields_0(metal_harbor_scene_geometry_points_4, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_object_9_model_meshes, metal_harbor_scene_geometry_ninja_materials_9)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_9 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_9.inc"
    metal_harbor_scene_geometry_objects_9_fields_0(&metal_harbor_scene_geometry_ninja_models_4, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_10[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_10
};

Sint16 metal_harbor_scene_geometry_model_10_meshes_1_indices[114] = {
ASSET_metal_harbor_scene_geometry_model_10_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_10_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_10_meshes.inc"
    { metal_harbor_scene_geometry_model_10_meshes_fields_0(metal_harbor_scene_geometry_model_10_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_model_10_points[76] = {
ASSET_metal_harbor_scene_geometry_model_10_points
};

NJS_MODEL metal_harbor_scene_geometry_model_10 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_10.inc"
    metal_harbor_scene_geometry_model_10_fields_0(metal_harbor_scene_geometry_model_10_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_10_meshes, metal_harbor_scene_geometry_ninja_materials_10)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_10 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_10.inc"
    metal_harbor_scene_geometry_objects_10_fields_0(&metal_harbor_scene_geometry_model_10, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_11[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_11
};

Sint16 metal_harbor_scene_geometry_model_11_meshes_1_indices[10] = {
ASSET_metal_harbor_scene_geometry_model_11_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_11_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_11_meshes.inc"
    { metal_harbor_scene_geometry_model_11_meshes_fields_0(metal_harbor_scene_geometry_model_11_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_model_11_points[8] = {
ASSET_metal_harbor_scene_geometry_model_11_points
};

NJS_MODEL metal_harbor_scene_geometry_model_11 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_11.inc"
    metal_harbor_scene_geometry_model_11_fields_0(metal_harbor_scene_geometry_model_11_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_11_meshes, metal_harbor_scene_geometry_ninja_materials_11)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_11 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_11.inc"
    metal_harbor_scene_geometry_objects_11_fields_0(&metal_harbor_scene_geometry_model_11, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_12[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_12
};

Sint16 metal_harbor_scene_geometry_object_12_model_meshes_1_indices[10] = {
ASSET_metal_harbor_scene_geometry_object_12_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_object_12_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_12_model_meshes.inc"
    { metal_harbor_scene_geometry_object_12_model_meshes_fields_0(metal_harbor_scene_geometry_object_12_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_points_5[8] = {
ASSET_metal_harbor_scene_geometry_points_5
};

NJS_MODEL metal_harbor_scene_geometry_ninja_models_5 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ninja_models_5.inc"
    metal_harbor_scene_geometry_ninja_models_5_fields_0(metal_harbor_scene_geometry_points_5, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_object_12_model_meshes, metal_harbor_scene_geometry_ninja_materials_12)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_12 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_12.inc"
    metal_harbor_scene_geometry_objects_12_fields_0(&metal_harbor_scene_geometry_ninja_models_5, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_13[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_13
};

Sint16 metal_harbor_scene_geometry_model_13_meshes_1_indices[6] = {
ASSET_metal_harbor_scene_geometry_model_13_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_13_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_13_meshes.inc"
    { metal_harbor_scene_geometry_model_13_meshes_fields_0(metal_harbor_scene_geometry_model_13_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_points_6[4] = {
ASSET_metal_harbor_scene_geometry_points_6
};

NJS_MODEL metal_harbor_scene_geometry_ninja_models_6 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ninja_models_6.inc"
    metal_harbor_scene_geometry_ninja_models_6_fields_0(metal_harbor_scene_geometry_points_6, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_13_meshes, metal_harbor_scene_geometry_ninja_materials_13)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_13 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_13.inc"
    metal_harbor_scene_geometry_objects_13_fields_0(&metal_harbor_scene_geometry_ninja_models_6, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_14[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_14
};

Sint16 metal_harbor_scene_geometry_model_14_meshes_1_indices[18] = {
ASSET_metal_harbor_scene_geometry_model_14_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_14_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_14_meshes.inc"
    { metal_harbor_scene_geometry_model_14_meshes_fields_0(metal_harbor_scene_geometry_model_14_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_points_7[16] = {
ASSET_metal_harbor_scene_geometry_points_7
};

NJS_MODEL metal_harbor_scene_geometry_ninja_models_7 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ninja_models_7.inc"
    metal_harbor_scene_geometry_ninja_models_7_fields_0(metal_harbor_scene_geometry_points_7, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_14_meshes, metal_harbor_scene_geometry_ninja_materials_14)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_14 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_14.inc"
    metal_harbor_scene_geometry_objects_14_fields_0(&metal_harbor_scene_geometry_ninja_models_7, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_15[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_15
};

Sint16 metal_harbor_scene_geometry_model_15_meshes_1_indices[22] = {
ASSET_metal_harbor_scene_geometry_model_15_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_15_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_15_meshes.inc"
    { metal_harbor_scene_geometry_model_15_meshes_fields_0(metal_harbor_scene_geometry_model_15_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_model_15_points[20] = {
ASSET_metal_harbor_scene_geometry_model_15_points
};

NJS_MODEL metal_harbor_scene_geometry_model_15 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_15.inc"
    metal_harbor_scene_geometry_model_15_fields_0(metal_harbor_scene_geometry_model_15_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_15_meshes, metal_harbor_scene_geometry_ninja_materials_15)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_15 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_15.inc"
    metal_harbor_scene_geometry_objects_15_fields_0(&metal_harbor_scene_geometry_model_15, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_16[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_16
};

Sint16 metal_harbor_scene_geometry_model_16_meshes_1_indices[86] = {
ASSET_metal_harbor_scene_geometry_model_16_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_16_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_16_meshes.inc"
    { metal_harbor_scene_geometry_model_16_meshes_fields_0(metal_harbor_scene_geometry_model_16_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_points_8[68] = {
ASSET_metal_harbor_scene_geometry_points_8
};

NJS_MODEL metal_harbor_scene_geometry_ninja_models_8 = {
#include "assets/stg10D/metal_harbor_scene_geometry_ninja_models_8.inc"
    metal_harbor_scene_geometry_ninja_models_8_fields_0(metal_harbor_scene_geometry_points_8, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_16_meshes, metal_harbor_scene_geometry_ninja_materials_16)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_16 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_16.inc"
    metal_harbor_scene_geometry_objects_16_fields_0(&metal_harbor_scene_geometry_ninja_models_8, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_17[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_17
};

Sint16 metal_harbor_scene_geometry_model_17_meshes_1_indices[22] = {
ASSET_metal_harbor_scene_geometry_model_17_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_17_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_17_meshes.inc"
    { metal_harbor_scene_geometry_model_17_meshes_fields_0(metal_harbor_scene_geometry_model_17_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_model_17_points[20] = {
ASSET_metal_harbor_scene_geometry_model_17_points
};

NJS_MODEL metal_harbor_scene_geometry_model_17 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_17.inc"
    metal_harbor_scene_geometry_model_17_fields_0(metal_harbor_scene_geometry_model_17_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_17_meshes, metal_harbor_scene_geometry_ninja_materials_17)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_17 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_17.inc"
    metal_harbor_scene_geometry_objects_17_fields_0(&metal_harbor_scene_geometry_model_17, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_18[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_18
};

Sint16 metal_harbor_scene_geometry_model_18_meshes_1_indices[50] = {
ASSET_metal_harbor_scene_geometry_model_18_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_18_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_18_meshes.inc"
    { metal_harbor_scene_geometry_model_18_meshes_fields_0(metal_harbor_scene_geometry_model_18_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_model_18_points[34] = {
ASSET_metal_harbor_scene_geometry_model_18_points
};

NJS_MODEL metal_harbor_scene_geometry_model_18 = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_18.inc"
    metal_harbor_scene_geometry_model_18_fields_0(metal_harbor_scene_geometry_model_18_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_model_18_meshes, metal_harbor_scene_geometry_ninja_materials_18)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_18 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_18.inc"
    metal_harbor_scene_geometry_objects_18_fields_0(&metal_harbor_scene_geometry_model_18, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_19[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_19
};

Sint16 metal_harbor_scene_geometry_object_19_model_meshes_1_indices[22] = {
ASSET_metal_harbor_scene_geometry_object_19_model_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_object_19_model_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_19_model_meshes.inc"
    { metal_harbor_scene_geometry_object_19_model_meshes_fields_0(metal_harbor_scene_geometry_object_19_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_object_19_model_points[12] = {
ASSET_metal_harbor_scene_geometry_object_19_model_points
};

NJS_MODEL metal_harbor_scene_geometry_object_19_model = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_19_model.inc"
    metal_harbor_scene_geometry_object_19_model_fields_0(metal_harbor_scene_geometry_object_19_model_points, NULL, (NJS_MESHSET*)&metal_harbor_scene_geometry_object_19_model_meshes, metal_harbor_scene_geometry_ninja_materials_19)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_19 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_19.inc"
    metal_harbor_scene_geometry_objects_19_fields_0(&metal_harbor_scene_geometry_object_19_model, NULL, NULL)
};

NJS_MATERIAL metal_harbor_scene_geometry_ninja_materials_20[1] = {
ASSET_metal_harbor_scene_geometry_ninja_materials_20
};

Sint16 metal_harbor_scene_geometry_model_20_meshes_1_indices[6] = {
ASSET_metal_harbor_scene_geometry_model_20_meshes_1_indices
};

NJS_MESHSET_GC24 metal_harbor_scene_geometry_model_20_meshes[1] = {
#include "assets/stg10D/metal_harbor_scene_geometry_model_20_meshes.inc"
    { metal_harbor_scene_geometry_model_20_meshes_fields_0(metal_harbor_scene_geometry_model_20_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_scene_geometry_model_20_points[4] = {
ASSET_metal_harbor_scene_geometry_model_20_points
};

#include "src/STAGE/stg10_metal_harbor/assets/scene_geometry_and_diffuse_model_data/models.inc"

GJS_OBJECT metal_harbor_scene_geometry_object_599 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_599.inc"
    metal_harbor_scene_geometry_object_599_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_600 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_600.inc"
    metal_harbor_scene_geometry_object_600_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_601 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_601.inc"
    metal_harbor_scene_geometry_object_601_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_602 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_602.inc"
    metal_harbor_scene_geometry_object_602_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_603 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_603.inc"
    metal_harbor_scene_geometry_object_603_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_604 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_604.inc"
    metal_harbor_scene_geometry_object_604_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_605 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_605.inc"
    metal_harbor_scene_geometry_object_605_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_606 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_606.inc"
    metal_harbor_scene_geometry_object_606_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_607 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_607.inc"
    metal_harbor_scene_geometry_object_607_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_608 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_608.inc"
    metal_harbor_scene_geometry_object_608_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_609 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_609.inc"
    metal_harbor_scene_geometry_object_609_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_610 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_610.inc"
    metal_harbor_scene_geometry_object_610_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_611 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_611.inc"
    metal_harbor_scene_geometry_object_611_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_612 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_612.inc"
    metal_harbor_scene_geometry_object_612_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_613 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_613.inc"
    metal_harbor_scene_geometry_object_613_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_614 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_614.inc"
    metal_harbor_scene_geometry_object_614_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_615 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_615.inc"
    metal_harbor_scene_geometry_object_615_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_616 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_616.inc"
    metal_harbor_scene_geometry_object_616_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_617 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_617.inc"
    metal_harbor_scene_geometry_object_617_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_618 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_618.inc"
    metal_harbor_scene_geometry_object_618_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_619 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_619.inc"
    metal_harbor_scene_geometry_object_619_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_620 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_620.inc"
    metal_harbor_scene_geometry_object_620_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_621 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_621.inc"
    metal_harbor_scene_geometry_object_621_fields_0(&metal_harbor_scene_geometry_ginja_models_8, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_622 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_622.inc"
    metal_harbor_scene_geometry_object_622_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_623 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_623.inc"
    metal_harbor_scene_geometry_object_623_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_624 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_624.inc"
    metal_harbor_scene_geometry_object_624_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_625 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_625.inc"
    metal_harbor_scene_geometry_object_625_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_626 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_626.inc"
    metal_harbor_scene_geometry_object_626_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_627 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_627.inc"
    metal_harbor_scene_geometry_object_627_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_628 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_628.inc"
    metal_harbor_scene_geometry_object_628_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_629 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_629.inc"
    metal_harbor_scene_geometry_object_629_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_630 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_630.inc"
    metal_harbor_scene_geometry_object_630_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_631 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_631.inc"
    metal_harbor_scene_geometry_object_631_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_632 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_632.inc"
    metal_harbor_scene_geometry_object_632_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_633 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_633.inc"
    metal_harbor_scene_geometry_object_633_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_634 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_634.inc"
    metal_harbor_scene_geometry_object_634_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_635 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_635.inc"
    metal_harbor_scene_geometry_object_635_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_636 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_636.inc"
    metal_harbor_scene_geometry_object_636_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_637 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_637.inc"
    metal_harbor_scene_geometry_object_637_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_638 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_638.inc"
    metal_harbor_scene_geometry_object_638_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_639 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_639.inc"
    metal_harbor_scene_geometry_object_639_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_640 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_640.inc"
    metal_harbor_scene_geometry_object_640_fields_0(&metal_harbor_scene_geometry_ginja_models_9, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_641 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_641.inc"
    metal_harbor_scene_geometry_object_641_fields_0(&metal_harbor_scene_geometry_model_73, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_642 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_642.inc"
    metal_harbor_scene_geometry_object_642_fields_0(&metal_harbor_scene_geometry_model_73, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_643 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_643.inc"
    metal_harbor_scene_geometry_object_643_fields_0(&metal_harbor_scene_geometry_model_73, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_644 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_644.inc"
    metal_harbor_scene_geometry_object_644_fields_0(&metal_harbor_scene_geometry_model_25, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_645 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_645.inc"
    metal_harbor_scene_geometry_object_645_fields_0(&metal_harbor_scene_geometry_model_26, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_646 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_646.inc"
    metal_harbor_scene_geometry_object_646_fields_0(&metal_harbor_scene_geometry_model_26, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_647 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_647.inc"
    metal_harbor_scene_geometry_object_647_fields_0(&metal_harbor_scene_geometry_model_74, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_648 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_648.inc"
    metal_harbor_scene_geometry_object_648_fields_0(&metal_harbor_scene_geometry_model_74, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_649 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_649.inc"
    metal_harbor_scene_geometry_object_649_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_650 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_650.inc"
    metal_harbor_scene_geometry_object_650_fields_0(&metal_harbor_scene_geometry_model_74, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_651 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_651.inc"
    metal_harbor_scene_geometry_object_651_fields_0(&metal_harbor_scene_geometry_model_74, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_652 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_652.inc"
    metal_harbor_scene_geometry_object_652_fields_0(&metal_harbor_scene_geometry_ginja_models_29, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_653 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_653.inc"
    metal_harbor_scene_geometry_object_653_fields_0(&metal_harbor_scene_geometry_ginja_models_29, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_654 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_654.inc"
    metal_harbor_scene_geometry_object_654_fields_0(&metal_harbor_scene_geometry_ginja_models_29, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_655 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_655.inc"
    metal_harbor_scene_geometry_object_655_fields_0(&metal_harbor_scene_geometry_model_76, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_656 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_656.inc"
    metal_harbor_scene_geometry_object_656_fields_0(&metal_harbor_scene_geometry_model_76, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_657 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_657.inc"
    metal_harbor_scene_geometry_object_657_fields_0(&metal_harbor_scene_geometry_model_77, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_658 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_658.inc"
    metal_harbor_scene_geometry_object_658_fields_0(&metal_harbor_scene_geometry_model_77, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_659 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_659.inc"
    metal_harbor_scene_geometry_object_659_fields_0(&metal_harbor_scene_geometry_object_659_model, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_660 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_660.inc"
    metal_harbor_scene_geometry_object_660_fields_0(&metal_harbor_scene_geometry_ginja_models_30, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_661 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_661.inc"
    metal_harbor_scene_geometry_object_661_fields_0(&metal_harbor_scene_geometry_ginja_models_30, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_662 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_662.inc"
    metal_harbor_scene_geometry_object_662_fields_0(&metal_harbor_scene_geometry_model_28, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_663 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_663.inc"
    metal_harbor_scene_geometry_object_663_fields_0(&metal_harbor_scene_geometry_model_28, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_664 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_664.inc"
    metal_harbor_scene_geometry_object_664_fields_0(&metal_harbor_scene_geometry_model_28, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_665 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_665.inc"
    metal_harbor_scene_geometry_object_665_fields_0(&metal_harbor_scene_geometry_model_28, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_666 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_666.inc"
    metal_harbor_scene_geometry_object_666_fields_0(&metal_harbor_scene_geometry_model_28, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_667 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_667.inc"
    metal_harbor_scene_geometry_object_667_fields_0(&metal_harbor_scene_geometry_ginja_models_14, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_668 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_668.inc"
    metal_harbor_scene_geometry_object_668_fields_0(&metal_harbor_scene_geometry_ginja_models_31, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_669 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_669.inc"
    metal_harbor_scene_geometry_object_669_fields_0(&metal_harbor_scene_geometry_ginja_models_31, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_670 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_670.inc"
    metal_harbor_scene_geometry_object_670_fields_0(&metal_harbor_scene_geometry_model_34, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_671 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_671.inc"
    metal_harbor_scene_geometry_object_671_fields_0(&metal_harbor_scene_geometry_ginja_models_15, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_672 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_672.inc"
    metal_harbor_scene_geometry_object_672_fields_0(&metal_harbor_scene_geometry_ginja_models_15, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_673 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_673.inc"
    metal_harbor_scene_geometry_object_673_fields_0(&metal_harbor_scene_geometry_ginja_models_15, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_674 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_674.inc"
    metal_harbor_scene_geometry_object_674_fields_0(&metal_harbor_scene_geometry_ginja_models_15, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_675 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_675.inc"
    metal_harbor_scene_geometry_object_675_fields_0(&metal_harbor_scene_geometry_ginja_models_15, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_676 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_676.inc"
    metal_harbor_scene_geometry_object_676_fields_0(&metal_harbor_scene_geometry_ginja_models_15, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_677 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_677.inc"
    metal_harbor_scene_geometry_object_677_fields_0(&metal_harbor_scene_geometry_ginja_models_15, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_678 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_678.inc"
    metal_harbor_scene_geometry_object_678_fields_0(&metal_harbor_scene_geometry_ginja_models_32, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_679 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_679.inc"
    metal_harbor_scene_geometry_object_679_fields_0(&metal_harbor_scene_geometry_ginja_models_32, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_680 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_680.inc"
    metal_harbor_scene_geometry_object_680_fields_0(&metal_harbor_scene_geometry_ginja_models_32, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_681 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_681.inc"
    metal_harbor_scene_geometry_object_681_fields_0(&metal_harbor_scene_geometry_ginja_models_32, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_682 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_682.inc"
    metal_harbor_scene_geometry_object_682_fields_0(&metal_harbor_scene_geometry_model_81, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_683 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_683.inc"
    metal_harbor_scene_geometry_object_683_fields_0(&metal_harbor_scene_geometry_model_81, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_684 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_684.inc"
    metal_harbor_scene_geometry_object_684_fields_0(&metal_harbor_scene_geometry_model_82, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_685 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_685.inc"
    metal_harbor_scene_geometry_object_685_fields_0(&metal_harbor_scene_geometry_model_82, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_686 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_686.inc"
    metal_harbor_scene_geometry_object_686_fields_0(&metal_harbor_scene_geometry_model_83, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_687 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_687.inc"
    metal_harbor_scene_geometry_object_687_fields_0(&metal_harbor_scene_geometry_model_83, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_688 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_688.inc"
    metal_harbor_scene_geometry_object_688_fields_0(&metal_harbor_scene_geometry_model_84, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_689 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_689.inc"
    metal_harbor_scene_geometry_object_689_fields_0(&metal_harbor_scene_geometry_model_84, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_690 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_690.inc"
    metal_harbor_scene_geometry_object_690_fields_0(&metal_harbor_scene_geometry_object_690_model, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_691 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_691.inc"
    metal_harbor_scene_geometry_object_691_fields_0(&metal_harbor_scene_geometry_model_85, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_692 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_692.inc"
    metal_harbor_scene_geometry_object_692_fields_0(&metal_harbor_scene_geometry_model_85, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_693 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_693.inc"
    metal_harbor_scene_geometry_object_693_fields_0(&metal_harbor_scene_geometry_ginja_models_17, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_694 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_694.inc"
    metal_harbor_scene_geometry_object_694_fields_0(&metal_harbor_scene_geometry_ginja_models_17, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_695 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_695.inc"
    metal_harbor_scene_geometry_object_695_fields_0(&metal_harbor_scene_geometry_ginja_models_17, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_696 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_696.inc"
    metal_harbor_scene_geometry_object_696_fields_0(&metal_harbor_scene_geometry_ginja_models_17, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_697 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_697.inc"
    metal_harbor_scene_geometry_object_697_fields_0(&metal_harbor_scene_geometry_ginja_models_17, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_698 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_698.inc"
    metal_harbor_scene_geometry_object_698_fields_0(&metal_harbor_scene_geometry_object_698_model, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_699 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_699.inc"
    metal_harbor_scene_geometry_object_699_fields_0(&metal_harbor_scene_geometry_ginja_models_19, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_700 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_700.inc"
    metal_harbor_scene_geometry_object_700_fields_0(&metal_harbor_scene_geometry_ginja_models_19, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_701 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_701.inc"
    metal_harbor_scene_geometry_object_701_fields_0(&metal_harbor_scene_geometry_ginja_models_19, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_702 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_702.inc"
    metal_harbor_scene_geometry_object_702_fields_0(&metal_harbor_scene_geometry_model_86, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_703 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_703.inc"
    metal_harbor_scene_geometry_object_703_fields_0(&metal_harbor_scene_geometry_model_86, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_704 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_704.inc"
    metal_harbor_scene_geometry_object_704_fields_0(&metal_harbor_scene_geometry_model_43, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_705 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_705.inc"
    metal_harbor_scene_geometry_object_705_fields_0(&metal_harbor_scene_geometry_model_43, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_706 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_706.inc"
    metal_harbor_scene_geometry_object_706_fields_0(&metal_harbor_scene_geometry_model_43, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_707 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_707.inc"
    metal_harbor_scene_geometry_object_707_fields_0(&metal_harbor_scene_geometry_model_43, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_708 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_708.inc"
    metal_harbor_scene_geometry_object_708_fields_0(&metal_harbor_scene_geometry_model_43, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_709 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_709.inc"
    metal_harbor_scene_geometry_object_709_fields_0(&metal_harbor_scene_geometry_model_87, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_710 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_710.inc"
    metal_harbor_scene_geometry_object_710_fields_0(&metal_harbor_scene_geometry_model_87, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_711 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_711.inc"
    metal_harbor_scene_geometry_object_711_fields_0(&metal_harbor_scene_geometry_ginja_models_33, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_712 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_712.inc"
    metal_harbor_scene_geometry_object_712_fields_0(&metal_harbor_scene_geometry_ginja_models_33, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_713 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_713.inc"
    metal_harbor_scene_geometry_object_713_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_714 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_714.inc"
    metal_harbor_scene_geometry_object_714_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_715 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_715.inc"
    metal_harbor_scene_geometry_object_715_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_716 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_716.inc"
    metal_harbor_scene_geometry_object_716_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_717 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_717.inc"
    metal_harbor_scene_geometry_object_717_fields_0(&metal_harbor_scene_geometry_ginja_models_34, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_718 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_718.inc"
    metal_harbor_scene_geometry_object_718_fields_0(&metal_harbor_scene_geometry_ginja_models_34, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_719 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_719.inc"
    metal_harbor_scene_geometry_object_719_fields_0(&metal_harbor_scene_geometry_ginja_models_21, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_720 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_720.inc"
    metal_harbor_scene_geometry_object_720_fields_0(&metal_harbor_scene_geometry_ginja_models_21, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_721 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_721.inc"
    metal_harbor_scene_geometry_object_721_fields_0(&metal_harbor_scene_geometry_model_90, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_722 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_722.inc"
    metal_harbor_scene_geometry_object_722_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_723 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_723.inc"
    metal_harbor_scene_geometry_object_723_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_724 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_724.inc"
    metal_harbor_scene_geometry_object_724_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_725 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_725.inc"
    metal_harbor_scene_geometry_object_725_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_726 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_726.inc"
    metal_harbor_scene_geometry_object_726_fields_0(&metal_harbor_scene_geometry_ginja_models_35, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_727 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_727.inc"
    metal_harbor_scene_geometry_object_727_fields_0(&metal_harbor_scene_geometry_ginja_models_35, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_728 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_728.inc"
    metal_harbor_scene_geometry_object_728_fields_0(&metal_harbor_scene_geometry_model_92, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_729 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_729.inc"
    metal_harbor_scene_geometry_object_729_fields_0(&metal_harbor_scene_geometry_model_92, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_730 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_730.inc"
    metal_harbor_scene_geometry_object_730_fields_0(&metal_harbor_scene_geometry_model_50, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_731 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_731.inc"
    metal_harbor_scene_geometry_object_731_fields_0(&metal_harbor_scene_geometry_model_50, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_732 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_732.inc"
    metal_harbor_scene_geometry_object_732_fields_0(&metal_harbor_scene_geometry_model_50, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_733 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_733.inc"
    metal_harbor_scene_geometry_object_733_fields_0(&metal_harbor_scene_geometry_model_50, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_734 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_734.inc"
    metal_harbor_scene_geometry_object_734_fields_0(&metal_harbor_scene_geometry_model_50, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_735 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_735.inc"
    metal_harbor_scene_geometry_object_735_fields_0(&metal_harbor_scene_geometry_model_50, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_736 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_736.inc"
    metal_harbor_scene_geometry_object_736_fields_0(&metal_harbor_scene_geometry_model_50, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_737 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_737.inc"
    metal_harbor_scene_geometry_object_737_fields_0(&metal_harbor_scene_geometry_model_93, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_738 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_738.inc"
    metal_harbor_scene_geometry_object_738_fields_0(&metal_harbor_scene_geometry_model_94, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_739 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_739.inc"
    metal_harbor_scene_geometry_object_739_fields_0(&metal_harbor_scene_geometry_model_95, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_740 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_740.inc"
    metal_harbor_scene_geometry_object_740_fields_0(&metal_harbor_scene_geometry_model_95, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_741 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_741.inc"
    metal_harbor_scene_geometry_object_741_fields_0(&metal_harbor_scene_geometry_model_95, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_742 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_742.inc"
    metal_harbor_scene_geometry_object_742_fields_0(&metal_harbor_scene_geometry_model_95, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_743 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_743.inc"
    metal_harbor_scene_geometry_object_743_fields_0(&metal_harbor_scene_geometry_model_96, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_744 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_744.inc"
    metal_harbor_scene_geometry_object_744_fields_0(&metal_harbor_scene_geometry_model_96, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_745 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_745.inc"
    metal_harbor_scene_geometry_object_745_fields_0(&metal_harbor_scene_geometry_model_128, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_746 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_746.inc"
    metal_harbor_scene_geometry_object_746_fields_0(&metal_harbor_scene_geometry_model_128, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_747 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_747.inc"
    metal_harbor_scene_geometry_object_747_fields_0(&metal_harbor_scene_geometry_object_747_model, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_748 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_748.inc"
    metal_harbor_scene_geometry_object_748_fields_0(&metal_harbor_scene_geometry_model_51, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_749 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_749.inc"
    metal_harbor_scene_geometry_object_749_fields_0(&metal_harbor_scene_geometry_model_51, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_750 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_750.inc"
    metal_harbor_scene_geometry_object_750_fields_0(&metal_harbor_scene_geometry_model_51, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_751 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_751.inc"
    metal_harbor_scene_geometry_object_751_fields_0(&metal_harbor_scene_geometry_model_51, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_752 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_752.inc"
    metal_harbor_scene_geometry_object_752_fields_0(&metal_harbor_scene_geometry_model_51, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_753 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_753.inc"
    metal_harbor_scene_geometry_object_753_fields_0(&metal_harbor_scene_geometry_model_51, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_754 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_754.inc"
    metal_harbor_scene_geometry_object_754_fields_0(&metal_harbor_scene_geometry_model_51, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_755 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_755.inc"
    metal_harbor_scene_geometry_object_755_fields_0(&metal_harbor_scene_geometry_model_51, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_756 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_756.inc"
    metal_harbor_scene_geometry_object_756_fields_0(&metal_harbor_scene_geometry_model_51, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_757 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_757.inc"
    metal_harbor_scene_geometry_object_757_fields_0(&metal_harbor_scene_geometry_model_51, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_758 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_758.inc"
    metal_harbor_scene_geometry_object_758_fields_0(&metal_harbor_scene_geometry_model_55, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_759 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_759.inc"
    metal_harbor_scene_geometry_object_759_fields_0(&metal_harbor_scene_geometry_model_55, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_760 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_760.inc"
    metal_harbor_scene_geometry_object_760_fields_0(&metal_harbor_scene_geometry_model_55, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_761 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_761.inc"
    metal_harbor_scene_geometry_object_761_fields_0(&metal_harbor_scene_geometry_model_56, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_762 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_762.inc"
    metal_harbor_scene_geometry_object_762_fields_0(&metal_harbor_scene_geometry_model_57, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_763 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_763.inc"
    metal_harbor_scene_geometry_object_763_fields_0(&metal_harbor_scene_geometry_object_763_model, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_764 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_764.inc"
    metal_harbor_scene_geometry_object_764_fields_0(&metal_harbor_scene_geometry_object_764_model, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_765 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_765.inc"
    metal_harbor_scene_geometry_object_765_fields_0(&metal_harbor_scene_geometry_model_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_766 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_766.inc"
    metal_harbor_scene_geometry_object_766_fields_0(&metal_harbor_scene_geometry_model_133, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_767 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_767.inc"
    metal_harbor_scene_geometry_object_767_fields_0(&metal_harbor_scene_geometry_model_59, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_768 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_768.inc"
    metal_harbor_scene_geometry_object_768_fields_0(&metal_harbor_scene_geometry_model_98, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_769 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_769.inc"
    metal_harbor_scene_geometry_object_769_fields_0(&metal_harbor_scene_geometry_model_98, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_770 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_770.inc"
    metal_harbor_scene_geometry_object_770_fields_0(&metal_harbor_scene_geometry_model_99, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_771 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_771.inc"
    metal_harbor_scene_geometry_object_771_fields_0(&metal_harbor_scene_geometry_model_99, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_772 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_772.inc"
    metal_harbor_scene_geometry_object_772_fields_0(&metal_harbor_scene_geometry_model_100, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_773 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_773.inc"
    metal_harbor_scene_geometry_object_773_fields_0(&metal_harbor_scene_geometry_model_101, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_774 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_774.inc"
    metal_harbor_scene_geometry_object_774_fields_0(&metal_harbor_scene_geometry_model_101, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_775 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_775.inc"
    metal_harbor_scene_geometry_object_775_fields_0(&metal_harbor_scene_geometry_object_775_model, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_776 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_776.inc"
    metal_harbor_scene_geometry_object_776_fields_0(&metal_harbor_scene_geometry_model_102, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_777 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_777.inc"
    metal_harbor_scene_geometry_object_777_fields_0(&metal_harbor_scene_geometry_model_102, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_778 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_778.inc"
    metal_harbor_scene_geometry_object_778_fields_0(&metal_harbor_scene_geometry_model_158, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_779 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_779.inc"
    metal_harbor_scene_geometry_object_779_fields_0(&metal_harbor_scene_geometry_model_61, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_780 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_780.inc"
    metal_harbor_scene_geometry_object_780_fields_0(&metal_harbor_scene_geometry_model_61, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_781 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_781.inc"
    metal_harbor_scene_geometry_object_781_fields_0(&metal_harbor_scene_geometry_model_61, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_782 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_782.inc"
    metal_harbor_scene_geometry_object_782_fields_0(&metal_harbor_scene_geometry_model_103, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_783 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_783.inc"
    metal_harbor_scene_geometry_object_783_fields_0(&metal_harbor_scene_geometry_model_103, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_784 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_784.inc"
    metal_harbor_scene_geometry_object_784_fields_0(&metal_harbor_scene_geometry_model_103, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_785 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_785.inc"
    metal_harbor_scene_geometry_object_785_fields_0(&metal_harbor_scene_geometry_model_103, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_786 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_786.inc"
    metal_harbor_scene_geometry_object_786_fields_0(&metal_harbor_scene_geometry_model_103, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_787 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_787.inc"
    metal_harbor_scene_geometry_object_787_fields_0(&metal_harbor_scene_geometry_model_103, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_788 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_788.inc"
    metal_harbor_scene_geometry_object_788_fields_0(&metal_harbor_scene_geometry_model_103, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_789 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_789.inc"
    metal_harbor_scene_geometry_object_789_fields_0(&metal_harbor_scene_geometry_model_103, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_790 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_790.inc"
    metal_harbor_scene_geometry_object_790_fields_0(&metal_harbor_scene_geometry_model_104, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_791 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_791.inc"
    metal_harbor_scene_geometry_object_791_fields_0(&metal_harbor_scene_geometry_model_104, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_792 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_792.inc"
    metal_harbor_scene_geometry_object_792_fields_0(&metal_harbor_scene_geometry_ginja_models_36, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_793 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_793.inc"
    metal_harbor_scene_geometry_object_793_fields_0(&metal_harbor_scene_geometry_ginja_models_36, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_794 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_794.inc"
    metal_harbor_scene_geometry_object_794_fields_0(&metal_harbor_scene_geometry_model_64, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_795 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_795.inc"
    metal_harbor_scene_geometry_object_795_fields_0(&metal_harbor_scene_geometry_model_106, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_796 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_796.inc"
    metal_harbor_scene_geometry_object_796_fields_0(&metal_harbor_scene_geometry_model_106, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_797 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_797.inc"
    metal_harbor_scene_geometry_object_797_fields_0(&metal_harbor_scene_geometry_model_106, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_798 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_798.inc"
    metal_harbor_scene_geometry_object_798_fields_0(&metal_harbor_scene_geometry_model_106, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_799 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_799.inc"
    metal_harbor_scene_geometry_object_799_fields_0(&metal_harbor_scene_geometry_model_107, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_800 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_800.inc"
    metal_harbor_scene_geometry_object_800_fields_0(&metal_harbor_scene_geometry_model_107, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_801 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_801.inc"
    metal_harbor_scene_geometry_object_801_fields_0(&metal_harbor_scene_geometry_model_108, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_802 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_802.inc"
    metal_harbor_scene_geometry_object_802_fields_0(&metal_harbor_scene_geometry_model_108, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_803 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_803.inc"
    metal_harbor_scene_geometry_object_803_fields_0(&metal_harbor_scene_geometry_model_108, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_804 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_804.inc"
    metal_harbor_scene_geometry_object_804_fields_0(&metal_harbor_scene_geometry_model_108, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_805 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_805.inc"
    metal_harbor_scene_geometry_object_805_fields_0(&metal_harbor_scene_geometry_model_109, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_806 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_806.inc"
    metal_harbor_scene_geometry_object_806_fields_0(&metal_harbor_scene_geometry_model_65, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_807 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_807.inc"
    metal_harbor_scene_geometry_object_807_fields_0(&metal_harbor_scene_geometry_model_65, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_808 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_808.inc"
    metal_harbor_scene_geometry_object_808_fields_0(&metal_harbor_scene_geometry_model_110, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_809 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_809.inc"
    metal_harbor_scene_geometry_object_809_fields_0(&metal_harbor_scene_geometry_model_110, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_810 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_810.inc"
    metal_harbor_scene_geometry_object_810_fields_0(&metal_harbor_scene_geometry_model_111, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_811 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_811.inc"
    metal_harbor_scene_geometry_object_811_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_812 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_812.inc"
    metal_harbor_scene_geometry_object_812_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_813 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_813.inc"
    metal_harbor_scene_geometry_object_813_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_814 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_814.inc"
    metal_harbor_scene_geometry_object_814_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_815 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_815.inc"
    metal_harbor_scene_geometry_object_815_fields_0(&metal_harbor_scene_geometry_model_166, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_816 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_816.inc"
    metal_harbor_scene_geometry_object_816_fields_0(&metal_harbor_scene_geometry_model_167, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_817 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_817.inc"
    metal_harbor_scene_geometry_object_817_fields_0(&metal_harbor_scene_geometry_model_168, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_818 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_818.inc"
    metal_harbor_scene_geometry_object_818_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_819 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_819.inc"
    metal_harbor_scene_geometry_object_819_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_820 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_820.inc"
    metal_harbor_scene_geometry_object_820_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_821 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_821.inc"
    metal_harbor_scene_geometry_object_821_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_822 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_822.inc"
    metal_harbor_scene_geometry_object_822_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_823 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_823.inc"
    metal_harbor_scene_geometry_object_823_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_824 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_824.inc"
    metal_harbor_scene_geometry_object_824_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_825 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_825.inc"
    metal_harbor_scene_geometry_object_825_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_826 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_826.inc"
    metal_harbor_scene_geometry_object_826_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_827 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_827.inc"
    metal_harbor_scene_geometry_object_827_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_828 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_828.inc"
    metal_harbor_scene_geometry_object_828_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_829 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_829.inc"
    metal_harbor_scene_geometry_object_829_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_830 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_830.inc"
    metal_harbor_scene_geometry_object_830_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_831 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_831.inc"
    metal_harbor_scene_geometry_object_831_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_832 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_832.inc"
    metal_harbor_scene_geometry_object_832_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_833 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_833.inc"
    metal_harbor_scene_geometry_object_833_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_834 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_834.inc"
    metal_harbor_scene_geometry_object_834_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_835 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_835.inc"
    metal_harbor_scene_geometry_object_835_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_836 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_836.inc"
    metal_harbor_scene_geometry_object_836_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_837 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_837.inc"
    metal_harbor_scene_geometry_object_837_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_838 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_838.inc"
    metal_harbor_scene_geometry_object_838_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_839 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_839.inc"
    metal_harbor_scene_geometry_object_839_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_840 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_840.inc"
    metal_harbor_scene_geometry_object_840_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_841 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_841.inc"
    metal_harbor_scene_geometry_object_841_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_842 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_842.inc"
    metal_harbor_scene_geometry_object_842_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_843 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_843.inc"
    metal_harbor_scene_geometry_object_843_fields_0(&metal_harbor_scene_geometry_model_67, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_844 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_844.inc"
    metal_harbor_scene_geometry_object_844_fields_0(&metal_harbor_scene_geometry_model_112, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_845 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_845.inc"
    metal_harbor_scene_geometry_object_845_fields_0(&metal_harbor_scene_geometry_model_112, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_846 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_846.inc"
    metal_harbor_scene_geometry_object_846_fields_0(&metal_harbor_scene_geometry_model_113, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_847 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_847.inc"
    metal_harbor_scene_geometry_object_847_fields_0(&metal_harbor_scene_geometry_model_113, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_848 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_848.inc"
    metal_harbor_scene_geometry_object_848_fields_0(&metal_harbor_scene_geometry_model_113, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_849 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_849.inc"
    metal_harbor_scene_geometry_object_849_fields_0(&metal_harbor_scene_geometry_model_68, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_850 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_850.inc"
    metal_harbor_scene_geometry_object_850_fields_0(&metal_harbor_scene_geometry_model_68, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_851 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_851.inc"
    metal_harbor_scene_geometry_object_851_fields_0(&metal_harbor_scene_geometry_model_68, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_852 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_852.inc"
    metal_harbor_scene_geometry_object_852_fields_0(&metal_harbor_scene_geometry_model_68, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_853 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_853.inc"
    metal_harbor_scene_geometry_object_853_fields_0(&metal_harbor_scene_geometry_model_114, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_854 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_854.inc"
    metal_harbor_scene_geometry_object_854_fields_0(&metal_harbor_scene_geometry_model_115, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_855 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_855.inc"
    metal_harbor_scene_geometry_object_855_fields_0(&metal_harbor_scene_geometry_model_116, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_856 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_856.inc"
    metal_harbor_scene_geometry_object_856_fields_0(&metal_harbor_scene_geometry_model_116, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_857 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_857.inc"
    metal_harbor_scene_geometry_object_857_fields_0(&metal_harbor_scene_geometry_model_69, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_858 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_858.inc"
    metal_harbor_scene_geometry_object_858_fields_0(&metal_harbor_scene_geometry_model_69, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_859 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_859.inc"
    metal_harbor_scene_geometry_object_859_fields_0(&metal_harbor_scene_geometry_model_69, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_860 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_860.inc"
    metal_harbor_scene_geometry_object_860_fields_0(&metal_harbor_scene_geometry_model_69, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_861 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_861.inc"
    metal_harbor_scene_geometry_object_861_fields_0(&metal_harbor_scene_geometry_model_69, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_862 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_862.inc"
    metal_harbor_scene_geometry_object_862_fields_0(&metal_harbor_scene_geometry_model_69, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_863 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_863.inc"
    metal_harbor_scene_geometry_object_863_fields_0(&metal_harbor_scene_geometry_model_69, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_864 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_864.inc"
    metal_harbor_scene_geometry_object_864_fields_0(&metal_harbor_scene_geometry_model_69, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_865 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_865.inc"
    metal_harbor_scene_geometry_object_865_fields_0(&metal_harbor_scene_geometry_model_69, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_866 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_866.inc"
    metal_harbor_scene_geometry_object_866_fields_0(&metal_harbor_scene_geometry_model_69, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_867 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_867.inc"
    metal_harbor_scene_geometry_object_867_fields_0(&metal_harbor_scene_geometry_model_117, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_868 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_868.inc"
    metal_harbor_scene_geometry_object_868_fields_0(&metal_harbor_scene_geometry_model_117, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_869 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_869.inc"
    metal_harbor_scene_geometry_object_869_fields_0(&metal_harbor_scene_geometry_model_3, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_870 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_870.inc"
    metal_harbor_scene_geometry_object_870_fields_0(&metal_harbor_scene_geometry_ginja_models_8, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_871 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_871.inc"
    metal_harbor_scene_geometry_object_871_fields_0(&metal_harbor_scene_geometry_model_25, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_872 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_872.inc"
    metal_harbor_scene_geometry_object_872_fields_0(&metal_harbor_scene_geometry_model_28, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_873 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_873.inc"
    metal_harbor_scene_geometry_object_873_fields_0(&metal_harbor_scene_geometry_model_28, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_874 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_874.inc"
    metal_harbor_scene_geometry_object_874_fields_0(&metal_harbor_scene_geometry_model_147, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_875 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_875.inc"
    metal_harbor_scene_geometry_object_875_fields_0(&metal_harbor_scene_geometry_model_147, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_876 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_876.inc"
    metal_harbor_scene_geometry_object_876_fields_0(&metal_harbor_scene_geometry_ginja_models_14, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_877 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_877.inc"
    metal_harbor_scene_geometry_object_877_fields_0(&metal_harbor_scene_geometry_ginja_models_15, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_878 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_878.inc"
    metal_harbor_scene_geometry_object_878_fields_0(&metal_harbor_scene_geometry_ginja_models_15, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_879 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_879.inc"
    metal_harbor_scene_geometry_object_879_fields_0(&metal_harbor_scene_geometry_model_150, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_880 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_880.inc"
    metal_harbor_scene_geometry_object_880_fields_0(&metal_harbor_scene_geometry_model_150, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_881 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_881.inc"
    metal_harbor_scene_geometry_object_881_fields_0(&metal_harbor_scene_geometry_ginja_models_19, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_882 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_882.inc"
    metal_harbor_scene_geometry_object_882_fields_0(&metal_harbor_scene_geometry_ginja_models_19, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_883 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_883.inc"
    metal_harbor_scene_geometry_object_883_fields_0(&metal_harbor_scene_geometry_model_120, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_884 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_884.inc"
    metal_harbor_scene_geometry_object_884_fields_0(&metal_harbor_scene_geometry_ginja_models_57, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_885 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_885.inc"
    metal_harbor_scene_geometry_object_885_fields_0(&metal_harbor_scene_geometry_ginja_models_57, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_886 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_886.inc"
    metal_harbor_scene_geometry_object_886_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_887 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_887.inc"
    metal_harbor_scene_geometry_object_887_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_888 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_888.inc"
    metal_harbor_scene_geometry_object_888_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_889 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_889.inc"
    metal_harbor_scene_geometry_object_889_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_890 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_890.inc"
    metal_harbor_scene_geometry_object_890_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_891 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_891.inc"
    metal_harbor_scene_geometry_object_891_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_892 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_892.inc"
    metal_harbor_scene_geometry_object_892_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_893 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_893.inc"
    metal_harbor_scene_geometry_object_893_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_894 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_894.inc"
    metal_harbor_scene_geometry_object_894_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_895 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_895.inc"
    metal_harbor_scene_geometry_object_895_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_896 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_896.inc"
    metal_harbor_scene_geometry_object_896_fields_0(&metal_harbor_scene_geometry_ginja_models_58, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_897 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_897.inc"
    metal_harbor_scene_geometry_object_897_fields_0(&metal_harbor_scene_geometry_model_153, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_898 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_898.inc"
    metal_harbor_scene_geometry_object_898_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_899 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_899.inc"
    metal_harbor_scene_geometry_object_899_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_900 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_900.inc"
    metal_harbor_scene_geometry_object_900_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_901 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_901.inc"
    metal_harbor_scene_geometry_object_901_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_902 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_902.inc"
    metal_harbor_scene_geometry_object_902_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_903 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_903.inc"
    metal_harbor_scene_geometry_object_903_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_904 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_904.inc"
    metal_harbor_scene_geometry_object_904_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_905 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_905.inc"
    metal_harbor_scene_geometry_object_905_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_906 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_906.inc"
    metal_harbor_scene_geometry_object_906_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_907 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_907.inc"
    metal_harbor_scene_geometry_object_907_fields_0(&metal_harbor_scene_geometry_model_154, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_908 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_908.inc"
    metal_harbor_scene_geometry_object_908_fields_0(&metal_harbor_scene_geometry_model_155, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_909 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_909.inc"
    metal_harbor_scene_geometry_object_909_fields_0(&metal_harbor_scene_geometry_model_55, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_910 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_910.inc"
    metal_harbor_scene_geometry_object_910_fields_0(&metal_harbor_scene_geometry_model_56, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_911 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_911.inc"
    metal_harbor_scene_geometry_object_911_fields_0(&metal_harbor_scene_geometry_model_59, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_912 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_912.inc"
    metal_harbor_scene_geometry_object_912_fields_0(&metal_harbor_scene_geometry_model_158, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_913 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_913.inc"
    metal_harbor_scene_geometry_object_913_fields_0(&metal_harbor_scene_geometry_model_160, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_914 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_914.inc"
    metal_harbor_scene_geometry_object_914_fields_0(&metal_harbor_scene_geometry_model_161, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_915 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_915.inc"
    metal_harbor_scene_geometry_object_915_fields_0(&metal_harbor_scene_geometry_model_163, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_916 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_916.inc"
    metal_harbor_scene_geometry_object_916_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_917 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_917.inc"
    metal_harbor_scene_geometry_object_917_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_918 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_918.inc"
    metal_harbor_scene_geometry_object_918_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_919 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_919.inc"
    metal_harbor_scene_geometry_object_919_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_920 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_920.inc"
    metal_harbor_scene_geometry_object_920_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_921 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_921.inc"
    metal_harbor_scene_geometry_object_921_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_922 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_922.inc"
    metal_harbor_scene_geometry_object_922_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_923 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_923.inc"
    metal_harbor_scene_geometry_object_923_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_924 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_924.inc"
    metal_harbor_scene_geometry_object_924_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_925 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_925.inc"
    metal_harbor_scene_geometry_object_925_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_926 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_926.inc"
    metal_harbor_scene_geometry_object_926_fields_0(&metal_harbor_scene_geometry_model_165, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_927 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_927.inc"
    metal_harbor_scene_geometry_object_927_fields_0(&metal_harbor_scene_geometry_model_166, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_928 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_928.inc"
    metal_harbor_scene_geometry_object_928_fields_0(&metal_harbor_scene_geometry_model_166, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_929 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_929.inc"
    metal_harbor_scene_geometry_object_929_fields_0(&metal_harbor_scene_geometry_model_167, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_930 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_930.inc"
    metal_harbor_scene_geometry_object_930_fields_0(&metal_harbor_scene_geometry_model_167, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_931 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_931.inc"
    metal_harbor_scene_geometry_object_931_fields_0(&metal_harbor_scene_geometry_model_168, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_932 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_932.inc"
    metal_harbor_scene_geometry_object_932_fields_0(&metal_harbor_scene_geometry_model_168, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_933 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_933.inc"
    metal_harbor_scene_geometry_object_933_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_934 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_934.inc"
    metal_harbor_scene_geometry_object_934_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_935 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_935.inc"
    metal_harbor_scene_geometry_object_935_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_936 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_936.inc"
    metal_harbor_scene_geometry_object_936_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_937 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_937.inc"
    metal_harbor_scene_geometry_object_937_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_938 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_938.inc"
    metal_harbor_scene_geometry_object_938_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_939 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_939.inc"
    metal_harbor_scene_geometry_object_939_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_940 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_940.inc"
    metal_harbor_scene_geometry_object_940_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_941 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_941.inc"
    metal_harbor_scene_geometry_object_941_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_942 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_942.inc"
    metal_harbor_scene_geometry_object_942_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_943 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_943.inc"
    metal_harbor_scene_geometry_object_943_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_944 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_944.inc"
    metal_harbor_scene_geometry_object_944_fields_0(&metal_harbor_scene_geometry_model_169, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_945 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_945.inc"
    metal_harbor_scene_geometry_object_945_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_946 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_946.inc"
    metal_harbor_scene_geometry_object_946_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_947 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_947.inc"
    metal_harbor_scene_geometry_object_947_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_948 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_948.inc"
    metal_harbor_scene_geometry_object_948_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_949 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_949.inc"
    metal_harbor_scene_geometry_object_949_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_950 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_950.inc"
    metal_harbor_scene_geometry_object_950_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_951 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_951.inc"
    metal_harbor_scene_geometry_object_951_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_952 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_952.inc"
    metal_harbor_scene_geometry_object_952_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_953 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_953.inc"
    metal_harbor_scene_geometry_object_953_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_954 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_954.inc"
    metal_harbor_scene_geometry_object_954_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_955 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_955.inc"
    metal_harbor_scene_geometry_object_955_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_956 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_956.inc"
    metal_harbor_scene_geometry_object_956_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_957 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_957.inc"
    metal_harbor_scene_geometry_object_957_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_958 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_958.inc"
    metal_harbor_scene_geometry_object_958_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_959 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_959.inc"
    metal_harbor_scene_geometry_object_959_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_960 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_960.inc"
    metal_harbor_scene_geometry_object_960_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_961 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_961.inc"
    metal_harbor_scene_geometry_object_961_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_962 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_962.inc"
    metal_harbor_scene_geometry_object_962_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_963 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_963.inc"
    metal_harbor_scene_geometry_object_963_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_964 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_964.inc"
    metal_harbor_scene_geometry_object_964_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_965 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_965.inc"
    metal_harbor_scene_geometry_object_965_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_966 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_966.inc"
    metal_harbor_scene_geometry_object_966_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_967 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_967.inc"
    metal_harbor_scene_geometry_object_967_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_968 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_968.inc"
    metal_harbor_scene_geometry_object_968_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_969 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_969.inc"
    metal_harbor_scene_geometry_object_969_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_970 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_970.inc"
    metal_harbor_scene_geometry_object_970_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_971 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_971.inc"
    metal_harbor_scene_geometry_object_971_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_972 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_972.inc"
    metal_harbor_scene_geometry_object_972_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_973 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_973.inc"
    metal_harbor_scene_geometry_object_973_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_974 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_974.inc"
    metal_harbor_scene_geometry_object_974_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_975 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_975.inc"
    metal_harbor_scene_geometry_object_975_fields_0(&metal_harbor_scene_geometry_model_170, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_976 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_976.inc"
    metal_harbor_scene_geometry_object_976_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_977 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_977.inc"
    metal_harbor_scene_geometry_object_977_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_978 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_978.inc"
    metal_harbor_scene_geometry_object_978_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_979 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_979.inc"
    metal_harbor_scene_geometry_object_979_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_980 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_980.inc"
    metal_harbor_scene_geometry_object_980_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_981 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_981.inc"
    metal_harbor_scene_geometry_object_981_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_982 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_982.inc"
    metal_harbor_scene_geometry_object_982_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_983 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_983.inc"
    metal_harbor_scene_geometry_object_983_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_984 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_984.inc"
    metal_harbor_scene_geometry_object_984_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_985 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_985.inc"
    metal_harbor_scene_geometry_object_985_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_986 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_986.inc"
    metal_harbor_scene_geometry_object_986_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_987 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_987.inc"
    metal_harbor_scene_geometry_object_987_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_988 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_988.inc"
    metal_harbor_scene_geometry_object_988_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_989 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_989.inc"
    metal_harbor_scene_geometry_object_989_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_990 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_990.inc"
    metal_harbor_scene_geometry_object_990_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_991 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_991.inc"
    metal_harbor_scene_geometry_object_991_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_992 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_992.inc"
    metal_harbor_scene_geometry_object_992_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_993 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_993.inc"
    metal_harbor_scene_geometry_object_993_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_994 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_994.inc"
    metal_harbor_scene_geometry_object_994_fields_0(&metal_harbor_scene_geometry_model_171, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_995 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_995.inc"
    metal_harbor_scene_geometry_object_995_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_996 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_996.inc"
    metal_harbor_scene_geometry_object_996_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_997 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_997.inc"
    metal_harbor_scene_geometry_object_997_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_998 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_998.inc"
    metal_harbor_scene_geometry_object_998_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_999 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_999.inc"
    metal_harbor_scene_geometry_object_999_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_1000 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1000.inc"
    metal_harbor_scene_geometry_object_1000_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_1001 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1001.inc"
    metal_harbor_scene_geometry_object_1001_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_1002 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1002.inc"
    metal_harbor_scene_geometry_object_1002_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_1003 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1003.inc"
    metal_harbor_scene_geometry_object_1003_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_1004 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1004.inc"
    metal_harbor_scene_geometry_object_1004_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_1005 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1005.inc"
    metal_harbor_scene_geometry_object_1005_fields_0(&metal_harbor_scene_geometry_model_172, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_1006 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1006.inc"
    metal_harbor_scene_geometry_object_1006_fields_0(&metal_harbor_scene_geometry_model_68, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_1007 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1007.inc"
    metal_harbor_scene_geometry_object_1007_fields_0(&metal_harbor_scene_geometry_model_68, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_1008 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1008.inc"
    metal_harbor_scene_geometry_object_1008_fields_0(&metal_harbor_scene_geometry_model_68, NULL, NULL)
};

GJS_OBJECT metal_harbor_scene_geometry_object_1009 = {
#include "assets/stg10D/metal_harbor_scene_geometry_object_1009.inc"
    metal_harbor_scene_geometry_object_1009_fields_0(&metal_harbor_scene_geometry_model_68, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_153 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_153.inc"
    metal_harbor_scene_geometry_objects_153_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_154 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_154.inc"
    metal_harbor_scene_geometry_objects_154_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_155 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_155.inc"
    metal_harbor_scene_geometry_objects_155_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_156 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_156.inc"
    metal_harbor_scene_geometry_objects_156_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_157 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_157.inc"
    metal_harbor_scene_geometry_objects_157_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_158 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_158.inc"
    metal_harbor_scene_geometry_objects_158_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_159 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_159.inc"
    metal_harbor_scene_geometry_objects_159_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_160 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_160.inc"
    metal_harbor_scene_geometry_objects_160_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_161 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_161.inc"
    metal_harbor_scene_geometry_objects_161_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_162 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_162.inc"
    metal_harbor_scene_geometry_objects_162_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_163 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_163.inc"
    metal_harbor_scene_geometry_objects_163_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_164 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_164.inc"
    metal_harbor_scene_geometry_objects_164_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_165 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_165.inc"
    metal_harbor_scene_geometry_objects_165_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_166 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_166.inc"
    metal_harbor_scene_geometry_objects_166_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_167 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_167.inc"
    metal_harbor_scene_geometry_objects_167_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_168 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_168.inc"
    metal_harbor_scene_geometry_objects_168_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_169 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_169.inc"
    metal_harbor_scene_geometry_objects_169_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_170 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_170.inc"
    metal_harbor_scene_geometry_objects_170_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_171 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_171.inc"
    metal_harbor_scene_geometry_objects_171_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_172 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_172.inc"
    metal_harbor_scene_geometry_objects_172_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_173 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_173.inc"
    metal_harbor_scene_geometry_objects_173_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_174 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_174.inc"
    metal_harbor_scene_geometry_objects_174_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_175 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_175.inc"
    metal_harbor_scene_geometry_objects_175_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_176 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_176.inc"
    metal_harbor_scene_geometry_objects_176_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_177 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_177.inc"
    metal_harbor_scene_geometry_objects_177_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_178 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_178.inc"
    metal_harbor_scene_geometry_objects_178_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_179 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_179.inc"
    metal_harbor_scene_geometry_objects_179_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_180 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_180.inc"
    metal_harbor_scene_geometry_objects_180_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_181 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_181.inc"
    metal_harbor_scene_geometry_objects_181_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_182 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_182.inc"
    metal_harbor_scene_geometry_objects_182_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_183 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_183.inc"
    metal_harbor_scene_geometry_objects_183_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_184 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_184.inc"
    metal_harbor_scene_geometry_objects_184_fields_0(&metal_harbor_scene_geometry_model_4, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_185 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_185.inc"
    metal_harbor_scene_geometry_objects_185_fields_0(&metal_harbor_scene_geometry_model_5, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_186 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_186.inc"
    metal_harbor_scene_geometry_objects_186_fields_0(&metal_harbor_scene_geometry_model_5, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_187 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_187.inc"
    metal_harbor_scene_geometry_objects_187_fields_0(&metal_harbor_scene_geometry_model_5, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_188 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_188.inc"
    metal_harbor_scene_geometry_objects_188_fields_0(&metal_harbor_scene_geometry_model_5, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_189 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_189.inc"
    metal_harbor_scene_geometry_objects_189_fields_0(&metal_harbor_scene_geometry_model_5, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_190 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_190.inc"
    metal_harbor_scene_geometry_objects_190_fields_0(&metal_harbor_scene_geometry_model_7, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_191 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_191.inc"
    metal_harbor_scene_geometry_objects_191_fields_0(&metal_harbor_scene_geometry_model_7, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_192 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_192.inc"
    metal_harbor_scene_geometry_objects_192_fields_0(&metal_harbor_scene_geometry_model_7, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_193 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_193.inc"
    metal_harbor_scene_geometry_objects_193_fields_0(&metal_harbor_scene_geometry_model_7, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_194 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_194.inc"
    metal_harbor_scene_geometry_objects_194_fields_0(&metal_harbor_scene_geometry_model_7, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_195 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_195.inc"
    metal_harbor_scene_geometry_objects_195_fields_0(&metal_harbor_scene_geometry_model_8, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_196 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_196.inc"
    metal_harbor_scene_geometry_objects_196_fields_0(&metal_harbor_scene_geometry_model_10, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_197 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_197.inc"
    metal_harbor_scene_geometry_objects_197_fields_0(&metal_harbor_scene_geometry_model_10, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_198 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_198.inc"
    metal_harbor_scene_geometry_objects_198_fields_0(&metal_harbor_scene_geometry_model_11, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_199 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_199.inc"
    metal_harbor_scene_geometry_objects_199_fields_0(&metal_harbor_scene_geometry_model_11, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_200 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_200.inc"
    metal_harbor_scene_geometry_objects_200_fields_0(&metal_harbor_scene_geometry_model_11, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_201 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_201.inc"
    metal_harbor_scene_geometry_objects_201_fields_0(&metal_harbor_scene_geometry_model_11, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_202 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_202.inc"
    metal_harbor_scene_geometry_objects_202_fields_0(&metal_harbor_scene_geometry_model_11, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_203 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_203.inc"
    metal_harbor_scene_geometry_objects_203_fields_0(&metal_harbor_scene_geometry_model_11, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_204 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_204.inc"
    metal_harbor_scene_geometry_objects_204_fields_0(&metal_harbor_scene_geometry_model_11, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_205 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_205.inc"
    metal_harbor_scene_geometry_objects_205_fields_0(&metal_harbor_scene_geometry_ninja_models_6, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_206 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_206.inc"
    metal_harbor_scene_geometry_objects_206_fields_0(&metal_harbor_scene_geometry_ninja_models_6, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_207 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_207.inc"
    metal_harbor_scene_geometry_objects_207_fields_0(&metal_harbor_scene_geometry_ninja_models_6, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_208 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_208.inc"
    metal_harbor_scene_geometry_objects_208_fields_0(&metal_harbor_scene_geometry_ninja_models_6, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_209 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_209.inc"
    metal_harbor_scene_geometry_objects_209_fields_0(&metal_harbor_scene_geometry_ninja_models_6, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_210 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_210.inc"
    metal_harbor_scene_geometry_objects_210_fields_0(&metal_harbor_scene_geometry_ninja_models_6, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_211 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_211.inc"
    metal_harbor_scene_geometry_objects_211_fields_0(&metal_harbor_scene_geometry_ninja_models_7, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_212 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_212.inc"
    metal_harbor_scene_geometry_objects_212_fields_0(&metal_harbor_scene_geometry_model_15, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_213 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_213.inc"
    metal_harbor_scene_geometry_objects_213_fields_0(&metal_harbor_scene_geometry_model_15, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_214 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_214.inc"
    metal_harbor_scene_geometry_objects_214_fields_0(&metal_harbor_scene_geometry_model_15, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_215 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_215.inc"
    metal_harbor_scene_geometry_objects_215_fields_0(&metal_harbor_scene_geometry_model_15, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_216 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_216.inc"
    metal_harbor_scene_geometry_objects_216_fields_0(&metal_harbor_scene_geometry_model_15, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_217 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_217.inc"
    metal_harbor_scene_geometry_objects_217_fields_0(&metal_harbor_scene_geometry_ninja_models_8, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_218 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_218.inc"
    metal_harbor_scene_geometry_objects_218_fields_0(&metal_harbor_scene_geometry_model_17, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_219 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_219.inc"
    metal_harbor_scene_geometry_objects_219_fields_0(&metal_harbor_scene_geometry_model_17, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_220 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_220.inc"
    metal_harbor_scene_geometry_objects_220_fields_0(&metal_harbor_scene_geometry_model_17, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_221 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_221.inc"
    metal_harbor_scene_geometry_objects_221_fields_0(&metal_harbor_scene_geometry_model_18, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_222 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_222.inc"
    metal_harbor_scene_geometry_objects_222_fields_0(&metal_harbor_scene_geometry_model_18, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_223 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_223.inc"
    metal_harbor_scene_geometry_objects_223_fields_0(&metal_harbor_scene_geometry_model_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_224 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_224.inc"
    metal_harbor_scene_geometry_objects_224_fields_0(&metal_harbor_scene_geometry_model_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_225 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_225.inc"
    metal_harbor_scene_geometry_objects_225_fields_0(&metal_harbor_scene_geometry_model_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_226 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_226.inc"
    metal_harbor_scene_geometry_objects_226_fields_0(&metal_harbor_scene_geometry_model_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_227 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_227.inc"
    metal_harbor_scene_geometry_objects_227_fields_0(&metal_harbor_scene_geometry_model_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_228 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_228.inc"
    metal_harbor_scene_geometry_objects_228_fields_0(&metal_harbor_scene_geometry_model_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_229 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_229.inc"
    metal_harbor_scene_geometry_objects_229_fields_0(&metal_harbor_scene_geometry_model_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_230 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_230.inc"
    metal_harbor_scene_geometry_objects_230_fields_0(&metal_harbor_scene_geometry_model_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_231 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_231.inc"
    metal_harbor_scene_geometry_objects_231_fields_0(&metal_harbor_scene_geometry_model_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_232 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_232.inc"
    metal_harbor_scene_geometry_objects_232_fields_0(&metal_harbor_scene_geometry_model_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_233 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_233.inc"
    metal_harbor_scene_geometry_objects_233_fields_0(&metal_harbor_scene_geometry_ninja_models_9, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_234 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_234.inc"
    metal_harbor_scene_geometry_objects_234_fields_0(&metal_harbor_scene_geometry_ninja_models_14, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_235 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_235.inc"
    metal_harbor_scene_geometry_objects_235_fields_0(&metal_harbor_scene_geometry_ninja_models_14, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_236 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_236.inc"
    metal_harbor_scene_geometry_objects_236_fields_0(&metal_harbor_scene_geometry_ninja_models_15, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_237 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_237.inc"
    metal_harbor_scene_geometry_objects_237_fields_0(&metal_harbor_scene_geometry_ninja_models_15, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_238 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_238.inc"
    metal_harbor_scene_geometry_objects_238_fields_0(&metal_harbor_scene_geometry_ninja_models_16, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_239 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_239.inc"
    metal_harbor_scene_geometry_objects_239_fields_0(&metal_harbor_scene_geometry_ninja_models_16, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_240 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_240.inc"
    metal_harbor_scene_geometry_objects_240_fields_0(&metal_harbor_scene_geometry_model_36, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_241 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_241.inc"
    metal_harbor_scene_geometry_objects_241_fields_0(&metal_harbor_scene_geometry_ninja_models_17, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_242 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_242.inc"
    metal_harbor_scene_geometry_objects_242_fields_0(&metal_harbor_scene_geometry_ninja_models_17, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_243 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_243.inc"
    metal_harbor_scene_geometry_objects_243_fields_0(&metal_harbor_scene_geometry_ninja_models_18, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_244 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_244.inc"
    metal_harbor_scene_geometry_objects_244_fields_0(&metal_harbor_scene_geometry_ninja_models_19, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_245 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_245.inc"
    metal_harbor_scene_geometry_objects_245_fields_0(&metal_harbor_scene_geometry_ninja_models_20, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_246 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_246.inc"
    metal_harbor_scene_geometry_objects_246_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_247 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_247.inc"
    metal_harbor_scene_geometry_objects_247_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_248 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_248.inc"
    metal_harbor_scene_geometry_objects_248_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_249 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_249.inc"
    metal_harbor_scene_geometry_objects_249_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_250 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_250.inc"
    metal_harbor_scene_geometry_objects_250_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_251 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_251.inc"
    metal_harbor_scene_geometry_objects_251_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_252 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_252.inc"
    metal_harbor_scene_geometry_objects_252_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_253 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_253.inc"
    metal_harbor_scene_geometry_objects_253_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_254 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_254.inc"
    metal_harbor_scene_geometry_objects_254_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_255 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_255.inc"
    metal_harbor_scene_geometry_objects_255_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_256 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_256.inc"
    metal_harbor_scene_geometry_objects_256_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_257 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_257.inc"
    metal_harbor_scene_geometry_objects_257_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_258 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_258.inc"
    metal_harbor_scene_geometry_objects_258_fields_0(&metal_harbor_scene_geometry_ninja_models_22, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_259 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_259.inc"
    metal_harbor_scene_geometry_objects_259_fields_0(&metal_harbor_scene_geometry_ninja_models_24, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_260 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_260.inc"
    metal_harbor_scene_geometry_objects_260_fields_0(&metal_harbor_scene_geometry_ninja_models_24, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_261 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_261.inc"
    metal_harbor_scene_geometry_objects_261_fields_0(&metal_harbor_scene_geometry_ninja_models_24, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_262 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_262.inc"
    metal_harbor_scene_geometry_objects_262_fields_0(&metal_harbor_scene_geometry_model_49, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_263 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_263.inc"
    metal_harbor_scene_geometry_objects_263_fields_0(&metal_harbor_scene_geometry_ninja_models_32, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_264 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_264.inc"
    metal_harbor_scene_geometry_objects_264_fields_0(&metal_harbor_scene_geometry_ninja_models_33, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_265 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_265.inc"
    metal_harbor_scene_geometry_objects_265_fields_0(&metal_harbor_scene_geometry_ninja_models_34, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_266 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_266.inc"
    metal_harbor_scene_geometry_objects_266_fields_0(&metal_harbor_scene_geometry_ninja_models_34, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_267 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_267.inc"
    metal_harbor_scene_geometry_objects_267_fields_0(&metal_harbor_scene_geometry_ninja_models_34, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_268 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_268.inc"
    metal_harbor_scene_geometry_objects_268_fields_0(&metal_harbor_scene_geometry_ninja_models_34, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_269 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_269.inc"
    metal_harbor_scene_geometry_objects_269_fields_0(&metal_harbor_scene_geometry_ninja_models_34, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_270 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_270.inc"
    metal_harbor_scene_geometry_objects_270_fields_0(&metal_harbor_scene_geometry_ninja_models_35, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_271 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_271.inc"
    metal_harbor_scene_geometry_objects_271_fields_0(&metal_harbor_scene_geometry_ninja_models_35, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_272 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_272.inc"
    metal_harbor_scene_geometry_objects_272_fields_0(&metal_harbor_scene_geometry_ninja_models_36, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_273 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_273.inc"
    metal_harbor_scene_geometry_objects_273_fields_0(&metal_harbor_scene_geometry_ninja_models_37, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_274 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_274.inc"
    metal_harbor_scene_geometry_objects_274_fields_0(&metal_harbor_scene_geometry_ninja_models_38, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_275 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_275.inc"
    metal_harbor_scene_geometry_objects_275_fields_0(&metal_harbor_scene_geometry_ninja_models_38, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_276 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_276.inc"
    metal_harbor_scene_geometry_objects_276_fields_0(&metal_harbor_scene_geometry_ninja_models_38, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_277 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_277.inc"
    metal_harbor_scene_geometry_objects_277_fields_0(&metal_harbor_scene_geometry_ninja_models_39, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_278 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_278.inc"
    metal_harbor_scene_geometry_objects_278_fields_0(&metal_harbor_scene_geometry_ninja_models_39, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_279 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_279.inc"
    metal_harbor_scene_geometry_objects_279_fields_0(&metal_harbor_scene_geometry_ninja_models_39, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_280 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_280.inc"
    metal_harbor_scene_geometry_objects_280_fields_0(&metal_harbor_scene_geometry_ninja_models_40, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_281 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_281.inc"
    metal_harbor_scene_geometry_objects_281_fields_0(&metal_harbor_scene_geometry_model_118, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_282 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_282.inc"
    metal_harbor_scene_geometry_objects_282_fields_0(&metal_harbor_scene_geometry_ninja_models_43, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_283 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_283.inc"
    metal_harbor_scene_geometry_objects_283_fields_0(&metal_harbor_scene_geometry_ninja_models_43, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_284 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_284.inc"
    metal_harbor_scene_geometry_objects_284_fields_0(&metal_harbor_scene_geometry_ninja_models_46, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_285 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_285.inc"
    metal_harbor_scene_geometry_objects_285_fields_0(&metal_harbor_scene_geometry_ninja_models_46, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_286 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_286.inc"
    metal_harbor_scene_geometry_objects_286_fields_0(&metal_harbor_scene_geometry_ninja_models_46, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_287 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_287.inc"
    metal_harbor_scene_geometry_objects_287_fields_0(&metal_harbor_scene_geometry_ninja_models_46, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_288 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_288.inc"
    metal_harbor_scene_geometry_objects_288_fields_0(&metal_harbor_scene_geometry_ninja_models_46, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_289 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_289.inc"
    metal_harbor_scene_geometry_objects_289_fields_0(&metal_harbor_scene_geometry_ninja_models_49, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_290 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_290.inc"
    metal_harbor_scene_geometry_objects_290_fields_0(&metal_harbor_scene_geometry_model_130, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_291 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_291.inc"
    metal_harbor_scene_geometry_objects_291_fields_0(&metal_harbor_scene_geometry_ninja_models_51, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_292 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_292.inc"
    metal_harbor_scene_geometry_objects_292_fields_0(&metal_harbor_scene_geometry_model_135, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_293 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_293.inc"
    metal_harbor_scene_geometry_objects_293_fields_0(&metal_harbor_scene_geometry_model_135, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_294 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_294.inc"
    metal_harbor_scene_geometry_objects_294_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_295 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_295.inc"
    metal_harbor_scene_geometry_objects_295_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_296 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_296.inc"
    metal_harbor_scene_geometry_objects_296_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_297 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_297.inc"
    metal_harbor_scene_geometry_objects_297_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_298 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_298.inc"
    metal_harbor_scene_geometry_objects_298_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_299 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_299.inc"
    metal_harbor_scene_geometry_objects_299_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_300 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_300.inc"
    metal_harbor_scene_geometry_objects_300_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_301 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_301.inc"
    metal_harbor_scene_geometry_objects_301_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_302 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_302.inc"
    metal_harbor_scene_geometry_objects_302_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_303 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_303.inc"
    metal_harbor_scene_geometry_objects_303_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_304 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_304.inc"
    metal_harbor_scene_geometry_objects_304_fields_0(&metal_harbor_scene_geometry_model_136, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_305 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_305.inc"
    metal_harbor_scene_geometry_objects_305_fields_0(&metal_harbor_scene_geometry_ninja_models_54, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_306 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_306.inc"
    metal_harbor_scene_geometry_objects_306_fields_0(&metal_harbor_scene_geometry_ninja_models_54, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_307 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_307.inc"
    metal_harbor_scene_geometry_objects_307_fields_0(&metal_harbor_scene_geometry_ninja_models_54, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_308 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_308.inc"
    metal_harbor_scene_geometry_objects_308_fields_0(&metal_harbor_scene_geometry_ninja_models_54, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_309 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_309.inc"
    metal_harbor_scene_geometry_objects_309_fields_0(&metal_harbor_scene_geometry_ninja_models_54, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_310 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_310.inc"
    metal_harbor_scene_geometry_objects_310_fields_0(&metal_harbor_scene_geometry_ninja_models_55, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_311 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_311.inc"
    metal_harbor_scene_geometry_objects_311_fields_0(&metal_harbor_scene_geometry_ninja_models_56, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_312 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_312.inc"
    metal_harbor_scene_geometry_objects_312_fields_0(&metal_harbor_scene_geometry_ninja_models_64, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_313 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_313.inc"
    metal_harbor_scene_geometry_objects_313_fields_0(&metal_harbor_scene_geometry_ninja_models_65, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_314 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_314.inc"
    metal_harbor_scene_geometry_objects_314_fields_0(&metal_harbor_scene_geometry_ninja_models_65, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_315 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_315.inc"
    metal_harbor_scene_geometry_objects_315_fields_0(&metal_harbor_scene_geometry_ninja_models_65, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_316 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_316.inc"
    metal_harbor_scene_geometry_objects_316_fields_0(&metal_harbor_scene_geometry_ninja_models_65, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_317 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_317.inc"
    metal_harbor_scene_geometry_objects_317_fields_0(&metal_harbor_scene_geometry_ninja_models_65, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_318 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_318.inc"
    metal_harbor_scene_geometry_objects_318_fields_0(&metal_harbor_scene_geometry_ninja_models_65, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_319 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_319.inc"
    metal_harbor_scene_geometry_objects_319_fields_0(&metal_harbor_scene_geometry_ninja_models_65, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_320 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_320.inc"
    metal_harbor_scene_geometry_objects_320_fields_0(&metal_harbor_scene_geometry_ninja_models_65, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_321 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_321.inc"
    metal_harbor_scene_geometry_objects_321_fields_0(&metal_harbor_scene_geometry_ninja_models_65, NULL, NULL)
};

NJS_OBJECT metal_harbor_scene_geometry_objects_322 = {
#include "assets/stg10D/metal_harbor_scene_geometry_objects_322.inc"
    metal_harbor_scene_geometry_objects_322_fields_0(&metal_harbor_scene_geometry_ninja_models_65, NULL, NULL)
};

OBJ_LANDENTRY metal_harbor_scene_geometry_land_entries[1331] __attribute__((aligned(8))) = {
#include "assets/stg10D/metal_harbor_scene_geometry_land_entries.inc"
    { metal_harbor_scene_geometry_land_entries_fields_0((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_173, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1((ANY_OBJECT*)&metal_harbor_scene_geometry_object_1009, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_2((ANY_OBJECT*)&metal_harbor_scene_geometry_object_1008, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_3((ANY_OBJECT*)&metal_harbor_scene_geometry_object_1007, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_4((ANY_OBJECT*)&metal_harbor_scene_geometry_object_1006, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_5((ANY_OBJECT*)&metal_harbor_scene_geometry_object_1005, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_6((ANY_OBJECT*)&metal_harbor_scene_geometry_object_1004, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_7((ANY_OBJECT*)&metal_harbor_scene_geometry_object_1003, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_8((ANY_OBJECT*)&metal_harbor_scene_geometry_object_1002, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_9((ANY_OBJECT*)&metal_harbor_scene_geometry_object_1001, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_10((ANY_OBJECT*)&metal_harbor_scene_geometry_object_1000, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_11((ANY_OBJECT*)&metal_harbor_scene_geometry_object_999, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_12((ANY_OBJECT*)&metal_harbor_scene_geometry_object_998, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_13((ANY_OBJECT*)&metal_harbor_scene_geometry_object_997, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_14((ANY_OBJECT*)&metal_harbor_scene_geometry_object_996, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_15((ANY_OBJECT*)&metal_harbor_scene_geometry_object_995, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_16((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_172, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_17((ANY_OBJECT*)&metal_harbor_scene_geometry_object_994, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_18((ANY_OBJECT*)&metal_harbor_scene_geometry_object_993, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_19((ANY_OBJECT*)&metal_harbor_scene_geometry_object_992, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_20((ANY_OBJECT*)&metal_harbor_scene_geometry_object_991, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_21((ANY_OBJECT*)&metal_harbor_scene_geometry_object_990, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_22((ANY_OBJECT*)&metal_harbor_scene_geometry_object_989, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_23((ANY_OBJECT*)&metal_harbor_scene_geometry_object_988, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_24((ANY_OBJECT*)&metal_harbor_scene_geometry_object_987, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_25((ANY_OBJECT*)&metal_harbor_scene_geometry_object_986, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_26((ANY_OBJECT*)&metal_harbor_scene_geometry_object_985, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_27((ANY_OBJECT*)&metal_harbor_scene_geometry_object_984, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_28((ANY_OBJECT*)&metal_harbor_scene_geometry_object_983, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_29((ANY_OBJECT*)&metal_harbor_scene_geometry_object_982, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_30((ANY_OBJECT*)&metal_harbor_scene_geometry_object_981, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_31((ANY_OBJECT*)&metal_harbor_scene_geometry_object_980, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_32((ANY_OBJECT*)&metal_harbor_scene_geometry_object_979, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_33((ANY_OBJECT*)&metal_harbor_scene_geometry_object_978, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_34((ANY_OBJECT*)&metal_harbor_scene_geometry_object_977, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_35((ANY_OBJECT*)&metal_harbor_scene_geometry_object_976, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_36((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_171, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_37((ANY_OBJECT*)&metal_harbor_scene_geometry_object_975, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_38((ANY_OBJECT*)&metal_harbor_scene_geometry_object_974, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_39((ANY_OBJECT*)&metal_harbor_scene_geometry_object_973, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_40((ANY_OBJECT*)&metal_harbor_scene_geometry_object_972, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_41((ANY_OBJECT*)&metal_harbor_scene_geometry_object_971, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_42((ANY_OBJECT*)&metal_harbor_scene_geometry_object_970, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_43((ANY_OBJECT*)&metal_harbor_scene_geometry_object_969, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_44((ANY_OBJECT*)&metal_harbor_scene_geometry_object_968, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_45((ANY_OBJECT*)&metal_harbor_scene_geometry_object_967, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_46((ANY_OBJECT*)&metal_harbor_scene_geometry_object_966, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_47((ANY_OBJECT*)&metal_harbor_scene_geometry_object_965, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_48((ANY_OBJECT*)&metal_harbor_scene_geometry_object_964, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_49((ANY_OBJECT*)&metal_harbor_scene_geometry_object_963, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_50((ANY_OBJECT*)&metal_harbor_scene_geometry_object_962, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_51((ANY_OBJECT*)&metal_harbor_scene_geometry_object_961, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_52((ANY_OBJECT*)&metal_harbor_scene_geometry_object_960, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_53((ANY_OBJECT*)&metal_harbor_scene_geometry_object_959, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_54((ANY_OBJECT*)&metal_harbor_scene_geometry_object_958, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_55((ANY_OBJECT*)&metal_harbor_scene_geometry_object_957, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_56((ANY_OBJECT*)&metal_harbor_scene_geometry_object_956, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_57((ANY_OBJECT*)&metal_harbor_scene_geometry_object_955, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_58((ANY_OBJECT*)&metal_harbor_scene_geometry_object_954, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_59((ANY_OBJECT*)&metal_harbor_scene_geometry_object_953, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_60((ANY_OBJECT*)&metal_harbor_scene_geometry_object_952, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_61((ANY_OBJECT*)&metal_harbor_scene_geometry_object_951, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_62((ANY_OBJECT*)&metal_harbor_scene_geometry_object_950, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_63((ANY_OBJECT*)&metal_harbor_scene_geometry_object_949, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_64((ANY_OBJECT*)&metal_harbor_scene_geometry_object_948, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_65((ANY_OBJECT*)&metal_harbor_scene_geometry_object_947, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_66((ANY_OBJECT*)&metal_harbor_scene_geometry_object_946, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_67((ANY_OBJECT*)&metal_harbor_scene_geometry_object_945, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_68((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_170, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_69((ANY_OBJECT*)&metal_harbor_scene_geometry_object_944, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_70((ANY_OBJECT*)&metal_harbor_scene_geometry_object_943, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_71((ANY_OBJECT*)&metal_harbor_scene_geometry_object_942, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_72((ANY_OBJECT*)&metal_harbor_scene_geometry_object_941, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_73((ANY_OBJECT*)&metal_harbor_scene_geometry_object_940, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_74((ANY_OBJECT*)&metal_harbor_scene_geometry_object_939, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_75((ANY_OBJECT*)&metal_harbor_scene_geometry_object_938, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_76((ANY_OBJECT*)&metal_harbor_scene_geometry_object_937, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_77((ANY_OBJECT*)&metal_harbor_scene_geometry_object_936, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_78((ANY_OBJECT*)&metal_harbor_scene_geometry_object_935, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_79((ANY_OBJECT*)&metal_harbor_scene_geometry_object_934, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_80((ANY_OBJECT*)&metal_harbor_scene_geometry_object_933, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_81((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_169, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_82((ANY_OBJECT*)&metal_harbor_scene_geometry_object_932, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_83((ANY_OBJECT*)&metal_harbor_scene_geometry_object_931, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_84((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_168, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_85((ANY_OBJECT*)&metal_harbor_scene_geometry_object_930, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_86((ANY_OBJECT*)&metal_harbor_scene_geometry_object_929, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_87((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_167, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_88((ANY_OBJECT*)&metal_harbor_scene_geometry_object_928, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_89((ANY_OBJECT*)&metal_harbor_scene_geometry_object_927, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_90((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_166, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_91((ANY_OBJECT*)&metal_harbor_scene_geometry_object_926, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_92((ANY_OBJECT*)&metal_harbor_scene_geometry_object_925, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_93((ANY_OBJECT*)&metal_harbor_scene_geometry_object_924, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_94((ANY_OBJECT*)&metal_harbor_scene_geometry_object_923, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_95((ANY_OBJECT*)&metal_harbor_scene_geometry_object_922, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_96((ANY_OBJECT*)&metal_harbor_scene_geometry_object_921, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_97((ANY_OBJECT*)&metal_harbor_scene_geometry_object_920, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_98((ANY_OBJECT*)&metal_harbor_scene_geometry_object_919, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_99((ANY_OBJECT*)&metal_harbor_scene_geometry_object_918, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_100((ANY_OBJECT*)&metal_harbor_scene_geometry_object_917, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_101((ANY_OBJECT*)&metal_harbor_scene_geometry_object_916, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_102((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_165, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_103((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_164, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_104((ANY_OBJECT*)&metal_harbor_scene_geometry_object_915, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_105((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_163, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_106((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_162, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_107((ANY_OBJECT*)&metal_harbor_scene_geometry_object_914, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_108((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_161, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_109((ANY_OBJECT*)&metal_harbor_scene_geometry_object_913, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_110((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_160, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_111((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_159, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_112((ANY_OBJECT*)&metal_harbor_scene_geometry_object_912, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_113((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_158, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_114((ANY_OBJECT*)&metal_harbor_scene_geometry_object_911, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_115((ANY_OBJECT*)&metal_harbor_scene_geometry_object_910, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_116((ANY_OBJECT*)&metal_harbor_scene_geometry_object_909, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_117((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_157, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_118((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_156, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_119((ANY_OBJECT*)&metal_harbor_scene_geometry_object_908, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_120((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_155, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_121((ANY_OBJECT*)&metal_harbor_scene_geometry_object_907, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_122((ANY_OBJECT*)&metal_harbor_scene_geometry_object_906, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_123((ANY_OBJECT*)&metal_harbor_scene_geometry_object_905, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_124((ANY_OBJECT*)&metal_harbor_scene_geometry_object_904, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_125((ANY_OBJECT*)&metal_harbor_scene_geometry_object_903, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_126((ANY_OBJECT*)&metal_harbor_scene_geometry_object_902, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_127((ANY_OBJECT*)&metal_harbor_scene_geometry_object_901, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_128((ANY_OBJECT*)&metal_harbor_scene_geometry_object_900, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_129((ANY_OBJECT*)&metal_harbor_scene_geometry_object_899, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_130((ANY_OBJECT*)&metal_harbor_scene_geometry_object_898, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_131((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_154, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_132((ANY_OBJECT*)&metal_harbor_scene_geometry_object_897, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_133((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_153, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_134((ANY_OBJECT*)&metal_harbor_scene_geometry_object_896, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_135((ANY_OBJECT*)&metal_harbor_scene_geometry_object_895, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_136((ANY_OBJECT*)&metal_harbor_scene_geometry_object_894, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_137((ANY_OBJECT*)&metal_harbor_scene_geometry_object_893, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_138((ANY_OBJECT*)&metal_harbor_scene_geometry_object_892, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_139((ANY_OBJECT*)&metal_harbor_scene_geometry_object_891, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_140((ANY_OBJECT*)&metal_harbor_scene_geometry_object_890, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_141((ANY_OBJECT*)&metal_harbor_scene_geometry_object_889, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_142((ANY_OBJECT*)&metal_harbor_scene_geometry_object_888, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_143((ANY_OBJECT*)&metal_harbor_scene_geometry_object_887, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_144((ANY_OBJECT*)&metal_harbor_scene_geometry_object_886, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_145((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_152, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_146((ANY_OBJECT*)&metal_harbor_scene_geometry_object_885, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_147((ANY_OBJECT*)&metal_harbor_scene_geometry_object_884, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_148((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_151, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_149((ANY_OBJECT*)&metal_harbor_scene_geometry_object_883, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_150((ANY_OBJECT*)&metal_harbor_scene_geometry_object_882, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_151((ANY_OBJECT*)&metal_harbor_scene_geometry_object_881, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_152((ANY_OBJECT*)&metal_harbor_scene_geometry_object_880, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_153((ANY_OBJECT*)&metal_harbor_scene_geometry_object_879, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_154((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_150, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_155((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_149, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_156((ANY_OBJECT*)&metal_harbor_scene_geometry_object_878, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_157((ANY_OBJECT*)&metal_harbor_scene_geometry_object_877, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_158((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_148, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_159((ANY_OBJECT*)&metal_harbor_scene_geometry_object_876, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_160((ANY_OBJECT*)&metal_harbor_scene_geometry_object_875, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_161((ANY_OBJECT*)&metal_harbor_scene_geometry_object_874, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_162((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_147, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_163((ANY_OBJECT*)&metal_harbor_scene_geometry_object_873, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_164((ANY_OBJECT*)&metal_harbor_scene_geometry_object_872, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_165((ANY_OBJECT*)&metal_harbor_scene_geometry_object_871, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_166((ANY_OBJECT*)&metal_harbor_scene_geometry_object_870, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_167((ANY_OBJECT*)&metal_harbor_scene_geometry_object_869, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_168((ANY_OBJECT*)&metal_harbor_scene_geometry_object_868, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_169((ANY_OBJECT*)&metal_harbor_scene_geometry_object_867, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_170((ANY_OBJECT*)&metal_harbor_scene_geometry_object_866, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_171((ANY_OBJECT*)&metal_harbor_scene_geometry_object_865, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_172((ANY_OBJECT*)&metal_harbor_scene_geometry_object_864, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_173((ANY_OBJECT*)&metal_harbor_scene_geometry_object_863, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_174((ANY_OBJECT*)&metal_harbor_scene_geometry_object_862, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_175((ANY_OBJECT*)&metal_harbor_scene_geometry_object_861, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_176((ANY_OBJECT*)&metal_harbor_scene_geometry_object_860, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_177((ANY_OBJECT*)&metal_harbor_scene_geometry_object_859, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_178((ANY_OBJECT*)&metal_harbor_scene_geometry_object_858, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_179((ANY_OBJECT*)&metal_harbor_scene_geometry_object_857, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_180((ANY_OBJECT*)&metal_harbor_scene_geometry_object_856, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_181((ANY_OBJECT*)&metal_harbor_scene_geometry_object_855, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_182((ANY_OBJECT*)&metal_harbor_scene_geometry_object_854, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_183((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_146, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_184((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_145, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_185((ANY_OBJECT*)&metal_harbor_scene_geometry_object_853, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_186((ANY_OBJECT*)&metal_harbor_scene_geometry_object_852, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_187((ANY_OBJECT*)&metal_harbor_scene_geometry_object_851, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_188((ANY_OBJECT*)&metal_harbor_scene_geometry_object_850, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_189((ANY_OBJECT*)&metal_harbor_scene_geometry_object_849, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_190((ANY_OBJECT*)&metal_harbor_scene_geometry_object_848, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_191((ANY_OBJECT*)&metal_harbor_scene_geometry_object_847, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_192((ANY_OBJECT*)&metal_harbor_scene_geometry_object_846, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_193((ANY_OBJECT*)&metal_harbor_scene_geometry_object_845, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_194((ANY_OBJECT*)&metal_harbor_scene_geometry_object_844, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_195((ANY_OBJECT*)&metal_harbor_scene_geometry_object_843, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_196((ANY_OBJECT*)&metal_harbor_scene_geometry_object_842, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_197((ANY_OBJECT*)&metal_harbor_scene_geometry_object_841, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_198((ANY_OBJECT*)&metal_harbor_scene_geometry_object_840, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_199((ANY_OBJECT*)&metal_harbor_scene_geometry_object_839, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_200((ANY_OBJECT*)&metal_harbor_scene_geometry_object_838, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_201((ANY_OBJECT*)&metal_harbor_scene_geometry_object_837, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_202((ANY_OBJECT*)&metal_harbor_scene_geometry_object_836, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_203((ANY_OBJECT*)&metal_harbor_scene_geometry_object_835, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_204((ANY_OBJECT*)&metal_harbor_scene_geometry_object_834, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_205((ANY_OBJECT*)&metal_harbor_scene_geometry_object_833, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_206((ANY_OBJECT*)&metal_harbor_scene_geometry_object_832, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_207((ANY_OBJECT*)&metal_harbor_scene_geometry_object_831, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_208((ANY_OBJECT*)&metal_harbor_scene_geometry_object_830, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_209((ANY_OBJECT*)&metal_harbor_scene_geometry_object_829, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_210((ANY_OBJECT*)&metal_harbor_scene_geometry_object_828, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_211((ANY_OBJECT*)&metal_harbor_scene_geometry_object_827, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_212((ANY_OBJECT*)&metal_harbor_scene_geometry_object_826, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_213((ANY_OBJECT*)&metal_harbor_scene_geometry_object_825, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_214((ANY_OBJECT*)&metal_harbor_scene_geometry_object_824, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_215((ANY_OBJECT*)&metal_harbor_scene_geometry_object_823, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_216((ANY_OBJECT*)&metal_harbor_scene_geometry_object_822, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_217((ANY_OBJECT*)&metal_harbor_scene_geometry_object_821, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_218((ANY_OBJECT*)&metal_harbor_scene_geometry_object_820, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_219((ANY_OBJECT*)&metal_harbor_scene_geometry_object_819, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_220((ANY_OBJECT*)&metal_harbor_scene_geometry_object_818, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_221((ANY_OBJECT*)&metal_harbor_scene_geometry_object_817, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_222((ANY_OBJECT*)&metal_harbor_scene_geometry_object_816, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_223((ANY_OBJECT*)&metal_harbor_scene_geometry_object_815, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_224((ANY_OBJECT*)&metal_harbor_scene_geometry_object_814, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_225((ANY_OBJECT*)&metal_harbor_scene_geometry_object_813, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_226((ANY_OBJECT*)&metal_harbor_scene_geometry_object_812, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_227((ANY_OBJECT*)&metal_harbor_scene_geometry_object_811, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_228((ANY_OBJECT*)&metal_harbor_scene_geometry_object_810, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_229((ANY_OBJECT*)&metal_harbor_scene_geometry_object_809, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_230((ANY_OBJECT*)&metal_harbor_scene_geometry_object_808, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_231((ANY_OBJECT*)&metal_harbor_scene_geometry_object_807, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_232((ANY_OBJECT*)&metal_harbor_scene_geometry_object_806, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_233((ANY_OBJECT*)&metal_harbor_scene_geometry_object_805, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_234((ANY_OBJECT*)&metal_harbor_scene_geometry_object_804, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_235((ANY_OBJECT*)&metal_harbor_scene_geometry_object_803, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_236((ANY_OBJECT*)&metal_harbor_scene_geometry_object_802, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_237((ANY_OBJECT*)&metal_harbor_scene_geometry_object_801, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_238((ANY_OBJECT*)&metal_harbor_scene_geometry_object_800, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_239((ANY_OBJECT*)&metal_harbor_scene_geometry_object_799, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_240((ANY_OBJECT*)&metal_harbor_scene_geometry_object_798, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_241((ANY_OBJECT*)&metal_harbor_scene_geometry_object_797, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_242((ANY_OBJECT*)&metal_harbor_scene_geometry_object_796, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_243((ANY_OBJECT*)&metal_harbor_scene_geometry_object_795, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_244((ANY_OBJECT*)&metal_harbor_scene_geometry_object_794, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_245((ANY_OBJECT*)&metal_harbor_scene_geometry_object_793, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_246((ANY_OBJECT*)&metal_harbor_scene_geometry_object_792, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_247((ANY_OBJECT*)&metal_harbor_scene_geometry_object_791, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_248((ANY_OBJECT*)&metal_harbor_scene_geometry_object_790, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_249((ANY_OBJECT*)&metal_harbor_scene_geometry_object_789, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_250((ANY_OBJECT*)&metal_harbor_scene_geometry_object_788, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_251((ANY_OBJECT*)&metal_harbor_scene_geometry_object_787, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_252((ANY_OBJECT*)&metal_harbor_scene_geometry_object_786, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_253((ANY_OBJECT*)&metal_harbor_scene_geometry_object_785, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_254((ANY_OBJECT*)&metal_harbor_scene_geometry_object_784, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_255((ANY_OBJECT*)&metal_harbor_scene_geometry_object_783, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_256((ANY_OBJECT*)&metal_harbor_scene_geometry_object_782, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_257((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_144, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_258((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_143, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_259((ANY_OBJECT*)&metal_harbor_scene_geometry_object_781, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_260((ANY_OBJECT*)&metal_harbor_scene_geometry_object_780, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_261((ANY_OBJECT*)&metal_harbor_scene_geometry_object_779, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_262((ANY_OBJECT*)&metal_harbor_scene_geometry_object_778, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_263((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_142, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_264((ANY_OBJECT*)&metal_harbor_scene_geometry_object_777, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_265((ANY_OBJECT*)&metal_harbor_scene_geometry_object_776, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_266((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_141, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_267((ANY_OBJECT*)&metal_harbor_scene_geometry_object_775, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_268((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_140, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_269((ANY_OBJECT*)&metal_harbor_scene_geometry_object_774, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_270((ANY_OBJECT*)&metal_harbor_scene_geometry_object_773, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_271((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_139, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_272((ANY_OBJECT*)&metal_harbor_scene_geometry_object_772, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_273((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_138, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_274((ANY_OBJECT*)&metal_harbor_scene_geometry_object_771, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_275((ANY_OBJECT*)&metal_harbor_scene_geometry_object_770, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_276((ANY_OBJECT*)&metal_harbor_scene_geometry_object_769, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_277((ANY_OBJECT*)&metal_harbor_scene_geometry_object_768, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_278((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_137, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_279((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_136, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_280((ANY_OBJECT*)&metal_harbor_scene_geometry_object_767, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_281((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_135, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_282((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_134, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_283((ANY_OBJECT*)&metal_harbor_scene_geometry_object_766, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_284((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_133, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_285((ANY_OBJECT*)&metal_harbor_scene_geometry_object_765, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_286((ANY_OBJECT*)&metal_harbor_scene_geometry_object_764, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_287((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_132, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_288((ANY_OBJECT*)&metal_harbor_scene_geometry_object_763, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_289((ANY_OBJECT*)&metal_harbor_scene_geometry_object_762, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_290((ANY_OBJECT*)&metal_harbor_scene_geometry_object_761, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_291((ANY_OBJECT*)&metal_harbor_scene_geometry_object_760, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_292((ANY_OBJECT*)&metal_harbor_scene_geometry_object_759, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_293((ANY_OBJECT*)&metal_harbor_scene_geometry_object_758, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_294((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_131, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_295((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_130, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_296((ANY_OBJECT*)&metal_harbor_scene_geometry_object_757, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_297((ANY_OBJECT*)&metal_harbor_scene_geometry_object_756, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_298((ANY_OBJECT*)&metal_harbor_scene_geometry_object_755, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_299((ANY_OBJECT*)&metal_harbor_scene_geometry_object_754, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_300((ANY_OBJECT*)&metal_harbor_scene_geometry_object_753, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_301((ANY_OBJECT*)&metal_harbor_scene_geometry_object_752, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_302((ANY_OBJECT*)&metal_harbor_scene_geometry_object_751, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_303((ANY_OBJECT*)&metal_harbor_scene_geometry_object_750, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_304((ANY_OBJECT*)&metal_harbor_scene_geometry_object_749, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_305((ANY_OBJECT*)&metal_harbor_scene_geometry_object_748, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_306((ANY_OBJECT*)&metal_harbor_scene_geometry_object_747, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_307((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_129, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_308((ANY_OBJECT*)&metal_harbor_scene_geometry_object_746, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_309((ANY_OBJECT*)&metal_harbor_scene_geometry_object_745, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_310((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_128, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_311((ANY_OBJECT*)&metal_harbor_scene_geometry_object_744, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_312((ANY_OBJECT*)&metal_harbor_scene_geometry_object_743, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_313((ANY_OBJECT*)&metal_harbor_scene_geometry_object_742, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_314((ANY_OBJECT*)&metal_harbor_scene_geometry_object_741, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_315((ANY_OBJECT*)&metal_harbor_scene_geometry_object_740, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_316((ANY_OBJECT*)&metal_harbor_scene_geometry_object_739, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_317((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_127, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_318((ANY_OBJECT*)&metal_harbor_scene_geometry_object_738, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_319((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_126, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_320((ANY_OBJECT*)&metal_harbor_scene_geometry_object_737, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_321((ANY_OBJECT*)&metal_harbor_scene_geometry_object_736, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_322((ANY_OBJECT*)&metal_harbor_scene_geometry_object_735, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_323((ANY_OBJECT*)&metal_harbor_scene_geometry_object_734, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_324((ANY_OBJECT*)&metal_harbor_scene_geometry_object_733, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_325((ANY_OBJECT*)&metal_harbor_scene_geometry_object_732, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_326((ANY_OBJECT*)&metal_harbor_scene_geometry_object_731, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_327((ANY_OBJECT*)&metal_harbor_scene_geometry_object_730, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_328((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_125, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_329((ANY_OBJECT*)&metal_harbor_scene_geometry_object_729, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_330((ANY_OBJECT*)&metal_harbor_scene_geometry_object_728, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_331((ANY_OBJECT*)&metal_harbor_scene_geometry_object_727, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_332((ANY_OBJECT*)&metal_harbor_scene_geometry_object_726, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_333((ANY_OBJECT*)&metal_harbor_scene_geometry_object_725, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_334((ANY_OBJECT*)&metal_harbor_scene_geometry_object_724, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_335((ANY_OBJECT*)&metal_harbor_scene_geometry_object_723, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_336((ANY_OBJECT*)&metal_harbor_scene_geometry_object_722, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_337((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_124, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_338((ANY_OBJECT*)&metal_harbor_scene_geometry_object_721, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_339((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_123, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_340((ANY_OBJECT*)&metal_harbor_scene_geometry_object_720, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_341((ANY_OBJECT*)&metal_harbor_scene_geometry_object_719, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_342((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_122, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_343((ANY_OBJECT*)&metal_harbor_scene_geometry_object_718, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_344((ANY_OBJECT*)&metal_harbor_scene_geometry_object_717, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_345((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_121, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_346((ANY_OBJECT*)&metal_harbor_scene_geometry_object_716, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_347((ANY_OBJECT*)&metal_harbor_scene_geometry_object_715, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_348((ANY_OBJECT*)&metal_harbor_scene_geometry_object_714, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_349((ANY_OBJECT*)&metal_harbor_scene_geometry_object_713, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_350((ANY_OBJECT*)&metal_harbor_scene_geometry_object_712, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_351((ANY_OBJECT*)&metal_harbor_scene_geometry_object_711, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_352((ANY_OBJECT*)&metal_harbor_scene_geometry_object_710, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_353((ANY_OBJECT*)&metal_harbor_scene_geometry_object_709, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_354((ANY_OBJECT*)&metal_harbor_scene_geometry_object_708, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_355((ANY_OBJECT*)&metal_harbor_scene_geometry_object_707, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_356((ANY_OBJECT*)&metal_harbor_scene_geometry_object_706, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_357((ANY_OBJECT*)&metal_harbor_scene_geometry_object_705, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_358((ANY_OBJECT*)&metal_harbor_scene_geometry_object_704, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_359((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_120, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_360((ANY_OBJECT*)&metal_harbor_scene_geometry_object_703, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_361((ANY_OBJECT*)&metal_harbor_scene_geometry_object_702, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_362((ANY_OBJECT*)&metal_harbor_scene_geometry_object_701, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_363((ANY_OBJECT*)&metal_harbor_scene_geometry_object_700, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_364((ANY_OBJECT*)&metal_harbor_scene_geometry_object_699, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_365((ANY_OBJECT*)&metal_harbor_scene_geometry_object_698, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_366((ANY_OBJECT*)&metal_harbor_scene_geometry_object_697, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_367((ANY_OBJECT*)&metal_harbor_scene_geometry_object_696, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_368((ANY_OBJECT*)&metal_harbor_scene_geometry_object_695, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_369((ANY_OBJECT*)&metal_harbor_scene_geometry_object_694, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_370((ANY_OBJECT*)&metal_harbor_scene_geometry_object_693, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_371((ANY_OBJECT*)&metal_harbor_scene_geometry_object_692, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_372((ANY_OBJECT*)&metal_harbor_scene_geometry_object_691, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_373((ANY_OBJECT*)&metal_harbor_scene_geometry_object_690, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_374((ANY_OBJECT*)&metal_harbor_scene_geometry_object_689, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_375((ANY_OBJECT*)&metal_harbor_scene_geometry_object_688, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_376((ANY_OBJECT*)&metal_harbor_scene_geometry_object_687, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_377((ANY_OBJECT*)&metal_harbor_scene_geometry_object_686, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_378((ANY_OBJECT*)&metal_harbor_scene_geometry_object_685, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_379((ANY_OBJECT*)&metal_harbor_scene_geometry_object_684, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_380((ANY_OBJECT*)&metal_harbor_scene_geometry_object_683, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_381((ANY_OBJECT*)&metal_harbor_scene_geometry_object_682, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_382((ANY_OBJECT*)&metal_harbor_scene_geometry_object_681, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_383((ANY_OBJECT*)&metal_harbor_scene_geometry_object_680, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_384((ANY_OBJECT*)&metal_harbor_scene_geometry_object_679, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_385((ANY_OBJECT*)&metal_harbor_scene_geometry_object_678, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_386((ANY_OBJECT*)&metal_harbor_scene_geometry_object_677, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_387((ANY_OBJECT*)&metal_harbor_scene_geometry_object_676, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_388((ANY_OBJECT*)&metal_harbor_scene_geometry_object_675, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_389((ANY_OBJECT*)&metal_harbor_scene_geometry_object_674, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_390((ANY_OBJECT*)&metal_harbor_scene_geometry_object_673, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_391((ANY_OBJECT*)&metal_harbor_scene_geometry_object_672, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_392((ANY_OBJECT*)&metal_harbor_scene_geometry_object_671, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_393((ANY_OBJECT*)&metal_harbor_scene_geometry_object_670, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_394((ANY_OBJECT*)&metal_harbor_scene_geometry_object_669, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_395((ANY_OBJECT*)&metal_harbor_scene_geometry_object_668, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_396((ANY_OBJECT*)&metal_harbor_scene_geometry_object_667, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_397((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_119, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_398((ANY_OBJECT*)&metal_harbor_scene_geometry_object_666, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_399((ANY_OBJECT*)&metal_harbor_scene_geometry_object_665, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_400((ANY_OBJECT*)&metal_harbor_scene_geometry_object_664, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_401((ANY_OBJECT*)&metal_harbor_scene_geometry_object_663, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_402((ANY_OBJECT*)&metal_harbor_scene_geometry_object_662, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_403((ANY_OBJECT*)&metal_harbor_scene_geometry_object_661, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_404((ANY_OBJECT*)&metal_harbor_scene_geometry_object_660, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_405((ANY_OBJECT*)&metal_harbor_scene_geometry_object_659, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_406((ANY_OBJECT*)&metal_harbor_scene_geometry_object_658, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_407((ANY_OBJECT*)&metal_harbor_scene_geometry_object_657, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_408((ANY_OBJECT*)&metal_harbor_scene_geometry_object_656, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_409((ANY_OBJECT*)&metal_harbor_scene_geometry_object_655, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_410((ANY_OBJECT*)&metal_harbor_scene_geometry_object_654, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_411((ANY_OBJECT*)&metal_harbor_scene_geometry_object_653, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_412((ANY_OBJECT*)&metal_harbor_scene_geometry_object_652, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_413((ANY_OBJECT*)&metal_harbor_scene_geometry_object_651, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_414((ANY_OBJECT*)&metal_harbor_scene_geometry_object_650, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_415((ANY_OBJECT*)&metal_harbor_scene_geometry_object_649, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_416((ANY_OBJECT*)&metal_harbor_scene_geometry_object_648, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_417((ANY_OBJECT*)&metal_harbor_scene_geometry_object_647, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_418((ANY_OBJECT*)&metal_harbor_scene_geometry_object_646, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_419((ANY_OBJECT*)&metal_harbor_scene_geometry_object_645, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_420((ANY_OBJECT*)&metal_harbor_scene_geometry_object_644, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_421((ANY_OBJECT*)&metal_harbor_scene_geometry_object_643, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_422((ANY_OBJECT*)&metal_harbor_scene_geometry_object_642, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_423((ANY_OBJECT*)&metal_harbor_scene_geometry_object_641, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_424((ANY_OBJECT*)&metal_harbor_scene_geometry_object_640, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_425((ANY_OBJECT*)&metal_harbor_scene_geometry_object_639, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_426((ANY_OBJECT*)&metal_harbor_scene_geometry_object_638, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_427((ANY_OBJECT*)&metal_harbor_scene_geometry_object_637, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_428((ANY_OBJECT*)&metal_harbor_scene_geometry_object_636, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_429((ANY_OBJECT*)&metal_harbor_scene_geometry_object_635, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_430((ANY_OBJECT*)&metal_harbor_scene_geometry_object_634, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_431((ANY_OBJECT*)&metal_harbor_scene_geometry_object_633, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_432((ANY_OBJECT*)&metal_harbor_scene_geometry_object_632, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_433((ANY_OBJECT*)&metal_harbor_scene_geometry_object_631, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_434((ANY_OBJECT*)&metal_harbor_scene_geometry_object_630, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_435((ANY_OBJECT*)&metal_harbor_scene_geometry_object_629, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_436((ANY_OBJECT*)&metal_harbor_scene_geometry_object_628, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_437((ANY_OBJECT*)&metal_harbor_scene_geometry_object_627, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_438((ANY_OBJECT*)&metal_harbor_scene_geometry_object_626, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_439((ANY_OBJECT*)&metal_harbor_scene_geometry_object_625, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_440((ANY_OBJECT*)&metal_harbor_scene_geometry_object_624, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_441((ANY_OBJECT*)&metal_harbor_scene_geometry_object_623, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_442((ANY_OBJECT*)&metal_harbor_scene_geometry_object_622, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_443((ANY_OBJECT*)&metal_harbor_scene_geometry_object_621, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_444((ANY_OBJECT*)&metal_harbor_scene_geometry_object_620, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_445((ANY_OBJECT*)&metal_harbor_scene_geometry_object_619, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_446((ANY_OBJECT*)&metal_harbor_scene_geometry_object_618, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_447((ANY_OBJECT*)&metal_harbor_scene_geometry_object_617, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_448((ANY_OBJECT*)&metal_harbor_scene_geometry_object_616, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_449((ANY_OBJECT*)&metal_harbor_scene_geometry_object_615, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_450((ANY_OBJECT*)&metal_harbor_scene_geometry_object_614, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_451((ANY_OBJECT*)&metal_harbor_scene_geometry_object_613, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_452((ANY_OBJECT*)&metal_harbor_scene_geometry_object_612, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_453((ANY_OBJECT*)&metal_harbor_scene_geometry_object_611, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_454((ANY_OBJECT*)&metal_harbor_scene_geometry_object_610, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_455((ANY_OBJECT*)&metal_harbor_scene_geometry_object_609, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_456((ANY_OBJECT*)&metal_harbor_scene_geometry_object_608, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_457((ANY_OBJECT*)&metal_harbor_scene_geometry_object_607, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_458((ANY_OBJECT*)&metal_harbor_scene_geometry_object_606, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_459((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_118, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_460((ANY_OBJECT*)&metal_harbor_scene_geometry_object_605, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_461((ANY_OBJECT*)&metal_harbor_scene_geometry_object_604, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_462((ANY_OBJECT*)&metal_harbor_scene_geometry_object_603, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_463((ANY_OBJECT*)&metal_harbor_scene_geometry_object_602, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_464((ANY_OBJECT*)&metal_harbor_scene_geometry_object_601, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_465((ANY_OBJECT*)&metal_harbor_scene_geometry_object_600, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_466((ANY_OBJECT*)&metal_harbor_scene_geometry_object_599, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_467((ANY_OBJECT*)&metal_harbor_scene_geometry_object_598, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_468((ANY_OBJECT*)&metal_harbor_scene_geometry_object_597, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_469((ANY_OBJECT*)&metal_harbor_scene_geometry_object_596, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_470((ANY_OBJECT*)&metal_harbor_scene_geometry_object_595, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_471((ANY_OBJECT*)&metal_harbor_scene_geometry_object_594, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_472((ANY_OBJECT*)&metal_harbor_scene_geometry_object_593, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_473((ANY_OBJECT*)&metal_harbor_scene_geometry_object_592, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_474((ANY_OBJECT*)&metal_harbor_scene_geometry_object_591, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_475((ANY_OBJECT*)&metal_harbor_scene_geometry_object_590, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_476((ANY_OBJECT*)&metal_harbor_scene_geometry_object_589, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_477((ANY_OBJECT*)&metal_harbor_scene_geometry_object_588, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_478((ANY_OBJECT*)&metal_harbor_scene_geometry_object_587, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_479((ANY_OBJECT*)&metal_harbor_scene_geometry_object_586, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_480((ANY_OBJECT*)&metal_harbor_scene_geometry_object_585, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_481((ANY_OBJECT*)&metal_harbor_scene_geometry_object_584, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_482((ANY_OBJECT*)&metal_harbor_scene_geometry_object_583, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_483((ANY_OBJECT*)&metal_harbor_scene_geometry_object_582, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_484((ANY_OBJECT*)&metal_harbor_scene_geometry_object_581, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_485((ANY_OBJECT*)&metal_harbor_scene_geometry_object_580, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_486((ANY_OBJECT*)&metal_harbor_scene_geometry_object_579, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_487((ANY_OBJECT*)&metal_harbor_scene_geometry_object_578, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_488((ANY_OBJECT*)&metal_harbor_scene_geometry_object_577, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_489((ANY_OBJECT*)&metal_harbor_scene_geometry_object_576, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_490((ANY_OBJECT*)&metal_harbor_scene_geometry_object_575, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_491((ANY_OBJECT*)&metal_harbor_scene_geometry_object_574, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_492((ANY_OBJECT*)&metal_harbor_scene_geometry_object_573, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_493((ANY_OBJECT*)&metal_harbor_scene_geometry_object_572, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_494((ANY_OBJECT*)&metal_harbor_scene_geometry_object_571, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_495((ANY_OBJECT*)&metal_harbor_scene_geometry_object_570, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_496((ANY_OBJECT*)&metal_harbor_scene_geometry_object_569, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_497((ANY_OBJECT*)&metal_harbor_scene_geometry_object_568, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_498((ANY_OBJECT*)&metal_harbor_scene_geometry_object_567, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_499((ANY_OBJECT*)&metal_harbor_scene_geometry_object_566, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_500((ANY_OBJECT*)&metal_harbor_scene_geometry_object_565, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_501((ANY_OBJECT*)&metal_harbor_scene_geometry_object_564, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_502((ANY_OBJECT*)&metal_harbor_scene_geometry_object_563, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_503((ANY_OBJECT*)&metal_harbor_scene_geometry_object_562, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_504((ANY_OBJECT*)&metal_harbor_scene_geometry_object_561, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_505((ANY_OBJECT*)&metal_harbor_scene_geometry_object_560, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_506((ANY_OBJECT*)&metal_harbor_scene_geometry_object_559, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_507((ANY_OBJECT*)&metal_harbor_scene_geometry_object_558, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_508((ANY_OBJECT*)&metal_harbor_scene_geometry_object_557, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_509((ANY_OBJECT*)&metal_harbor_scene_geometry_object_556, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_510((ANY_OBJECT*)&metal_harbor_scene_geometry_object_555, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_511((ANY_OBJECT*)&metal_harbor_scene_geometry_object_554, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_512((ANY_OBJECT*)&metal_harbor_scene_geometry_object_553, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_513((ANY_OBJECT*)&metal_harbor_scene_geometry_object_552, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_514((ANY_OBJECT*)&metal_harbor_scene_geometry_object_551, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_515((ANY_OBJECT*)&metal_harbor_scene_geometry_object_550, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_516((ANY_OBJECT*)&metal_harbor_scene_geometry_object_549, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_517((ANY_OBJECT*)&metal_harbor_scene_geometry_object_548, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_518((ANY_OBJECT*)&metal_harbor_scene_geometry_object_547, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_519((ANY_OBJECT*)&metal_harbor_scene_geometry_object_546, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_520((ANY_OBJECT*)&metal_harbor_scene_geometry_object_545, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_521((ANY_OBJECT*)&metal_harbor_scene_geometry_object_544, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_522((ANY_OBJECT*)&metal_harbor_scene_geometry_object_543, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_523((ANY_OBJECT*)&metal_harbor_scene_geometry_object_542, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_524((ANY_OBJECT*)&metal_harbor_scene_geometry_object_541, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_525((ANY_OBJECT*)&metal_harbor_scene_geometry_object_540, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_526((ANY_OBJECT*)&metal_harbor_scene_geometry_object_539, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_527((ANY_OBJECT*)&metal_harbor_scene_geometry_object_538, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_528((ANY_OBJECT*)&metal_harbor_scene_geometry_object_537, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_529((ANY_OBJECT*)&metal_harbor_scene_geometry_object_536, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_530((ANY_OBJECT*)&metal_harbor_scene_geometry_object_535, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_531((ANY_OBJECT*)&metal_harbor_scene_geometry_object_534, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_532((ANY_OBJECT*)&metal_harbor_scene_geometry_object_533, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_533((ANY_OBJECT*)&metal_harbor_scene_geometry_object_532, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_534((ANY_OBJECT*)&metal_harbor_scene_geometry_object_531, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_535((ANY_OBJECT*)&metal_harbor_scene_geometry_object_530, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_536((ANY_OBJECT*)&metal_harbor_scene_geometry_object_529, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_537((ANY_OBJECT*)&metal_harbor_scene_geometry_object_528, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_538((ANY_OBJECT*)&metal_harbor_scene_geometry_object_527, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_539((ANY_OBJECT*)&metal_harbor_scene_geometry_object_526, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_540((ANY_OBJECT*)&metal_harbor_scene_geometry_object_525, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_541((ANY_OBJECT*)&metal_harbor_scene_geometry_object_524, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_542((ANY_OBJECT*)&metal_harbor_scene_geometry_object_523, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_543((ANY_OBJECT*)&metal_harbor_scene_geometry_object_522, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_544((ANY_OBJECT*)&metal_harbor_scene_geometry_object_521, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_545((ANY_OBJECT*)&metal_harbor_scene_geometry_object_520, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_546((ANY_OBJECT*)&metal_harbor_scene_geometry_object_519, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_547((ANY_OBJECT*)&metal_harbor_scene_geometry_object_518, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_548((ANY_OBJECT*)&metal_harbor_scene_geometry_object_517, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_549((ANY_OBJECT*)&metal_harbor_scene_geometry_object_516, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_550((ANY_OBJECT*)&metal_harbor_scene_geometry_object_515, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_551((ANY_OBJECT*)&metal_harbor_scene_geometry_object_514, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_552((ANY_OBJECT*)&metal_harbor_scene_geometry_object_513, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_553((ANY_OBJECT*)&metal_harbor_scene_geometry_object_512, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_554((ANY_OBJECT*)&metal_harbor_scene_geometry_object_511, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_555((ANY_OBJECT*)&metal_harbor_scene_geometry_object_510, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_556((ANY_OBJECT*)&metal_harbor_scene_geometry_object_509, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_557((ANY_OBJECT*)&metal_harbor_scene_geometry_object_508, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_558((ANY_OBJECT*)&metal_harbor_scene_geometry_object_507, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_559((ANY_OBJECT*)&metal_harbor_scene_geometry_object_506, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_560((ANY_OBJECT*)&metal_harbor_scene_geometry_object_505, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_561((ANY_OBJECT*)&metal_harbor_scene_geometry_object_504, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_562((ANY_OBJECT*)&metal_harbor_scene_geometry_object_503, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_563((ANY_OBJECT*)&metal_harbor_scene_geometry_object_502, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_564((ANY_OBJECT*)&metal_harbor_scene_geometry_object_501, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_565((ANY_OBJECT*)&metal_harbor_scene_geometry_object_500, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_566((ANY_OBJECT*)&metal_harbor_scene_geometry_object_499, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_567((ANY_OBJECT*)&metal_harbor_scene_geometry_object_498, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_568((ANY_OBJECT*)&metal_harbor_scene_geometry_object_497, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_569((ANY_OBJECT*)&metal_harbor_scene_geometry_object_496, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_570((ANY_OBJECT*)&metal_harbor_scene_geometry_object_495, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_571((ANY_OBJECT*)&metal_harbor_scene_geometry_object_494, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_572((ANY_OBJECT*)&metal_harbor_scene_geometry_object_493, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_573((ANY_OBJECT*)&metal_harbor_scene_geometry_object_492, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_574((ANY_OBJECT*)&metal_harbor_scene_geometry_object_491, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_575((ANY_OBJECT*)&metal_harbor_scene_geometry_object_490, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_576((ANY_OBJECT*)&metal_harbor_scene_geometry_object_489, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_577((ANY_OBJECT*)&metal_harbor_scene_geometry_object_488, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_578((ANY_OBJECT*)&metal_harbor_scene_geometry_object_487, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_579((ANY_OBJECT*)&metal_harbor_scene_geometry_object_486, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_580((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_117, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_581((ANY_OBJECT*)&metal_harbor_scene_geometry_object_485, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_582((ANY_OBJECT*)&metal_harbor_scene_geometry_object_484, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_583((ANY_OBJECT*)&metal_harbor_scene_geometry_object_483, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_584((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_116, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_585((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_115, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_586((ANY_OBJECT*)&metal_harbor_scene_geometry_object_482, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_587((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_114, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_588((ANY_OBJECT*)&metal_harbor_scene_geometry_object_481, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_589((ANY_OBJECT*)&metal_harbor_scene_geometry_object_480, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_590((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_113, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_591((ANY_OBJECT*)&metal_harbor_scene_geometry_object_479, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_592((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_112, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_593((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_111, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_594((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_110, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_595((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_109, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_596((ANY_OBJECT*)&metal_harbor_scene_geometry_object_478, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_597((ANY_OBJECT*)&metal_harbor_scene_geometry_object_477, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_598((ANY_OBJECT*)&metal_harbor_scene_geometry_object_476, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_599((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_108, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_600((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_107, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_601((ANY_OBJECT*)&metal_harbor_scene_geometry_object_475, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_602((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_106, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_603((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_105, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_604((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_104, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_605((ANY_OBJECT*)&metal_harbor_scene_geometry_object_474, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_606((ANY_OBJECT*)&metal_harbor_scene_geometry_object_473, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_607((ANY_OBJECT*)&metal_harbor_scene_geometry_object_472, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_608((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_103, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_609((ANY_OBJECT*)&metal_harbor_scene_geometry_object_471, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_610((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_102, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_611((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_101, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_612((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_100, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_613((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_99, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_614((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_98, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_615((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_97, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_616((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_96, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_617((ANY_OBJECT*)&metal_harbor_scene_geometry_object_470, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_618((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_95, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_619((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_94, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_620((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_93, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_621((ANY_OBJECT*)&metal_harbor_scene_geometry_object_469, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_622((ANY_OBJECT*)&metal_harbor_scene_geometry_object_468, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_623((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_92, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_624((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_91, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_625((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_90, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_626((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_89, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_627((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_88, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_628((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_87, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_629((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_86, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_630((ANY_OBJECT*)&metal_harbor_scene_geometry_object_467, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_631((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_85, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_632((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_84, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_633((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_83, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_634((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_82, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_635((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_81, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_636((ANY_OBJECT*)&metal_harbor_scene_geometry_object_466, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_637((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_80, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_638((ANY_OBJECT*)&metal_harbor_scene_geometry_object_465, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_639((ANY_OBJECT*)&metal_harbor_scene_geometry_object_464, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_640((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_79, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_641((ANY_OBJECT*)&metal_harbor_scene_geometry_object_463, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_642((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_78, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_643((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_77, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_644((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_76, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_645((ANY_OBJECT*)&metal_harbor_scene_geometry_object_462, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_646((ANY_OBJECT*)&metal_harbor_scene_geometry_object_461, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_647((ANY_OBJECT*)&metal_harbor_scene_geometry_object_460, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_648((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_75, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_649((ANY_OBJECT*)&metal_harbor_scene_geometry_object_459, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_650((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_74, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_651((ANY_OBJECT*)&metal_harbor_scene_geometry_object_458, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_652((ANY_OBJECT*)&metal_harbor_scene_geometry_object_457, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_653((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_73, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_654((ANY_OBJECT*)&metal_harbor_scene_geometry_object_456, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_655((ANY_OBJECT*)&metal_harbor_scene_geometry_object_455, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_656((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_72, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_657((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_71, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_658((ANY_OBJECT*)&metal_harbor_scene_geometry_object_454, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_659((ANY_OBJECT*)&metal_harbor_scene_geometry_object_453, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_660((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_70, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_661((ANY_OBJECT*)&metal_harbor_scene_geometry_object_452, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_662((ANY_OBJECT*)&metal_harbor_scene_geometry_object_451, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_663((ANY_OBJECT*)&metal_harbor_scene_geometry_object_450, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_664((ANY_OBJECT*)&metal_harbor_scene_geometry_object_449, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_665((ANY_OBJECT*)&metal_harbor_scene_geometry_object_448, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_666((ANY_OBJECT*)&metal_harbor_scene_geometry_object_447, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_667((ANY_OBJECT*)&metal_harbor_scene_geometry_object_446, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_668((ANY_OBJECT*)&metal_harbor_scene_geometry_object_445, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_669((ANY_OBJECT*)&metal_harbor_scene_geometry_object_444, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_670((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_69, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_671((ANY_OBJECT*)&metal_harbor_scene_geometry_object_443, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_672((ANY_OBJECT*)&metal_harbor_scene_geometry_object_442, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_673((ANY_OBJECT*)&metal_harbor_scene_geometry_object_441, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_674((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_68, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_675((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_67, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_676((ANY_OBJECT*)&metal_harbor_scene_geometry_object_440, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_677((ANY_OBJECT*)&metal_harbor_scene_geometry_object_439, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_678((ANY_OBJECT*)&metal_harbor_scene_geometry_object_438, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_679((ANY_OBJECT*)&metal_harbor_scene_geometry_object_437, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_680((ANY_OBJECT*)&metal_harbor_scene_geometry_object_436, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_681((ANY_OBJECT*)&metal_harbor_scene_geometry_object_435, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_682((ANY_OBJECT*)&metal_harbor_scene_geometry_object_434, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_683((ANY_OBJECT*)&metal_harbor_scene_geometry_object_433, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_684((ANY_OBJECT*)&metal_harbor_scene_geometry_object_432, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_685((ANY_OBJECT*)&metal_harbor_scene_geometry_object_431, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_686((ANY_OBJECT*)&metal_harbor_scene_geometry_object_430, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_687((ANY_OBJECT*)&metal_harbor_scene_geometry_object_429, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_688((ANY_OBJECT*)&metal_harbor_scene_geometry_object_428, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_689((ANY_OBJECT*)&metal_harbor_scene_geometry_object_427, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_690((ANY_OBJECT*)&metal_harbor_scene_geometry_object_426, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_691((ANY_OBJECT*)&metal_harbor_scene_geometry_object_425, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_692((ANY_OBJECT*)&metal_harbor_scene_geometry_object_424, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_693((ANY_OBJECT*)&metal_harbor_scene_geometry_object_423, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_694((ANY_OBJECT*)&metal_harbor_scene_geometry_object_422, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_695((ANY_OBJECT*)&metal_harbor_scene_geometry_object_421, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_696((ANY_OBJECT*)&metal_harbor_scene_geometry_object_420, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_697((ANY_OBJECT*)&metal_harbor_scene_geometry_object_419, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_698((ANY_OBJECT*)&metal_harbor_scene_geometry_object_418, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_699((ANY_OBJECT*)&metal_harbor_scene_geometry_object_417, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_700((ANY_OBJECT*)&metal_harbor_scene_geometry_object_416, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_701((ANY_OBJECT*)&metal_harbor_scene_geometry_object_415, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_702((ANY_OBJECT*)&metal_harbor_scene_geometry_object_414, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_703((ANY_OBJECT*)&metal_harbor_scene_geometry_object_413, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_704((ANY_OBJECT*)&metal_harbor_scene_geometry_object_412, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_705((ANY_OBJECT*)&metal_harbor_scene_geometry_object_411, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_706((ANY_OBJECT*)&metal_harbor_scene_geometry_object_410, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_707((ANY_OBJECT*)&metal_harbor_scene_geometry_object_409, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_708((ANY_OBJECT*)&metal_harbor_scene_geometry_object_408, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_709((ANY_OBJECT*)&metal_harbor_scene_geometry_object_407, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_710((ANY_OBJECT*)&metal_harbor_scene_geometry_object_406, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_711((ANY_OBJECT*)&metal_harbor_scene_geometry_object_405, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_712((ANY_OBJECT*)&metal_harbor_scene_geometry_object_404, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_713((ANY_OBJECT*)&metal_harbor_scene_geometry_object_403, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_714((ANY_OBJECT*)&metal_harbor_scene_geometry_object_402, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_715((ANY_OBJECT*)&metal_harbor_scene_geometry_object_401, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_716((ANY_OBJECT*)&metal_harbor_scene_geometry_object_400, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_717((ANY_OBJECT*)&metal_harbor_scene_geometry_object_399, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_718((ANY_OBJECT*)&metal_harbor_scene_geometry_object_398, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_719((ANY_OBJECT*)&metal_harbor_scene_geometry_object_397, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_720((ANY_OBJECT*)&metal_harbor_scene_geometry_object_396, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_721((ANY_OBJECT*)&metal_harbor_scene_geometry_object_395, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_722((ANY_OBJECT*)&metal_harbor_scene_geometry_object_394, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_723((ANY_OBJECT*)&metal_harbor_scene_geometry_object_393, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_724((ANY_OBJECT*)&metal_harbor_scene_geometry_object_392, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_725((ANY_OBJECT*)&metal_harbor_scene_geometry_object_391, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_726((ANY_OBJECT*)&metal_harbor_scene_geometry_object_390, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_727((ANY_OBJECT*)&metal_harbor_scene_geometry_object_389, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_728((ANY_OBJECT*)&metal_harbor_scene_geometry_object_388, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_729((ANY_OBJECT*)&metal_harbor_scene_geometry_object_387, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_730((ANY_OBJECT*)&metal_harbor_scene_geometry_object_386, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_731((ANY_OBJECT*)&metal_harbor_scene_geometry_object_385, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_732((ANY_OBJECT*)&metal_harbor_scene_geometry_object_384, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_733((ANY_OBJECT*)&metal_harbor_scene_geometry_object_383, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_734((ANY_OBJECT*)&metal_harbor_scene_geometry_object_382, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_735((ANY_OBJECT*)&metal_harbor_scene_geometry_object_381, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_736((ANY_OBJECT*)&metal_harbor_scene_geometry_object_380, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_737((ANY_OBJECT*)&metal_harbor_scene_geometry_object_379, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_738((ANY_OBJECT*)&metal_harbor_scene_geometry_object_378, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_739((ANY_OBJECT*)&metal_harbor_scene_geometry_object_377, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_740((ANY_OBJECT*)&metal_harbor_scene_geometry_object_376, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_741((ANY_OBJECT*)&metal_harbor_scene_geometry_object_375, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_742((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_66, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_743((ANY_OBJECT*)&metal_harbor_scene_geometry_object_374, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_744((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_65, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_745((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_64, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_746((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_63, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_747((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_62, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_748((ANY_OBJECT*)&metal_harbor_scene_geometry_object_373, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_749((ANY_OBJECT*)&metal_harbor_scene_geometry_object_372, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_750((ANY_OBJECT*)&metal_harbor_scene_geometry_object_371, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_751((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_61, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_752((ANY_OBJECT*)&metal_harbor_scene_geometry_object_370, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_753((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_60, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_754((ANY_OBJECT*)&metal_harbor_scene_geometry_object_369, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_755((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_59, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_756((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_58, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_757((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_57, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_758((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_56, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_759((ANY_OBJECT*)&metal_harbor_scene_geometry_object_368, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_760((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_55, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_761((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_54, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_762((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_53, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_763((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_52, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_764((ANY_OBJECT*)&metal_harbor_scene_geometry_object_367, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_765((ANY_OBJECT*)&metal_harbor_scene_geometry_object_366, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_766((ANY_OBJECT*)&metal_harbor_scene_geometry_object_365, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_767((ANY_OBJECT*)&metal_harbor_scene_geometry_object_364, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_768((ANY_OBJECT*)&metal_harbor_scene_geometry_object_363, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_769((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_51, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_770((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_50, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_771((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_49, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_772((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_48, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_773((ANY_OBJECT*)&metal_harbor_scene_geometry_object_362, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_774((ANY_OBJECT*)&metal_harbor_scene_geometry_object_361, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_775((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_47, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_776((ANY_OBJECT*)&metal_harbor_scene_geometry_object_360, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_777((ANY_OBJECT*)&metal_harbor_scene_geometry_object_359, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_778((ANY_OBJECT*)&metal_harbor_scene_geometry_object_358, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_779((ANY_OBJECT*)&metal_harbor_scene_geometry_object_357, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_780((ANY_OBJECT*)&metal_harbor_scene_geometry_object_356, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_781((ANY_OBJECT*)&metal_harbor_scene_geometry_object_355, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_782((ANY_OBJECT*)&metal_harbor_scene_geometry_object_354, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_783((ANY_OBJECT*)&metal_harbor_scene_geometry_object_353, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_784((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_46, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_785((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_45, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_786((ANY_OBJECT*)&metal_harbor_scene_geometry_object_352, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_787((ANY_OBJECT*)&metal_harbor_scene_geometry_object_351, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_788((ANY_OBJECT*)&metal_harbor_scene_geometry_object_350, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_789((ANY_OBJECT*)&metal_harbor_scene_geometry_object_349, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_790((ANY_OBJECT*)&metal_harbor_scene_geometry_object_348, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_791((ANY_OBJECT*)&metal_harbor_scene_geometry_object_347, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_792((ANY_OBJECT*)&metal_harbor_scene_geometry_object_346, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_793((ANY_OBJECT*)&metal_harbor_scene_geometry_object_345, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_794((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_44, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_795((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_43, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_796((ANY_OBJECT*)&metal_harbor_scene_geometry_object_344, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_797((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_42, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_798((ANY_OBJECT*)&metal_harbor_scene_geometry_object_343, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_799((ANY_OBJECT*)&metal_harbor_scene_geometry_object_342, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_800((ANY_OBJECT*)&metal_harbor_scene_geometry_object_341, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_801((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_41, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_802((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_40, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_803((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_39, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_804((ANY_OBJECT*)&metal_harbor_scene_geometry_object_340, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_805((ANY_OBJECT*)&metal_harbor_scene_geometry_object_339, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_806((ANY_OBJECT*)&metal_harbor_scene_geometry_object_338, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_807((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_38, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_808((ANY_OBJECT*)&metal_harbor_scene_geometry_object_337, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_809((ANY_OBJECT*)&metal_harbor_scene_geometry_object_336, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_810((ANY_OBJECT*)&metal_harbor_scene_geometry_object_335, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_811((ANY_OBJECT*)&metal_harbor_scene_geometry_object_334, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_812((ANY_OBJECT*)&metal_harbor_scene_geometry_object_333, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_813((ANY_OBJECT*)&metal_harbor_scene_geometry_object_332, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_814((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_37, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_815((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_36, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_816((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_35, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_817((ANY_OBJECT*)&metal_harbor_scene_geometry_object_331, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_818((ANY_OBJECT*)&metal_harbor_scene_geometry_object_330, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_819((ANY_OBJECT*)&metal_harbor_scene_geometry_object_329, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_820((ANY_OBJECT*)&metal_harbor_scene_geometry_object_328, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_821((ANY_OBJECT*)&metal_harbor_scene_geometry_object_327, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_822((ANY_OBJECT*)&metal_harbor_scene_geometry_object_326, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_823((ANY_OBJECT*)&metal_harbor_scene_geometry_object_325, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_824((ANY_OBJECT*)&metal_harbor_scene_geometry_object_324, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_825((ANY_OBJECT*)&metal_harbor_scene_geometry_object_323, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_826((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_34, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_827((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_322, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_828((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_321, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_829((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_320, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_830((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_33, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_831((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_32, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_832((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_319, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_833((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_318, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_834((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_317, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_835((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_31, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_836((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_316, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_837((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_315, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_838((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_314, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_839((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_313, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_840((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_312, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_841((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_311, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_842((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_30, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_843((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_310, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_844((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_29, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_845((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_309, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_846((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_28, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_847((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_308, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_848((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_307, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_849((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_306, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_850((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_305, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_851((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_304, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_852((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_303, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_853((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_302, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_854((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_301, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_855((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_300, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_856((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_299, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_857((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_298, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_858((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_297, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_859((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_27, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_860((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_296, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_861((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_295, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_862((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_294, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_863((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_293, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_864((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_292, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_865((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_291, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_866((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_290, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_867((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_26, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_868((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_289, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_869((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_288, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_870((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_287, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_871((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_286, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_872((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_285, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_873((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_284, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_874((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_25, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_875((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_283, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_876((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_282, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_877((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_24, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_878((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_281, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_879((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_280, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_880((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_279, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_881((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_278, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_882((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_23, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_883((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_277, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_884((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_276, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_885((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_275, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_886((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_274, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_887((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_273, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_888((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_272, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_889((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_271, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_890((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_22, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_891((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_21, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_892((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_270, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_893((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_269, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_894((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_268, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_895((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_267, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_896((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_266, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_897((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_265, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_898((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_20, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_899((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_264, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_900((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_263, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_901((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_262, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_902((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_261, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_903((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_19, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_904((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_260, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_905((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_18, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_906((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_17, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_907((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_16, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_908((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_259, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_909((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_258, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_910((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_257, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_911((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_256, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_912((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_15, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_913((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_255, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_914((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_254, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_915((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_14, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_916((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_253, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_917((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_252, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_918((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_251, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_919((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_250, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_920((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_13, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_921((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_12, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_922((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_249, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_923((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_248, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_924((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_11, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_925((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_10, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_926((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_247, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_927((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_246, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_928((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_245, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_929((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_244, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_930((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_243, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_931((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_242, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_932((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_9, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_933((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_8, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_934((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_7, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_935((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_6, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_936((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_241, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_937((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_240, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_938((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_239, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_939((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_238, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_940((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_237, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_941((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_236, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_942((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_5, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_943((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_235, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_944((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_234, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_945((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_233, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_946((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_232, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_947((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_231, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_948((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_230, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_949((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_229, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_950((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_4, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_951((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_228, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_952((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_227, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_953((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_226, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_954((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_225, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_955((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_224, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_956((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_223, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_957((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_222, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_958((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_221, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_959((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_220, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_960((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_3, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_961((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_219, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_962((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_218, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_963((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_217, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_964((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_216, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_965((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_215, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_966((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_214, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_967((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_2, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_968((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_213, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_969((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_212, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_970((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_211, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_971((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_210, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_972((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_209, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_973((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_208, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_974((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_207, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_975((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_206, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_976((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_205, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_977((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_204, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_978((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_203, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_979((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_202, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_980((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_201, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_981((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_200, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_982((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_199, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_983((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_198, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_984((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_197, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_985((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_196, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_986((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_195, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_987((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_194, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_988((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_193, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_989((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_192, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_990((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_191, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_991((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_190, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_992((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_189, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_993((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_188, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_994((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_187, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_995((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_186, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_996((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_185, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_997((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_184, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_998((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_183, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_999((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_182, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1000((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_181, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1001((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_180, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1002((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_179, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1003((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_178, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1004((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_177, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1005((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_176, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1006((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_175, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1007((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_1, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1008((ANY_OBJECT*)&metal_harbor_scene_geometry_ginja_objects_174, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1009((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_1, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1010((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_2, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1011((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_3, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1012((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_4, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1013((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_153, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1014((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_154, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1015((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_155, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1016((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_156, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1017((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_157, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1018((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_158, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1019((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_159, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1020((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_160, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1021((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_161, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1022((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_162, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1023((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_163, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1024((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_164, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1025((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_165, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1026((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_166, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1027((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_167, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1028((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_168, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1029((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_169, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1030((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_170, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1031((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_171, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1032((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_172, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1033((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_173, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1034((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_174, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1035((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_175, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1036((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_176, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1037((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_177, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1038((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_178, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1039((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_179, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1040((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_180, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1041((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_181, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1042((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_182, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1043((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_183, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1044((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_184, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1045((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_5, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1046((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_185, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1047((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_186, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1048((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_187, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1049((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_188, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1050((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_189, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1051((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_6, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1052((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_7, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1053((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_190, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1054((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_191, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1055((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_192, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1056((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_193, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1057((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_194, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1058((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_8, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1059((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_195, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1060((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_9, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1061((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_10, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1062((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_196, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1063((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_197, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1064((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_11, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1065((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_198, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1066((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_199, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1067((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_200, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1068((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_201, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1069((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_202, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1070((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_203, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1071((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_204, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1072((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_12, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1073((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_13, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1074((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_205, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1075((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_206, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1076((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_207, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1077((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_208, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1078((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_209, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1079((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_210, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1080((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_14, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1081((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_211, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1082((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_15, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1083((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_212, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1084((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_213, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1085((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_214, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1086((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_215, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1087((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_216, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1088((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_16, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1089((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_217, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1090((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_17, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1091((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_218, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1092((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_219, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1093((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_220, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1094((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_18, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1095((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_221, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1096((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_222, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1097((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_19, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1098((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_20, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1099((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_223, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1100((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_224, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1101((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_225, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1102((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_226, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1103((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_227, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1104((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_228, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1105((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_229, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1106((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_230, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1107((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_231, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1108((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_232, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1109((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_21, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1110((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_233, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1111((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_22, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1112((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_23, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1113((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_24, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1114((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_25, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1115((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_26, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1116((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_27, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1117((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_28, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1118((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_29, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1119((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_30, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1120((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_234, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1121((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_235, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1122((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_31, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1123((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_236, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1124((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_237, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1125((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_32, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1126((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_33, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1127((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_34, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1128((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_35, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1129((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_238, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1130((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_239, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1131((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_36, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1132((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_240, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1133((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_37, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1134((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_241, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1135((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_242, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1136((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_38, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1137((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_243, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1138((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_39, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1139((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_244, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1140((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_40, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1141((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_245, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1142((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_41, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1143((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_42, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1144((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_246, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1145((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_247, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1146((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_248, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1147((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_249, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1148((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_250, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1149((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_251, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1150((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_252, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1151((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_253, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1152((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_254, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1153((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_255, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1154((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_256, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1155((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_257, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1156((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_258, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1157((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_43, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1158((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_44, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1159((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_45, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1160((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_259, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1161((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_260, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1162((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_261, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1163((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_46, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1164((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_47, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1165((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_48, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1166((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_49, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1167((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_262, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1168((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_50, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1169((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_51, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1170((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_52, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1171((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_53, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1172((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_54, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1173((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_55, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1174((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_56, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1175((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_57, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1176((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_58, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1177((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_59, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1178((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_60, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1179((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_61, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1180((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_62, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1181((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_63, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1182((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_64, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1183((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_65, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1184((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_66, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1185((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_67, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1186((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_68, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1187((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_69, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1188((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_70, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1189((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_71, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1190((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_72, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1191((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_73, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1192((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_74, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1193((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_75, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1194((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_263, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1195((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_76, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1196((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_77, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1197((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_78, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1198((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_264, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1199((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_79, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1200((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_265, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1201((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_266, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1202((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_267, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1203((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_268, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1204((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_269, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1205((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_80, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1206((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_270, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1207((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_271, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1208((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_81, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1209((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_82, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1210((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_83, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1211((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_84, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1212((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_85, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1213((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_86, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1214((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_87, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1215((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_88, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1216((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_272, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1217((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_89, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1218((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_273, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1219((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_90, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1220((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_91, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1221((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_274, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1222((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_275, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1223((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_276, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1224((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_92, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1225((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_93, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1226((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_94, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1227((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_95, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1228((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_96, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1229((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_97, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1230((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_277, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1231((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_278, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1232((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_279, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1233((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_98, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1234((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_99, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1235((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_100, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1236((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_101, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1237((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_102, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1238((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_103, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1239((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_104, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1240((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_105, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1241((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_280, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1242((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_106, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1243((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_107, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1244((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_108, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1245((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_109, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1246((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_110, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1247((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_111, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1248((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_112, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1249((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_113, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1250((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_114, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1251((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_115, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1252((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_116, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1253((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_117, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1254((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_118, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1255((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_281, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1256((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_119, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1257((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_120, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1258((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_121, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1259((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_122, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1260((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_282, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1261((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_283, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1262((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_123, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1263((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_124, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1264((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_125, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1265((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_284, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1266((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_285, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1267((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_286, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1268((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_287, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1269((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_288, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1270((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_126, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1271((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_127, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1272((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_128, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1273((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_129, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1274((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_289, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1275((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_130, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1276((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_290, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1277((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_131, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1278((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_132, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1279((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_291, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1280((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_133, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1281((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_134, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1282((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_135, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1283((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_292, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1284((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_293, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1285((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_136, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1286((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_294, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1287((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_295, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1288((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_296, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1289((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_297, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1290((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_298, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1291((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_299, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1292((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_300, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1293((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_301, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1294((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_302, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1295((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_303, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1296((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_304, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1297((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_137, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1298((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_138, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1299((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_305, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1300((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_306, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1301((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_307, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1302((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_308, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1303((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_309, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1304((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_139, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1305((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_310, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1306((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_140, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1307((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_311, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1308((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_141, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1309((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_142, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1310((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_143, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1311((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_144, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1312((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_145, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1313((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_146, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1314((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_147, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1315((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_148, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1316((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_149, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1317((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_150, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1318((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_151, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1319((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_312, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1320((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_152, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1321((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_313, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1322((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_314, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1323((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_315, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1324((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_316, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1325((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_317, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1326((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_318, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1327((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_319, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1328((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_320, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1329((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_321, NULL) },
    { metal_harbor_scene_geometry_land_entries_fields_1330((ANY_OBJECT*)&metal_harbor_scene_geometry_objects_322, NULL) },
};

char metal_harbor_landtx10_label[9] __attribute__((aligned(4))) = "landtx10";

OBJ_LANDTABLE metal_harbor_scene_geometry_land_table = {
#include "assets/stg10D/metal_harbor_scene_geometry_land_table.inc"
    metal_harbor_scene_geometry_land_table_fields_0(metal_harbor_scene_geometry_land_entries, NULL, metal_harbor_landtx10_label, &metal_harbor_scene_geometry_texture_list)
};

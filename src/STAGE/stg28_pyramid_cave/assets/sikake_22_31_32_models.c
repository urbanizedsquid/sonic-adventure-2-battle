#include "assets/stg28D/sikake_22_31_32_models.inc"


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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
extern char pyramid_cave_sikake_22_64_label_2[13];
extern char pyramid_cave_sikake_31_128_label_2[14];
extern char pyramid_cave_sikake_32_64_label_2[13];
extern NJS_POINT3 pyramid_cave_sikake_22_31_32_models_vertex_arrays_1_components[16];
extern NJS_VECTOR pyramid_cave_sikake_22_31_32_models_vertex_arrays_2_components[16];
extern NJS_TEX pyramid_cave_sikake_22_31_32_models_vertex_arrays_3_components[40];
extern GJS_ARRAY pyramid_cave_sikake_22_31_32_models_vertex_arrays[4];
extern GJS_MATERIAL pyramid_cave_sikake_22_31_32_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL pyramid_cave_sikake_22_31_32_models_geometry_meshes_2_materials[1];
extern GJS_MATERIAL pyramid_cave_sikake_22_31_32_models_geometry_meshes_3_materials[1];
extern Uint8 pyramid_cave_sikake_22_31_32_models_geometry_meshes_1_display_list[64];
extern Uint8 pyramid_cave_sikake_22_31_32_models_geometry_meshes_2_display_list[64];
extern Uint8 pyramid_cave_sikake_22_31_32_models_geometry_meshes_3_display_list[96];
extern GJS_MESHSET pyramid_cave_sikake_22_31_32_models_geometry_meshes[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME pyramid_cave_sikake_22_31_32_models_texture_names[3];
extern NJS_TEXLIST KDasibaTextures;
extern Sint16 pyramid_cave_sikake_22_31_32_models_signed_halfwords[154];
extern CnkNormalStream16 pyramid_cave_sikake_22_31_32_models_vertex_commands;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL pyramid_cave_sikake_22_31_32_models_ninja_materials[1];
extern Sint16 pyramid_cave_sikake_22_31_32_models_model_meshes_1_indices[50];
extern NJS_MESHSET_GC24 pyramid_cave_sikake_22_31_32_models_model_meshes[1];
extern NJS_POINT3 pyramid_cave_sikake_22_31_32_models_model_points[16];
extern NJS_VECTOR pyramid_cave_sikake_22_31_32_models_model_normals[16];
extern NJS_MODEL pyramid_cave_sikake_22_31_32_models_model;
extern NJS_OBJECT KDasibaCollision;

char pyramid_cave_sikake_22_64_label_2[13] __attribute__((aligned(4))) = "sikake_22_64";

char pyramid_cave_sikake_31_128_label_2[14] __attribute__((aligned(4))) = "sikake_31_128";

char pyramid_cave_sikake_32_64_label_2[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 pyramid_cave_sikake_22_31_32_models_vertex_arrays_1_components[16] = {
ASSET_pyramid_cave_sikake_22_31_32_models_vertex_arrays_1_components
};

NJS_VECTOR pyramid_cave_sikake_22_31_32_models_vertex_arrays_2_components[16] = {
ASSET_pyramid_cave_sikake_22_31_32_models_vertex_arrays_2_components
};

NJS_TEX pyramid_cave_sikake_22_31_32_models_vertex_arrays_3_components[40] = {
ASSET_pyramid_cave_sikake_22_31_32_models_vertex_arrays_3_components
};

GJS_ARRAY pyramid_cave_sikake_22_31_32_models_vertex_arrays[4] = {
#include "assets/stg28D/pyramid_cave_sikake_22_31_32_models_vertex_arrays.inc"
    { pyramid_cave_sikake_22_31_32_models_vertex_arrays_fields_0(pyramid_cave_sikake_22_31_32_models_vertex_arrays_1_components) },
    { pyramid_cave_sikake_22_31_32_models_vertex_arrays_fields_1(pyramid_cave_sikake_22_31_32_models_vertex_arrays_2_components) },
    { pyramid_cave_sikake_22_31_32_models_vertex_arrays_fields_2(pyramid_cave_sikake_22_31_32_models_vertex_arrays_3_components) },
    { pyramid_cave_sikake_22_31_32_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_sikake_22_31_32_models_geometry_meshes_1_materials[10] = {
ASSET_pyramid_cave_sikake_22_31_32_models_geometry_meshes_1_materials
};

GJS_MATERIAL pyramid_cave_sikake_22_31_32_models_geometry_meshes_2_materials[1] = {
ASSET_pyramid_cave_sikake_22_31_32_models_geometry_meshes_2_materials
};

GJS_MATERIAL pyramid_cave_sikake_22_31_32_models_geometry_meshes_3_materials[1] = {
ASSET_pyramid_cave_sikake_22_31_32_models_geometry_meshes_3_materials
};

Uint8 pyramid_cave_sikake_22_31_32_models_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_sikake_22_31_32_models_geometry_meshes_1_display_list
};

Uint8 pyramid_cave_sikake_22_31_32_models_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_sikake_22_31_32_models_geometry_meshes_2_display_list
};

Uint8 pyramid_cave_sikake_22_31_32_models_geometry_meshes_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_sikake_22_31_32_models_geometry_meshes_3_display_list
};

GJS_MESHSET pyramid_cave_sikake_22_31_32_models_geometry_meshes[3] = {
#include "assets/stg28D/pyramid_cave_sikake_22_31_32_models_geometry_meshes.inc"
    { pyramid_cave_sikake_22_31_32_models_geometry_meshes_fields_0(pyramid_cave_sikake_22_31_32_models_geometry_meshes_1_materials, pyramid_cave_sikake_22_31_32_models_geometry_meshes_1_display_list) },
    { pyramid_cave_sikake_22_31_32_models_geometry_meshes_fields_1(pyramid_cave_sikake_22_31_32_models_geometry_meshes_2_materials, pyramid_cave_sikake_22_31_32_models_geometry_meshes_2_display_list) },
    { pyramid_cave_sikake_22_31_32_models_geometry_meshes_fields_2(pyramid_cave_sikake_22_31_32_models_geometry_meshes_3_materials, pyramid_cave_sikake_22_31_32_models_geometry_meshes_3_display_list) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg28D/KDasibaModel.inc"
    KDasibaModel_fields_0(pyramid_cave_sikake_22_31_32_models_vertex_arrays, NULL, pyramid_cave_sikake_22_31_32_models_geometry_meshes, NULL)
};

NJS_TEXNAME pyramid_cave_sikake_22_31_32_models_texture_names[3] = {
#include "assets/stg28D/pyramid_cave_sikake_22_31_32_models_texture_names.inc"
    { pyramid_cave_sikake_22_31_32_models_texture_names_fields_0(pyramid_cave_sikake_22_64_label_2) },
    { pyramid_cave_sikake_22_31_32_models_texture_names_fields_1(pyramid_cave_sikake_31_128_label_2) },
    { pyramid_cave_sikake_22_31_32_models_texture_names_fields_2(pyramid_cave_sikake_32_64_label_2) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg28D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(pyramid_cave_sikake_22_31_32_models_texture_names)
};

Sint16 pyramid_cave_sikake_22_31_32_models_signed_halfwords[154] = {
ASSET_pyramid_cave_sikake_22_31_32_models_signed_halfwords
};

CnkNormalStream16 pyramid_cave_sikake_22_31_32_models_vertex_commands = {
ASSET_pyramid_cave_sikake_22_31_32_models_vertex_commands
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg28D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&pyramid_cave_sikake_22_31_32_models_vertex_commands, pyramid_cave_sikake_22_31_32_models_signed_halfwords)
};

NJS_MATERIAL pyramid_cave_sikake_22_31_32_models_ninja_materials[1] = {
ASSET_pyramid_cave_sikake_22_31_32_models_ninja_materials
};

Sint16 pyramid_cave_sikake_22_31_32_models_model_meshes_1_indices[50] = {
ASSET_pyramid_cave_sikake_22_31_32_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_sikake_22_31_32_models_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_sikake_22_31_32_models_model_meshes.inc"
    { pyramid_cave_sikake_22_31_32_models_model_meshes_fields_0(pyramid_cave_sikake_22_31_32_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_sikake_22_31_32_models_model_points[16] = {
ASSET_pyramid_cave_sikake_22_31_32_models_model_points
};

NJS_VECTOR pyramid_cave_sikake_22_31_32_models_model_normals[16] = {
ASSET_pyramid_cave_sikake_22_31_32_models_model_normals
};

NJS_MODEL pyramid_cave_sikake_22_31_32_models_model = {
#include "assets/stg28D/pyramid_cave_sikake_22_31_32_models_model.inc"
    pyramid_cave_sikake_22_31_32_models_model_fields_0(pyramid_cave_sikake_22_31_32_models_model_points, pyramid_cave_sikake_22_31_32_models_model_normals, (NJS_MESHSET*)&pyramid_cave_sikake_22_31_32_models_model_meshes, pyramid_cave_sikake_22_31_32_models_ninja_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg28D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&pyramid_cave_sikake_22_31_32_models_model, NULL, NULL)
};

#include "assets/stg28D/paired_transfer_field_motion_tracks.inc"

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



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct Harmonic {
    s32 frequency;
    f32 amplitude;
} Harmonic;

extern NJS_TEXLIST ActivationTrailTextures;
extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST DustTextureList;
extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *pyramid_cave_paired_transfer_field_data_texture_lists_1[3] = {
#include "assets/stg28D/pyramid_cave_paired_transfer_field_data_texture_lists_1.inc"
    pyramid_cave_paired_transfer_field_data_texture_lists_1_fields_0(&KDasibaTextures, &RingGroupTextures),
};

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;

s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;

char pyramid_cave_sikake_22_64_label_3[13] __attribute__((aligned(8))) = "sikake_22_64";

char pyramid_cave_sikake_31_128_label_3[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME pyramid_cave_paired_transfer_field_data_texture_list_names[2] = {
#include "assets/stg28D/pyramid_cave_paired_transfer_field_data_texture_list_names.inc"
    { pyramid_cave_paired_transfer_field_data_texture_list_names_fields_0(pyramid_cave_sikake_22_64_label_3) },
    { pyramid_cave_paired_transfer_field_data_texture_list_names_fields_1(pyramid_cave_sikake_31_128_label_3) },
};

NJS_TEXLIST pyramid_cave_paired_transfer_field_data_texture_list = {
#include "assets/stg28D/pyramid_cave_paired_transfer_field_data_texture_list.inc"
    pyramid_cave_paired_transfer_field_data_texture_list_fields_0(pyramid_cave_paired_transfer_field_data_texture_list_names)
};

Sint16 pyramid_cave_paired_transfer_field_data_chunk_model_polygon_list[224] = {
ASSET_pyramid_cave_paired_transfer_field_data_chunk_model_polygon_list
};

CnkNormalStream24 pyramid_cave_paired_transfer_field_data_vertex_list = {
ASSET_pyramid_cave_paired_transfer_field_data_vertex_list
};

NJS_CNK_MODEL pyramid_cave_paired_transfer_field_data_chunk_model = {
#include "assets/stg28D/pyramid_cave_paired_transfer_field_data_chunk_model.inc"
    pyramid_cave_paired_transfer_field_data_chunk_model_fields_0((Sint32*)&pyramid_cave_paired_transfer_field_data_vertex_list, pyramid_cave_paired_transfer_field_data_chunk_model_polygon_list)
};

NJS_TEXLIST *pyramid_cave_paired_transfer_field_data_texture_lists_2[4] = {
#include "assets/stg28D/pyramid_cave_paired_transfer_field_data_texture_lists_2.inc"
    pyramid_cave_paired_transfer_field_data_texture_lists_2_fields_0(&pyramid_cave_paired_transfer_field_data_texture_list, &RingGroupTextures, &DustTextureList),
};

Harmonic pyramid_cave_paired_transfer_field_data_harmonics_1[3] = {
ASSET_pyramid_cave_paired_transfer_field_data_harmonics_1
};

Harmonic pyramid_cave_paired_transfer_field_data_harmonics_2[3] = {
ASSET_pyramid_cave_paired_transfer_field_data_harmonics_2
};

Harmonic pyramid_cave_paired_transfer_field_data_harmonics_3[3] = {
ASSET_pyramid_cave_paired_transfer_field_data_harmonics_3
};

CCL_INFO pyramid_cave_paired_transfer_field_data_collision_shapes_1[5] = {
ASSET_pyramid_cave_paired_transfer_field_data_collision_shapes_1
};

CCL_INFO pyramid_cave_paired_transfer_field_data_collision_shapes_2[5] = {
ASSET_pyramid_cave_paired_transfer_field_data_collision_shapes_2
};

f32 pyramid_cave_emit_solid_motion_fragments_float_one_1 =
ASSET_pyramid_cave_emit_solid_motion_fragments_float_one_1
;

f32 pyramid_cave_emit_solid_motion_fragments_float_one_2 =
ASSET_pyramid_cave_emit_solid_motion_fragments_float_one_2
;

f32 pyramid_cave_kd_door_fragment_velocity =
ASSET_lbl_28_data_E1004
;

NJS_TEXLIST *pyramid_cave_paired_transfer_field_data_texture_lists_3[4] = {
#include "assets/stg28D/pyramid_cave_paired_transfer_field_data_texture_lists_3.inc"
    pyramid_cave_paired_transfer_field_data_texture_lists_3_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char pyramid_cave_sikake_33_128_label_2[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME pyramid_cave_paired_transfer_field_data_texture_names_2[1] = {
#include "assets/stg28D/pyramid_cave_paired_transfer_field_data_texture_names_2.inc"
    { pyramid_cave_paired_transfer_field_data_texture_names_2_fields_0(pyramid_cave_sikake_33_128_label_2) },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg28D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(pyramid_cave_paired_transfer_field_data_texture_names_2)
};

NJS_TEXLIST *pyramid_cave_paired_transfer_field_data_texture_lists_4[4] = {
#include "assets/stg28D/pyramid_cave_paired_transfer_field_data_texture_lists_4.inc"
    pyramid_cave_paired_transfer_field_data_texture_lists_4_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;

Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 pyramid_cave_transfer_field_full_radius =
ASSET_lbl_28_data_E105C
;

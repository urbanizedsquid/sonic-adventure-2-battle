#include "assets/stg26D/sikake_22_31_32_models.inc"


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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
extern char egg_quarters_sikake_22_64_label_2[13];
extern char egg_quarters_sikake_31_128_label_2[14];
extern char egg_quarters_sikake_32_64_label_2[13];
extern NJS_POINT3 egg_quarters_sikake_22_31_32_models_vertex_arrays_1_components[16];
extern NJS_VECTOR egg_quarters_sikake_22_31_32_models_vertex_arrays_2_components[16];
extern NJS_TEX egg_quarters_sikake_22_31_32_models_vertex_arrays_3_components[40];
extern GJS_ARRAY egg_quarters_sikake_22_31_32_models_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_sikake_22_31_32_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL egg_quarters_sikake_22_31_32_models_geometry_meshes_2_materials[1];
extern GJS_MATERIAL egg_quarters_sikake_22_31_32_models_geometry_meshes_3_materials[1];
extern Uint8 egg_quarters_sikake_22_31_32_models_geometry_meshes_1_display_list[64];
extern Uint8 egg_quarters_sikake_22_31_32_models_geometry_meshes_2_display_list[64];
extern Uint8 egg_quarters_sikake_22_31_32_models_geometry_meshes_3_display_list[96];
extern GJS_MESHSET egg_quarters_sikake_22_31_32_models_geometry_meshes[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME egg_quarters_sikake_22_31_32_models_texture_names[3];
extern NJS_TEXLIST KDasibaTextures;
extern Sint16 egg_quarters_sikake_22_31_32_models_signed_halfwords[154];
extern CnkNormalStream16 egg_quarters_sikake_22_31_32_models_vertex_commands;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL egg_quarters_sikake_22_31_32_models_ninja_materials[1];
extern Sint16 egg_quarters_sikake_22_31_32_models_model_meshes_1_indices[50];
extern NJS_MESHSET_GC24 egg_quarters_sikake_22_31_32_models_model_meshes[1];
extern NJS_POINT3 egg_quarters_sikake_22_31_32_models_model_points[16];
extern NJS_VECTOR egg_quarters_sikake_22_31_32_models_model_normals[16];
extern NJS_MODEL egg_quarters_sikake_22_31_32_models_model;
extern NJS_OBJECT KDasibaCollision;

char egg_quarters_sikake_22_64_label_2[13] __attribute__((aligned(4))) = "sikake_22_64";

char egg_quarters_sikake_31_128_label_2[14] __attribute__((aligned(4))) = "sikake_31_128";

char egg_quarters_sikake_32_64_label_2[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 egg_quarters_sikake_22_31_32_models_vertex_arrays_1_components[16] = {
ASSET_egg_quarters_sikake_22_31_32_models_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_sikake_22_31_32_models_vertex_arrays_2_components[16] = {
ASSET_egg_quarters_sikake_22_31_32_models_vertex_arrays_2_components
};

NJS_TEX egg_quarters_sikake_22_31_32_models_vertex_arrays_3_components[40] = {
ASSET_egg_quarters_sikake_22_31_32_models_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_sikake_22_31_32_models_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_sikake_22_31_32_models_vertex_arrays.inc"
    { egg_quarters_sikake_22_31_32_models_vertex_arrays_fields_0(egg_quarters_sikake_22_31_32_models_vertex_arrays_1_components) },
    { egg_quarters_sikake_22_31_32_models_vertex_arrays_fields_1(egg_quarters_sikake_22_31_32_models_vertex_arrays_2_components) },
    { egg_quarters_sikake_22_31_32_models_vertex_arrays_fields_2(egg_quarters_sikake_22_31_32_models_vertex_arrays_3_components) },
    { egg_quarters_sikake_22_31_32_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_sikake_22_31_32_models_geometry_meshes_1_materials[10] = {
ASSET_egg_quarters_sikake_22_31_32_models_geometry_meshes_1_materials
};

GJS_MATERIAL egg_quarters_sikake_22_31_32_models_geometry_meshes_2_materials[1] = {
ASSET_egg_quarters_sikake_22_31_32_models_geometry_meshes_2_materials
};

GJS_MATERIAL egg_quarters_sikake_22_31_32_models_geometry_meshes_3_materials[1] = {
ASSET_egg_quarters_sikake_22_31_32_models_geometry_meshes_3_materials
};

Uint8 egg_quarters_sikake_22_31_32_models_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_22_31_32_models_geometry_meshes_1_display_list
};

Uint8 egg_quarters_sikake_22_31_32_models_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_22_31_32_models_geometry_meshes_2_display_list
};

Uint8 egg_quarters_sikake_22_31_32_models_geometry_meshes_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_22_31_32_models_geometry_meshes_3_display_list
};

GJS_MESHSET egg_quarters_sikake_22_31_32_models_geometry_meshes[3] = {
#include "assets/stg26D/egg_quarters_sikake_22_31_32_models_geometry_meshes.inc"
    { egg_quarters_sikake_22_31_32_models_geometry_meshes_fields_0(egg_quarters_sikake_22_31_32_models_geometry_meshes_1_materials, egg_quarters_sikake_22_31_32_models_geometry_meshes_1_display_list) },
    { egg_quarters_sikake_22_31_32_models_geometry_meshes_fields_1(egg_quarters_sikake_22_31_32_models_geometry_meshes_2_materials, egg_quarters_sikake_22_31_32_models_geometry_meshes_2_display_list) },
    { egg_quarters_sikake_22_31_32_models_geometry_meshes_fields_2(egg_quarters_sikake_22_31_32_models_geometry_meshes_3_materials, egg_quarters_sikake_22_31_32_models_geometry_meshes_3_display_list) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg26D/KDasibaModel.inc"
    KDasibaModel_fields_0(egg_quarters_sikake_22_31_32_models_vertex_arrays, NULL, egg_quarters_sikake_22_31_32_models_geometry_meshes, NULL)
};

NJS_TEXNAME egg_quarters_sikake_22_31_32_models_texture_names[3] = {
#include "assets/stg26D/egg_quarters_sikake_22_31_32_models_texture_names.inc"
    { egg_quarters_sikake_22_31_32_models_texture_names_fields_0(egg_quarters_sikake_22_64_label_2) },
    { egg_quarters_sikake_22_31_32_models_texture_names_fields_1(egg_quarters_sikake_31_128_label_2) },
    { egg_quarters_sikake_22_31_32_models_texture_names_fields_2(egg_quarters_sikake_32_64_label_2) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg26D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(egg_quarters_sikake_22_31_32_models_texture_names)
};

Sint16 egg_quarters_sikake_22_31_32_models_signed_halfwords[154] = {
ASSET_egg_quarters_sikake_22_31_32_models_signed_halfwords
};

CnkNormalStream16 egg_quarters_sikake_22_31_32_models_vertex_commands = {
ASSET_egg_quarters_sikake_22_31_32_models_vertex_commands
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg26D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&egg_quarters_sikake_22_31_32_models_vertex_commands, egg_quarters_sikake_22_31_32_models_signed_halfwords)
};

NJS_MATERIAL egg_quarters_sikake_22_31_32_models_ninja_materials[1] = {
ASSET_egg_quarters_sikake_22_31_32_models_ninja_materials
};

Sint16 egg_quarters_sikake_22_31_32_models_model_meshes_1_indices[50] = {
ASSET_egg_quarters_sikake_22_31_32_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_quarters_sikake_22_31_32_models_model_meshes[1] = {
#include "assets/stg26D/egg_quarters_sikake_22_31_32_models_model_meshes.inc"
    { egg_quarters_sikake_22_31_32_models_model_meshes_fields_0(egg_quarters_sikake_22_31_32_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_quarters_sikake_22_31_32_models_model_points[16] = {
ASSET_egg_quarters_sikake_22_31_32_models_model_points
};

NJS_VECTOR egg_quarters_sikake_22_31_32_models_model_normals[16] = {
ASSET_egg_quarters_sikake_22_31_32_models_model_normals
};

NJS_MODEL egg_quarters_sikake_22_31_32_models_model = {
#include "assets/stg26D/egg_quarters_sikake_22_31_32_models_model.inc"
    egg_quarters_sikake_22_31_32_models_model_fields_0(egg_quarters_sikake_22_31_32_models_model_points, egg_quarters_sikake_22_31_32_models_model_normals, (NJS_MESHSET*)&egg_quarters_sikake_22_31_32_models_model_meshes, egg_quarters_sikake_22_31_32_models_ninja_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg26D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&egg_quarters_sikake_22_31_32_models_model, NULL, NULL)
};

#include "assets/stg26D/kdasiba_platform_reso.inc"


#include "common/harmonic_term_gc.h"

extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST DustTextureList;

NJS_TEXLIST *egg_quarters_kdasiba_platform_resources_texture_lists_1[3] = {
#include "assets/stg26D/egg_quarters_kdasiba_platform_resources_texture_lists_1.inc"
    egg_quarters_kdasiba_platform_resources_texture_lists_1_fields_0(&KDasibaTextures, &RingGroupTextures),
};

Float KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
Sint32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern NJS_CNK_MODEL egg_quarters_kdasiba_platform_resources_chunk_model;
extern NJS_TEXLIST egg_quarters_kdasiba_platform_resources_texture_list;
extern char egg_quarters_sikake_22_64_label_3[13];
extern char egg_quarters_sikake_31_128_label_3[14];
extern NJS_TEXNAME egg_quarters_kdasiba_platform_resources_texture_list_names[2];
extern Sint16 egg_quarters_kdasiba_platform_resources_chunk_model_polygons[224];
extern CnkNormalStream24 egg_quarters_kdasiba_platform_resources_chunk_model_vertices;

char egg_quarters_sikake_22_64_label_3[13] __attribute__((aligned(8))) = "sikake_22_64";

char egg_quarters_sikake_31_128_label_3[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME egg_quarters_kdasiba_platform_resources_texture_list_names[2] = {
#include "assets/stg26D/egg_quarters_kdasiba_platform_resources_texture_list_names.inc"
    { egg_quarters_kdasiba_platform_resources_texture_list_names_fields_0(egg_quarters_sikake_22_64_label_3) },
    { egg_quarters_kdasiba_platform_resources_texture_list_names_fields_1(egg_quarters_sikake_31_128_label_3) },
};

NJS_TEXLIST egg_quarters_kdasiba_platform_resources_texture_list = {
#include "assets/stg26D/egg_quarters_kdasiba_platform_resources_texture_list.inc"
    egg_quarters_kdasiba_platform_resources_texture_list_fields_0(egg_quarters_kdasiba_platform_resources_texture_list_names)
};

Sint16 egg_quarters_kdasiba_platform_resources_chunk_model_polygons[224] = {
ASSET_egg_quarters_kdasiba_platform_resources_chunk_model_polygons
};

CnkNormalStream24 egg_quarters_kdasiba_platform_resources_chunk_model_vertices = {
ASSET_egg_quarters_kdasiba_platform_resources_chunk_model_vertices
};

NJS_CNK_MODEL egg_quarters_kdasiba_platform_resources_chunk_model = {
#include "assets/stg26D/egg_quarters_kdasiba_platform_resources_chunk_model.inc"
    egg_quarters_kdasiba_platform_resources_chunk_model_fields_0((Sint32*)&egg_quarters_kdasiba_platform_resources_chunk_model_vertices, egg_quarters_kdasiba_platform_resources_chunk_model_polygons)
};

NJS_TEXLIST *egg_quarters_kdasiba_platform_resources_texture_lists_2[4] = {
#include "assets/stg26D/egg_quarters_kdasiba_platform_resources_texture_lists_2.inc"
    egg_quarters_kdasiba_platform_resources_texture_lists_2_fields_0(&egg_quarters_kdasiba_platform_resources_texture_list, &RingGroupTextures, &DustTextureList),
};

HarmonicTerm egg_quarters_kdasiba_platform_resources_harmonics_1[3] = {
ASSET_egg_quarters_kdasiba_platform_resources_harmonics_1
};

HarmonicTerm egg_quarters_kdasiba_platform_resources_harmonics_2[3] = {
ASSET_egg_quarters_kdasiba_platform_resources_harmonics_2
};

HarmonicTerm egg_quarters_kdasiba_platform_resources_harmonics_3[3] = {
ASSET_egg_quarters_kdasiba_platform_resources_harmonics_3
};

size_assert(CCL_INFO, 48);

CCL_INFO egg_quarters_kdasiba_platform_resources_collision_shapes_1[5] = {
ASSET_egg_quarters_kdasiba_platform_resources_collision_shapes_1
};
CCL_INFO egg_quarters_kdasiba_platform_resources_collision_shapes_2[5] = {
ASSET_egg_quarters_kdasiba_platform_resources_collision_shapes_2
};

Float egg_quarters_emit_solid_motion_fragments_float_one_1 =
ASSET_egg_quarters_emit_solid_motion_fragments_float_one_1
;
Float egg_quarters_emit_solid_motion_fragments_float_one_2 =
ASSET_egg_quarters_emit_solid_motion_fragments_float_one_2
;
Float egg_quarters_kd_door_fragment_velocity =
ASSET_lbl_26_data_AED84
;

#include "samt/ninja/njtexture.h"

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *egg_quarters_ring_texture_registry_texture_lists[4] = {
#include "assets/stg26D/egg_quarters_ring_texture_registry_texture_lists.inc"
    egg_quarters_ring_texture_registry_texture_lists_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

#include "assets/stg26D/ring_texture_registry.inc"

char RingTriggerTaskName[] = {
ASSET_RingTriggerTaskName
};

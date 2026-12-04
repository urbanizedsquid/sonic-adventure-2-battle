#include "assets/stg34D/sikake_22_31_32_models.inc"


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
extern char cannons_core_sonic_sikake_22_31_32_models_sikake_22_64_name[13];
extern char cannons_core_sonic_sikake_22_31_32_models_sikake_31_128_name[14];
extern char cannons_core_sonic_sikake_22_31_32_models_sikake_32_64_name[13];
extern NJS_POINT3 cannons_core_sonic_sikake_22_31_32_models_points_01[16];
extern NJS_VECTOR cannons_core_sonic_sikake_22_31_32_models_vectors_01[16];
extern NJS_TEX cannons_core_sonic_sikake_22_31_32_models_texcoords[40];
extern GJS_ARRAY cannons_core_sonic_sikake_22_31_32_models_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_sonic_sikake_22_31_32_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_sonic_sikake_22_31_32_models_ginja_materials_02[1];
extern GJS_MATERIAL cannons_core_sonic_sikake_22_31_32_models_ginja_materials_03[1];
extern Uint8 cannons_core_sonic_sikake_22_31_32_models_byte_stream_01[64];
extern Uint8 cannons_core_sonic_sikake_22_31_32_models_byte_stream_02[64];
extern Uint8 cannons_core_sonic_sikake_22_31_32_models_byte_stream_03[96];
extern GJS_MESHSET cannons_core_sonic_sikake_22_31_32_models_mesh_sets[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME cannons_core_sonic_sikake_22_31_32_models_texture_names[3];
extern NJS_TEXLIST KDasibaTextures;
extern Sint16 cannons_core_sonic_k_dasiba_chunk_model_polygons[154];
extern CnkNormalStream16 cannons_core_sonic_sikake_22_31_32_models_vertex_commands;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL cannons_core_sonic_sikake_22_31_32_models_ninja_materials[1];
extern Sint16 cannons_core_sonic_sikake_22_31_32_models_model_mesh_sets_polygon_indices[50];
extern NJS_MESHSET_GC24 cannons_core_sonic_sikake_22_31_32_models_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_sonic_sikake_22_31_32_models_points_02[16];
extern NJS_VECTOR cannons_core_sonic_sikake_22_31_32_models_vectors_02[16];
extern NJS_MODEL cannons_core_sonic_sikake_22_31_32_models_model;
extern NJS_OBJECT KDasibaCollision;

char cannons_core_sonic_sikake_22_31_32_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cannons_core_sonic_sikake_22_31_32_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char cannons_core_sonic_sikake_22_31_32_models_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 cannons_core_sonic_sikake_22_31_32_models_points_01[16] = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_points_01
};

NJS_VECTOR cannons_core_sonic_sikake_22_31_32_models_vectors_01[16] = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_vectors_01
};

NJS_TEX cannons_core_sonic_sikake_22_31_32_models_texcoords[40] = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_texcoords
};

GJS_ARRAY cannons_core_sonic_sikake_22_31_32_models_vertex_arrays[4] = {
#include "assets/stg34D/cannons_core_sonic_sikake_22_31_32_models_vertex_arrays.inc"
    { cannons_core_sonic_sikake_22_31_32_models_vertex_arrays_fields_0(cannons_core_sonic_sikake_22_31_32_models_points_01) },
    { cannons_core_sonic_sikake_22_31_32_models_vertex_arrays_fields_1(cannons_core_sonic_sikake_22_31_32_models_vectors_01) },
    { cannons_core_sonic_sikake_22_31_32_models_vertex_arrays_fields_2(cannons_core_sonic_sikake_22_31_32_models_texcoords) },
    { cannons_core_sonic_sikake_22_31_32_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_sonic_sikake_22_31_32_models_ginja_materials_01[10] = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_ginja_materials_01
};

GJS_MATERIAL cannons_core_sonic_sikake_22_31_32_models_ginja_materials_02[1] = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_ginja_materials_02
};

GJS_MATERIAL cannons_core_sonic_sikake_22_31_32_models_ginja_materials_03[1] = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_ginja_materials_03
};

Uint8 cannons_core_sonic_sikake_22_31_32_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_byte_stream_01
};

Uint8 cannons_core_sonic_sikake_22_31_32_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_byte_stream_02
};

Uint8 cannons_core_sonic_sikake_22_31_32_models_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_byte_stream_03
};

GJS_MESHSET cannons_core_sonic_sikake_22_31_32_models_mesh_sets[3] = {
#include "assets/stg34D/cannons_core_sonic_sikake_22_31_32_models_mesh_sets.inc"
    { cannons_core_sonic_sikake_22_31_32_models_mesh_sets_fields_0(cannons_core_sonic_sikake_22_31_32_models_ginja_materials_01, cannons_core_sonic_sikake_22_31_32_models_byte_stream_01) },
    { cannons_core_sonic_sikake_22_31_32_models_mesh_sets_fields_1(cannons_core_sonic_sikake_22_31_32_models_ginja_materials_02, cannons_core_sonic_sikake_22_31_32_models_byte_stream_02) },
    { cannons_core_sonic_sikake_22_31_32_models_mesh_sets_fields_2(cannons_core_sonic_sikake_22_31_32_models_ginja_materials_03, cannons_core_sonic_sikake_22_31_32_models_byte_stream_03) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg34D/KDasibaModel.inc"
    KDasibaModel_fields_0(cannons_core_sonic_sikake_22_31_32_models_vertex_arrays, NULL, cannons_core_sonic_sikake_22_31_32_models_mesh_sets, NULL)
};

NJS_TEXNAME cannons_core_sonic_sikake_22_31_32_models_texture_names[3] = {
#include "assets/stg34D/cannons_core_sonic_sikake_22_31_32_models_texture_names.inc"
    { cannons_core_sonic_sikake_22_31_32_models_texture_names_fields_0(cannons_core_sonic_sikake_22_31_32_models_sikake_22_64_name) },
    { cannons_core_sonic_sikake_22_31_32_models_texture_names_fields_1(cannons_core_sonic_sikake_22_31_32_models_sikake_31_128_name) },
    { cannons_core_sonic_sikake_22_31_32_models_texture_names_fields_2(cannons_core_sonic_sikake_22_31_32_models_sikake_32_64_name) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg34D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(cannons_core_sonic_sikake_22_31_32_models_texture_names)
};

Sint16 cannons_core_sonic_k_dasiba_chunk_model_polygons[154] = {
ASSET_lbl_34_data_16C3E0
};

CnkNormalStream16 cannons_core_sonic_sikake_22_31_32_models_vertex_commands = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_vertex_commands
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg34D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&cannons_core_sonic_sikake_22_31_32_models_vertex_commands, cannons_core_sonic_k_dasiba_chunk_model_polygons)
};

NJS_MATERIAL cannons_core_sonic_sikake_22_31_32_models_ninja_materials[1] = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_ninja_materials
};

Sint16 cannons_core_sonic_sikake_22_31_32_models_model_mesh_sets_polygon_indices[50] = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_sonic_sikake_22_31_32_models_model_mesh_sets[1] = {
#include "assets/stg34D/cannons_core_sonic_sikake_22_31_32_models_model_mesh_sets.inc"
    { cannons_core_sonic_sikake_22_31_32_models_model_mesh_sets_fields_0(cannons_core_sonic_sikake_22_31_32_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_sonic_sikake_22_31_32_models_points_02[16] = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_points_02
};

NJS_VECTOR cannons_core_sonic_sikake_22_31_32_models_vectors_02[16] = {
ASSET_cannons_core_sonic_sikake_22_31_32_models_vectors_02
};

NJS_MODEL cannons_core_sonic_sikake_22_31_32_models_model = {
#include "assets/stg34D/cannons_core_sonic_sikake_22_31_32_models_model.inc"
    cannons_core_sonic_sikake_22_31_32_models_model_fields_0(cannons_core_sonic_sikake_22_31_32_models_points_02, cannons_core_sonic_sikake_22_31_32_models_vectors_02, (NJS_MESHSET*)&cannons_core_sonic_sikake_22_31_32_models_model_mesh_sets, cannons_core_sonic_sikake_22_31_32_models_ninja_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg34D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&cannons_core_sonic_sikake_22_31_32_models_model, NULL, NULL)
};

#include "assets/stg34D/platform_and_ring_eff.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

/* Platform texture slots, fixture model, ring motion and activation trail settings. */

typedef struct {
    s32 frequency;
    f32 amplitude;
} Harmonic;
size_assert(Harmonic, 8);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST shared_dust_texture_list;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *cannons_core_sonic_platform_and_ring_effects_texture_list_table_01[3] = { &KDasibaTextures, &RingGroupTextures, NULL };

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;

s32 KDasibaPhaseStep = 768;

char cannons_core_sonic_platform_and_ring_effects_sikake_22_64_name[13] __attribute__((aligned(8))) = "sikake_22_64";

char cannons_core_sonic_platform_and_ring_effects_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME cannons_core_sonic_platform_and_ring_effects_texture_names[2] = {
#include "assets/stg34D/cannons_core_sonic_platform_and_ring_effects_texture_names.inc"
    { cannons_core_sonic_platform_and_ring_effects_texture_names_fields_0(cannons_core_sonic_platform_and_ring_effects_sikake_22_64_name) },
    { cannons_core_sonic_platform_and_ring_effects_texture_names_fields_1(cannons_core_sonic_platform_and_ring_effects_sikake_31_128_name) },
};

NJS_TEXLIST cannons_core_sonic_platform_and_ring_effects_texture_list = {
#include "assets/stg34D/cannons_core_sonic_platform_and_ring_effects_texture_list.inc"
    cannons_core_sonic_platform_and_ring_effects_texture_list_fields_0(cannons_core_sonic_platform_and_ring_effects_texture_names)
};

Sint16 cannons_core_sonic_platform_and_ring_effects_model_polygons[224] = {
ASSET_cannons_core_sonic_platform_and_ring_effects_model_polygons
};

CnkNormalStream24 cannons_core_sonic_platform_and_ring_effects_vertices = {
ASSET_cannons_core_sonic_platform_and_ring_effects_vertices
};

NJS_CNK_MODEL cannons_core_sonic_platform_and_ring_effects_model = {
#include "assets/stg34D/cannons_core_sonic_platform_and_ring_effects_model.inc"
    cannons_core_sonic_platform_and_ring_effects_model_fields_0((Sint32*)&cannons_core_sonic_platform_and_ring_effects_vertices, cannons_core_sonic_platform_and_ring_effects_model_polygons)
};

NJS_TEXLIST *cannons_core_sonic_platform_and_ring_effects_texture_list_table_02[4] = { &cannons_core_sonic_platform_and_ring_effects_texture_list, &RingGroupTextures, &shared_dust_texture_list, NULL };

Harmonic cannons_core_sonic_platform_and_ring_effects_harmonic_values_01[3] = {
ASSET_cannons_core_sonic_platform_and_ring_effects_harmonic_values_01
};

Harmonic cannons_core_sonic_platform_and_ring_effects_harmonic_values_02[3] = {
ASSET_cannons_core_sonic_platform_and_ring_effects_harmonic_values_02
};

Harmonic cannons_core_sonic_platform_and_ring_effects_harmonic_values_03[3] = {
ASSET_cannons_core_sonic_platform_and_ring_effects_harmonic_values_03
};

CCL_INFO cannons_core_sonic_platform_and_ring_effects_collision_shapes_01[5] = {
ASSET_cannons_core_sonic_platform_and_ring_effects_collision_shapes_01
};

CCL_INFO cannons_core_sonic_platform_and_ring_effects_collision_shapes_02[5] = {
ASSET_cannons_core_sonic_platform_and_ring_effects_collision_shapes_02
};

f32 cannons_core_sonic_kd_door_fragment_scale =
ASSET_lbl_34_data_16CFDC
;

f32 cannons_core_sonic_kd_door_fragment_spread =
ASSET_lbl_34_data_16CFE0
;

f32 cannons_core_sonic_kd_door_fragment_velocity =
ASSET_lbl_34_data_16CFE4
;

NJS_TEXLIST *cannons_core_sonic_platform_and_ring_effects_texture_list_table_03[4] = { &RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures, NULL };

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char cannons_core_sonic_platform_and_ring_effects_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME cannons_core_sonic_platform_and_ring_effects_texture_names_01[1] = {
    { cannons_core_sonic_platform_and_ring_effects_sikake_33_128_name, 0x0u, 0x0u },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg34D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(cannons_core_sonic_platform_and_ring_effects_texture_names_01)
};

NJS_TEXLIST *cannons_core_sonic_platform_and_ring_effects_texture_list_table_04[4] = { &ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures, NULL };

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;

Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase =
ASSET_cannons_core_sonic_platform_and_ring_effects_float_value_04
;

f32 ActivationGCRadiusFactor =
ASSET_cannons_core_sonic_platform_and_ring_effects_float_value_05
;

f32 ActivationGCWidth =
ASSET_cannons_core_sonic_platform_and_ring_effects_float_value_06
;

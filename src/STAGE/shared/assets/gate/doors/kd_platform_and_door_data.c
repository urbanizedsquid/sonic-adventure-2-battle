#ifdef STAGE_35_KD_PLATFORM_AND_DOOR_DATA_BINDINGS
#include "assets/stg35D/sikake_22_31_32_models.inc"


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
extern char cannons_core_eggman_sikake_22_31_32_models_sikake_22_64_name[13];
extern char cannons_core_eggman_sikake_22_31_32_models_sikake_31_128_name[14];
extern char cannons_core_eggman_sikake_22_31_32_models_sikake_32_64_name[13];
extern NJS_POINT3 cannons_core_eggman_sikake_22_31_32_models_points_01[16];
extern NJS_VECTOR cannons_core_eggman_sikake_22_31_32_models_vectors_01[16];
extern NJS_TEX cannons_core_eggman_sikake_22_31_32_models_texcoords[40];
extern GJS_ARRAY cannons_core_eggman_sikake_22_31_32_models_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_eggman_sikake_22_31_32_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_eggman_sikake_22_31_32_models_ginja_materials_02[1];
extern GJS_MATERIAL cannons_core_eggman_sikake_22_31_32_models_ginja_materials_03[1];
extern Uint8 cannons_core_eggman_sikake_22_31_32_models_byte_stream_01[64];
extern Uint8 cannons_core_eggman_sikake_22_31_32_models_byte_stream_02[64];
extern Uint8 cannons_core_eggman_sikake_22_31_32_models_byte_stream_03[96];
extern GJS_MESHSET cannons_core_eggman_sikake_22_31_32_models_mesh_sets[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME cannons_core_eggman_sikake_22_31_32_models_texture_names[3];
extern NJS_TEXLIST KDasibaTextures;
extern Sint16 cannons_core_eggman_k_dasiba_chunk_model_polygons[154];
extern CnkNormalStream16 cannons_core_eggman_sikake_22_31_32_models_vertex_commands;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL cannons_core_eggman_sikake_22_31_32_models_ninja_materials[1];
extern Sint16 cannons_core_eggman_sikake_22_31_32_models_model_mesh_sets_polygon_indices[50];
extern NJS_MESHSET_GC24 cannons_core_eggman_sikake_22_31_32_models_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_eggman_sikake_22_31_32_models_points_02[16];
extern NJS_VECTOR cannons_core_eggman_sikake_22_31_32_models_vectors_02[16];
extern NJS_MODEL cannons_core_eggman_sikake_22_31_32_models_model;
extern NJS_OBJECT KDasibaCollision;

char cannons_core_eggman_sikake_22_31_32_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cannons_core_eggman_sikake_22_31_32_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char cannons_core_eggman_sikake_22_31_32_models_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 cannons_core_eggman_sikake_22_31_32_models_points_01[16] = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_points_01
};

NJS_VECTOR cannons_core_eggman_sikake_22_31_32_models_vectors_01[16] = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_vectors_01
};

NJS_TEX cannons_core_eggman_sikake_22_31_32_models_texcoords[40] = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_texcoords
};

GJS_ARRAY cannons_core_eggman_sikake_22_31_32_models_vertex_arrays[4] = {
#include "assets/stg35D/cannons_core_eggman_sikake_22_31_32_models_vertex_arrays.inc"
    { cannons_core_eggman_sikake_22_31_32_models_vertex_arrays_fields_0(cannons_core_eggman_sikake_22_31_32_models_points_01) },
    { cannons_core_eggman_sikake_22_31_32_models_vertex_arrays_fields_1(cannons_core_eggman_sikake_22_31_32_models_vectors_01) },
    { cannons_core_eggman_sikake_22_31_32_models_vertex_arrays_fields_2(cannons_core_eggman_sikake_22_31_32_models_texcoords) },
    { cannons_core_eggman_sikake_22_31_32_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_eggman_sikake_22_31_32_models_ginja_materials_01[10] = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_ginja_materials_01
};

GJS_MATERIAL cannons_core_eggman_sikake_22_31_32_models_ginja_materials_02[1] = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_ginja_materials_02
};

GJS_MATERIAL cannons_core_eggman_sikake_22_31_32_models_ginja_materials_03[1] = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_ginja_materials_03
};

Uint8 cannons_core_eggman_sikake_22_31_32_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_byte_stream_01
};

Uint8 cannons_core_eggman_sikake_22_31_32_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_byte_stream_02
};

Uint8 cannons_core_eggman_sikake_22_31_32_models_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_byte_stream_03
};

GJS_MESHSET cannons_core_eggman_sikake_22_31_32_models_mesh_sets[3] = {
#include "assets/stg35D/cannons_core_eggman_sikake_22_31_32_models_mesh_sets.inc"
    { cannons_core_eggman_sikake_22_31_32_models_mesh_sets_fields_0(cannons_core_eggman_sikake_22_31_32_models_ginja_materials_01, cannons_core_eggman_sikake_22_31_32_models_byte_stream_01) },
    { cannons_core_eggman_sikake_22_31_32_models_mesh_sets_fields_1(cannons_core_eggman_sikake_22_31_32_models_ginja_materials_02, cannons_core_eggman_sikake_22_31_32_models_byte_stream_02) },
    { cannons_core_eggman_sikake_22_31_32_models_mesh_sets_fields_2(cannons_core_eggman_sikake_22_31_32_models_ginja_materials_03, cannons_core_eggman_sikake_22_31_32_models_byte_stream_03) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg35D/KDasibaModel.inc"
    KDasibaModel_fields_0(cannons_core_eggman_sikake_22_31_32_models_vertex_arrays, NULL, cannons_core_eggman_sikake_22_31_32_models_mesh_sets, NULL)
};

NJS_TEXNAME cannons_core_eggman_sikake_22_31_32_models_texture_names[3] = {
#include "assets/stg35D/cannons_core_eggman_sikake_22_31_32_models_texture_names.inc"
    { cannons_core_eggman_sikake_22_31_32_models_texture_names_fields_0(cannons_core_eggman_sikake_22_31_32_models_sikake_22_64_name) },
    { cannons_core_eggman_sikake_22_31_32_models_texture_names_fields_1(cannons_core_eggman_sikake_22_31_32_models_sikake_31_128_name) },
    { cannons_core_eggman_sikake_22_31_32_models_texture_names_fields_2(cannons_core_eggman_sikake_22_31_32_models_sikake_32_64_name) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg35D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(cannons_core_eggman_sikake_22_31_32_models_texture_names)
};

Sint16 cannons_core_eggman_k_dasiba_chunk_model_polygons[154] = {
ASSET_lbl_35_data_93220
};

CnkNormalStream16 cannons_core_eggman_sikake_22_31_32_models_vertex_commands = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_vertex_commands
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg35D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&cannons_core_eggman_sikake_22_31_32_models_vertex_commands, cannons_core_eggman_k_dasiba_chunk_model_polygons)
};

NJS_MATERIAL cannons_core_eggman_sikake_22_31_32_models_ninja_materials[1] = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_ninja_materials
};

Sint16 cannons_core_eggman_sikake_22_31_32_models_model_mesh_sets_polygon_indices[50] = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_eggman_sikake_22_31_32_models_model_mesh_sets[1] = {
#include "assets/stg35D/cannons_core_eggman_sikake_22_31_32_models_model_mesh_sets.inc"
    { cannons_core_eggman_sikake_22_31_32_models_model_mesh_sets_fields_0(cannons_core_eggman_sikake_22_31_32_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_eggman_sikake_22_31_32_models_points_02[16] = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_points_02
};

NJS_VECTOR cannons_core_eggman_sikake_22_31_32_models_vectors_02[16] = {
ASSET_cannons_core_eggman_sikake_22_31_32_models_vectors_02
};

NJS_MODEL cannons_core_eggman_sikake_22_31_32_models_model = {
#include "assets/stg35D/cannons_core_eggman_sikake_22_31_32_models_model.inc"
    cannons_core_eggman_sikake_22_31_32_models_model_fields_0(cannons_core_eggman_sikake_22_31_32_models_points_02, cannons_core_eggman_sikake_22_31_32_models_vectors_02, (NJS_MESHSET*)&cannons_core_eggman_sikake_22_31_32_models_model_mesh_sets, cannons_core_eggman_sikake_22_31_32_models_ninja_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg35D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&cannons_core_eggman_sikake_22_31_32_models_model, NULL, NULL)
};

/* Bind the shared definitions to the native Stage35 symbols. */
#define cannons_core_knuckles_kd_platform_and_door_texture_list_table_01 stg35_object_texture_groups_pointer_table_02
#define cannons_core_knuckles_kd_platform_and_door_sikake_22_64_name stg35_sikake_22_64_name
#define cannons_core_knuckles_kd_platform_and_door_sikake_31_128_name stg35_sikake_31_128_name
#define cannons_core_knuckles_kd_platform_and_door_texture_names stg35_kd_platform_and_door_data_pointer_table
#define cannons_core_knuckles_kd_platform_and_door_texture_list cannons_core_eggman_kd_platform_and_door_texture_list
#define cannons_core_knuckles_kd_platform_and_door_model_polygons cannons_core_eggman_kd_platform_and_door_model_polygons
#define cannons_core_knuckles_kd_platform_and_door_vertices CannonsCoreEggmanCannonsCoreKnucklesKdPlatformAndDoorVertices
#define cannons_core_knuckles_kd_platform_and_door_model cannons_core_eggman_kd_platform_and_door_model
#define cannons_core_knuckles_kd_platform_and_door_texture_list_table_02 stg35_object_texture_groups_pointer_table_03
#define cannons_core_knuckles_kd_platform_and_door_harmonic_term_values_01 CannonsCoreEggmanKdDoorHarmonicValues_01
#define cannons_core_knuckles_kd_platform_and_door_harmonic_term_values_02 CannonsCoreEggmanKdDoorHarmonicValues_02
#define cannons_core_knuckles_kd_platform_and_door_harmonic_term_values_03 CannonsCoreEggmanKdDoorHarmonicValues_03
#define cannons_core_knuckles_kd_platform_and_door_collision_shapes_01 cannons_core_eggman_kd_platform_and_door_collision_shapes_01
#define cannons_core_knuckles_kd_platform_and_door_collision_shapes_02 cannons_core_eggman_kd_platform_and_door_collision_shapes_02
#define cannons_core_knuckles_kd_door_fragment_scale CannonsCoreEggmanKdDoorFloatValue_01
#define cannons_core_knuckles_kd_door_fragment_spread CannonsCoreEggmanKdDoorFloatValue_02
#define cannons_core_knuckles_kd_door_fragment_velocity CannonsCoreEggmanKdDoorFloatValue_03
#endif

#ifdef STAGE_38_KD_PLATFORM_AND_DOOR_DATA_BINDINGS
#include "assets/stg38D/sikake_22_31_32_models.inc"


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
extern char cannons_core_knuckles_sikake_22_31_32_models_sikake_22_64_texture_name[13];
extern char cannons_core_knuckles_sikake_22_31_32_models_sikake_31_128_texture_name[14];
extern char cannons_core_knuckles_sikake_22_31_32_models_sikake_32_64_texture_name[13];
extern NJS_POINT3 cannons_core_knuckles_sikake_22_31_32_models_points_01[16];
extern NJS_VECTOR cannons_core_knuckles_sikake_22_31_32_models_vectors_01[16];
extern NJS_TEX cannons_core_knuckles_sikake_22_31_32_models_texcoords[40];
extern GJS_ARRAY cannons_core_knuckles_sikake_22_31_32_models_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_02[1];
extern GJS_MATERIAL cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_03[1];
extern Uint8 cannons_core_knuckles_sikake_22_31_32_models_byte_stream_01[64];
extern Uint8 cannons_core_knuckles_sikake_22_31_32_models_byte_stream_02[64];
extern Uint8 cannons_core_knuckles_sikake_22_31_32_models_byte_stream_03[96];
extern GJS_MESHSET cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_01[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME cannons_core_knuckles_sikake_22_31_32_models_texture_names[3];
extern NJS_TEXLIST KDasibaTextures;
extern Sint16 cannons_core_knuckles_k_dasiba_chunk_model_polygons[154];
extern CnkNormalStream16 cannons_core_knuckles_sikake_22_31_32_models_vertex_commands;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL cannons_core_knuckles_sikake_22_31_32_models_ninja_materials[1];
extern Sint16 cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_02_polygon_indices[50];
extern NJS_MESHSET_GC24 cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_02[1];
extern NJS_POINT3 cannons_core_knuckles_sikake_22_31_32_models_points_02[16];
extern NJS_VECTOR cannons_core_knuckles_sikake_22_31_32_models_vectors_02[16];
extern NJS_MODEL cannons_core_knuckles_sikake_22_31_32_models_model;
extern NJS_OBJECT KDasibaCollision;

char cannons_core_knuckles_sikake_22_31_32_models_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cannons_core_knuckles_sikake_22_31_32_models_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char cannons_core_knuckles_sikake_22_31_32_models_sikake_32_64_texture_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 cannons_core_knuckles_sikake_22_31_32_models_points_01[16] = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_points_01
};

NJS_VECTOR cannons_core_knuckles_sikake_22_31_32_models_vectors_01[16] = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_vectors_01
};

NJS_TEX cannons_core_knuckles_sikake_22_31_32_models_texcoords[40] = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_texcoords
};

GJS_ARRAY cannons_core_knuckles_sikake_22_31_32_models_vertex_arrays[4] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_22_31_32_models_vertex_arrays.inc"
    { cannons_core_knuckles_sikake_22_31_32_models_vertex_arrays_fields_0(cannons_core_knuckles_sikake_22_31_32_models_points_01) },
    { cannons_core_knuckles_sikake_22_31_32_models_vertex_arrays_fields_1(cannons_core_knuckles_sikake_22_31_32_models_vectors_01) },
    { cannons_core_knuckles_sikake_22_31_32_models_vertex_arrays_fields_2(cannons_core_knuckles_sikake_22_31_32_models_texcoords) },
    { cannons_core_knuckles_sikake_22_31_32_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_01[10] = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_01
};

GJS_MATERIAL cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_02[1] = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_02
};

GJS_MATERIAL cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_03[1] = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_03
};

Uint8 cannons_core_knuckles_sikake_22_31_32_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_byte_stream_01
};

Uint8 cannons_core_knuckles_sikake_22_31_32_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_byte_stream_02
};

Uint8 cannons_core_knuckles_sikake_22_31_32_models_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_byte_stream_03
};

GJS_MESHSET cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_01[3] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_01.inc"
    { cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_01_fields_0(cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_01, cannons_core_knuckles_sikake_22_31_32_models_byte_stream_01) },
    { cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_01_fields_1(cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_02, cannons_core_knuckles_sikake_22_31_32_models_byte_stream_02) },
    { cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_01_fields_2(cannons_core_knuckles_sikake_22_31_32_models_ginja_materials_03, cannons_core_knuckles_sikake_22_31_32_models_byte_stream_03) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg38D/KDasibaModel.inc"
    KDasibaModel_fields_0(cannons_core_knuckles_sikake_22_31_32_models_vertex_arrays, NULL, cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_01, NULL)
};

NJS_TEXNAME cannons_core_knuckles_sikake_22_31_32_models_texture_names[3] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_22_31_32_models_texture_names.inc"
    { cannons_core_knuckles_sikake_22_31_32_models_texture_names_fields_0(cannons_core_knuckles_sikake_22_31_32_models_sikake_22_64_texture_name) },
    { cannons_core_knuckles_sikake_22_31_32_models_texture_names_fields_1(cannons_core_knuckles_sikake_22_31_32_models_sikake_31_128_texture_name) },
    { cannons_core_knuckles_sikake_22_31_32_models_texture_names_fields_2(cannons_core_knuckles_sikake_22_31_32_models_sikake_32_64_texture_name) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg38D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(cannons_core_knuckles_sikake_22_31_32_models_texture_names)
};

Sint16 cannons_core_knuckles_k_dasiba_chunk_model_polygons[154] = {
ASSET_lbl_38_data_A83A0
};

CnkNormalStream16 cannons_core_knuckles_sikake_22_31_32_models_vertex_commands = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_vertex_commands
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg38D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&cannons_core_knuckles_sikake_22_31_32_models_vertex_commands, cannons_core_knuckles_k_dasiba_chunk_model_polygons)
};

NJS_MATERIAL cannons_core_knuckles_sikake_22_31_32_models_ninja_materials[1] = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_ninja_materials
};

Sint16 cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_02_polygon_indices[50] = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_02_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_02[1] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_02.inc"
    { cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_02_fields_0(cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_knuckles_sikake_22_31_32_models_points_02[16] = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_points_02
};

NJS_VECTOR cannons_core_knuckles_sikake_22_31_32_models_vectors_02[16] = {
ASSET_cannons_core_knuckles_sikake_22_31_32_models_vectors_02
};

NJS_MODEL cannons_core_knuckles_sikake_22_31_32_models_model = {
#include "assets/stg38D/cannons_core_knuckles_sikake_22_31_32_models_model.inc"
    cannons_core_knuckles_sikake_22_31_32_models_model_fields_0(cannons_core_knuckles_sikake_22_31_32_models_points_02, cannons_core_knuckles_sikake_22_31_32_models_vectors_02, (NJS_MESHSET*)&cannons_core_knuckles_sikake_22_31_32_models_mesh_sets_02, cannons_core_knuckles_sikake_22_31_32_models_ninja_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg38D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&cannons_core_knuckles_sikake_22_31_32_models_model, NULL, NULL)
};
#endif

#include "src/STAGE/shared/assets/gate/doors/kd_platform_and_door_data.inc"

#ifdef STAGE_35_KD_PLATFORM_AND_DOOR_DATA_BINDINGS

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;
NJS_TEXLIST *cannons_core_eggman_ring_trigger_texture_list_table[4] = {
#include "assets/stg35D/cannons_core_eggman_ring_trigger_texture_list_table.inc"
    cannons_core_eggman_ring_trigger_texture_list_table_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};
char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";
#endif

#ifdef STAGE_38_KD_PLATFORM_AND_DOOR_DATA_BINDINGS

#include "assets/stg38D/ring_and_activation_t.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *CannonsCoreKnucklesRingAndActivationTexturesTextureListPointers_01[4] = { &RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures, NULL };

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char cannons_core_knuckles_ring_and_activation_textures_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME CannonsCoreKnucklesRingAndActivationTexturesTextureNames[1] = {
#include "assets/stg38D/CannonsCoreKnucklesRingAndActivationTexturesTextureNames.inc"
    { CannonsCoreKnucklesRingAndActivationTexturesTextureNames_fields_0(cannons_core_knuckles_ring_and_activation_textures_sikake_33_128_texture_name) },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg38D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(CannonsCoreKnucklesRingAndActivationTexturesTextureNames)
};

NJS_TEXLIST *CannonsCoreKnucklesRingAndActivationTexturesTextureListPointers_02[4] = { &ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures, NULL };

Uint32 ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;

Uint32 ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

Float ActivationGCRadiusBase =
ASSET_CannonsCoreKnucklesActivationGCRadiusBase
;

Float ActivationGCRadiusFactor =
ASSET_CannonsCoreKnucklesActivationGCRadiusFactor
;

#include "samt/core.h"

f32 ActivationGCWidth =
ASSET_CannonsCoreKnucklesActivationGCWidth
;
#endif

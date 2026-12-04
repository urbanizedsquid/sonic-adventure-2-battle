#include "assets/stg48D/scenery_fixture_and_solid_models.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/ninja/njbasic.h"
#include "samt/core.h"
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include "OBJECT/wphole.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/set.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct SolidShakeHarmonic {
    int frequency;
    f32 amplitude;
} SolidShakeHarmonic;

extern NJS_TEXLIST RingGroupTextures;
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST hidden_base_2p_assets_145498_texture_list;

char hidden_base_2p_scenery_fixture_and_solid_models_sikake_22_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_22_64";

char hidden_base_2p_scenery_fixture_and_solid_models_sikake_31_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_31_128";

char hidden_base_2p_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 hidden_base_2p_scenery_fixture_and_solid_models_positions_01[16] = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_positions_01
};

NJS_VECTOR hidden_base_2p_scenery_fixture_and_solid_models_normals_01[16] = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_normals_01
};

NJS_TEX hidden_base_2p_scenery_fixture_and_solid_models_uvs_02[40] = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_uvs_02
};

GJS_ARRAY hidden_base_2p_scenery_fixture_and_solid_models_vertex_arrays[4] = {
#include "assets/stg48D/hidden/base_2p_scenery_fixture_and_solid_models_vertex_arrays.inc"
    base_2p_scenery_fixture_and_solid_models_vertex_arrays_fields_0(hidden_base_2p_scenery_fixture_and_solid_models_positions_01, hidden_base_2p_scenery_fixture_and_solid_models_normals_01, hidden_base_2p_scenery_fixture_and_solid_models_uvs_02),
};

GJS_MATERIAL hidden_base_2p_scenery_fixture_and_solid_models_mesh_materials[10] = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_mesh_materials
};

GJS_MATERIAL hidden_base_2p_scenery_fixture_and_solid_models_mesh_materials_01[1] = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_mesh_materials_01
};

GJS_MATERIAL hidden_base_2p_scenery_fixture_and_solid_models_mesh_materials_02[1] = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_mesh_materials_02
};

Uint8 hidden_base_2p_scenery_fixture_and_solid_models_display_list[64] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_display_list
};

Uint8 hidden_base_2p_scenery_fixture_and_solid_models_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_display_list_01
};

Uint8 hidden_base_2p_scenery_fixture_and_solid_models_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_display_list_02
};

GJS_MESHSET hidden_base_2p_scenery_fixture_and_solid_models_mesh_sets_01[3] = {
#include "assets/stg48D/hidden/base_2p_scenery_fixture_and_solid_models_mesh_sets_01.inc"
    { base_2p_scenery_fixture_and_solid_models_mesh_sets_01_fields_0(hidden_base_2p_scenery_fixture_and_solid_models_mesh_materials, hidden_base_2p_scenery_fixture_and_solid_models_display_list) },
    { base_2p_scenery_fixture_and_solid_models_mesh_sets_01_fields_1(hidden_base_2p_scenery_fixture_and_solid_models_mesh_materials_01, hidden_base_2p_scenery_fixture_and_solid_models_display_list_01) },
    { base_2p_scenery_fixture_and_solid_models_mesh_sets_01_fields_2(hidden_base_2p_scenery_fixture_and_solid_models_mesh_materials_02, hidden_base_2p_scenery_fixture_and_solid_models_display_list_02) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg48D/KDasibaModel.inc"
    KDasibaModel_fields_0(hidden_base_2p_scenery_fixture_and_solid_models_vertex_arrays, NULL, hidden_base_2p_scenery_fixture_and_solid_models_mesh_sets_01, NULL)
};

NJS_TEXNAME hidden_base_2p_scenery_fixture_and_solid_models_texture_names_01[3] = {
    { hidden_base_2p_scenery_fixture_and_solid_models_sikake_22_64_texture_name_01, 0x0u, 0x0u },
    { hidden_base_2p_scenery_fixture_and_solid_models_sikake_31_128_texture_name_01, 0x0u, 0x0u },
    { hidden_base_2p_sikake_32_64_name, 0x0u, 0x0u }
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg48D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(hidden_base_2p_scenery_fixture_and_solid_models_texture_names_01)
};

Sint16 hidden_base_2p_k_dasiba_chunk_model_polygons[154] = {
ASSET_lbl_48_data_114D20
};

CnkNormalStream16 hidden_base_2p_scenery_fixture_and_solid_models_vertices_01 = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_vertices_01
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg48D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&hidden_base_2p_scenery_fixture_and_solid_models_vertices_01, hidden_base_2p_k_dasiba_chunk_model_polygons)
};

NJS_MATERIAL hidden_base_2p_scenery_fixture_and_solid_models_materials[1] = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_materials
};

Sint16 hidden_base_2p_scenery_fixture_and_solid_models_mesh_sets_polygon_indices[50] = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 hidden_base_2p_scenery_fixture_and_solid_models_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_scenery_fixture_and_solid_models_mesh_sets.inc"
    { hidden_base_2p_scenery_fixture_and_solid_models_mesh_sets_fields_0(hidden_base_2p_scenery_fixture_and_solid_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_2p_scenery_fixture_and_solid_models_positions[16] = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_positions
};

NJS_VECTOR hidden_base_2p_scenery_fixture_and_solid_models_normals[16] = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_normals
};

NJS_MODEL hidden_base_2p_scenery_fixture_and_solid_models_model = {
#include "assets/stg48D/hidden_base_2p_scenery_fixture_and_solid_models_model.inc"
    hidden_base_2p_scenery_fixture_and_solid_models_model_fields_0(hidden_base_2p_scenery_fixture_and_solid_models_positions, hidden_base_2p_scenery_fixture_and_solid_models_normals, (NJS_MESHSET*)&hidden_base_2p_scenery_fixture_and_solid_models_mesh_sets, hidden_base_2p_scenery_fixture_and_solid_models_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg48D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&hidden_base_2p_scenery_fixture_and_solid_models_model, NULL, NULL)
};

NJS_TEXLIST *hidden_base_2p_scenery_fixture_and_solid_models_texture_list_table_01[3] = { &KDasibaTextures, &RingGroupTextures, NULL };

f32 KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;

s32 KDasibaPhaseStep =
ASSET_KDasibaPhaseStep
;

char hidden_base_2p_scenery_fixture_and_solid_models_sikake_22_64_texture_name_02[13] __attribute__((aligned(32))) = "sikake_22_64";

char hidden_base_2p_scenery_fixture_and_solid_models_sikake_31_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME hidden_base_2p_scenery_fixture_and_solid_models_texture_names_02[2] = { { hidden_base_2p_scenery_fixture_and_solid_models_sikake_22_64_texture_name_02, 0x0u, 0x0u }, { hidden_base_2p_scenery_fixture_and_solid_models_sikake_31_128_texture_name_02, 0x0u, 0x0u } };

NJS_TEXLIST F066Textures = {
#include "assets/stg48D/F066Textures.inc"
    F066Textures_fields_0(hidden_base_2p_scenery_fixture_and_solid_models_texture_names_02)
};

Sint16 F066Model_polygon_list[224] = {
ASSET_lbl_48_data_1152C0
};

CnkNormalStream24 hidden_base_2p_scenery_fixture_and_solid_models_vertices_02 = {
ASSET_hidden_base_2p_scenery_fixture_and_solid_models_vertices_02
};

NJS_CNK_MODEL F066Model = {
#include "assets/stg48D/F066Model.inc"
    F066Model_fields_0((Sint32*)&hidden_base_2p_scenery_fixture_and_solid_models_vertices_02, F066Model_polygon_list)
};

NJS_TEXLIST *hidden_base_2p_scenery_fixture_and_solid_models_texture_list_table_02[4] = { &F066Textures, &RingGroupTextures, &hidden_base_2p_assets_145498_texture_list, NULL };

SolidShakeHarmonic F066ShakeFirst[3] = {
ASSET_F066ShakeFirst
};

SolidShakeHarmonic F066ShakeSecond[3] = {
ASSET_F066ShakeSecond
};

SolidShakeHarmonic F066ShakeZ[3] = {
ASSET_F066ShakeZ
};

CCL_INFO F066VerticalCollision[5] = {
ASSET_F066VerticalCollision
};

CCL_INFO F066HorizontalCollision[5] = {
ASSET_F066HorizontalCollision
};

Float F066FragmentBaseScale =
ASSET_F066FragmentBaseScale
;

Float F066FragmentRandomScale =
ASSET_F066FragmentRandomScale
;

Float F066FragmentSpeed =
ASSET_F066FragmentSpeed
;

NJS_TEXLIST *hidden_base_2p_scenery_fixture_and_solid_models_texture_list_table_03[4] = { &RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures, NULL };

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char hidden_base_2p_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME hidden_base_2p_scenery_fixture_and_solid_models_texture_names_03[1] = { { hidden_base_2p_sikake_33_128_name, 0u, 0u } };

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg48D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(hidden_base_2p_scenery_fixture_and_solid_models_texture_names_03)
};

NJS_TEXLIST *hidden_base_2p_scenery_fixture_and_solid_models_texture_list_table_04[4] = {
    &ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures, NULL,
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;

Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;

f32 ActivationGCRadiusBase = 10.0f;

f32 ActivationGCRadiusFactor = 4.0f;

Float ActivationGCWidth = 0.400000006f;

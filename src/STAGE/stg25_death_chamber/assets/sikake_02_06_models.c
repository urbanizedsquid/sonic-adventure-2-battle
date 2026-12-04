#include "assets/stg25D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#include "include/MAIN/chunk_texture_animation.h"

#include "common/model_render_info.h"

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SikakeUvKeys;
size_assert(SikakeUvKeys, 48);

extern NJS_TEXLIST dash_pad_base_texture_list;

SikakeUvKeys death_chamber_sikake_02_06_models_sikake_uv_keys_records = {
ASSET_death_chamber_sikake_02_06_models_sikake_uv_keys_records
};

ChunkMaterialAnimationGC death_chamber_dash_pad_material_animation = {
#include "assets/stg25D/death_chamber_dash_pad_material_animation.inc"
    death_chamber_dash_pad_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&death_chamber_sikake_02_06_models_sikake_uv_keys_records, NULL, NULL, NULL)
};

ModelRenderInfo death_chamber_dash_pad_cached_model = {
#include "assets/stg25D/death_chamber_dash_pad_cached_model.inc"
    death_chamber_dash_pad_cached_model_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO death_chamber_sikake_02_06_models_collision_shapes = {
ASSET_death_chamber_sikake_02_06_models_collision_shapes
};

#include "assets/stg00D/mobile_land_models_materials.inc"
#include "assets/stg00D/mobile_land_models_vertex_streams.inc"
#include "assets/stg00D/uv_program_and_info.inc"
#include "assets/stg25D/death_chamber_stage_ninja.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include "include/MAIN/chunk_texture_animation.h"
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvFirstStrip;
typedef char AssertMobileLandUvFirstStripSize[(sizeof(MobileLandUvFirstStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvSecondStrip;
typedef char AssertMobileLandUvSecondStripSize[(sizeof(MobileLandUvSecondStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvThirdStrip;
typedef char AssertMobileLandUvThirdStripSize[(sizeof(MobileLandUvThirdStrip) == 20) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    MobileLandUvFirstStrip strip0;
    MobileLandUvSecondStrip strip1;
    MobileLandUvThirdStrip strip2;
} MobileLandThreeStripUvProgram;
typedef char AssertMobileLandThreeStripUvProgramSize[(sizeof(MobileLandThreeStripUvProgram) == 64) ? 1 : -1];

extern char TextureNameSikake0764[13];
extern NJS_TEXNAME death_chamber_stage_texture_names_35[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_34[52];
extern CnkDiffuseStream8 death_chamber_stage_vertex_commands_34;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;
extern MobileLandThreeStripUvProgram death_chamber_stage_resource_uvattribute_program_102_be0_records_bank;
extern ChunkMaterialAnimationGC ModelAnimationMaterials;
extern char TextureNameSikake0664[13];
extern char TextureNameSikake0864[13];
extern NJS_TEXNAME death_chamber_stage_texture_names_36[2];
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_35[238];
extern CnkNormalStream28 death_chamber_stage_vertex_commands_35;
extern NJS_CNK_MODEL ModelAnimationStaticModel;
extern NJS_MATERIAL death_chamber_stage_ninja_materials_1[4];
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_36[58];
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_37[6];
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_38[14];
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_39[6];
extern NJS_TEX death_chamber_stage_texcoords_3[46];
extern NJS_TEX death_chamber_stage_texcoords_4[4];
extern NJS_TEX death_chamber_stage_texcoords_5[10];
extern NJS_TEX death_chamber_stage_texcoords_6[4];
extern NJS_MESHSET_GC24 death_chamber_stage_basic_mesh_sets_1[4];
extern NJS_POINT3 death_chamber_stage_points_3[26];
extern NJS_VECTOR death_chamber_stage_vectors_7[26];
extern NJS_MODEL death_chamber_stage_ninja_models_1;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL death_chamber_stage_ninja_materials_2[1];
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_40[16];
extern NJS_TEX death_chamber_stage_texcoords_7[12];
extern NJS_MESHSET_GC24 death_chamber_stage_basic_mesh_sets_2[1];
extern NJS_POINT3 death_chamber_stage_points_4[8];
extern NJS_VECTOR death_chamber_stage_vectors_8[8];
extern NJS_MODEL death_chamber_stage_ninja_models_2;

char TextureNameSikake0764[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME death_chamber_stage_texture_names_35[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_35.inc"
    { death_chamber_stage_texture_names_35_fields_0(TextureNameSikake0764) },
};

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg25D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(death_chamber_stage_texture_names_35)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_34[52] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_1
};

CnkDiffuseStream8 death_chamber_stage_vertex_commands_34 = {
ASSET_basic_test_mobile_land_models_vertex_commands_1
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg25D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&death_chamber_stage_vertex_commands_34, death_chamber_stage_resource_signed_halfwords_bank_34)
};

MobileLandThreeStripUvProgram death_chamber_stage_resource_uvattribute_program_102_be0_records_bank = {
ASSET_death_chamber_stage_resource_uvattribute_program_records_bank
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg25D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&death_chamber_stage_resource_uvattribute_program_102_be0_records_bank, NULL, NULL, NULL)
};

char TextureNameSikake0664[13] __attribute__((aligned(4))) = "sikake_06_64";

char TextureNameSikake0864[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME death_chamber_stage_texture_names_36[2] = {
#include "assets/stg25D/death_chamber_stage_texture_names_36.inc"
    { death_chamber_stage_texture_names_36_fields_0(TextureNameSikake0664) },
    { death_chamber_stage_texture_names_36_fields_1(TextureNameSikake0864) },
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg25D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(death_chamber_stage_texture_names_36)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_35[238] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_2
};

CnkNormalStream28 death_chamber_stage_vertex_commands_35 = {
ASSET_basic_test_mobile_land_models_vertex_commands_2
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg25D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&death_chamber_stage_vertex_commands_35, death_chamber_stage_resource_signed_halfwords_bank_35)
};

NJS_MATERIAL death_chamber_stage_ninja_materials_1[4] = {
ASSET_basic_test_mobile_land_models_ninja_materials_1
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_36[58] = {
ASSET_basic_test_mobile_land_models_indices_1
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_37[6] = {
ASSET_basic_test_mobile_land_models_indices_2
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_38[14] = {
ASSET_basic_test_mobile_land_models_indices_3
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_39[6] = {
ASSET_basic_test_mobile_land_models_indices_4
};

NJS_TEX death_chamber_stage_texcoords_3[46] = {
ASSET_basic_test_mobile_land_models_texcoords_1
};

NJS_TEX death_chamber_stage_texcoords_4[4] = {
ASSET_basic_test_mobile_land_models_texcoords_2
};

NJS_TEX death_chamber_stage_texcoords_5[10] = {
ASSET_basic_test_mobile_land_models_texcoords_3
};

NJS_TEX death_chamber_stage_texcoords_6[4] = {
ASSET_basic_test_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 death_chamber_stage_basic_mesh_sets_1[4] = {
#include "assets/stg25D/death_chamber_stage_basic_mesh_sets_1.inc"
    { death_chamber_stage_basic_mesh_sets_1_fields_0(death_chamber_stage_resource_signed_halfwords_bank_36, NULL, NULL, NULL, death_chamber_stage_texcoords_3) },
    { death_chamber_stage_basic_mesh_sets_1_fields_1(death_chamber_stage_resource_signed_halfwords_bank_37, NULL, NULL, NULL, death_chamber_stage_texcoords_4) },
    { death_chamber_stage_basic_mesh_sets_1_fields_2(death_chamber_stage_resource_signed_halfwords_bank_38, NULL, NULL, NULL, death_chamber_stage_texcoords_5) },
    { death_chamber_stage_basic_mesh_sets_1_fields_3(death_chamber_stage_resource_signed_halfwords_bank_39, NULL, NULL, NULL, death_chamber_stage_texcoords_6) },
};

NJS_POINT3 death_chamber_stage_points_3[26] = {
ASSET_basic_test_mobile_land_models_points_1
};

NJS_VECTOR death_chamber_stage_vectors_7[26] = {
ASSET_basic_test_mobile_land_models_normals_1
};

NJS_MODEL death_chamber_stage_ninja_models_1 = {
#include "assets/stg25D/death_chamber_stage_ninja_models_1.inc"
    death_chamber_stage_ninja_models_1_fields_0(death_chamber_stage_points_3, death_chamber_stage_vectors_7, (NJS_MESHSET*)&death_chamber_stage_basic_mesh_sets_1, death_chamber_stage_ninja_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg25D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&death_chamber_stage_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL death_chamber_stage_ninja_materials_2[1] = {
ASSET_basic_test_mobile_land_models_ninja_materials_2
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_40[16] = {
ASSET_basic_test_mobile_land_models_indices_5
};

NJS_TEX death_chamber_stage_texcoords_7[12] = {
ASSET_basic_test_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 death_chamber_stage_basic_mesh_sets_2[1] = {
#include "assets/stg25D/death_chamber_stage_basic_mesh_sets_2.inc"
    { death_chamber_stage_basic_mesh_sets_2_fields_0(death_chamber_stage_resource_signed_halfwords_bank_40, NULL, NULL, NULL, death_chamber_stage_texcoords_7) },
};

NJS_POINT3 death_chamber_stage_points_4[8] = {
ASSET_basic_test_mobile_land_models_points_2
};

NJS_VECTOR death_chamber_stage_vectors_8[8] = {
ASSET_basic_test_mobile_land_models_normals_2
};

NJS_MODEL death_chamber_stage_ninja_models_2 = {
#include "assets/stg25D/death_chamber_stage_ninja_models_2.inc"
    death_chamber_stage_ninja_models_2_fields_0(death_chamber_stage_points_4, death_chamber_stage_vectors_8, (NJS_MESHSET*)&death_chamber_stage_basic_mesh_sets_2, death_chamber_stage_ninja_materials_2)
};

/* Fixed three-strip resource implements the canonical variable-length stream. */
static_assert(offsetof(MobileLandThreeStripUvProgram, stripnum) == offsetof(ChunkAnimationKeys, stripCount));
static_assert(offsetof(MobileLandThreeStripUvProgram, stride) == offsetof(ChunkAnimationKeys, frameCount));
static_assert(offsetof(MobileLandThreeStripUvProgram, strip0) == offsetof(ChunkAnimationKeys, records));
size_assert(MobileLandThreeStripUvProgram, 64);
static_assert(offsetof(MobileLandUvFirstStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvFirstStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvFirstStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvFirstStrip, 20);
static_assert(offsetof(MobileLandUvSecondStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvSecondStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvSecondStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvSecondStrip, 20);
static_assert(offsetof(MobileLandUvThirdStrip, plistoff) == offsetof(ChunkUVStrip, polygonOffset));
static_assert(offsetof(MobileLandUvThirdStrip, adduvnum) == offsetof(ChunkUVStrip, vertexCount));
static_assert(offsetof(MobileLandUvThirdStrip, frames) == offsetof(ChunkUVStrip, keys));
size_assert(MobileLandUvThirdStrip, 20);

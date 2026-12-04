#include "assets/stg00D/mobile_land_models_materials.inc"
#include "assets/stg00D/mobile_land_models.inc"
#include "assets/stg00D/mobile_land_models_vertex_streams.inc"
#include "assets/stg00D/uv_program_and_info.inc"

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

#include <OBJECT/chunk_geometry.h>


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

extern char basic_test_sikake_07_64_label[13];
extern NJS_TEXNAME basic_test_mobile_land_models_texture_names_1[1];
extern NJS_TEXLIST shared_diffuse_geometry_texture_list;
extern Sint16 basic_test_mobile_land_models_signed_halfwords_1[52];
extern CnkDiffuseStream8 basic_test_mobile_land_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_diffuse_geometry_chunk_models;
extern MobileLandThreeStripUvProgram basic_test_mobile_land_models_uvattribute_program_102_be0_records;
extern ChunkMaterialAnimationGC shared_uv_program_and_info_uv_animation;
extern char basic_test_sikake_06_64_label_2[13];
extern char basic_test_sikake_08_64_label_2[13];
extern NJS_TEXNAME basic_test_mobile_land_models_texture_names_2[2];
extern NJS_TEXLIST shared_uv_program_and_info_texture_list;
extern Sint16 basic_test_mobile_land_models_signed_halfwords_2[238];
extern CnkNormalStream28 basic_test_mobile_land_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_basic_chunk_geometry_chunk_models;
extern NJS_MATERIAL basic_test_mobile_land_models_ninja_materials_1[4];
extern Sint16 basic_test_mobile_land_models_indices_1[58];
extern Sint16 basic_test_mobile_land_models_indices_2[6];
extern Sint16 basic_test_mobile_land_models_indices_3[14];
extern Sint16 basic_test_mobile_land_models_indices_4[6];
extern NJS_TEX basic_test_mobile_land_models_texcoords_1[46];
extern NJS_TEX basic_test_mobile_land_models_texcoords_2[4];
extern NJS_TEX basic_test_mobile_land_models_texcoords_3[10];
extern NJS_TEX basic_test_mobile_land_models_texcoords_4[4];
extern NJS_MESHSET_GC24 basic_test_mobile_land_models_model_1_meshes[4];
extern NJS_POINT3 basic_test_mobile_land_models_points_1[26];
extern NJS_VECTOR basic_test_mobile_land_models_normals_1[26];
extern NJS_MODEL basic_test_mobile_land_models_model_1;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL basic_test_mobile_land_models_ninja_materials_2[1];
extern Sint16 basic_test_mobile_land_models_indices_5[16];
extern NJS_TEX basic_test_mobile_land_models_texcoords_5[12];
extern NJS_MESHSET_GC24 basic_test_mobile_land_models_model_2_meshes[1];
extern NJS_POINT3 basic_test_mobile_land_models_points_2[8];
extern NJS_VECTOR basic_test_mobile_land_models_normals_2[8];
extern NJS_MODEL basic_test_mobile_land_models_model_2;

char basic_test_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME basic_test_mobile_land_models_texture_names_1[1] = {
#include "assets/stg00D/basic_test_mobile_land_models_texture_names_1.inc"
    { basic_test_mobile_land_models_texture_names_1_fields_0(basic_test_sikake_07_64_label) },
};

NJS_TEXLIST shared_diffuse_geometry_texture_list = {
#include "assets/stg00D/shared_diffuse_geometry_texture_list.inc"
    shared_diffuse_geometry_texture_list_fields_0(basic_test_mobile_land_models_texture_names_1)
};

Sint16 basic_test_mobile_land_models_signed_halfwords_1[52] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_1
};

CnkDiffuseStream8 basic_test_mobile_land_models_vertex_commands_1 = {
ASSET_basic_test_mobile_land_models_vertex_commands_1
};

NJS_CNK_MODEL shared_diffuse_geometry_chunk_models = {
#include "assets/stg00D/shared_diffuse_geometry_chunk_models.inc"
    shared_diffuse_geometry_chunk_models_fields_0((Sint32*)&basic_test_mobile_land_models_vertex_commands_1, basic_test_mobile_land_models_signed_halfwords_1)
};

MobileLandThreeStripUvProgram basic_test_mobile_land_models_uvattribute_program_102_be0_records = {
ASSET_basic_test_mobile_land_models_uvattribute_program_records
};

ChunkMaterialAnimationGC shared_uv_program_and_info_uv_animation = {
#include "assets/stg00D/shared_uv_program_and_info_resource_payload.inc"
    shared_uv_program_and_info_resource_payload_fields_0(NULL, (const ChunkAnimationKeys *)&basic_test_mobile_land_models_uvattribute_program_102_be0_records, NULL, NULL, NULL)
};

char basic_test_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

char basic_test_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME basic_test_mobile_land_models_texture_names_2[2] = {
#include "assets/stg00D/basic_test_mobile_land_models_texture_names_2.inc"
    { basic_test_mobile_land_models_texture_names_2_fields_0(basic_test_sikake_06_64_label_2) },
    { basic_test_mobile_land_models_texture_names_2_fields_1(basic_test_sikake_08_64_label_2) },
};

NJS_TEXLIST shared_uv_program_and_info_texture_list = {
#include "assets/stg00D/shared_uv_program_and_info_texture_list.inc"
    shared_uv_program_and_info_texture_list_fields_0(basic_test_mobile_land_models_texture_names_2)
};

Sint16 basic_test_mobile_land_models_signed_halfwords_2[238] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_2
};

CnkNormalStream28 basic_test_mobile_land_models_vertex_commands_2 = {
ASSET_basic_test_mobile_land_models_vertex_commands_2
};

NJS_CNK_MODEL shared_basic_chunk_geometry_chunk_models = {
#include "assets/stg00D/shared_basic_chunk_geometry_chunk_models.inc"
    shared_basic_chunk_geometry_chunk_models_fields_0((Sint32*)&basic_test_mobile_land_models_vertex_commands_2, basic_test_mobile_land_models_signed_halfwords_2)
};

NJS_MATERIAL basic_test_mobile_land_models_ninja_materials_1[4] = {
ASSET_basic_test_mobile_land_models_ninja_materials_1
};

Sint16 basic_test_mobile_land_models_indices_1[58] = {
ASSET_basic_test_mobile_land_models_indices_1
};

Sint16 basic_test_mobile_land_models_indices_2[6] = {
ASSET_basic_test_mobile_land_models_indices_2
};

Sint16 basic_test_mobile_land_models_indices_3[14] = {
ASSET_basic_test_mobile_land_models_indices_3
};

Sint16 basic_test_mobile_land_models_indices_4[6] = {
ASSET_basic_test_mobile_land_models_indices_4
};

NJS_TEX basic_test_mobile_land_models_texcoords_1[46] = {
ASSET_basic_test_mobile_land_models_texcoords_1
};

NJS_TEX basic_test_mobile_land_models_texcoords_2[4] = {
ASSET_basic_test_mobile_land_models_texcoords_2
};

NJS_TEX basic_test_mobile_land_models_texcoords_3[10] = {
ASSET_basic_test_mobile_land_models_texcoords_3
};

NJS_TEX basic_test_mobile_land_models_texcoords_4[4] = {
ASSET_basic_test_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 basic_test_mobile_land_models_model_1_meshes[4] = {
#include "assets/stg00D/basic_test_mobile_land_models_model_1_meshes.inc"
    { basic_test_mobile_land_models_model_1_meshes_fields_0(basic_test_mobile_land_models_indices_1, NULL, NULL, NULL, basic_test_mobile_land_models_texcoords_1) },
    { basic_test_mobile_land_models_model_1_meshes_fields_1(basic_test_mobile_land_models_indices_2, NULL, NULL, NULL, basic_test_mobile_land_models_texcoords_2) },
    { basic_test_mobile_land_models_model_1_meshes_fields_2(basic_test_mobile_land_models_indices_3, NULL, NULL, NULL, basic_test_mobile_land_models_texcoords_3) },
    { basic_test_mobile_land_models_model_1_meshes_fields_3(basic_test_mobile_land_models_indices_4, NULL, NULL, NULL, basic_test_mobile_land_models_texcoords_4) },
};

NJS_POINT3 basic_test_mobile_land_models_points_1[26] = {
ASSET_basic_test_mobile_land_models_points_1
};

NJS_VECTOR basic_test_mobile_land_models_normals_1[26] = {
ASSET_basic_test_mobile_land_models_normals_1
};

NJS_MODEL basic_test_mobile_land_models_model_1 = {
#include "assets/stg00D/basic_test_mobile_land_models_model_1.inc"
    basic_test_mobile_land_models_model_1_fields_0(basic_test_mobile_land_models_points_1, basic_test_mobile_land_models_normals_1, (NJS_MESHSET*)&basic_test_mobile_land_models_model_1_meshes, basic_test_mobile_land_models_ninja_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg00D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&basic_test_mobile_land_models_model_1, NULL, NULL)
};

NJS_MATERIAL basic_test_mobile_land_models_ninja_materials_2[1] = {
ASSET_basic_test_mobile_land_models_ninja_materials_2
};

Sint16 basic_test_mobile_land_models_indices_5[16] = {
ASSET_basic_test_mobile_land_models_indices_5
};

NJS_TEX basic_test_mobile_land_models_texcoords_5[12] = {
ASSET_basic_test_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 basic_test_mobile_land_models_model_2_meshes[1] = {
#include "assets/stg00D/basic_test_mobile_land_models_model_2_meshes.inc"
    { basic_test_mobile_land_models_model_2_meshes_fields_0(basic_test_mobile_land_models_indices_5, NULL, NULL, NULL, basic_test_mobile_land_models_texcoords_5) },
};

NJS_POINT3 basic_test_mobile_land_models_points_2[8] = {
ASSET_basic_test_mobile_land_models_points_2
};

NJS_VECTOR basic_test_mobile_land_models_normals_2[8] = {
ASSET_basic_test_mobile_land_models_normals_2
};

NJS_MODEL basic_test_mobile_land_models_model_2 = {
#include "assets/stg00D/basic_test_mobile_land_models_model_2.inc"
    basic_test_mobile_land_models_model_2_fields_0(basic_test_mobile_land_models_points_2, basic_test_mobile_land_models_normals_2, (NJS_MESHSET*)&basic_test_mobile_land_models_model_2_meshes, basic_test_mobile_land_models_ninja_materials_2)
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

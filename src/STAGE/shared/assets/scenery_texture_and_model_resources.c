#include "assets/stg04D/scenery_texture_and_model_resources.inc"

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include <OBJECT/chunk_geometry.h>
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

extern char white_jungle_sikake_07_64_label_2[13];
extern NJS_TEXNAME white_jungle_scenery_texture_and_model_resources_texture_names_1[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 white_jungle_scenery_texture_and_model_resources_signed_halfwords[52];
extern CnkDiffuseStream8 white_jungle_scenery_texture_and_model_resources_cnk_diffuse_stream8_records;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;
extern MobileLandThreeStripUvProgram white_jungle_scenery_texture_and_model_resources_uvattribute_program_102_be0_records;
extern ChunkMaterialAnimationGC ModelAnimationMaterials;
extern char white_jungle_sikake_06_64_label_3[13];
extern char white_jungle_sikake_08_64_label_3[13];
extern NJS_TEXNAME white_jungle_scenery_texture_and_model_resources_texture_names_2[2];
extern NJS_TEXLIST ModelAnimationStaticTextures;
extern Sint16 shared_scenery_texture_and_model_resources_signed_halfwords[238];
extern CnkNormalStream28 white_jungle_model_animation_static_model_vertex_list;
extern NJS_CNK_MODEL ModelAnimationStaticModel;
extern NJS_MATERIAL MobileLandTemplateModelMaterials[4];
extern Sint16 MobileLandTemplateMeshset0Indices[58];
extern Sint16 MobileLandTemplateMeshset1Indices[6];
extern Sint16 MobileLandTemplateMeshset2Indices[14];
extern Sint16 MobileLandTemplateMeshset3Indices[6];
extern NJS_TEX MobileLandTemplateMeshset0Texcoords[46];
extern NJS_TEX MobileLandTemplateMeshset1Texcoords[4];
extern NJS_TEX MobileLandTemplateMeshset2Texcoords[10];
extern NJS_TEX MobileLandTemplateMeshset3Texcoords[4];
extern NJS_MESHSET_GC24 MobileLandTemplateModelMeshsets[4];
extern NJS_POINT3 MobileLandTemplateModelPositions[26];
extern NJS_VECTOR MobileLandTemplateModelNormals[26];
extern NJS_MODEL MobileLandTemplateModel;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL MobileLandChildModelMaterials[1];
extern Sint16 MobileLandChildMeshset0Indices[16];
extern NJS_TEX MobileLandChildMeshset0Texcoords[12];
extern NJS_MESHSET_GC24 MobileLandChildModelMeshsets[1];
extern NJS_POINT3 MobileLandChildModelPositions[8];
extern NJS_VECTOR MobileLandChildModelNormals[8];
extern NJS_MODEL MobileLandChildModel;

char white_jungle_sikake_07_64_label_2[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME white_jungle_scenery_texture_and_model_resources_texture_names_1[1] = { { white_jungle_sikake_07_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg04D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(white_jungle_scenery_texture_and_model_resources_texture_names_1)
};

Sint16 white_jungle_scenery_texture_and_model_resources_signed_halfwords[52] = {
ASSET_white_jungle_scenery_texture_and_model_resources_signed_halfwords
};

CnkDiffuseStream8 white_jungle_scenery_texture_and_model_resources_cnk_diffuse_stream8_records = {
ASSET_white_jungle_scenery_texture_and_model_resources_cnk_diffuse_stream8_records
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg04D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&white_jungle_scenery_texture_and_model_resources_cnk_diffuse_stream8_records, white_jungle_scenery_texture_and_model_resources_signed_halfwords)
};

MobileLandThreeStripUvProgram white_jungle_scenery_texture_and_model_resources_uvattribute_program_102_be0_records = {
ASSET_white_jungle_scenery_texture_and_model_resources_uvattribute_program_records
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg04D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&white_jungle_scenery_texture_and_model_resources_uvattribute_program_102_be0_records, NULL, NULL, NULL)
};

char white_jungle_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";

char white_jungle_sikake_08_64_label_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME white_jungle_scenery_texture_and_model_resources_texture_names_2[2] = { { white_jungle_sikake_06_64_label_3, 0x0u, 0x0u }, { white_jungle_sikake_08_64_label_3, 0x0u, 0x0u } };

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg04D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(white_jungle_scenery_texture_and_model_resources_texture_names_2)
};

Sint16 shared_scenery_texture_and_model_resources_signed_halfwords[238] = {
ASSET_shared_scenery_texture_and_model_resources_signed_halfwords
};

CnkNormalStream28 white_jungle_model_animation_static_model_vertex_list = {
ASSET_lbl_4_data_78CC0
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg04D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&white_jungle_model_animation_static_model_vertex_list, shared_scenery_texture_and_model_resources_signed_halfwords)
};

NJS_MATERIAL MobileLandTemplateModelMaterials[4] = {
ASSET_shared_scenery_texture_and_model_resources_ninja_materials_copy_1
};

Sint16 MobileLandTemplateMeshset0Indices[58] = {
ASSET_shared_scenery_texture_and_model_resources_indices_copy_1
};

Sint16 MobileLandTemplateMeshset1Indices[6] = {
ASSET_shared_scenery_texture_and_model_resources_indices_copy_2
};

Sint16 MobileLandTemplateMeshset2Indices[14] = {
ASSET_shared_scenery_texture_and_model_resources_indices_copy_3
};

Sint16 MobileLandTemplateMeshset3Indices[6] = {
ASSET_shared_scenery_texture_and_model_resources_indices_copy_4
};

NJS_TEX MobileLandTemplateMeshset0Texcoords[46] = {
ASSET_shared_scenery_texture_and_model_resources_texcoords_copy_1
};

NJS_TEX MobileLandTemplateMeshset1Texcoords[4] = {
ASSET_shared_scenery_texture_and_model_resources_texcoords_copy_2
};

NJS_TEX MobileLandTemplateMeshset2Texcoords[10] = {
ASSET_shared_scenery_texture_and_model_resources_texcoords_copy_3
};

NJS_TEX MobileLandTemplateMeshset3Texcoords[4] = {
ASSET_shared_scenery_texture_and_model_resources_texcoords_copy_4
};

NJS_MESHSET_GC24 MobileLandTemplateModelMeshsets[4] = {
#include "assets/stg04D/shared_scenery_texture_and_model_resources_mesh_sets_copy_1.inc"
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_1_fields_0(MobileLandTemplateMeshset0Indices, NULL, NULL, NULL, MobileLandTemplateMeshset0Texcoords) },
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_1_fields_1(MobileLandTemplateMeshset1Indices, NULL, NULL, NULL, MobileLandTemplateMeshset1Texcoords) },
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_1_fields_2(MobileLandTemplateMeshset2Indices, NULL, NULL, NULL, MobileLandTemplateMeshset2Texcoords) },
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_1_fields_3(MobileLandTemplateMeshset3Indices, NULL, NULL, NULL, MobileLandTemplateMeshset3Texcoords) },
};

NJS_POINT3 MobileLandTemplateModelPositions[26] = {
ASSET_shared_scenery_texture_and_model_resources_points_copy_1
};

NJS_VECTOR MobileLandTemplateModelNormals[26] = {
ASSET_shared_scenery_texture_and_model_resources_vectors_copy_1
};

NJS_MODEL MobileLandTemplateModel = {
#include "assets/stg04D/shared_scenery/texture_and_model_resources_ninja_models_copy_1.inc"
    texture_and_model_resources_ninja_models_copy_1_fields_0(MobileLandTemplateModelPositions, MobileLandTemplateModelNormals, (NJS_MESHSET*)&MobileLandTemplateModelMeshsets, MobileLandTemplateModelMaterials)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg04D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&MobileLandTemplateModel, NULL, NULL)
};

NJS_MATERIAL MobileLandChildModelMaterials[1] = {
ASSET_shared_scenery_texture_and_model_resources_ninja_materials_copy_2
};

Sint16 MobileLandChildMeshset0Indices[16] = {
ASSET_shared_scenery_texture_and_model_resources_indices_copy_5
};

NJS_TEX MobileLandChildMeshset0Texcoords[12] = {
ASSET_shared_scenery_texture_and_model_resources_texcoords_copy_5
};

NJS_MESHSET_GC24 MobileLandChildModelMeshsets[1] = {
#include "assets/stg04D/shared_scenery_texture_and_model_resources_mesh_sets_copy_2.inc"
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_2_fields_0(MobileLandChildMeshset0Indices, NULL, NULL, NULL, MobileLandChildMeshset0Texcoords) },
};

NJS_POINT3 MobileLandChildModelPositions[8] = {
ASSET_shared_scenery_texture_and_model_resources_points_copy_2
};

NJS_VECTOR MobileLandChildModelNormals[8] = {
ASSET_shared_scenery_texture_and_model_resources_vectors_copy_2
};

NJS_MODEL MobileLandChildModel = {
#include "assets/stg04D/shared_scenery/texture_and_model_resources_ninja_models_copy_2.inc"
    texture_and_model_resources_ninja_models_copy_2_fields_0(MobileLandChildModelPositions, MobileLandChildModelNormals, (NJS_MESHSET*)&MobileLandChildModelMeshsets, MobileLandChildModelMaterials)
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

#include <samt/sonic/uvcng.h>
#ifndef __cdecl
#define __cdecl
#endif

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/stg04D/MobileLandChild.inc"
    MobileLandChild_fields_0(&MobileLandChildModel, NULL, NULL)
};

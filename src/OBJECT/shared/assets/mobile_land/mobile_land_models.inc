#include "assets/stg10D/mobile_land_models.inc"
#include "assets/stg34D/mobile_land_models.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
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

CnkNormalStream28 white_jungle_model_animation_static_model_vertex_list = {
ASSET_lbl_4_data_78CC0
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg10D/ModelAnimationStaticModel.inc"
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
#include "assets/stg10D/shared_scenery_texture_and_model_resources_mesh_sets_copy_1.inc"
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
#include "assets/stg34D/shared/scenery_texture_and_model_resources_ninja_models_copy_1.inc"
    scenery_texture_and_model_resources_ninja_models_copy_1_fields_0(MobileLandTemplateModelPositions, MobileLandTemplateModelNormals, (NJS_MESHSET*)&MobileLandTemplateModelMeshsets, MobileLandTemplateModelMaterials)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg10D/MobileLandTemplate.inc"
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
#include "assets/stg10D/shared_scenery_texture_and_model_resources_mesh_sets_copy_2.inc"
    { shared_scenery_texture_and_model_resources_mesh_sets_copy_2_fields_0(MobileLandChildMeshset0Indices, NULL, NULL, NULL, MobileLandChildMeshset0Texcoords) },
};

NJS_POINT3 MobileLandChildModelPositions[8] = {
ASSET_shared_scenery_texture_and_model_resources_points_copy_2
};

NJS_VECTOR MobileLandChildModelNormals[8] = {
ASSET_shared_scenery_texture_and_model_resources_vectors_copy_2
};

NJS_MODEL MobileLandChildModel = {
#include "assets/stg34D/shared/scenery_texture_and_model_resources_ninja_models_copy_2.inc"
    scenery_texture_and_model_resources_ninja_models_copy_2_fields_0(MobileLandChildModelPositions, MobileLandChildModelNormals, (NJS_MESHSET*)&MobileLandChildModelMeshsets, MobileLandChildModelMaterials)
};

extern NJS_MODEL MobileLandChildModel;
extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/stg10D/MobileLandChild.inc"
    MobileLandChild_fields_0(&MobileLandChildModel, NULL, NULL)
};

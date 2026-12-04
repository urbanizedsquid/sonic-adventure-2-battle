#include "assets/stg46D/wood_container_model_bindings.inc"

#include "common/wood_container.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *dry_lagoon_2p_wood_container_model_bindings_texture_list_table[5] = { &wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures, NULL };

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg46D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg46D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "assets/stg04D/placement_target_mode.inc"
#include "assets/stg46D/wood_container_model_bindings_collision.inc"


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

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkNormalStream72[(sizeof(CnkNormalStream72) == 1740) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60) == 972) ? 1 : -1];
extern char PlacementTargetBaseAccentSikake02128TextureName[14];
extern char PlacementTargetBaseSikake5164TextureName[13];
extern NJS_TEXNAME PlacementTargetBaseTextureNames[2];
#include <common/placement_target_assets.h>
extern Sint16 shared_placement_target_models_signed_halfwords_1[336];
extern CnkNormalStream72 shared_placement_target_models_cnk_normal_stream72_records;
extern NJS_CNK_MODEL placementTargetBaseChunkModel;
#include <common/placement_target_assets.h>
extern char PlacementTargetSikake5232TextureName[13];
extern NJS_TEXNAME shared_placement_target_models_texture_names_copy_2[1];
extern NJS_TEXLIST shared_placement_target_texture_list;
extern NJS_TEXNAME PlacementTargetAccentTextureNames[1];

extern Sint16 shared_placement_target_models_signed_halfwords_2[264];
extern CnkDiffuseStream60 shared_placement_target_models_cnk_diffuse_stream60_records;

extern NJS_TEXNAME shared_placement_target_models_texture_names_copy_4[1];

char PlacementTargetBaseAccentSikake02128TextureName[14] __attribute__((aligned(4))) = "sikake_02_128";

char PlacementTargetBaseSikake5164TextureName[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME PlacementTargetBaseTextureNames[2] = {
#include "assets/stg46D/shared_placement_target_models_texture_names_copy_1.inc"
    { shared_placement_target_models_texture_names_copy_1_fields_0(PlacementTargetBaseAccentSikake02128TextureName) },
    { shared_placement_target_models_texture_names_copy_1_fields_1(PlacementTargetBaseSikake5164TextureName) },
};

NJS_TEXLIST PlacementTargetBaseTextures = {
#include "assets/stg46D/PlacementTargetBaseTextures.inc"
    PlacementTargetBaseTextures_fields_0(PlacementTargetBaseTextureNames)
};

Sint16 shared_placement_target_models_signed_halfwords_1[336] = {
ASSET_shared_placement_target_models_signed_halfwords_1
};

CnkNormalStream72 shared_placement_target_models_cnk_normal_stream72_records = {
ASSET_shared_placement_target_models_cnk_normal_stream72_records
};

NJS_CNK_MODEL placementTargetBaseChunkModel = {
#include "assets/stg46D/shared_placement_target_models_chunk_models_copy.inc"
    shared_placement_target_models_chunk_models_copy_fields_0((Sint32*)&shared_placement_target_models_cnk_normal_stream72_records, shared_placement_target_models_signed_halfwords_1)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg46D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&placementTargetBaseChunkModel, NULL, NULL)
};

char PlacementTargetSikake5232TextureName[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME shared_placement_target_models_texture_names_copy_2[1] = {
#include "assets/stg46D/shared_placement_target_models_texture_names_copy_2.inc"
    { shared_placement_target_models_texture_names_copy_2_fields_0(PlacementTargetSikake5232TextureName) },
};

NJS_TEXLIST shared_placement_target_texture_list = {
#include "assets/stg46D/shared_placement_target_models_texture_lists_copy.inc"
    shared_placement_target_models_texture_lists_copy_fields_0(shared_placement_target_models_texture_names_copy_2)
};

NJS_TEXNAME PlacementTargetAccentTextureNames[1] = {
#include "assets/stg46D/shared_placement_target_models_texture_names_copy_3.inc"
    { shared_placement_target_models_texture_names_copy_3_fields_0(PlacementTargetBaseAccentSikake02128TextureName) },
};

NJS_TEXLIST PlacementTargetAccentTextures = {
#include "assets/stg46D/PlacementTargetAccentTextures.inc"
    PlacementTargetAccentTextures_fields_0(PlacementTargetAccentTextureNames)
};

Sint16 shared_placement_target_models_signed_halfwords_2[264] = {
ASSET_shared_placement_target_models_signed_halfwords_2
};

CnkDiffuseStream60 shared_placement_target_models_cnk_diffuse_stream60_records = {
ASSET_shared_placement_target_models_cnk_diffuse_stream60_records
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg46D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&shared_placement_target_models_cnk_diffuse_stream60_records, shared_placement_target_models_signed_halfwords_2)
};

NJS_TEXNAME shared_placement_target_models_texture_names_copy_4[1] = {
#include "assets/stg46D/shared_placement_target_models_texture_names_copy_4.inc"
    { shared_placement_target_models_texture_names_copy_4_fields_0(PlacementTargetSikake5232TextureName) },
};

NJS_TEXLIST PlacementTargetFlareTextures = {
#include "assets/stg46D/PlacementTargetFlareTextures.inc"
    PlacementTargetFlareTextures_fields_0(shared_placement_target_models_texture_names_copy_4)
};

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *dry_lagoon_2p_placement_target_models_texture_list_table[5] = {
#include "assets/stg46D/dry_lagoon_2p_placement_target_models_texture_list_table.inc"
    dry_lagoon_2p_placement_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_texture_list),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg46D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_POINT3 PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};
f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;

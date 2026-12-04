#include "assets/stg04D/placement_target_mode.inc"

#include <OBJECT/chunk_geometry.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"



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
extern NJS_TEXLIST PlacementTargetBaseTextures;
extern Sint16 shared_placement_target_models_signed_halfwords_1[336];
extern CnkNormalStream72 shared_placement_target_models_cnk_normal_stream72_records;
extern NJS_CNK_MODEL placementTargetBaseChunkModel;
extern NJS_CNK_OBJECT PlacementTargetChunkObject;
extern char PlacementTargetSikake5232TextureName[13];
extern NJS_TEXNAME shared_placement_target_models_texture_names_copy_2[1];
extern NJS_TEXLIST shared_placement_target_texture_list;
extern NJS_TEXNAME PlacementTargetAccentTextureNames[1];
extern NJS_TEXLIST PlacementTargetAccentTextures;
extern Sint16 shared_placement_target_models_signed_halfwords_2[264];
extern CnkDiffuseStream60 shared_placement_target_models_cnk_diffuse_stream60_records;
extern NJS_CNK_MODEL PlacementTargetAccentModel;
extern NJS_TEXNAME shared_placement_target_models_texture_names_copy_4[1];
extern NJS_TEXLIST PlacementTargetFlareTextures;

char PlacementTargetBaseAccentSikake02128TextureName[14] __attribute__((aligned(4))) = "sikake_02_128";

char PlacementTargetBaseSikake5164TextureName[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME PlacementTargetBaseTextureNames[2] = { { PlacementTargetBaseAccentSikake02128TextureName, 0x0u, 0x0u }, { PlacementTargetBaseSikake5164TextureName, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetBaseTextures = { PlacementTargetBaseTextureNames, 2 };

Sint16 shared_placement_target_models_signed_halfwords_1[336] = {
ASSET_shared_placement_target_models_signed_halfwords_1
};

CnkNormalStream72 shared_placement_target_models_cnk_normal_stream72_records = {
ASSET_shared_placement_target_models_cnk_normal_stream72_records
};

NJS_CNK_MODEL placementTargetBaseChunkModel = {
#include "assets/stg04D/placement_target_models_chunk_models_copy.inc"
    placement_target_models_chunk_models_copy_fields_0((Sint32*)&shared_placement_target_models_cnk_normal_stream72_records, shared_placement_target_models_signed_halfwords_1)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg04D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&placementTargetBaseChunkModel, NULL, NULL)
};

char PlacementTargetSikake5232TextureName[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME shared_placement_target_models_texture_names_copy_2[1] = { { PlacementTargetSikake5232TextureName, 0x0u, 0x0u } };

NJS_TEXLIST shared_placement_target_texture_list = { shared_placement_target_models_texture_names_copy_2, 1 };

NJS_TEXNAME PlacementTargetAccentTextureNames[1] = { { PlacementTargetBaseAccentSikake02128TextureName, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetAccentTextures = { PlacementTargetAccentTextureNames, 1 };

Sint16 shared_placement_target_models_signed_halfwords_2[264] = {
ASSET_shared_placement_target_models_signed_halfwords_2
};

CnkDiffuseStream60 shared_placement_target_models_cnk_diffuse_stream60_records = {
ASSET_shared_placement_target_models_cnk_diffuse_stream60_records
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg04D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&shared_placement_target_models_cnk_diffuse_stream60_records, shared_placement_target_models_signed_halfwords_2)
};

NJS_TEXNAME shared_placement_target_models_texture_names_copy_4[1] = { { PlacementTargetSikake5232TextureName, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetFlareTextures = { shared_placement_target_models_texture_names_copy_4, 1 };

#include "assets/stg59D/ring_target_models.inc"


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
typedef char CheckSize_CnkNormalStream72[(sizeof(CnkNormalStream72) == 1740) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60) == 972) ? 1 : -1];
extern char RingPlacementTaskName[5];
extern char shared_ring_target_models_sikake_02_128_texture_name[14];
extern char shared_ring_target_models_texture_names_1_sikake_51_64_texture_name[13];
extern NJS_TEXNAME shared_ring_target_models_texture_names_1[2];
extern NJS_TEXLIST PlacementTargetBaseTextures;
extern Sint16 shared_ring_target_models_signed_halfwords_1[336];
extern CnkNormalStream72 shared_ring_target_models_cnk_normal_stream72_records;
extern NJS_CNK_MODEL shared_ring_target_models_chunk_models;
extern NJS_CNK_OBJECT PlacementTargetChunkObject;
extern char shared_ring_target_models_sikake_52_32_texture_name[13];
extern NJS_TEXNAME shared_ring_target_models_texture_names_2[1];
extern NJS_TEXLIST shared_ring_target_models_texture_lists;
extern NJS_TEXNAME shared_ring_target_models_texture_names_3[1];
extern NJS_TEXLIST PlacementTargetAccentTextures;
extern Sint16 shared_ring_target_models_signed_halfwords_2[264];
extern CnkDiffuseStream60 shared_ring_target_models_cnk_diffuse_stream60_records;
extern NJS_CNK_MODEL PlacementTargetAccentModel;
extern char shared_ring_target_models_sikake_52_32_texture_name[13];
extern NJS_TEXNAME shared_ring_target_models_texture_names_4[1];
extern NJS_TEXLIST PlacementTargetFlareTextures;

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

char shared_ring_target_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_ring_target_models_texture_names_1_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME shared_ring_target_models_texture_names_1[2] = { { shared_ring_target_models_sikake_02_128_texture_name, 0x0u, 0x0u }, { shared_ring_target_models_texture_names_1_sikake_51_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetBaseTextures = { shared_ring_target_models_texture_names_1, 2 };

Sint16 shared_ring_target_models_signed_halfwords_1[336] = {
ASSET_shared_ring_target_models_signed_halfwords_1
};

CnkNormalStream72 shared_ring_target_models_cnk_normal_stream72_records = {
ASSET_shared_ring_target_models_cnk_normal_stream72_records
};

NJS_CNK_MODEL shared_ring_target_models_chunk_models = {
#include "assets/stg59D/shared_ring_target_models_chunk_models.inc"
    shared_ring_target_models_chunk_models_fields_0((Sint32*)&shared_ring_target_models_cnk_normal_stream72_records, shared_ring_target_models_signed_halfwords_1)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg59D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&shared_ring_target_models_chunk_models, NULL, NULL)
};

char shared_ring_target_models_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME shared_ring_target_models_texture_names_2[1] = { { shared_ring_target_models_sikake_52_32_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_ring_target_models_texture_lists = { shared_ring_target_models_texture_names_2, 1 };

NJS_TEXNAME shared_ring_target_models_texture_names_3[1] = { { shared_ring_target_models_sikake_02_128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetAccentTextures = { shared_ring_target_models_texture_names_3, 1 };

Sint16 shared_ring_target_models_signed_halfwords_2[264] = {
ASSET_shared_ring_target_models_signed_halfwords_2
};

CnkDiffuseStream60 shared_ring_target_models_cnk_diffuse_stream60_records = {
ASSET_shared_ring_target_models_cnk_diffuse_stream60_records
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg59D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&shared_ring_target_models_cnk_diffuse_stream60_records, shared_ring_target_models_signed_halfwords_2)
};

NJS_TEXNAME shared_ring_target_models_texture_names_4[1] = { { shared_ring_target_models_sikake_52_32_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST PlacementTargetFlareTextures = { shared_ring_target_models_texture_names_4, 1 };

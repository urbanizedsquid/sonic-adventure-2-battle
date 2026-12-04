#include "assets/stg24D/chao_key_models.inc"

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
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52) == 1260) ? 1 : -1];
extern char ChaoKeyTextureSet3Sikake3632Name[13];
extern char ChaoKeyTextureSet3Sikake4064Name[13];
extern char ChaoKeyTextureSet3Sikake4232Name[13];
extern NJS_TEXNAME shared_chao_key_models_texture_names_3[3];
extern NJS_TEXLIST chaoKeyTextures;
extern Sint16 shared_chao_key_models_signed_halfwords_1[26];
extern CnkNormalStream4 shared_chao_key_models_cnk_normal_stream4_records_1;
extern NJS_CNK_MODEL shared_chao_key_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_3;
extern Sint16 shared_chao_key_models_signed_halfwords_2[188];
extern CnkNormalStream52 shared_chao_key_models_cnk_normal_stream52_records_1;
extern NJS_CNK_MODEL chaoKeyChunkModel;
extern NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_3;
extern NJS_CNK_OBJECT chaoKeyChunkObject;

char ChaoKeyTextureSet3Sikake3632Name[13] __attribute__((aligned(4))) = "sikake_36_32";

char ChaoKeyTextureSet3Sikake4064Name[13] __attribute__((aligned(4))) = "sikake_40_64";

char ChaoKeyTextureSet3Sikake4232Name[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME shared_chao_key_models_texture_names_3[3] = {
#include "assets/stg12D/shared_chao_key_models_texture_names_3.inc"
    { shared_chao_key_models_texture_names_3_fields_0(ChaoKeyTextureSet3Sikake3632Name) },
    { shared_chao_key_models_texture_names_3_fields_1(ChaoKeyTextureSet3Sikake4064Name) },
    { shared_chao_key_models_texture_names_3_fields_2(ChaoKeyTextureSet3Sikake4232Name) },
};

NJS_TEXLIST chaoKeyTextures = {
#include "assets/stg12D/F034_textures.inc"
    F034_textures_fields_0(shared_chao_key_models_texture_names_3)
};

Sint16 shared_chao_key_models_signed_halfwords_1[26] = {
ASSET_shared_chao_key_models_signed_halfwords_1
};

CnkNormalStream4 shared_chao_key_models_cnk_normal_stream4_records_1 = {
ASSET_shared_chao_key_models_cnk_normal_stream4_records_1
};

NJS_CNK_MODEL shared_chao_key_models_chunk_models_3 = {
#include "assets/stg12D/shared_chao_key_models_chunk_models_3.inc"
    shared_chao_key_models_chunk_models_3_fields_0((Sint32*)&shared_chao_key_models_cnk_normal_stream4_records_1, shared_chao_key_models_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_3 = {
#include "assets/stg12D/shared_chao_key_models_chunk_objects_3.inc"
    shared_chao_key_models_chunk_objects_3_fields_0(&shared_chao_key_models_chunk_models_3, NULL, NULL)
};

Sint16 shared_chao_key_models_signed_halfwords_2[188] = {
ASSET_shared_chao_key_models_signed_halfwords_2
};

CnkNormalStream52 shared_chao_key_models_cnk_normal_stream52_records_1 = {
ASSET_shared_chao_key_models_cnk_normal_stream52_records_1
};

NJS_CNK_MODEL chaoKeyChunkModel = {
#include "assets/stg12D/F034_model.inc"
    F034_model_fields_0((Sint32*)&shared_chao_key_models_cnk_normal_stream52_records_1, shared_chao_key_models_signed_halfwords_2)
};

NJS_CNK_OBJECT chaoKeyChunkObject = {
#include "assets/stg12D/F034_object.inc"
    F034_object_fields_0(&chaoKeyChunkModel, &shared_chao_key_models_chunk_objects_3, NULL)
};


#include "assets/stg41D/chao_key_runtime_controls.inc"

#include "common/chao_key.h"

NJS_TEXLIST *aquatic_mine_chao_key_runtime_controls_texture_list_table[2] = {
#include "assets/stg41D/wild_canyon_2p_chao_key_runtime_controls_texture_list_table.inc"
    wild_canyon_2p_chao_key_runtime_controls_texture_list_table_fields_0(&chaoKeyTextures),
};

s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;
s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;

CCL_INFO chaoKeyCollisionShape[1] = {
ASSET_chaoKeyCollisionShape
};

ChaoKeyPosition chaoKeyCollectionDestination = {
ASSET_chaoKeyCollectionDestination
};

f32 chaoKeyCollectionScale =
ASSET_chaoKeyCollectionScale
;

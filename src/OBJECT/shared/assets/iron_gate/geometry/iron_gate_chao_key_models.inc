#include "assets/stg04D/chao_key_models.inc"

#include <OBJECT/chunk_geometry.h>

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52) == 1260) ? 1 : -1];
extern char ChaoKeyTextureSet1Sikake3632Name[13];
extern char ChaoKeyTextureSet1Sikake4064Name[13];
extern char ChaoKeyTextureSet1Sikake4232Name[13];
extern NJS_TEXNAME shared_chao_key_models_texture_names_1[3];
extern NJS_TEXLIST chaoKeyTextures;
extern Sint16 shared_chao_key_models_signed_halfwords_3[26];
extern CnkNormalStream4 shared_chao_key_models_cnk_normal_stream4_records_2;
extern NJS_CNK_MODEL shared_chao_key_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_1;
extern Sint16 shared_chao_key_models_signed_halfwords_4[188];
extern CnkNormalStream52 shared_chao_key_models_cnk_normal_stream52_records_2;
extern NJS_CNK_MODEL chaoKeyChunkModel;

char ChaoKeyTextureSet1Sikake3632Name[13] __attribute__((aligned(4))) = "sikake_36_32";

char ChaoKeyTextureSet1Sikake4064Name[13] __attribute__((aligned(4))) = "sikake_40_64";

char ChaoKeyTextureSet1Sikake4232Name[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME shared_chao_key_models_texture_names_1[3] = {
#include "assets/stg58D/shared_chao_key_models_texture_names_1.inc"
    { shared_chao_key_models_texture_names_1_fields_0(ChaoKeyTextureSet1Sikake3632Name) },
    { shared_chao_key_models_texture_names_1_fields_1(ChaoKeyTextureSet1Sikake4064Name) },
    { shared_chao_key_models_texture_names_1_fields_2(ChaoKeyTextureSet1Sikake4232Name) },
};

NJS_TEXLIST chaoKeyTextures = {
#include "assets/stg58D/F034_textures.inc"
    F034_textures_fields_0(shared_chao_key_models_texture_names_1)
};

Sint16 shared_chao_key_models_signed_halfwords_3[26] = {
ASSET_shared_chao_key_models_signed_halfwords_3
};

CnkNormalStream4 shared_chao_key_models_cnk_normal_stream4_records_2 = {
ASSET_shared_chao_key_models_cnk_normal_stream4_records_2
};

NJS_CNK_MODEL shared_chao_key_models_chunk_models_1 = {
#include "assets/stg58D/shared_chao_key_models_chunk_models_1.inc"
    shared_chao_key_models_chunk_models_1_fields_0((Sint32*)&shared_chao_key_models_cnk_normal_stream4_records_2, shared_chao_key_models_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_1 = {
#include "assets/stg58D/shared_chao_key_models_chunk_objects_1.inc"
    shared_chao_key_models_chunk_objects_1_fields_0(&shared_chao_key_models_chunk_models_1, NULL, NULL)
};

Sint16 shared_chao_key_models_signed_halfwords_4[188] = {
ASSET_shared_chao_key_models_signed_halfwords_4
};

CnkNormalStream52 shared_chao_key_models_cnk_normal_stream52_records_2 = {
ASSET_shared_chao_key_models_cnk_normal_stream52_records_2
};

NJS_CNK_MODEL chaoKeyChunkModel = {
#include "assets/stg58D/F034_model.inc"
    F034_model_fields_0((Sint32*)&shared_chao_key_models_cnk_normal_stream52_records_2, shared_chao_key_models_signed_halfwords_4)
};

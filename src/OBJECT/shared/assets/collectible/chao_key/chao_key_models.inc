#if defined(CHAO_KEY_MODELS_VARIANT_STG09_PRISON_LANE)
#include "assets/stg09D/chao_key_models.inc"
#endif

#if defined(CHAO_KEY_MODELS_COSMIC_WALL_2P)
#include "src/STAGE/stg53_cosmic_wall_2p/assets/chao_key_models_stage_resources.inc"
#endif

#include "assets/stg10D/chao_key_models.inc"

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52)==1260)?1:-1];
extern char ChaoKeyTextureSet2Sikake3632Name[13];
extern char ChaoKeyTextureSet2Sikake4064Name[13];
extern char ChaoKeyTextureSet2Sikake4232Name[13];
extern NJS_TEXNAME shared_chao_key_models_texture_names_2[3];
extern NJS_TEXLIST chaoKeyTextures;
extern Sint16 shared_chao_key_models_signed_halfwords_5[26];
extern CnkNormalStream4 shared_chao_key_models_cnk_normal_stream4_records_3;
extern NJS_CNK_MODEL shared_chao_key_models_chunk_models_2;
extern NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_2;
extern Sint16 shared_chao_key_models_signed_halfwords_6[188];
extern CnkNormalStream52 shared_chao_key_models_cnk_normal_stream52_records_3;
extern NJS_CNK_MODEL chaoKeyChunkModel;
extern NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_2;
extern NJS_CNK_OBJECT chaoKeyChunkObject;

char ChaoKeyTextureSet2Sikake3632Name[13] __attribute__((aligned(4))) = "sikake_36_32";

char ChaoKeyTextureSet2Sikake4064Name[13] __attribute__((aligned(4))) = "sikake_40_64";

char ChaoKeyTextureSet2Sikake4232Name[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME shared_chao_key_models_texture_names_2[3] = {
#include "assets/stg05D/shared_chao_key_models_texture_names_2.inc"
    { shared_chao_key_models_texture_names_2_fields_0(ChaoKeyTextureSet2Sikake3632Name) },
    { shared_chao_key_models_texture_names_2_fields_1(ChaoKeyTextureSet2Sikake4064Name) },
    { shared_chao_key_models_texture_names_2_fields_2(ChaoKeyTextureSet2Sikake4232Name) },
};

NJS_TEXLIST chaoKeyTextures = {
#include "assets/stg05D/F034_textures.inc"
    F034_textures_fields_0(shared_chao_key_models_texture_names_2)
};

Sint16 shared_chao_key_models_signed_halfwords_5[26] = {
ASSET_shared_chao_key_models_signed_halfwords_5
};

CnkNormalStream4 shared_chao_key_models_cnk_normal_stream4_records_3 = {
ASSET_shared_chao_key_models_cnk_normal_stream4_records_3
};

NJS_CNK_MODEL shared_chao_key_models_chunk_models_2 = {
#include "assets/stg05D/shared_chao_key_models_chunk_models_2.inc"
    shared_chao_key_models_chunk_models_2_fields_0((Sint32*)&shared_chao_key_models_cnk_normal_stream4_records_3, shared_chao_key_models_signed_halfwords_5)
};

NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_2 = {
#include "assets/stg05D/shared_chao_key_models_chunk_objects_2.inc"
    shared_chao_key_models_chunk_objects_2_fields_0(&shared_chao_key_models_chunk_models_2, NULL, NULL)
};

Sint16 shared_chao_key_models_signed_halfwords_6[188] = {
ASSET_shared_chao_key_models_signed_halfwords_6
};

CnkNormalStream52 shared_chao_key_models_cnk_normal_stream52_records_3 = {
ASSET_shared_chao_key_models_cnk_normal_stream52_records_3
};

NJS_CNK_MODEL chaoKeyChunkModel = {
#include "assets/stg05D/F034_model.inc"
    F034_model_fields_0((Sint32*)&shared_chao_key_models_cnk_normal_stream52_records_3, shared_chao_key_models_signed_halfwords_6)
};

NJS_CNK_OBJECT chaoKeyChunkObject = {
#include "assets/stg05D/F034_object.inc"
    F034_object_fields_0(&chaoKeyChunkModel, &shared_chao_key_models_chunk_objects_2, NULL)
};

#if defined(CHAO_KEY_MODELS_COSMIC_WALL_2P)
#define CHAO_KEY_MODELS_BOUND_RUNTIME
#include "src/STAGE/stg53_cosmic_wall_2p/assets/chao_key_models_stage_resources.inc"
#undef CHAO_KEY_MODELS_BOUND_RUNTIME
#endif

#if defined(CHAO_KEY_MODELS_VARIANT_STG09_PRISON_LANE)
NJS_TEXLIST *prison_lane_chao_key_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_chao_key_models_texture_lists.inc"
    prison_lane_chao_key_models_texture_lists_fields_0(&chaoKeyTextures),
};

s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;
s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;

#include "assets/stg09D/chao_key_collision.inc"

#include "src/OBJECT/shared/assets/collectible/chao_key/chao_key_collision.inc"
#include "common/chao_key.h"

ChaoKeyPosition chaoKeyCollectionDestination = { { -43.0f, 30.0f, -100.0f } };

f32 chaoKeyCollectionScale = 1.0f;

char chaoKeyCollectTaskName[] = {
ASSET_chaoKeyCollectTaskName
};
char chaoKeyPickupTaskName[] = {
ASSET_chaoKeyPickupTaskName
};

char prison_lane_sikake_01_128_label_4[] ATTRIBUTE_ALIGN(4) = "sikake_01_128";
char prison_lane_sikake_15_64_label_3[] ATTRIBUTE_ALIGN(4) = "sikake_15_64";

NJS_TEXNAME prison_lane_chao_key_collision_texture_names[2] = {
#include "assets/stg09D/prison_lane_chao_key_collision_texture_names.inc"
    { prison_lane_chao_key_collision_texture_names_fields_0(prison_lane_sikake_01_128_label_4) },
    { prison_lane_chao_key_collision_texture_names_fields_1(prison_lane_sikake_15_64_label_3) },
};

#include "src/STAGE/shared/assets/mechanisms/rails/pipe_model.inc"

#include "assets/stg09D/chao_key_models_collision.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST pipe_tex;

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};
NJS_TEXLIST *prison_lane_pipe_spray_origin_texture_lists[2] = {
#include "assets/stg09D/prison_lane_pipe_spray_origin_texture_lists.inc"
    prison_lane_pipe_spray_origin_texture_lists_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
#endif

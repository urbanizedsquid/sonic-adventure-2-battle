#include "assets/boss_bigbogyD/kyoko_models_texture_names.inc"

#include "src/OBJECT/shared/assets/kyoko_resources/kyoko_models.inc"

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

Sint16 king_boom_boo_kyoko_models_signed_halfwords[278] = {
ASSET_king_boom_boo_kyoko_models_signed_halfwords
};

CnkNormalStream42 king_boom_boo_kyoko_models_vertex_list = {
ASSET_king_boom_boo_kyoko_models_vertex_list
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/boss_bigbogyD/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32 *)&king_boom_boo_kyoko_models_vertex_list, king_boom_boo_kyoko_models_signed_halfwords)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/boss_bigbogyD/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, NULL)
};

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/uvcng.h>

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip14 strip0;
} KyokoUvProgram;
size_assert(KyokoUvProgram, 64);
size_assert(UVCHANGEINFO, 36);

extern KyokoUvProgram king_boom_boo_kyoko_models_uv_program;
extern UVCHANGEINFO kyoko_enemy_bytes;

KyokoUvProgram king_boom_boo_kyoko_models_uv_program = {
ASSET_king_boom_boo_kyoko_models_uv_program
};

UVCHANGEINFO kyoko_enemy_bytes = {
#include "assets/boss_bigbogyD/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (s16*)&king_boom_boo_kyoko_models_uv_program, NULL, NULL, NULL)
};

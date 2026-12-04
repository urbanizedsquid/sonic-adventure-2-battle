#include "assets/stg49D/kumi_variant_uv_program.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} KumiGroundEnemyUVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} KumiGroundEnemyUVStrip7;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    KumiGroundEnemyUVStrip12 firstStrip;
    KumiGroundEnemyUVStrip7 secondStrip;
    KumiGroundEnemyUVStrip7 thirdStrip;
} KumiGroundEnemyUVProgram;
size_assert(KumiGroundEnemyUVProgram, 120);

KumiGroundEnemyUVProgram AquaticMine2pKumiVariantUvProgramGroundEnemyUvprogram = {
ASSET_AquaticMine2pKumiVariantUvProgramGroundEnemyUvprogram
};

#include <MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg49D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&AquaticMine2pKumiVariantUvProgramGroundEnemyUvprogram, NULL, NULL, NULL)
};

Sint16 shared_ground_enemy_variant_three_chunk_models_1_polygon_commands[178] = {
ASSET_shared_ground_enemy_variant_three_chunk_models_1_polygon_commands
};

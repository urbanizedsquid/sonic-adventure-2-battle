#include "assets/stg26D/kumi_variant_uv_program.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/MAIN/chunk_texture_animation.h"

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
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    GroundEnemyUVStrip12 firstStrip;
    GroundEnemyUVStrip7 secondStrip;
    GroundEnemyUVStrip7 thirdStrip;
} GroundEnemyUVProgram;
size_assert(GroundEnemyUVProgram, 120);

GroundEnemyUVProgram egg_quarters_kumi_variant_uv_program_ground_enemy_uvprogram_records = {
ASSET_egg_quarters_kumi_variant_uv_program_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg26D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&egg_quarters_kumi_variant_uv_program_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_1_model_polygons[178] = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_1_model_polygons
};

#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR

#include "assets/stg49D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

#include "include/MAIN/chunk_texture_animation.h"

#include "common/model_render_info.h"

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SikakeUvKeys;
size_assert(SikakeUvKeys, 48);
extern NJS_TEXLIST dash_pad_base_texture_list;

SikakeUvKeys AquaticMine2pSikake0206ModelsSikakeUvKeys = {
ASSET_AquaticMine2pSikake0206ModelsSikakeUvKeys
};

ChunkMaterialAnimationGC AquaticMine2pSikake0206ModelsChunkMaterialAnimation = {
#include "assets/stg49D/AquaticMine2pSikake0206ModelsChunkMaterialAnimation.inc"
    AquaticMine2pSikake0206ModelsChunkMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&AquaticMine2pSikake0206ModelsSikakeUvKeys, NULL, NULL, NULL)
};

ModelRenderInfo AquaticMine2pSikake0206ModelsRenderInfo = {
#include "assets/stg49D/AquaticMine2pSikake0206ModelsRenderInfo.inc"
    AquaticMine2pSikake0206ModelsRenderInfo_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO AquaticMine2pSikake0206ModelsCollisionShapes = {
ASSET_AquaticMine2pSikake0206ModelsCollisionShapes
};

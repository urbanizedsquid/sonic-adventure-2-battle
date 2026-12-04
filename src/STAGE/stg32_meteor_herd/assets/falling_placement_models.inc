#include "assets/stg32D/sikake_47_model.inc"

#include "src/STAGE/shared/assets/meteor_herd/geometry/meteor_herd_sikake_47_model.inc"

NJS_TEXLIST *MeteorHerdSikake47ModelTextureListPointers[2] = {
#include "assets/stg32D/MeteorHerdSikake47ModelTextureListPointers.inc"
    MeteorHerdSikake47ModelTextureListPointers_fields_0(&ChunkDisplayTextures),
};

CCL_INFO MeteorHerdSikake47ModelCollisionShapes[1] = {
ASSET_MeteorHerdSikake47ModelCollisionShapes
};

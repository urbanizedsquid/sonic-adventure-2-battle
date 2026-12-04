

#include "assets/stg10D/shared_scenery_texture_and_model_resources_signed.inc"
#include "assets/stg10D/mobile_land_model.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[4];
} ModelAnimationUvStrip;
size_assert(ModelAnimationUvStrip, 20);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    ModelAnimationUvStrip strips[3];
} ModelAnimationUvProgram;
size_assert(ModelAnimationUvProgram, 64);

ModelAnimationUvProgram metal_harbor_mobile_land_model_uv_program = {
ASSET_metal_harbor_mobile_land_model_uv_program
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg10D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&metal_harbor_mobile_land_model_uv_program, NULL, NULL, NULL)
};

char metal_harbor_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";
char metal_harbor_sikake_08_64_label_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME metal_harbor_mobile_land_model_texture_names[2] = {
#include "assets/stg10D/metal_harbor_mobile_land_model_texture_names.inc"
    { metal_harbor_mobile_land_model_texture_names_fields_0(metal_harbor_sikake_06_64_label_3) },
    { metal_harbor_mobile_land_model_texture_names_fields_1(metal_harbor_sikake_08_64_label_3) },
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg10D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(metal_harbor_mobile_land_model_texture_names)
};

Sint16 shared_scenery_texture_and_model_resources_signed_halfwords[238] __attribute__((aligned(4))) = {
ASSET_shared_scenery_texture_and_model_resources_signed_halfwords
};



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

ModelAnimationUvProgram egg_golem_eggman_mobile_land_model_resource_payload = {
ASSET_metal_harbor_mobile_land_model_uv_program
};

ChunkMaterialAnimationGC shared_mobile_land_model_uv_animation = {
#include "assets/stg10D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&egg_golem_eggman_mobile_land_model_resource_payload, NULL, NULL, NULL)
};

char egg_golem_eggman_sikake_06_64_label_4[13] __attribute__((aligned(4))) = "sikake_06_64";
char egg_golem_eggman_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME egg_golem_eggman_mobile_land_model_texture_names[2] = {
#include "assets/stg10D/metal_harbor_mobile_land_model_texture_names.inc"
    { metal_harbor_mobile_land_model_texture_names_fields_0(egg_golem_eggman_sikake_06_64_label_4) },
    { metal_harbor_mobile_land_model_texture_names_fields_1(egg_golem_eggman_sikake_08_64_label_2) },
};

NJS_TEXLIST mobileLandStaticAnimationTextureList = {
#include "assets/stg10D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(egg_golem_eggman_mobile_land_model_texture_names)
};

Sint16 egg_golem_eggman_mobile_land_model_signed_halfwords[238] __attribute__((aligned(4))) = {
ASSET_shared_scenery_texture_and_model_resources_signed_halfwords
};

#include "assets/stg10D/shared_scenery_texture_and_model_resources_signed.inc"
#include "assets/stg34D/mobile_land_animation_and_polygon.inc"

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

ModelAnimationUvProgram cannons_core_sonic_mobile_land_animation_and_polygon_model_animation_uv_program = {
ASSET_cannons_core_sonic_mobile_land_animation_and_polygon_model_animation_uv_program
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg34D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&cannons_core_sonic_mobile_land_animation_and_polygon_model_animation_uv_program, NULL, NULL, NULL)
};

char cannons_core_sonic_mobile_land_animation_and_polygon_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";
char cannons_core_sonic_mobile_land_animation_and_polygon_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME cannons_core_sonic_mobile_land_animation_and_polygon_texture_names[2] = {
    { cannons_core_sonic_mobile_land_animation_and_polygon_sikake_06_64_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { cannons_core_sonic_mobile_land_animation_and_polygon_sikake_08_64_name, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg34D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(cannons_core_sonic_mobile_land_animation_and_polygon_texture_names)
};

Sint16 shared_scenery_texture_and_model_resources_signed_halfwords[238] __attribute__((aligned(4))) = {
ASSET_shared_scenery_texture_and_model_resources_signed_halfwords
};

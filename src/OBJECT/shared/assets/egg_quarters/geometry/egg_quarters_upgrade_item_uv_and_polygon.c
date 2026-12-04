#include "assets/stg26D/upgrade_item_uv_and_p.inc"
#include "assets/stg26D/upgrade_item_uv_and_polygon.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
size_assert(UVStrip32, 132);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;
size_assert(UVProgramOneStrip32, 136);

extern UVProgramOneStrip32 egg_quarters_upgrade_item_uv_and_polygon_uv_program;

UVProgramOneStrip32 egg_quarters_upgrade_item_uv_and_polygon_uv_program = {
ASSET_egg_quarters_upgrade_item_uv_and_polygon_uv_program
};

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg26D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&egg_quarters_upgrade_item_uv_and_polygon_uv_program, NULL, NULL, NULL)
};

Sint16 egg_quarters_upgrade_item_models_chunk_object_1_model_polygons[354] = {
ASSET_egg_quarters_upgrade_item_models_chunk_object_1_model_polygons
};

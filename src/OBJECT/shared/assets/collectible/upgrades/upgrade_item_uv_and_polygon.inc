#if defined(BASIC_TEST_UPGRADE_ITEM_UV_AND_POLYGON_SCOPED_BINDINGS)
#define meteor_herd_upgrade_item_uv_and_polygon_uvprogram_one_strip32 basic_test_upgrade_item_uv_and_polygon_resource_payload
#define meteor_herd_upgrade_item_models_01_model_polygons basic_test_f002_chunk_models_chunk_object_1_model_polygon_commands
#endif

#include "assets/stg32D/upgrade_item_uv_and_polygon.inc"

#include "OBJECT/chunk_geometry.h"

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
typedef char CheckSize_UVStrip32[(sizeof(UVStrip32)==132)?1:-1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;
typedef char CheckSize_UVProgramOneStrip32[(sizeof(UVProgramOneStrip32)==136)?1:-1];

UVProgramOneStrip32 meteor_herd_upgrade_item_uv_and_polygon_uvprogram_one_strip32 = {
ASSET_meteor_herd_upgrade_item_uv_and_polygon_uvprogram_one_strip32
};

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg32D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&meteor_herd_upgrade_item_uv_and_polygon_uvprogram_one_strip32, NULL, NULL, NULL)
};

/* The model that follows this bank uses the strip data below. */
Sint16 meteor_herd_upgrade_item_models_01_model_polygons[354] = {
ASSET_meteor_herd_upgrade_item_models_01_model_polygons
};

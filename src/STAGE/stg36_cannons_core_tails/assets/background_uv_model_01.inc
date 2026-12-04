#include "assets/stg36D/background_uv_model_01.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

#ifndef STG36_BACKGROUND_UV_MODEL_TYPES
#define STG36_BACKGROUND_UV_MODEL_TYPES

typedef struct BackgroundUVKeys {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX uv[6];
} BackgroundUVKeys;
size_assert(BackgroundUVKeys, 32);
size_assert(ChunkMaterialAnimationGC, 36);

typedef struct CnkDiffuseStream6 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
size_assert(CnkDiffuseStream6, 108);

#endif


BackgroundUVKeys cannons_core_tails_background_uv_model_01_background_uvkeys = {
ASSET_cannons_core_tails_background_uv_model_01_background_uvkeys
};

ChunkMaterialAnimationGC cannons_core_tails_background_uv_model_01_chunk_material_animation = {
    2, 2, 1, NULL, (const ChunkAnimationKeys *)&cannons_core_tails_background_uv_model_01_background_uvkeys, NULL, NULL, NULL, 0, 0,
};

Sint16 cannons_core_tails_background_object_01_model_polygon_commands[32] = {
ASSET_cannons_core_tails_background_object_01_model_polygon_commands
};

CnkDiffuseStream6 cannons_core_tails_background_uv_model_01_vertices = {
ASSET_cannons_core_tails_background_uv_model_01_vertices
};

NJS_CNK_MODEL cannons_core_tails_background_object_01_model = {
#include "assets/stg36D/cannons_core_tails_background_object_01_model.inc"
    cannons_core_tails_background_object_01_model_fields_0((Sint32*)&cannons_core_tails_background_uv_model_01_vertices, cannons_core_tails_background_object_01_model_polygon_commands)
};

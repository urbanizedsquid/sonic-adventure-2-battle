#include "assets/stg03D/green_forest_expanding_projectile_assets_signed_halfwords.inc"
#include "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#include "assets/stg03D/expanding_projectile.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

Sint16 meteorHerdExpandingLaserFlightPolygons[170] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_1
};

CnkDiffuseStream15 hot_shot_meteor_herd_expanding_projectile_models_vertices_01 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_1
};

NJS_CNK_MODEL expandingEnemyLaserFlightModel = {
#include "assets/stg32D/shared_expanding_projectile_models_chunk_models_copy_2.inc"
    shared_expanding_projectile_models_chunk_models_copy_2_fields_0((Sint32*)&meteor_herd_expanding_projectile_models_vertices_01, meteorHerdExpandingLaserFlightPolygons)
};

Sint16 meteorHerdExpandingLaserAttachmentPolygons[100] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_2
};

CnkDiffuseStream24 hot_shot_meteor_herd_expanding_projectile_models_vertices_02 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL expandingEnemyLaserAttachmentModel = {
#include "assets/stg32D/shared_data_semantic/remaining_000_c4740_000_c4808_chunk_models_copy.inc"
    remaining_000_c4740_000_c4808_chunk_models_copy_fields_0((Sint32*)&meteor_herd_expanding_projectile_models_vertices_02, meteorHerdExpandingLaserAttachmentPolygons)
};

char hot_shot_enemy5_label[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME hot_shot_meteor_herd_expanding_projectile_models_texture_names[1] = {
#include "assets/stg32D/meteor_herd_expanding_projectile_models_texture_names.inc"
    { meteor_herd_expanding_projectile_models_texture_names_fields_0(meteor_herd_expanding_projectile_models_enemy5_texture_name) },
};

NJS_TEXLIST expandingEnemyLaserTextureList = { hot_shot_meteor_herd_expanding_projectile_models_texture_names, 1 };

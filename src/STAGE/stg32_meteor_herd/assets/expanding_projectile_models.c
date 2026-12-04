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

CnkDiffuseStream15 meteor_herd_expanding_projectile_models_vertices_01 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_1
};

NJS_CNK_MODEL enemy_laser_draw_flight_model = {
#include "assets/stg32D/shared_expanding_projectile_models_chunk_models_copy_2.inc"
    shared_expanding_projectile_models_chunk_models_copy_2_fields_0((Sint32*)&meteor_herd_expanding_projectile_models_vertices_01, meteorHerdExpandingLaserFlightPolygons)
};

Sint16 meteorHerdExpandingLaserAttachmentPolygons[100] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_2
};

CnkDiffuseStream24 meteor_herd_expanding_projectile_models_vertices_02 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL shared_attachment_projectile_model = {
#include "assets/stg32D/shared_data_semantic/remaining_000_c4740_000_c4808_chunk_models_copy.inc"
    remaining_000_c4740_000_c4808_chunk_models_copy_fields_0((Sint32*)&meteor_herd_expanding_projectile_models_vertices_02, meteorHerdExpandingLaserAttachmentPolygons)
};

char meteor_herd_expanding_projectile_models_enemy5_texture_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME meteor_herd_expanding_projectile_models_texture_names[1] = {
#include "assets/stg32D/meteor_herd_expanding_projectile_models_texture_names.inc"
    { meteor_herd_expanding_projectile_models_texture_names_fields_0(meteor_herd_expanding_projectile_models_enemy5_texture_name) },
};

NJS_TEXLIST shared_attachment_projectile_texture_list = { meteor_herd_expanding_projectile_models_texture_names, 1 };

#include "assets/stg32D/expanding_projectile_models.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO shared_attachment_projectile_collision_shapes[1] = {
ASSET_expanding_projectile_models_collision_shapes
};

size_assert(CCL_INFO, 0x30);

#include "src/STAGE/shared/assets/effects/sprites/fade_sprite_resources.inc"

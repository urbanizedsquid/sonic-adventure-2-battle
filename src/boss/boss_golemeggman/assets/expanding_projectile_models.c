/* Use the published expanding projectile models with the Egg Golem bindings. */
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

Sint16 eggmanGolemExpandingLaserFlightPolygons[170] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_1
};

CnkDiffuseStream15 egg_golem_eggman_meteor_herd_expanding_projectile_models_vertices_01 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_1
};

NJS_CNK_MODEL expandingEnemyLaserFlightModel = {
#include "assets/stg32D/shared_expanding_projectile_models_chunk_models_copy_2.inc"
    shared_expanding_projectile_models_chunk_models_copy_2_fields_0((Sint32*)&egg_golem_eggman_meteor_herd_expanding_projectile_models_vertices_01, eggmanGolemExpandingLaserFlightPolygons)
};

Sint16 eggmanGolemExpandingLaserAttachmentPolygons[100] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_2
};

CnkDiffuseStream24 egg_golem_eggman_meteor_herd_expanding_projectile_models_vertices_02 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL expandingEnemyLaserAttachmentModel = {
#include "assets/stg32D/shared_data_semantic/remaining_000_c4740_000_c4808_chunk_models_copy.inc"
    remaining_000_c4740_000_c4808_chunk_models_copy_fields_0((Sint32*)&egg_golem_eggman_meteor_herd_expanding_projectile_models_vertices_02, eggmanGolemExpandingLaserAttachmentPolygons)
};

char egg_golem_eggman_enemy5_label[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME egg_golem_eggman_meteor_herd_expanding_projectile_models_texture_names[1] = {
#include "assets/stg32D/meteor_herd_expanding_projectile_models_texture_names.inc"
    { meteor_herd_expanding_projectile_models_texture_names_fields_0(egg_golem_eggman_enemy5_label) },
};

NJS_TEXLIST expandingEnemyLaserTextureList = { egg_golem_eggman_meteor_herd_expanding_projectile_models_texture_names, 1 };


#include "assets/Boss_GolemED/laser_and_light.inc"

#include <samt/core.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO shared_laser_and_light_settings_collision_shapes_copy[1] = {
ASSET_shared_laser_and_light_settings_collision_shapes_copy
};

char shared_laser_and_light_settings_e_lastex_text[] __attribute__((aligned(4))) = "E_LASTEX";
char shared_laser_and_light_settings_man_tex_text[] __attribute__((aligned(4))) = "ManTex";
char shared_laser_and_light_settings_enemy_laser_executor_text[] __attribute__((aligned(4))) = "EnemyLaserExecutor";
char StC20TextureName[] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME egg_golem_eggman_laser_and_light_settings_texture_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_laser_and_light_settings_texture_names.inc"
    { egg_golem_eggman_laser_and_light_settings_texture_names_fields_0(StC20TextureName) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/Boss_GolemED/BillboardTextures.inc"
    BillboardTextures_fields_0(egg_golem_eggman_laser_and_light_settings_texture_names)
};

char SpriteQueueTaskName[] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM egg_golem_eggman_laser_and_light_settings_texture_animation = {
ASSET_egg_golem_eggman_laser_and_light_settings_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/Boss_GolemED/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &egg_golem_eggman_laser_and_light_settings_texture_animation)
};

char EnemyLightTextureTaskName[] __attribute__((aligned(4))) = "ManTex";
char EnemyLightTaskName[] __attribute__((aligned(4))) = "EnemyLightExecutor";

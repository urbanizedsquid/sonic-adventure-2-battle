#include "src/STAGE/stg21_sand_ocean/assets/enemy_laser_models_collision_and_textures.inc"

char shared_expanding_projectile_resources_man_tex_text_1[7] __attribute__((aligned(4))) = "ManTex";
char shared_expanding_projectile_resources_enemy_laser_executor_text_1[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";
#include "src/STAGE/stg21_sand_ocean/assets/enemy_light_billboard_textures.inc"

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

#include "src/STAGE/stg21_sand_ocean/assets/enemy_light_billboard_animation.inc"

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg21D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &sand_ocean_enemy_light_and_laser_settings_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";
char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";

#include "assets/stg03D/last_effect_texture_archive.inc"

#include "src/STAGE/shared/assets/effects/sprites/last_effect_texture_archive.inc"

#include <common/fade_sprite.h>

char ExpandingProjectileTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";
char ExpandingProjectileTaskName[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char green_forest_st_c20_label[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME green_forest_last_effect_texture_archive_texture_names[1] = {
#include "assets/stg03D/green_forest_last_effect_texture_archive_texture_names.inc"
    { green_forest_last_effect_texture_archive_texture_names_fields_0(green_forest_st_c20_label) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg03D/BillboardTextures.inc"
    BillboardTextures_fields_0(green_forest_last_effect_texture_archive_texture_names)
};

char green_forest_enemy_light_ptcl_draw_exec_text[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM green_forest_last_effect_texture_archive_texture_animation = {
ASSET_green_forest_last_effect_texture_archive_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg03D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &green_forest_last_effect_texture_archive_texture_animation)
};

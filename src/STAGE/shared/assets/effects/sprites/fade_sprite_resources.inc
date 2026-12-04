#include "assets/stg32D/fade_sprite_resources.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/ninja/njdraw.h"

char shared_expanding_projectile_resources_e_lastex_text_1[9] __attribute__((aligned(4))) = "E_LASTEX";
char shared_expanding_projectile_resources_man_tex_text_2[7] __attribute__((aligned(4))) = "ManTex";
char shared_expanding_projectile_resources_enemy_laser_executor_text_2[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";
char meteor_herd_fade_sprite_st_c20_texture_name[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME MeteorHerdFadeSpriteTextureNames[1] = {
#include "assets/stg32D/MeteorHerdFadeSpriteTextureNames.inc"
    { MeteorHerdFadeSpriteTextureNames_fields_0(meteor_herd_fade_sprite_st_c20_texture_name) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg32D/BillboardTextures.inc"
    BillboardTextures_fields_0(MeteorHerdFadeSpriteTextureNames)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM MeteorHerdFadeSpriteTextureAnimation = {
ASSET_MeteorHerdFadeSpriteTextureAnimation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg32D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &MeteorHerdFadeSpriteTextureAnimation)
};

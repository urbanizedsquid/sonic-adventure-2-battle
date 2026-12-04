#include "assets/boss_fdogD/laser_and_light_settings.inc"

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

NJS_TEXNAME flying_dog_laser_and_light_settings_texture_names[1] = {
#include "assets/boss_fdogD/flying_dog_laser_and_light_settings_texture_names.inc"
    { flying_dog_laser_and_light_settings_texture_names_fields_0(StC20TextureName) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/boss_fdogD/BillboardTextures.inc"
    BillboardTextures_fields_0(flying_dog_laser_and_light_settings_texture_names)
};

char SpriteQueueTaskName[] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM flying_dog_laser_and_light_settings_texture_animation = {
ASSET_flying_dog_laser_and_light_settings_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/boss_fdogD/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &flying_dog_laser_and_light_settings_texture_animation)
};

char EnemyLightTextureTaskName[] __attribute__((aligned(4))) = "ManTex";
char EnemyLightTaskName[] __attribute__((aligned(4))) = "EnemyLightExecutor";

#include "assets/boss_last1D/upgrade_item_reg.inc"

#include <common/upgrade_item_info.h>
#include <samt/sonic/player.h>

extern char boss_last1_chunk_models_characters[];
extern char boss_last1_scene_characters_01[];
extern char boss_last1_scene_characters_02[];
extern char boss_last1_scene_characters_03[];
extern char boss_last1_scene_characters_04[];
extern char boss_last1_scene_characters_05[];
extern char boss_last1_scene_characters_06[];
extern char boss_last1_scene_characters_07[];
extern char boss_last1_scene_characters_08[];
extern char boss_last1_scene_characters_09[];
extern char boss_last1_scene_characters_10[];
extern char boss_last1_scene_characters_11[];
extern char boss_last1_scene_characters_12[];
extern char boss_last1_scene_characters_13[];
extern char boss_last1_scene_characters_14[];
extern char boss_last1_scene_characters_15[];
extern char boss_last1_scene_characters_16[];
extern char boss_last1_scene_characters_17[];
extern char boss_last1_scene_characters_18[];
extern char boss_last1_scene_characters_19[];
extern char boss_last1_scene_characters_20[];
extern char boss_last1_scene_characters_21[];
extern char boss_last1_scene_characters_22[];
extern char boss_last1_scene_characters_23[];
extern char boss_last1_scene_characters_24[];
extern char boss_last1_scene_characters_25[];
extern char boss_last1_scene_characters_26[];
extern char boss_last1_scene_characters_27[];

extern NJS_CNK_OBJECT boss_last1_chunk_models_object_01;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_02;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_04;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_08;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_07;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_09;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_10;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_12;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_13;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_14;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_15;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_17;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_19;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_18;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_20;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_22;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_23;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_24;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_05;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_21;

void UpgradeItemDrawAnimatedSprite(task *tp);
void UpgradeItemEmitParticles(task *tp);
void UpgradeItemDrawOrbitingSprites(task *tp);
void UpgradeItemSparkleExec(task *tp);
void UpgradeItemRubberUnitDisp(task *tp);
void UpgradeItemRubberUnitExec(task *tp);
void UpgradeItemShoesDisp(task *tp);
void UpgradeItemShoesExec(task *tp);
void UpgradeItemDrawObjectWithTintedChild(task *tp);
void UpgradeItemDefaultExec(task *tp);

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { PLNO_SONIC, boss_last1_chunk_models_characters, EQUIP_SONIC_RUBBERUNIT, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &boss_last1_chunk_models_object_01, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_01, EQUIP_SONIC_SHOES, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &boss_last1_chunk_models_object_02, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_02, EQUIP_SONIC_FLAMERING, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_04, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_03, EQUIP_SHADOW_SHOES, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &boss_last1_chunk_models_object_08, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_04, EQUIP_SHADOW_FLAMERING, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_07, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_05, EQUIP_MILES_BOOSTER, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_09, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_06, EQUIP_MILES_HYPERCANNON, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_10, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_07, EQUIP_MILES_LASERBALSTER, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_12, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_08, EQUIP_EGGMAN_JETENGINE, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_13, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_09, EQUIP_EGGMAN_EXTRASHIELD, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_14, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_10, EQUIP_EGGMAN_BAZOOKA, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_15, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_11, EQUIP_EGGMAN_POWERGUN, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_17, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_12, EQUIP_KNUCKLES_CLAW, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_19, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_13, EQUIP_KNUCKLES_GROVES, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_18, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_14, EQUIP_KNUCKLES_AIR, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_20, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_15, EQUIP_ROUGE_SCOPE, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_22, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_16, EQUIP_ROUGE_NAILS, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_23, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_17, EQUIP_ROUGE_BOOTS, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_24, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_18, EQUIP_SONIC_MELODY, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_19, EQUIP_SHADOW_MELODY, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_20, EQUIP_MILES_MELODY, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_21, EQUIP_EGGMAN_MELODY, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_22, EQUIP_KNUCKLES_MELODY, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_23, EQUIP_ROUGE_MELODY, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_24, EQUIP_SONIC_SPARKLE, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_25, EQUIP_SONIC_MAGICWRIST, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_05, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_26, EQUIP_KNUCKLES_SUNGLASS, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_21, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_27, EQUIP_SHADOW_SPARKLE, 17, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[] = {
ASSET_upgrade_item_item_get_adx_name
};
f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

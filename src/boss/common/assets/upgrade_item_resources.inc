#include "assets/Boss_GolemD/upgrade_item_resources.inc"

#include <common/upgrade_item_info.h>
#include <samt/sonic/player.h>

extern char UPGRADE_ITEM_RUBBER_UNIT_LABEL[];
extern char UPGRADE_ITEM_LABEL(sonic_shoes)[];
extern char UPGRADE_ITEM_LABEL(sonic_flamering)[];
extern char UPGRADE_ITEM_LABEL(shadow_shoes)[];
extern char UPGRADE_ITEM_LABEL(shadow_flamering)[];
extern char UPGRADE_ITEM_LABEL(twalker_booster)[];
extern char UPGRADE_ITEM_LABEL(twalker_hypercannon)[];
extern char UPGRADE_ITEM_LABEL(twalker_lazerbalster)[];
extern char UPGRADE_ITEM_LABEL(ewalker_jetengine)[];
extern char UPGRADE_ITEM_LABEL(ewalker_extrashield)[];
extern char UPGRADE_ITEM_LABEL(ewalker_bazooka)[];
extern char UPGRADE_ITEM_LABEL(ewalker_powergun)[];
extern char UPGRADE_ITEM_LABEL(knuckles_claws)[];
extern char UPGRADE_ITEM_LABEL(knuckles_groves)[];
extern char UPGRADE_ITEM_LABEL(knuckles_air)[];
extern char UPGRADE_ITEM_LABEL(rouge_scope)[];
extern char UPGRADE_ITEM_LABEL(rouge_nails)[];
extern char UPGRADE_ITEM_LABEL(rouge_boots)[];
extern char UPGRADE_ITEM_LABEL(sonic_melody)[];
extern char UPGRADE_ITEM_LABEL(shadow_melody)[];
extern char UPGRADE_ITEM_LABEL(twalker_melody)[];
extern char UPGRADE_ITEM_LABEL(ewalker_melody)[];
extern char UPGRADE_ITEM_LABEL(knuckles_melody)[];
extern char UPGRADE_ITEM_LABEL(rouge_melody)[];
extern char UPGRADE_ITEM_LABEL(sonic_sparkle)[];
extern char UPGRADE_ITEM_LABEL(sonic_magicwrist)[];
extern char UPGRADE_ITEM_LABEL(knuckles_sunglass)[];
extern char UPGRADE_ITEM_LABEL(shadow_sparkle)[];

extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(1);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(2);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(4);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(8);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(7);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(9);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(10);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(12);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(13);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(14);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(15);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(17);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(19);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(18);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(20);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(22);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(23);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(24);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(5);
extern NJS_CNK_OBJECT UPGRADE_ITEM_MODEL(21);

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
    {PLNO_SONIC, UPGRADE_ITEM_RUBBER_UNIT_LABEL, EQUIP_SONIC_RUBBERUNIT, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &UPGRADE_ITEM_MODEL(1), 0},
    {PLNO_SONIC, UPGRADE_ITEM_LABEL(sonic_shoes), EQUIP_SONIC_SHOES, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &UPGRADE_ITEM_MODEL(2), 0},
    {PLNO_SONIC, UPGRADE_ITEM_LABEL(sonic_flamering), EQUIP_SONIC_FLAMERING, 3, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(4), 0},
    {PLNO_SHADOW, UPGRADE_ITEM_LABEL(shadow_shoes), EQUIP_SHADOW_SHOES, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &UPGRADE_ITEM_MODEL(8), 0},
    {PLNO_SHADOW, UPGRADE_ITEM_LABEL(shadow_flamering), EQUIP_SHADOW_FLAMERING, 18, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(7), 0},
    {PLNO_TAILS_WALKER, UPGRADE_ITEM_LABEL(twalker_booster), EQUIP_MILES_BOOSTER, 6, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(9), 0},
    {PLNO_TAILS_WALKER, UPGRADE_ITEM_LABEL(twalker_hypercannon), EQUIP_MILES_HYPERCANNON, 7, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(10), 0},
    {PLNO_TAILS_WALKER, UPGRADE_ITEM_LABEL(twalker_lazerbalster), EQUIP_MILES_LASERBALSTER, 8, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(12), 0},
    {PLNO_EGG_WALKER, UPGRADE_ITEM_LABEL(ewalker_jetengine), EQUIP_EGGMAN_JETENGINE, 20, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(13), 0},
    {PLNO_EGG_WALKER, UPGRADE_ITEM_LABEL(ewalker_extrashield), EQUIP_EGGMAN_EXTRASHIELD, 23, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(14), 0},
    {PLNO_EGG_WALKER, UPGRADE_ITEM_LABEL(ewalker_bazooka), EQUIP_EGGMAN_BAZOOKA, 21, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(15), 0},
    {PLNO_EGG_WALKER, UPGRADE_ITEM_LABEL(ewalker_powergun), EQUIP_EGGMAN_POWERGUN, 22, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(17), 0},
    {PLNO_KNUCKLES, UPGRADE_ITEM_LABEL(knuckles_claws), EQUIP_KNUCKLES_CLAW, 10, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(19), 0},
    {PLNO_KNUCKLES, UPGRADE_ITEM_LABEL(knuckles_groves), EQUIP_KNUCKLES_GROVES, 12, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(18), 0},
    {PLNO_KNUCKLES, UPGRADE_ITEM_LABEL(knuckles_air), EQUIP_KNUCKLES_AIR, 13, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(20), 0},
    {PLNO_ROUGE, UPGRADE_ITEM_LABEL(rouge_scope), EQUIP_ROUGE_SCOPE, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(22), 0},
    {PLNO_ROUGE, UPGRADE_ITEM_LABEL(rouge_nails), EQUIP_ROUGE_NAILS, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(23), 0},
    {PLNO_ROUGE, UPGRADE_ITEM_LABEL(rouge_boots), EQUIP_ROUGE_BOOTS, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(24), 0},
    {PLNO_SONIC, UPGRADE_ITEM_LABEL(sonic_melody), EQUIP_SONIC_MELODY, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0},
    {PLNO_SHADOW, UPGRADE_ITEM_LABEL(shadow_melody), EQUIP_SHADOW_MELODY, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0},
    {PLNO_TAILS_WALKER, UPGRADE_ITEM_LABEL(twalker_melody), EQUIP_MILES_MELODY, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0},
    {PLNO_EGG_WALKER, UPGRADE_ITEM_LABEL(ewalker_melody), EQUIP_EGGMAN_MELODY, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0},
    {PLNO_KNUCKLES, UPGRADE_ITEM_LABEL(knuckles_melody), EQUIP_KNUCKLES_MELODY, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0},
    {PLNO_ROUGE, UPGRADE_ITEM_LABEL(rouge_melody), EQUIP_ROUGE_MELODY, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0},
    {PLNO_SONIC, UPGRADE_ITEM_LABEL(sonic_sparkle), EQUIP_SONIC_SPARKLE, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0},
    {PLNO_SONIC, UPGRADE_ITEM_LABEL(sonic_magicwrist), EQUIP_SONIC_MAGICWRIST, 2, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(5), 0},
    {PLNO_KNUCKLES, UPGRADE_ITEM_LABEL(knuckles_sunglass), EQUIP_KNUCKLES_SUNGLASS, 11, 0,
     UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &UPGRADE_ITEM_MODEL(21), 0},
    {PLNO_SHADOW, UPGRADE_ITEM_LABEL(shadow_sparkle), EQUIP_SHADOW_SPARKLE, 17, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0},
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

#include <common/upgrade_item_effect_and_score_trigger.h>

s32 upgrade_item_signed_word_state_02;
s32 upgrade_item_signed_word_state_01;

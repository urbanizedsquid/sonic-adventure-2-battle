#include "assets/stg46D/upgrade_item_registry.inc"

#include <common/upgrade_item_info.h>
#include <samt/sonic/player.h>

extern char dry_lagoon_2p_normal_chunk_bank_characters[];
extern char shared_upgrade_item_sonic_shoes_label[];
extern char shared_upgrade_item_sonic_flamering_label[];
extern char shared_upgrade_item_shadow_shoes_label[];
extern char shared_upgrade_item_shadow_flamering_label[];
extern char shared_upgrade_item_twalker_booster_label[];
extern char shared_upgrade_item_twalker_hypercannon_label[];
extern char shared_upgrade_item_twalker_lazerbalster_label[];
extern char shared_upgrade_item_ewalker_jetengine_label[];
extern char shared_upgrade_item_ewalker_extrashield_label[];
extern char shared_upgrade_item_ewalker_bazooka_label[];
extern char shared_upgrade_item_ewalker_powergun_label[];
extern char shared_upgrade_item_knuckles_claws_label[];
extern char shared_upgrade_item_knuckles_groves_label[];
extern char shared_upgrade_item_knuckles_air_label[];
extern char shared_upgrade_item_rouge_scope_label[];
extern char shared_upgrade_item_rouge_nails_label[];
extern char shared_upgrade_item_rouge_boots_label[];
extern char shared_upgrade_item_sonic_melody_label[];
extern char shared_upgrade_item_shadow_melody_label[];
extern char shared_upgrade_item_twalker_melody_label[];
extern char shared_upgrade_item_ewalker_melody_label[];
extern char shared_upgrade_item_knuckles_melody_label[];
extern char shared_upgrade_item_rouge_melody_label[];
extern char shared_upgrade_item_sonic_sparkle_label[];
extern char shared_upgrade_item_sonic_magicwrist_label[];
extern char shared_upgrade_item_knuckles_sunglass_label[];
extern char shared_upgrade_item_shadow_sparkle_label[];

extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_01;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_02;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_04;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_08;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_07;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_09;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_10;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_12;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_13;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_14;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_15;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_17;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_19;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_18;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_20;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_22;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_23;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_24;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_05;
extern NJS_CNK_OBJECT dry_lagoon_2p_normal_chunk_bank_object_21;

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
    { PLNO_SONIC, dry_lagoon_2p_normal_chunk_bank_characters, EQUIP_SONIC_RUBBERUNIT, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &dry_lagoon_2p_normal_chunk_bank_object_01, 0 },
    { PLNO_SONIC, shared_upgrade_item_sonic_shoes_label, EQUIP_SONIC_SHOES, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &dry_lagoon_2p_normal_chunk_bank_object_02, 0 },
    { PLNO_SONIC, shared_upgrade_item_sonic_flamering_label, EQUIP_SONIC_FLAMERING, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_04, 0 },
    { PLNO_SHADOW, shared_upgrade_item_shadow_shoes_label, EQUIP_SHADOW_SHOES, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &dry_lagoon_2p_normal_chunk_bank_object_08, 0 },
    { PLNO_SHADOW, shared_upgrade_item_shadow_flamering_label, EQUIP_SHADOW_FLAMERING, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_07, 0 },
    { PLNO_TAILS_WALKER, shared_upgrade_item_twalker_booster_label, EQUIP_MILES_BOOSTER, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_09, 0 },
    { PLNO_TAILS_WALKER, shared_upgrade_item_twalker_hypercannon_label, EQUIP_MILES_HYPERCANNON, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_10, 0 },
    { PLNO_TAILS_WALKER, shared_upgrade_item_twalker_lazerbalster_label, EQUIP_MILES_LASERBALSTER, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_12, 0 },
    { PLNO_EGG_WALKER, shared_upgrade_item_ewalker_jetengine_label, EQUIP_EGGMAN_JETENGINE, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_13, 0 },
    { PLNO_EGG_WALKER, shared_upgrade_item_ewalker_extrashield_label, EQUIP_EGGMAN_EXTRASHIELD, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_14, 0 },
    { PLNO_EGG_WALKER, shared_upgrade_item_ewalker_bazooka_label, EQUIP_EGGMAN_BAZOOKA, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_15, 0 },
    { PLNO_EGG_WALKER, shared_upgrade_item_ewalker_powergun_label, EQUIP_EGGMAN_POWERGUN, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_17, 0 },
    { PLNO_KNUCKLES, shared_upgrade_item_knuckles_claws_label, EQUIP_KNUCKLES_CLAW, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_19, 0 },
    { PLNO_KNUCKLES, shared_upgrade_item_knuckles_groves_label, EQUIP_KNUCKLES_GROVES, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_18, 0 },
    { PLNO_KNUCKLES, shared_upgrade_item_knuckles_air_label, EQUIP_KNUCKLES_AIR, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_20, 0 },
    { PLNO_ROUGE, shared_upgrade_item_rouge_scope_label, EQUIP_ROUGE_SCOPE, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_22, 0 },
    { PLNO_ROUGE, shared_upgrade_item_rouge_nails_label, EQUIP_ROUGE_NAILS, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_23, 0 },
    { PLNO_ROUGE, shared_upgrade_item_rouge_boots_label, EQUIP_ROUGE_BOOTS, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_24, 0 },
    { PLNO_SONIC, shared_upgrade_item_sonic_melody_label, EQUIP_SONIC_MELODY, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_SHADOW, shared_upgrade_item_shadow_melody_label, EQUIP_SHADOW_MELODY, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_TAILS_WALKER, shared_upgrade_item_twalker_melody_label, EQUIP_MILES_MELODY, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_EGG_WALKER, shared_upgrade_item_ewalker_melody_label, EQUIP_EGGMAN_MELODY, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_KNUCKLES, shared_upgrade_item_knuckles_melody_label, EQUIP_KNUCKLES_MELODY, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_ROUGE, shared_upgrade_item_rouge_melody_label, EQUIP_ROUGE_MELODY, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_SONIC, shared_upgrade_item_sonic_sparkle_label, EQUIP_SONIC_SPARKLE, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { PLNO_SONIC, shared_upgrade_item_sonic_magicwrist_label, EQUIP_SONIC_MAGICWRIST, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_05, 0 },
    { PLNO_KNUCKLES, shared_upgrade_item_knuckles_sunglass_label, EQUIP_KNUCKLES_SUNGLASS, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &dry_lagoon_2p_normal_chunk_bank_object_21, 0 },
    { PLNO_SHADOW, shared_upgrade_item_shadow_sparkle_label, EQUIP_SHADOW_SPARKLE, 17, 0,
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

#if defined(UPGRADE_ITEM_REGISTRY_OWNS_AE0_TWALKER_BOOSTER_LABEL)
#include "src/OBJECT/shared/assets/enemy/ghost/ae0_twalker_booster_label.inc"
#endif

#if defined(UPGRADE_ITEM_REGISTRY_OWNS_UPGRADE_ARCHIVE_NAMES)
#include "src/OBJECT/shared/assets/enemy/ghost/ae0_twalker_booster_label.inc"
#endif

#if !defined(UPGRADE_ITEM_REGISTRY_LOST_COLONY_2P)
#include "assets/stg51D/upgrade_item_registry.inc"

#define lost_colony_2p_upgrades_object_01 short_deck_2p_upgrades_object_01
#define lost_colony_2p_upgrades_object_02 short_deck_2p_upgrades_object_02
#define lost_colony_2p_upgrades_object_04 short_deck_2p_upgrades_object_04
#define lost_colony_2p_upgrades_object_05 short_deck_2p_upgrades_object_05
#define lost_colony_2p_upgrades_object_07 short_deck_2p_upgrades_object_07
#define lost_colony_2p_upgrades_object_08 short_deck_2p_upgrades_object_08
#define lost_colony_2p_upgrades_object_09 short_deck_2p_upgrades_object_09
#define lost_colony_2p_upgrades_object_10 short_deck_2p_upgrades_object_10
#define lost_colony_2p_upgrades_object_12 short_deck_2p_upgrades_object_12
#define lost_colony_2p_upgrades_object_13 short_deck_2p_upgrades_object_13
#define lost_colony_2p_upgrades_object_14 short_deck_2p_upgrades_object_14
#define lost_colony_2p_upgrades_object_15 short_deck_2p_upgrades_object_15
#define lost_colony_2p_upgrades_object_17 short_deck_2p_upgrades_object_17
#define lost_colony_2p_upgrades_object_18 short_deck_2p_upgrades_object_18
#define lost_colony_2p_upgrades_object_19 short_deck_2p_upgrades_object_19
#define lost_colony_2p_upgrades_object_20 short_deck_2p_upgrades_object_20
#define lost_colony_2p_upgrades_object_21 short_deck_2p_upgrades_object_21
#define lost_colony_2p_upgrades_object_22 short_deck_2p_upgrades_object_22
#define lost_colony_2p_upgrades_object_23 short_deck_2p_upgrades_object_23
#define lost_colony_2p_upgrades_object_24 short_deck_2p_upgrades_object_24
#define LostColony2pUpgradesCharacters stg51_upgrade_particle_settings_resource_storage
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/upgrade_item_info.h"

#include "samt/sonic/task.h"

extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_01;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_02;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_04;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_08;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_07;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_09;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_10;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_12;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_13;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_14;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_15;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_17;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_19;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_18;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_20;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_22;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_23;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_24;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_05;
extern NJS_CNK_OBJECT lost_colony_2p_upgrades_object_21;
extern char LostColony2pUpgradesCharacters[];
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

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, LostColony2pUpgradesCharacters, 0x10u, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &lost_colony_2p_upgrades_object_01, 0 },
    { 0, shared_upgrade_item_sonic_shoes_label, 0x1u, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &lost_colony_2p_upgrades_object_02, 0 },
    { 0, shared_upgrade_item_sonic_flamering_label, 0x8u, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_04, 0 },
    { 1, shared_upgrade_item_shadow_shoes_label, 0x10000u, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &lost_colony_2p_upgrades_object_08, 0 },
    { 1, shared_upgrade_item_shadow_flamering_label, 0x40000u, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_07, 0 },
    { 6, shared_upgrade_item_twalker_booster_label, 0x40u, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_09, 0 },
    { 6, shared_upgrade_item_twalker_hypercannon_label, 0x80u, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_10, 0 },
    { 6, shared_upgrade_item_twalker_lazerbalster_label, 0x100u, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_12, 0 },
    { 7, shared_upgrade_item_ewalker_jetengine_label, 0x100000u, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_13, 0 },
    { 7, shared_upgrade_item_ewalker_extrashield_label, 0x800000u, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_14, 0 },
    { 7, shared_upgrade_item_ewalker_bazooka_label, 0x200000u, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_15, 0 },
    { 7, shared_upgrade_item_ewalker_powergun_label, 0x400000u, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_17, 0 },
    { 4, shared_upgrade_item_knuckles_claws_label, 0x400u, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_19, 0 },
    { 4, shared_upgrade_item_knuckles_groves_label, 0x1000u, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_18, 0 },
    { 4, shared_upgrade_item_knuckles_air_label, 0x2000u, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_20, 0 },
    { 5, shared_upgrade_item_rouge_scope_label, 0x4000000u, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_22, 0 },
    { 5, shared_upgrade_item_rouge_nails_label, 0x2000000u, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_23, 0 },
    { 5, shared_upgrade_item_rouge_boots_label, 0x8000000u, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_24, 0 },
    { 0, shared_upgrade_item_sonic_melody_label, 0x20u, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, shared_upgrade_item_shadow_melody_label, 0x80000u, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, shared_upgrade_item_twalker_melody_label, 0x200u, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, shared_upgrade_item_ewalker_melody_label, 0x1000000u, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, shared_upgrade_item_knuckles_melody_label, 0x4000u, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, shared_upgrade_item_rouge_melody_label, 0x10000000u, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, shared_upgrade_item_sonic_sparkle_label, 0x2u, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, shared_upgrade_item_sonic_magicwrist_label, 0x4u, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_05, 0 },
    { 4, shared_upgrade_item_knuckles_sunglass_label, 0x800u, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &lost_colony_2p_upgrades_object_21, 0 },
    { 1, shared_upgrade_item_shadow_sparkle_label, 0x20000u, 17, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

#if defined(UPGRADE_ITEM_REGISTRY_LOST_COLONY_2P)
#include "assets/stg55D/upgrade_pickup_and_tr.inc"

#include "common/upgrade_item_info.h"
#endif
#include "samt/sonic/c_colli/ccl_info.h"


s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[13] __attribute__((aligned(4))) = "ITEM_GET.ADX";
f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;
#if defined(UPGRADE_ITEM_REGISTRY_LOST_COLONY_2P)
CCL_INFO lost_colony_2p_upgrade_pickup_and_trigger_shapes_collision_shapes[2] = {
ASSET_lost_colony_2p_upgrade_pickup_and_trigger_shapes_collision_shapes
};

#include "assets/stg55D/trigger_action_state.inc"

#include <types.h>

s16 lost_colony_2p_upgrade_item_registry_halfwords[11] = {
ASSET_lbl_55_data_4D0B8
};
s8 lost_colony_2p_trigger_action_state_signed_byte =
ASSET_lost_colony_2p_trigger_action_state_signed_byte
;
#else
CCL_INFO short_deck_2p_upgrade_item_registry_collision_shapes[2] = {
ASSET_short_deck_2p_upgrade_item_registry_collision_shapes
};

short shortdeck_2p_upgrade_item_registry_data[11] = {
ASSET_lbl_51_data_60DF8
};

signed char short_deck_2p_upgrade_item_registry_characters =
ASSET_short_deck_2p_upgrade_item_registry_characters
;
#endif

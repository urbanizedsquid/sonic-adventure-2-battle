#include "assets/stg31D/upgrade_items.inc"

#include "common/upgrade_item_info.h"

void UpgradeItemDrawAnimatedSprite(task *);
void UpgradeItemEmitParticles(task *);
void UpgradeItemDrawOrbitingSprites(task *);
void UpgradeItemSparkleExec(task *);
void UpgradeItemRubberUnitDisp(task *);
void UpgradeItemRubberUnitExec(task *);
void UpgradeItemShoesDisp(task *);
void UpgradeItemShoesExec(task *);
void UpgradeItemDrawObjectWithTintedChild(task *);
void UpgradeItemDefaultExec(task *);

extern char green_hill_normal_chunk_bank_characters[];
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

extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_01;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_02;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_04;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_08;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_07;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_09;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_10;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_12;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_13;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_14;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_15;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_17;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_19;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_18;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_20;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_22;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_23;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_24;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_05;
extern NJS_CNK_OBJECT green_hill_normal_chunk_bank_object_21;

UpgradeItemDefinition upgrade_item_resource_descriptor_04[] = {
    { 0, green_hill_normal_chunk_bank_characters, 0x00000010u, 4, 0, UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &green_hill_normal_chunk_bank_object_01, 0 },
    { 0, shared_upgrade_item_sonic_shoes_label, 0x00000001u, 0, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &green_hill_normal_chunk_bank_object_02, 0 },
    { 0, shared_upgrade_item_sonic_flamering_label, 0x00000008u, 3, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_04, 0 },
    { 1, shared_upgrade_item_shadow_shoes_label, 0x00010000u, 16, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &green_hill_normal_chunk_bank_object_08, 0 },
    { 1, shared_upgrade_item_shadow_flamering_label, 0x00040000u, 18, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_07, 0 },
    { 6, shared_upgrade_item_twalker_booster_label, 0x00000040u, 6, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_09, 0 },
    { 6, shared_upgrade_item_twalker_hypercannon_label, 0x00000080u, 7, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_10, 0 },
    { 6, shared_upgrade_item_twalker_lazerbalster_label, 0x00000100u, 8, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_12, 0 },
    { 7, shared_upgrade_item_ewalker_jetengine_label, 0x00100000u, 20, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_13, 0 },
    { 7, shared_upgrade_item_ewalker_extrashield_label, 0x00800000u, 23, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_14, 0 },
    { 7, shared_upgrade_item_ewalker_bazooka_label, 0x00200000u, 21, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_15, 0 },
    { 7, shared_upgrade_item_ewalker_powergun_label, 0x00400000u, 22, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_17, 0 },
    { 4, shared_upgrade_item_knuckles_claws_label, 0x00000400u, 10, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_19, 0 },
    { 4, shared_upgrade_item_knuckles_groves_label, 0x00001000u, 12, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_18, 0 },
    { 4, shared_upgrade_item_knuckles_air_label, 0x00002000u, 13, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_20, 0 },
    { 5, shared_upgrade_item_rouge_scope_label, 0x04000000u, 26, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_22, 0 },
    { 5, shared_upgrade_item_rouge_nails_label, 0x02000000u, 25, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_23, 0 },
    { 5, shared_upgrade_item_rouge_boots_label, 0x08000000u, 27, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_24, 0 },
    { 0, shared_upgrade_item_sonic_melody_label, 0x00000020u, 5, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, shared_upgrade_item_shadow_melody_label, 0x00080000u, 19, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, shared_upgrade_item_twalker_melody_label, 0x00000200u, 9, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, shared_upgrade_item_ewalker_melody_label, 0x01000000u, 24, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, shared_upgrade_item_knuckles_melody_label, 0x00004000u, 14, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, shared_upgrade_item_rouge_melody_label, 0x10000000u, 28, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, shared_upgrade_item_sonic_sparkle_label, 0x00000002u, 1, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, shared_upgrade_item_sonic_magicwrist_label, 0x00000004u, 2, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_05, 0 },
    { 4, shared_upgrade_item_knuckles_sunglass_label, 0x00000800u, 11, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &green_hill_normal_chunk_bank_object_21, 0 },
    { 1, shared_upgrade_item_shadow_sparkle_label, 0x00020000u, 17, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

size_assert(upgrade_item_resource_descriptor_04, 28 * sizeof(UpgradeItemDefinition));

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[] __attribute__((aligned(4))) = "ITEM_GET.ADX";
f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

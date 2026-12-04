#include "assets/stg30D/upgrade_pickup_info.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/upgrade_item_info.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern char final_rush_normal_chunk_bank_characters_01[];
extern char final_rush_normal_chunk_bank_characters_02[];
extern char final_rush_normal_chunk_bank_characters_03[];
extern char final_rush_normal_chunk_bank_characters_04[];
extern char final_rush_normal_chunk_bank_characters_05[];
extern char FinalRushSceneCharacters_01[];
extern char FinalRushSceneCharacters_02[];
extern char FinalRushSceneCharacters_03[];
extern char FinalRushSceneCharacters_04[];
extern char FinalRushSceneCharacters_05[];
extern char FinalRushSceneCharacters_06[];
extern char FinalRushSceneCharacters_07[];
extern char FinalRushSceneCharacters_08[];
extern char FinalRushSceneCharacters_09[];
extern char FinalRushSceneCharacters_10[];
extern char FinalRushSceneCharacters_11[];
extern char FinalRushSceneCharacters_12[];
extern char FinalRushSceneCharacters_13[];
extern char FinalRushSceneCharacters_14[];
extern char FinalRushSceneCharacters_15[];
extern char FinalRushSceneCharacters_16[];
extern char FinalRushSceneCharacters_17[];
extern char FinalRushSceneCharacters_18[];
extern char FinalRushSceneCharacters_19[];
extern char FinalRushSceneCharacters_20[];
extern char FinalRushSceneCharacters_21[];
extern char FinalRushSceneCharacters_22[];
extern char FinalRushSceneCharacters_23[];

extern void UpgradeItemDrawAnimatedSprite(task *tp);
extern void UpgradeItemEmitParticles(task *tp);
extern void UpgradeItemDrawOrbitingSprites(task *tp);
extern void UpgradeItemSparkleExec(task *tp);
extern void UpgradeItemRubberUnitDisp(task *tp);
extern void UpgradeItemRubberUnitExec(task *tp);
extern void UpgradeItemShoesDisp(task *tp);
extern void UpgradeItemShoesExec(task *tp);
extern void UpgradeItemDrawObjectWithTintedChild(task *tp);
extern void UpgradeItemDefaultExec(task *tp);

extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_01;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_02;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_04;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_05;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_07;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_08;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_09;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_10;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_12;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_13;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_14;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_15;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_17;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_18;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_19;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_20;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_21;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_22;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_23;
extern NJS_CNK_OBJECT final_rush_normal_chunk_bank_object_24;

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, final_rush_normal_chunk_bank_characters_01, 0x10u, 4, 0, UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &final_rush_normal_chunk_bank_object_01, 0 },
    { 0, final_rush_normal_chunk_bank_characters_02, 0x1u, 0, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &final_rush_normal_chunk_bank_object_02, 0 },
    { 0, final_rush_normal_chunk_bank_characters_03, 0x8u, 3, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_04, 0 },
    { 1, final_rush_normal_chunk_bank_characters_04, 0x10000u, 16, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &final_rush_normal_chunk_bank_object_08, 0 },
    { 1, final_rush_normal_chunk_bank_characters_05, 0x40000u, 18, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_07, 0 },
    { 6, FinalRushSceneCharacters_01, 0x40u, 6, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_09, 0 },
    { 6, FinalRushSceneCharacters_02, 0x80u, 7, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_10, 0 },
    { 6, FinalRushSceneCharacters_03, 0x100u, 8, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_12, 0 },
    { 7, FinalRushSceneCharacters_04, 0x100000u, 20, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_13, 0 },
    { 7, FinalRushSceneCharacters_05, 0x800000u, 23, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_14, 0 },
    { 7, FinalRushSceneCharacters_06, 0x200000u, 21, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_15, 0 },
    { 7, FinalRushSceneCharacters_07, 0x400000u, 22, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_17, 0 },
    { 4, FinalRushSceneCharacters_08, 0x400u, 10, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_19, 0 },
    { 4, FinalRushSceneCharacters_09, 0x1000u, 12, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_18, 0 },
    { 4, FinalRushSceneCharacters_10, 0x2000u, 13, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_20, 0 },
    { 5, FinalRushSceneCharacters_11, 0x4000000u, 26, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_22, 0 },
    { 5, FinalRushSceneCharacters_12, 0x2000000u, 25, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_23, 0 },
    { 5, FinalRushSceneCharacters_13, 0x8000000u, 27, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_24, 0 },
    { 0, FinalRushSceneCharacters_14, 0x20u, 5, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, FinalRushSceneCharacters_15, 0x80000u, 19, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, FinalRushSceneCharacters_16, 0x200u, 9, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, FinalRushSceneCharacters_17, 0x1000000u, 24, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, FinalRushSceneCharacters_18, 0x4000u, 14, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, FinalRushSceneCharacters_19, 0x10000000u, 28, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, FinalRushSceneCharacters_20, 0x2u, 1, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, FinalRushSceneCharacters_21, 0x4u, 2, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_05, 0 },
    { 4, FinalRushSceneCharacters_22, 0x800u, 11, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &final_rush_normal_chunk_bank_object_21, 0 },
    { 1, FinalRushSceneCharacters_23, 0x20000u, 17, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

Sint32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[13] __attribute__((aligned(4))) = "ITEM_GET.ADX";
Float upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
Uint32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
Uint32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

CCL_INFO FinalRushUpgradePickupInfoCollisionShapes[2] = {
ASSET_FinalRushUpgradePickupInfoCollisionShapes
};

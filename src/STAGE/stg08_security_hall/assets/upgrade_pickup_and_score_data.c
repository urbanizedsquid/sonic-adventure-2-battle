#include "src/OBJECT/shared/assets/enemy/ghost/ae0_twalker_booster_label.inc"

#include "assets/stg08D/upgrade_pickup_and_score_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/upgrade_item_info.h"
#include "samt/core.h"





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
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_1;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_2;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_4;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_5;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_7;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_8;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_9;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_10;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_12;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_13;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_14;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_15;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_17;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_18;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_19;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_20;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_21;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_22;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_23;
extern NJS_CNK_OBJECT security_hall_normal_chunk_bank_chunk_object_24;
extern char security_hall_sonic_rubberunit_text[18];

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, security_hall_sonic_rubberunit_text, 0x10u, 4, 0, UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &security_hall_normal_chunk_bank_chunk_object_1, 0 },
    { 0, shared_upgrade_item_sonic_shoes_label, 0x1u, 0, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &security_hall_normal_chunk_bank_chunk_object_2, 0 },
    { 0, shared_upgrade_item_sonic_flamering_label, 0x8u, 3, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_4, 0 },
    { 1, shared_upgrade_item_shadow_shoes_label, 0x10000u, 16, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &security_hall_normal_chunk_bank_chunk_object_8, 0 },
    { 1, shared_upgrade_item_shadow_flamering_label, 0x40000u, 18, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_7, 0 },
    { 6, shared_upgrade_item_twalker_booster_label, 0x40u, 6, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_9, 0 },
    { 6, shared_upgrade_item_twalker_hypercannon_label, 0x80u, 7, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_10, 0 },
    { 6, shared_upgrade_item_twalker_lazerbalster_label, 0x100u, 8, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_12, 0 },
    { 7, shared_upgrade_item_ewalker_jetengine_label, 0x100000u, 20, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_13, 0 },
    { 7, shared_upgrade_item_ewalker_extrashield_label, 0x800000u, 23, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_14, 0 },
    { 7, shared_upgrade_item_ewalker_bazooka_label, 0x200000u, 21, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_15, 0 },
    { 7, shared_upgrade_item_ewalker_powergun_label, 0x400000u, 22, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_17, 0 },
    { 4, shared_upgrade_item_knuckles_claws_label, 0x400u, 10, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_19, 0 },
    { 4, shared_upgrade_item_knuckles_groves_label, 0x1000u, 12, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_18, 0 },
    { 4, shared_upgrade_item_knuckles_air_label, 0x2000u, 13, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_20, 0 },
    { 5, shared_upgrade_item_rouge_scope_label, 0x4000000u, 26, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_22, 0 },
    { 5, shared_upgrade_item_rouge_nails_label, 0x2000000u, 25, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_23, 0 },
    { 5, shared_upgrade_item_rouge_boots_label, 0x8000000u, 27, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_24, 0 },
    { 0, shared_upgrade_item_sonic_melody_label, 0x20u, 5, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, shared_upgrade_item_shadow_melody_label, 0x80000u, 19, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, shared_upgrade_item_twalker_melody_label, 0x200u, 9, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, shared_upgrade_item_ewalker_melody_label, 0x1000000u, 24, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, shared_upgrade_item_knuckles_melody_label, 0x4000u, 14, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, shared_upgrade_item_rouge_melody_label, 0x10000000u, 28, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, shared_upgrade_item_sonic_sparkle_label, 0x2u, 1, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, shared_upgrade_item_sonic_magicwrist_label, 0x4u, 2, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_5, 0 },
    { 4, shared_upgrade_item_knuckles_sunglass_label, 0x800u, 11, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &security_hall_normal_chunk_bank_chunk_object_21, 0 },
    { 1, shared_upgrade_item_shadow_sparkle_label, 0x20000u, 17, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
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

CCL_INFO security_hall_upgrade_pickup_and_score_data_collision_shapes[2] = {
ASSET_security_hall_upgrade_pickup_and_score_data_collision_shapes
};

s16 security_hall_trigger_actions[11] = {
ASSET_security_hall_trigger_actions
};

s8 security_hall_trigger_active =
ASSET_security_hall_trigger_active
;

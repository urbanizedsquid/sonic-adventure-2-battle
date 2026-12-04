#include "assets/Boss_GolemD/hero_body_effect_settings.inc"

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>

f32 golemFirstArmBaseCollisionOffsetX =
ASSET_lbl_87_data_1E8
;
f32 golemFirstArmBaseCollisionOffsetY =
ASSET_lbl_87_data_1EC
;
f32 golemFirstArmBaseCollisionExtentA =
ASSET_lbl_87_data_1F0
;
f32 golemFirstArmBaseCollisionExtentB =
ASSET_lbl_87_data_1F4
;
f32 golemFirstArmWindupCollisionOffsetX =
ASSET_lbl_87_data_1F8
;
f32 golemFirstArmWindupCollisionOffsetY =
ASSET_lbl_87_data_1FC
;
f32 golemFirstArmWindupCollisionExtentA =
ASSET_lbl_87_data_200
;
f32 golemFirstArmWindupCollisionExtentB =
ASSET_lbl_87_data_204
;
f32 golemFirstArmSwingCollisionOffsetX =
ASSET_lbl_87_data_208
;
f32 golemFirstArmSwingCollisionOffsetY =
ASSET_lbl_87_data_20C
;
f32 golemFirstArmSwingCollisionExtentA =
ASSET_lbl_87_data_210
;
f32 golemFirstArmSwingCollisionExtentB =
ASSET_lbl_87_data_214
;
NJS_POINT3 egg_golem_hero_body_effect_settings_points_1 = {
ASSET_egg_golem_hero_body_effect_settings_points_1
};

f32 golemSecondArmBaseCollisionOffsetX =
ASSET_lbl_87_data_224
;
f32 golemSecondArmBaseCollisionOffsetY =
ASSET_lbl_87_data_228
;
f32 golemSecondArmBaseCollisionExtentA =
ASSET_lbl_87_data_22C
;
f32 golemSecondArmBaseCollisionExtentB =
ASSET_lbl_87_data_230
;
f32 golemSecondArmWindupCollisionOffsetX =
ASSET_lbl_87_data_234
;
f32 golemSecondArmWindupCollisionOffsetY =
ASSET_lbl_87_data_238
;
f32 golemSecondArmWindupCollisionExtentA =
ASSET_lbl_87_data_23C
;
f32 golemSecondArmWindupCollisionExtentB =
ASSET_lbl_87_data_240
;
f32 golemSecondArmSwingCollisionOffsetX =
ASSET_lbl_87_data_244
;
f32 golemSecondArmSwingCollisionOffsetY =
ASSET_lbl_87_data_248
;
f32 golemSecondArmSwingCollisionExtentA =
ASSET_lbl_87_data_24C
;
f32 golemSecondArmSwingCollisionExtentB =
ASSET_lbl_87_data_250
;
NJS_POINT3 egg_golem_hero_body_effect_settings_points_2 = {
ASSET_egg_golem_hero_body_effect_settings_points_2
};

f32 golemCenterImpactJointOffsetY =
ASSET_lbl_87_data_260
;
f32 golemCenterImpactJointOffsetZ =
ASSET_lbl_87_data_264
;
f32 golemAttackCollisionExtentA =
ASSET_lbl_87_data_268
;
f32 golemSpringCollisionOffsetY =
ASSET_lbl_87_data_26C
;
f32 golemSpringCollisionOffsetZ =
ASSET_lbl_87_data_270
;
f32 golemSpringPrimaryCollisionCenterY =
ASSET_lbl_87_data_274
;
f32 golemSpringPrimaryCollisionExtentA =
ASSET_lbl_87_data_278
;
f32 golemSpringPrimaryCollisionExtentB =
ASSET_lbl_87_data_27C
;
f32 golemSpringSecondaryCollisionCenterY =
ASSET_lbl_87_data_280
;

#include <samt/ninja/njbasic.h>
#include <samt/sonic/c_colli/ccl_info.h>

size_assert(CCL_INFO, 0x30);

CCL_INFO egg_golem_hero_body_effect_settings_collision_shapes_1[2] = {
ASSET_egg_golem_hero_body_effect_settings_collision_shapes_1
};

CCL_INFO egg_golem_hero_body_effect_settings_collision_shapes_2[1] = {
ASSET_egg_golem_hero_body_effect_settings_collision_shapes_2
};

extern NJS_OBJECT egg_golem_golem_model_object_9;
extern NJS_OBJECT egg_golem_golem_model_object_2;
extern NJS_OBJECT egg_golem_golem_model_object_8;
extern NJS_OBJECT egg_golem_golem_model_object_7;
extern NJS_OBJECT egg_golem_golem_model_object_6;
extern NJS_OBJECT egg_golem_golem_model_object_5;
extern NJS_OBJECT egg_golem_golem_model_object_4;
extern NJS_OBJECT egg_golem_golem_model_object_3;
extern NJS_OBJECT egg_golem_golem_model_object_10;

NJS_OBJECT *egg_golem_hero_body_effect_settings_objects[9] = {
    &egg_golem_golem_model_object_9, &egg_golem_golem_model_object_2, &egg_golem_golem_model_object_8,
    &egg_golem_golem_model_object_7, &egg_golem_golem_model_object_6, &egg_golem_golem_model_object_5,
    &egg_golem_golem_model_object_4, &egg_golem_golem_model_object_3, &egg_golem_golem_model_object_10,
};

#include "assets/Boss_GolemD/hero_body_effect_settings_part_02.inc"

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>

extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_16;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_1;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_15;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_14;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_13;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_8;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_7;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_6;
extern NJS_CNK_OBJECT egg_golem_ginja_scene_assets_chunk_object_20;

NJS_CNK_OBJECT *egg_golem_hero_joint_resources_chunk_objects[9] = {
    &egg_golem_ginja_scene_assets_chunk_object_16, &egg_golem_ginja_scene_assets_chunk_object_1, &egg_golem_ginja_scene_assets_chunk_object_15,
    &egg_golem_ginja_scene_assets_chunk_object_14, &egg_golem_ginja_scene_assets_chunk_object_13, &egg_golem_ginja_scene_assets_chunk_object_8,
    &egg_golem_ginja_scene_assets_chunk_object_7, &egg_golem_ginja_scene_assets_chunk_object_6, &egg_golem_ginja_scene_assets_chunk_object_20,
};

f32 egg_golem_hero_joint_resources_parameters[9] = {
ASSET_egg_golem_hero_joint_resources_parameters
};

s32 egg_golem_hero_joint_resources_signed_words_1 =
ASSET_egg_golem_hero_joint_resources_signed_words_1
;
s32 egg_golem_hero_joint_resources_signed_words_2 =
ASSET_egg_golem_hero_joint_resources_signed_words_2
;
char egg_golem_boss_golem_exec_text[] __attribute__((aligned(4))) = "BossGolemExec";

f32 golemAttackEffectInitialRadius =
ASSET_golemAttackEffectInitialRadius
;
f32 golemAttackEffectInitialHeight =
ASSET_lbl_87_data_39C
;
f32 golemAttackEffectScaleRandomRange =
ASSET_lbl_87_data_3A0
;
f32 golemAttackEffectBaseScale =
ASSET_lbl_87_data_3A4
;
f32 golemAttackEffectSecondScaleFactor =
ASSET_lbl_87_data_3A8
;
f32 golemAttackEffectFadeInStep =
ASSET_lbl_87_data_3AC
;
f32 golemAttackEffectFadeOutStep =
ASSET_lbl_87_data_3B0
;
s32 egg_golem_hero_joint_resources_signed_words_3 =
ASSET_egg_golem_hero_joint_resources_signed_words_3
;

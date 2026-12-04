#include "assets/Boss_GolemD/hero_paired_attack_settings.inc"

#include <sa2b_types.h>

s32 egg_golem_eggman_clockwise_motions[5][4] = {
ASSET_egg_golem_clockwise_motions
};

s32 egg_golem_eggman_counterclockwise_motions[5][4] = {
ASSET_egg_golem_counterclockwise_motions
};

s32 egg_golem_eggman_negative_turn_motions[3][4] = {
ASSET_egg_golem_hero_paired_attack_settings_signed_words_1
};

s32 egg_golem_eggman_positive_turn_motions[3][4] = {
ASSET_egg_golem_hero_paired_attack_settings_signed_words_2
};

s32 egg_golem_eggman_special_motions[4][4] = {
ASSET_egg_golem_special_motions
};

s32 egg_golem_eggman_attack_threshold = 0x1000;
s32 egg_golem_eggman_turn_threshold = 0x4000;
f32 eggGolemEggmanAttackImpactFrame = 17.0f;
f32 eggGolemEggmanAttackSoundFrame = 12.0f;
f32 eggGolemEggmanAttackFirstHitFrame = 23.0f;
f32 eggGolemEggmanAttackFirstHitSoundFrame = 20.0f;
f32 eggGolemEggmanAttackSecondHitFrame = 27.0f;
f32 eggGolemEggmanAttackSecondHitSoundFrame = 24.0f;
f32 eggGolemEggmanAttackCenterHitFrame = 19.0f;
f32 eggGolemEggmanAttackCenterHitSoundFrame = 14.0f;

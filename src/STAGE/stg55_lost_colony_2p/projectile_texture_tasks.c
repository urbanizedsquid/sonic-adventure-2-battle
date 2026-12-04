#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/enemy_projectile_and_attachment.h>

task *ExpandingProjectileTextureTask ATTRIBUTE_ALIGN(8);
task *BulletGCCacheTask ATTRIBUTE_ALIGN(8);
task *ShrinkingTextureTask ATTRIBUTE_ALIGN(8);
EnemyBombTextureTaskSlot enemy_bomb_word_state ATTRIBUTE_ALIGN(8);
s32 spring_player_platform_signed_word_state ATTRIBUTE_ALIGN(8);

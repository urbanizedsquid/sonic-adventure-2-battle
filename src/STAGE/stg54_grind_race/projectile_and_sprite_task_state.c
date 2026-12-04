#include <common/enemy_projectile_and_attachment.h>

u32 grind_race_sprite_queue_count;
task *PyramidCave2pSpriteQueueTask ATTRIBUTE_ALIGN(8);
task *stg54_projectile_and_sprite_task_state_word_storage ATTRIBUTE_ALIGN(8);
task *PyramidCave2pEnemyTextureManagerTaskPointer ATTRIBUTE_ALIGN(8);
EnemyBombTextureTaskSlot enemy_bomb_word_state ATTRIBUTE_ALIGN(8);
s32 spring_player_platform_signed_word_state ATTRIBUTE_ALIGN(8);

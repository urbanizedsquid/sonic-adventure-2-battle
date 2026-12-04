#include <samt/core.h>

#include <common/enemy_projectile_and_attachment.h>

u32 SpriteQueueCount;
task *SpriteQueueTask __attribute__((aligned(8)));
struct Task *shared_enemy_laser_task_pointer_bank_2 __attribute__((aligned(8)));
struct Task *shared_enemy_bullet_model_task_state_task_pointer_bank __attribute__((aligned(8)));
task *ShrinkingTextureTask __attribute__((aligned(8)));
task *AttachmentGCCacheTask __attribute__((aligned(8)));
EnemyBombTextureTaskSlot enemy_bomb_word_state __attribute__((aligned(8)));
s32 spring_player_platform_signed_word_state __attribute__((aligned(8)));

#include <common/enemy_projectile_and_attachment.h>

struct Task *shared_enemy_laser_task_pointer_bank_2 __attribute__((aligned(8)));
task *BulletGCCacheTask __attribute__((aligned(8)));
task *ShrinkingTextureTask __attribute__((aligned(8)));
task *AttachmentGCCacheTask __attribute__((aligned(8)));
EnemyBombTextureTaskSlot enemy_bomb_word_state __attribute__((aligned(8)));
s32 spring_player_platform_signed_word_state __attribute__((aligned(8)));

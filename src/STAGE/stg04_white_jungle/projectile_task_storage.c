#include <common/enemy_projectile_and_attachment.h>

task *ExpandingProjectileTextureTask ATTRIBUTE_ALIGN(8);
struct Task *shared_enemy_bullet_model_task_state_task_pointer_bank ATTRIBUTE_ALIGN(8);
task *ShrinkingTextureTask ATTRIBUTE_ALIGN(8);
task *AttachmentGCCacheTask ATTRIBUTE_ALIGN(8);
EnemyBombTextureTaskSlot enemy_bomb_word_state ATTRIBUTE_ALIGN(8);
s32 spring_player_platform_signed_word_state ATTRIBUTE_ALIGN(8);

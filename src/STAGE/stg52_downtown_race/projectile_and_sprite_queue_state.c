#include <samt/core.h>
#include <samt/sonic/task.h>

task *kumi_enemy_task_pointer_05 ATTRIBUTE_ALIGN(8);
task *kumi_enemy_task_pointer_04;
task *kumi_enemy_task_pointer_03;
task *kumi_enemy_task_pointer_02;
task *kumi_enemy_task_pointer_01 ATTRIBUTE_ALIGN(8);
task *AnimatedEnemyTextureTask ATTRIBUTE_ALIGN(8);
task *PathEnemyManager1;
task *PathEnemyManager0 ATTRIBUTE_ALIGN(8);
task *TimedBurstTextureTask ATTRIBUTE_ALIGN(8);
task *EnemyLightTextureTask ATTRIBUTE_ALIGN(8);

/* Persistent 512-entry renderer queue; world positions and packed controls. */
#include <OBJECT/stg52_sprite_queue.h>

QueueEntry SpriteQueueEntries[512];

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/enemy_projectile_and_attachment.h>

u32 SpriteQueueCount;
task *SpriteQueueTask ATTRIBUTE_ALIGN(8);
task *ExpandingProjectileTextureTask ATTRIBUTE_ALIGN(8);
struct Task *shared_enemy_bullet_model_task_state_task_pointer_bank ATTRIBUTE_ALIGN(8);
task *ShrinkingTextureTask ATTRIBUTE_ALIGN(8);
task *AttachmentGCCacheTask ATTRIBUTE_ALIGN(8);
EnemyBombTextureTaskSlot enemy_bomb_word_state ATTRIBUTE_ALIGN(8);
s32 spring_player_platform_signed_word_state ATTRIBUTE_ALIGN(8);

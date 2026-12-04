#include "samt/core.h"
#include "samt/sonic/task.h"

/** State for the enemy light queue and the four cached projectile effects. */

u32 final_rush_enemy_light_queue_count;
task *final_rush_projectile_effect_task_state_task_pointer __attribute__((aligned(8)));
task *EnemyLaserTextureTaskHandle __attribute__((aligned(8)));
task *BulletGCCacheTask __attribute__((aligned(8)));
task *ShrinkingTextureTask __attribute__((aligned(8)));
task *AttachmentGCCacheTask;

#include "samt/core.h"
#include "samt/sonic/task.h"

/** State for the enemy light queue and the four cached projectile effects. */
struct Task;
#define PROJECTILE_TASK_STORAGE struct Task

u32 cannons_core_tails_enemy_light_queue_count;
task *cannons_core_tails_projectile_effect_task_state_task_pointer_02 __attribute__((aligned(8)));
PROJECTILE_TASK_STORAGE *shared_eternal_engine_projectile_effect_state_word_state_bank __attribute__((aligned(8)));
PROJECTILE_TASK_STORAGE *cannons_core_tails_projectile_effect_task_state_task_pointer_01 __attribute__((aligned(8)));
task *ShrinkingTextureTask __attribute__((aligned(8)));
task *AttachmentGCCacheTask;

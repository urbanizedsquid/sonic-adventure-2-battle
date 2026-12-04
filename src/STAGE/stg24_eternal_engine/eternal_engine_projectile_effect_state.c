#include <samt/core.h>
#include <samt/sonic/task.h>

u32 eternal_engine_enemy_light_queue_count;
task *eternal_engine_enemy_light_queue_task ATTRIBUTE_ALIGN(8);
task *shared_eternal_engine_projectile_effect_state_word_state_bank ATTRIBUTE_ALIGN(8);
task *BulletGCCacheTask ATTRIBUTE_ALIGN(8);
task *ShrinkingTextureTask ATTRIBUTE_ALIGN(8);

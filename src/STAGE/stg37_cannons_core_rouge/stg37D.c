#include <samt/core.h>
#include <samt/sonic/task.h>

task *AnimatedEnemyTextureTask ATTRIBUTE_ALIGN(8);
task *TimedBurstTextureTask ATTRIBUTE_ALIGN(8);
task *EnemyLightTextureTask ATTRIBUTE_ALIGN(8);

#include <OBJECT/particle_queue_owned.h>
ParticleQueueEntry CannonsCoreRougeEnemyLightQueue[512];

unsigned int cannons_core_rouge_enemy_light_queue_count;
task *CannonsCoreRougeEnemyLightQueueTask ATTRIBUTE_ALIGN(8);
task *shared_eternal_engine_projectile_effect_state_word_state_bank ATTRIBUTE_ALIGN(8);
task *shared_enemy_bullet_model_task_state_task_pointer_bank ATTRIBUTE_ALIGN(8);
task *ShrinkingTextureTask ATTRIBUTE_ALIGN(8);
task *AttachmentGCCacheTask ATTRIBUTE_ALIGN(8);
s32 spring_player_platform_signed_word_state ATTRIBUTE_ALIGN(8);

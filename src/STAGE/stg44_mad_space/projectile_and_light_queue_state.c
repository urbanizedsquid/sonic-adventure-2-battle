#include <OBJECT/particle_queue_owned.h>
ParticleQueueEntry MadSpaceEnemyLightQueue[512];

#include <common/enemy_projectile_and_attachment.h>

u32 mad_space_enemy_light_queue_count;
task *mad_space_projectile_and_light_queue_state_task_pointer __attribute__((aligned(8)));
task *EnemyLaserTextureTaskHandle __attribute__((aligned(8)));
task *BulletGCCacheTask __attribute__((aligned(8)));
task *ShrinkingTextureTask __attribute__((aligned(8)));
task *AttachmentGCCacheTask __attribute__((aligned(8)));
EnemyBombTextureTaskSlot enemy_bomb_word_state __attribute__((aligned(8)));
s32 spring_player_platform_signed_word_state __attribute__((aligned(8)));

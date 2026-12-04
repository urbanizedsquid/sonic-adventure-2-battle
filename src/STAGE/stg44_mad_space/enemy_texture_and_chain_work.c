#include <common/chain_enemy_stage.h>

task *kumi_enemy_task_pointer_05 __attribute__((aligned(8)));
task *kumi_enemy_task_pointer_04;
task *kumi_enemy_task_pointer_03;
task *kumi_enemy_task_pointer_02;
task *kumi_enemy_task_pointer_01;
ChainShapeWork *chain_enemy_word_state_01;
NJS_MATRIX chain_enemy_matrix_state_02;
NJS_MATRIX chain_enemy_matrix_state_01;
task *chain_enemy_task_pointer_01 __attribute__((aligned(8)));
task *AnimatedEnemyTextureTask __attribute__((aligned(8)));
task *PathEnemyManager1;
task *PathEnemyManager0 __attribute__((aligned(8)));
task *TimedBurstTextureTask __attribute__((aligned(8)));
task *EnemyLightTextureTask __attribute__((aligned(8)));

size_assert(NJS_MATRIX, 48);

#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>


typedef struct Extra Extra;

task *kyoko_enemy_task_pointer __attribute__((aligned(8)));
task *short_pyramid_2p_enemy_runtime_state_task_pointer_04;
task *short_pyramid_2p_enemy_runtime_state_task_pointer_03;
task *short_pyramid_2p_enemy_runtime_state_task_pointer_02;

NJS_MATRIX short_pyramid_2p_enemy_runtime_state_matrix_02;
NJS_MATRIX short_pyramid_2p_enemy_runtime_state_matrix_01;
Extra *stg47_enemy_runtime_state_word_storage;
task *short_pyramid_2p_enemy_runtime_state_task_pointer_01 __attribute__((aligned(8)));

task *enemy_shouko_task_pointer __attribute__((aligned(8)));
task *kumi_enemy_task_pointer_05;
task *kumi_enemy_task_pointer_04;
task *kumi_enemy_task_pointer_03;
task *kumi_enemy_task_pointer_02;
task *kumi_enemy_task_pointer_01 __attribute__((aligned(8)));

task *AnimatedEnemyTextureTask;
task *PathEnemyManager1;
task *PathEnemyManager0 __attribute__((aligned(8)));
task *TimedBurstTextureTask __attribute__((aligned(8)));
task *EnemyLightTextureTask;

size_assert(NJS_MATRIX, 48);

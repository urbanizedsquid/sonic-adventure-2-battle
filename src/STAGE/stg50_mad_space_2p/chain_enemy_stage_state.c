#include <samt/core.h>
#include <samt/sonic/task.h>

task *kyoko_enemy_task_pointer ATTRIBUTE_ALIGN(8);
task *bounded_golem_child_task_pointer ATTRIBUTE_ALIGN(8);
task *golem_child_task_pointer;
s8 golem_child_signed_bytes_state ATTRIBUTE_ALIGN(8);

#include <common/patrol_shooter_work.h>

PatrolShooterWork *patrol_shooter_state_word_state;
NJS_MATRIX patrol_shooter_state_matrix_state;
task *patrol_shooter_state_task_pointer;

#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>

typedef struct ChainShapeWork ChainShapeWork;

task *textured_ground_enemy_task_pointer_02;
task *textured_ground_enemy_task_pointer_01 ATTRIBUTE_ALIGN(8);
task *kumi_enemy_task_pointer_05 ATTRIBUTE_ALIGN(8);
task *kumi_enemy_task_pointer_04;
task *kumi_enemy_task_pointer_03;
task *kumi_enemy_task_pointer_02;
task *kumi_enemy_task_pointer_01 ATTRIBUTE_ALIGN(8);

ChainShapeWork *chain_enemy_word_state_01;
NJS_MATRIX chain_enemy_matrix_state_02;
NJS_MATRIX chain_enemy_matrix_state_01;
task *chain_enemy_task_pointer_01 ATTRIBUTE_ALIGN(8);

task *AnimatedEnemyTextureTask ATTRIBUTE_ALIGN(8);
task *PathEnemyManager1;
task *PathEnemyManager0 ATTRIBUTE_ALIGN(8);
task *TimedBurstTextureTask ATTRIBUTE_ALIGN(8);
task *EnemyLightTextureTask ATTRIBUTE_ALIGN(8);

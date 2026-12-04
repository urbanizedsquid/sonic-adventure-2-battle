#include <common/patrol_shooter_work.h>

PatrolShooterWork *patrol_shooter_state_word_state;
NJS_MATRIX patrol_shooter_state_matrix_state;
task *patrol_shooter_state_task_pointer;
task *textured_ground_enemy_task_pointer_02;
task *textured_ground_enemy_task_pointer_01;

size_assert(NJS_MATRIX, 48);

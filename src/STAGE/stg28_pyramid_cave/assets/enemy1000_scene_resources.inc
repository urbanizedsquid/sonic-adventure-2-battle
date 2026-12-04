

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







char pyramid_cave_saru_all_text_2[9] __attribute__((aligned(4))) = "saru_all";

char pyramid_cave_saru_eye_text[9] __attribute__((aligned(4))) = "saru_eye";

#include <samt/core.h>
#include <samt/ninja/njmatrix_types.h>
#include <samt/sonic/task.h>

NJS_MATRIX pyramid_cave_enemy_display_state_matrix_2;
NJS_MATRIX pyramid_cave_enemy_display_state_matrix_1;
anywk *pyramid_cave_enemy_display_state_word_state;
task *pyramid_cave_enemy_display_state_task;

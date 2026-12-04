#include <common/emerald.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>

task *ItemGrowthTask ATTRIBUTE_ALIGN(8);
s32 rotating_platform_signed_word_state ATTRIBUTE_ALIGN(8);
char **hintBoxMessages ATTRIBUTE_ALIGN(8);
NJS_MATRIX *shared_goal_ring_word_state_bank ATTRIBUTE_ALIGN(8);
EmeraldPathDefinition **emerald_word_state ATTRIBUTE_ALIGN(8);

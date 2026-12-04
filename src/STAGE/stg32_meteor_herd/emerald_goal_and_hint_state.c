#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/emerald_types.h>



#define EMERALD_PATH_STATE_ALIGNMENT ATTRIBUTE_ALIGN(8)

char **hintBoxMessages ATTRIBUTE_ALIGN(8);
NJS_MATRIX *stg32_emerald_goal_and_hint_state_word_storage ATTRIBUTE_ALIGN(8);
EmeraldPathDefinition **emerald_paths_word_state EMERALD_PATH_STATE_ALIGNMENT;

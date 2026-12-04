#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/emerald_types.h>

task *ItemGrowthTask ATTRIBUTE_ALIGN(8);
s32 rotatingPlatformUseClippedModels ATTRIBUTE_ALIGN(8);


#define EMERALD_PATH_STATE_ALIGNMENT ATTRIBUTE_ALIGN(8)

char **hintBoxMessages ATTRIBUTE_ALIGN(8);
NJS_MATRIX *shared_goal_ring_word_state_bank ATTRIBUTE_ALIGN(8);
EmeraldPathDefinition **emerald_word_state EMERALD_PATH_STATE_ALIGNMENT;

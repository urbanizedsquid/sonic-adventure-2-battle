#include <common/emerald.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>

u32 fragmentCollapseSoundCounter;
s32 fragmentCollapseModelCacheReady;
void **omochao_fallback_dialogue_word_state_03;
void **omochao_fallback_dialogue_word_state_02;
void *omochao_fallback_dialogue_word_state_01;
s32 omochao_fallback_dialogue_signed_word_state;
s32 upgrade_item_signed_word_state_02;
s32 upgrade_item_signed_word_state_01 ATTRIBUTE_ALIGN(8);
task *ItemGrowthTask ATTRIBUTE_ALIGN(8);
s32 rotatingPlatformUseClippedModels ATTRIBUTE_ALIGN(8);
char **hintBoxMessages ATTRIBUTE_ALIGN(8);
NJS_MATRIX *shared_goal_ring_word_state_bank ATTRIBUTE_ALIGN(8);
EmeraldPathDefinition **emerald_word_state ATTRIBUTE_ALIGN(8);

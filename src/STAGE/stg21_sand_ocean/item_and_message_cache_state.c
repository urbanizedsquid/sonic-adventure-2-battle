#include <samt/core.h>
#include <samt/sonic/task.h>

u32 fragmentCollapseSoundCounter;
s32 fragmentCollapseModelCacheReady;
void **omochao_fallback_dialogue_word_state_03;
void **omochao_fallback_dialogue_word_state_02;
void *omochao_fallback_dialogue_word_state_01;
s32 omochao_fallback_dialogue_signed_word_state;
s32 upgrade_item_signed_word_state_02;
s32 upgrade_item_signed_word_state_01 __attribute__((aligned(8)));
task *ItemGrowthTask __attribute__((aligned(8)));

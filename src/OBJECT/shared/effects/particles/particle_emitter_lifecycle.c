#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);
void RangeTaskExecute(task *);
void RangeTaskDestroy(task *);

void RangeTaskInitialize(task *task)
{
    if (!CheckRangeOut(task)) {
        task->exec = RangeTaskExecute;
        task->dest = RangeTaskDestroy;
    }
}

void RangeTaskDestroy(task *task)
{
}


#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/path.h>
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
s32 rotating_platform_signed_word_state __attribute__((aligned(8)));
char **hintBoxMessages __attribute__((aligned(8)));
NJS_MATRIX *shared_goal_ring_word_state_bank __attribute__((aligned(8)));
PATH_TAG **mad_space_2p_item_and_message_runtime_state_path_pointer __attribute__((aligned(8)));

#include <sa2b_types.h>

s32 stage_flag_state_signed_word_state[2];

void ClearStageSwitchFlags(void)
{
    stage_flag_state_signed_word_state[0] = 0;
    stage_flag_state_signed_word_state[1] = 0;
}

void SetStageSwitchFlag(s32 index)
{
    stage_flag_state_signed_word_state[index] = 1;
}

s32 GetStageSwitchFlag(s32 index)
{
    return stage_flag_state_signed_word_state[index];
}

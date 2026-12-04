#include <sa2b_types.h>
#include <common/messenger_local_api.h>
#include <samt/shinobi/sg_maloc.h>
#include <common/stage_dialog_bank.h>

extern void **omochao_fallback_dialogue_word_state_02;
extern void **omochao_fallback_dialogue_word_state_03;
extern s32 omochao_fallback_dialogue_signed_word_05;
extern s32 omochao_fallback_dialogue_signed_word_06;
extern s32 omochao_fallback_dialogue_signed_word_07[2];
extern char REL_FILE_SUFFIX[6];
void *REL_FILE_PROVIDER(const char *name, s32 *count);

DEFINE_REL_FILES_FREE()
DEFINE_REL_FILES_LOAD()

void SetRelLocal(s32 index, s32 value)
{
    if (index < 2 && value < 4)
        omochao_fallback_dialogue_signed_word_07[index] = value;
}

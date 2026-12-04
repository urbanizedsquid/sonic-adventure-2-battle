#include <sa2b_types.h>
extern s32 omochao_fallback_dialogue_signed_word_06;
extern void **omochao_fallback_dialogue_word_state_03;
#define StageMessageStrings ((const char **)omochao_fallback_dialogue_word_state_03)
#include <common/stage_interaction.h>

/* These are entry indices in the relocated stage message archive. */
enum {
    StageMessageMinimumCount = 114,
    StageInteractionMessageFirst = 28,
    StageUpgradeMessageFirst = 50
};

GC_INTERACTION_MESSAGES *InteractionGCGetMessages(void)
{
    if (omochao_fallback_dialogue_signed_word_06 >= StageMessageMinimumCount) {
        const char **messages = StageMessageStrings;
        return (GC_INTERACTION_MESSAGES *)&messages[StageInteractionMessageFirst];
    }
    return NULL;
}

/* The upgrade-item interface reads its message pointers as 32-bit words. */
const s32 *GetStageUpgradeMessageTable(void)
{
    if (omochao_fallback_dialogue_signed_word_06 >= StageMessageMinimumCount) {
        const char **messages = StageMessageStrings;
        return (const s32 *)&messages[StageUpgradeMessageFirst];
    }
    return NULL;
}


#include <sa2b_types.h>
#include <common/messenger_local_api.h>
#include <samt/shinobi/sg_maloc.h>
#include <common/stage_dialog_bank.h>

extern void **omochao_fallback_dialogue_word_state_02;
extern void **omochao_fallback_dialogue_word_state_03;
extern s32 omochao_fallback_dialogue_signed_word_05;
extern s32 omochao_fallback_dialogue_signed_word_06;
extern s32 omochao_fallback_dialogue_signed_word_07[2];
extern char security_hall_mhsys_text[6];
void *OpenStageOffsetFile(const char *name, s32 *count);


void FreeStageDialogBanks(void) {
    if (omochao_fallback_dialogue_word_state_02) {
        syFree(omochao_fallback_dialogue_word_state_02);
        omochao_fallback_dialogue_word_state_02=0;
        omochao_fallback_dialogue_signed_word_05=-1;
    }
    if (omochao_fallback_dialogue_word_state_03) {
        syFree(omochao_fallback_dialogue_word_state_03);
        omochao_fallback_dialogue_word_state_03=0;
        omochao_fallback_dialogue_signed_word_06=-1;
    }
}

int LoadStageDialogBanks(const char*filename) {
    if (omochao_fallback_dialogue_word_state_02||omochao_fallback_dialogue_word_state_03)return -1;
    omochao_fallback_dialogue_word_state_02=OpenStageOffsetFile(filename, &omochao_fallback_dialogue_signed_word_05);
    omochao_fallback_dialogue_word_state_03=OpenStageOffsetFile(security_hall_mhsys_text, &omochao_fallback_dialogue_signed_word_06);
    if (omochao_fallback_dialogue_word_state_02&&omochao_fallback_dialogue_word_state_03)return omochao_fallback_dialogue_signed_word_05+omochao_fallback_dialogue_signed_word_06;
    FreeStageDialogBanks();
    return -1;
}

void SetRelLocal(s32 index, s32 value)
{
    if (index < 2 && value < 4)
        omochao_fallback_dialogue_signed_word_07[index] = value;
}

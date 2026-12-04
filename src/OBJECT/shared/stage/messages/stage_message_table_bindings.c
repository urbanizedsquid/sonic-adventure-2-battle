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

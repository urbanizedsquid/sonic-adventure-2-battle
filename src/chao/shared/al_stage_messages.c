#include <sa2b_types.h>
#include <samt/sonic/player.h>

extern char *ChaoStageMessagesJapanese[699];
extern char *ChaoStageMessagesEnglish[699];
extern char *ChaoStageMessagesFrench[699];
extern char *ChaoStageMessagesSpanish[699];
extern char *ChaoStageMessagesGerman[699];

char **ChaoStageMessagesByLanguage[6] = {
    ChaoStageMessagesJapanese, ChaoStageMessagesEnglish, ChaoStageMessagesFrench,
    ChaoStageMessagesSpanish,  ChaoStageMessagesGerman,  NULL,
};
size_assert(ChaoStageMessagesByLanguage, 0x18);

const char *AL_GetStageResultMessage(s32 index)
{
    switch (sa2GameState.language) {
    case 0:
        return ChaoStageMessagesByLanguage[0][index];
    case 1:
        return ChaoStageMessagesByLanguage[1][index];
    case 2:
        return ChaoStageMessagesByLanguage[2][index];
    case 3:
        return ChaoStageMessagesByLanguage[3][index];
    case 4:
        return ChaoStageMessagesByLanguage[4][index];
    default:
        return NULL;
    }
}

#include "src/chao/shared/assets/al_stage_message_tables.inc"

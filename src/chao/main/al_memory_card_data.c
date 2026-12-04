#include <sa2b_types.h>
#include <include/chao/shared/al_memory_card.h>
#include <Dolphin/OS/OSError.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>
#include <string.h>

size_assert(CHAO_CARD_RECORD, 0x38);
static_assert(offsetof(CHAO_CARD_RECORD, sectorSize) == 0x10);
static_assert(offsetof(CHAO_CARD_RECORD, mountedWord) == 0x14);
static_assert(offsetof(CHAO_CARD_RECORD, file) == 0x1C);
static_assert(offsetof(CHAO_CARD_RECORD, buffer) == 0x34);

/* SDK card filesystem scratch blocks and per-channel asynchronous state. */
CHAO_CARD_RECORD chao_card_record_table[2];
CARDMemoryCard card_memory_card ATTRIBUTE_ALIGN(32);
static_assert(sizeof(card_memory_card) == CARD_WORKAREA_SIZE);
static_assert(sizeof(chao_card_record_table) == 0x70);

extern s32 CARDCancel(CARDFileInfo *file);
extern const char al_memory_card_data_memorycard_exit_text[];
extern const char al_memory_card_data_memorycard_init_text[];
s32 ALMC_GetMountedWord(s32 channel);
s32 ALMC_CloseCardRecord(CHAO_CARD_RECORD *record);
s32 ALMC_UnmountCard(s32 channel);

void ALMC_InitCardRecords(void)
{
    OSReport(al_memory_card_data_memorycard_init_text);
    memset(chao_card_record_table, 0, 2 * sizeof(CHAO_CARD_RECORD));
}


void ALMC_ReleaseCards(void)
{
    CARDCancel(&chao_card_record_table[0].file);
    CARDCancel(&chao_card_record_table[1].file);
    if (chao_card_record_table[0].buffer) {
        syFree(chao_card_record_table[0].buffer);
        chao_card_record_table[0].buffer = NULL;
    }
    if (chao_card_record_table[1].buffer) {
        syFree(chao_card_record_table[1].buffer);
        chao_card_record_table[1].buffer = NULL;
    }
    ALMC_CloseCardRecord(&chao_card_record_table[0]);
    ALMC_CloseCardRecord(&chao_card_record_table[1]);
    if (ALMC_GetMountedWord(0))
        ALMC_UnmountCard(0);
    if (ALMC_GetMountedWord(1))
        ALMC_UnmountCard(1);
    OSReport(al_memory_card_data_memorycard_exit_text);
}

void ALMC_ClearMountedWord(s32 channel, s32 result)
{
    chao_card_record_table[channel].mountedWord = 0;
}

const char al_memory_card_data_memorycard_exit_text[] ATTRIBUTE_ALIGN(4) = "\nMemoryCard Exit\n";
const char al_memory_card_data_memorycard_init_text[] ATTRIBUTE_ALIGN(4) = "\nMemoryCard Init\n";

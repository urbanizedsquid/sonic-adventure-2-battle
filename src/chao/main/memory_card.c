#include "assets/ChaoMain/memory_card.inc"

#include "samt/core.h"
#include "samt/shinobi/sg_maloc.h"
#include "Dolphin/card.h"
#include "Dolphin/OS/OSError.h"
#include <stddef.h>

#include "include/chao/shared/al_memory_card.h"
typedef char CardWorkAreaSize[sizeof(CARDMemoryCard) == CARD_WORKAREA_SIZE ? 1 : -1];

/* Retained initialized value in the card module. */
s32 alMemoryCardRetainedSentinel =
ASSET_alMemoryCardRetainedSentinel
;


extern CARDMemoryCard card_memory_card;
extern const char memory_card_write_error_text[];
extern const char memory_card_write_success_text[];
extern const char memory_card_no_card_in_slot_1d_format[];
extern const char memory_card_unmount_slot_1d_format[];
extern const char memory_card_card_mount_text[];
extern const char memory_card_mount_error_text[];
extern const char memory_card_card_bloken_text[];
extern const char memory_card_unmount_text[];
extern const char memory_card_mount_success_text[];

extern s32 GetMemoryCardMenuChannel(void);
extern void ALMC_ClearMountedWord(s32 channel, s32 result);
s32 ALMC_CloseCardRecord(CHAO_CARD_RECORD *record);

s32 ALMC_MountCard(s32 channel)
{
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    s32 result;

    OSReport(memory_card_card_mount_text);
    do {
        result = CARDMount(channel, &card_memory_card, ALMC_ClearMountedWord);
    } while (result == -1);

    switch (result) {
    case -128:
    case -5:
    case -3:
    case -2:
        OSReport(memory_card_mount_error_text);
        return 0;
    case -6:
        OSReport(memory_card_card_bloken_text);
        CARDCheck(channel);
        break;
    }

    if (result != 0) {
        CARDUnmount(channel);
        OSReport(memory_card_unmount_text);
        return 0;
    }

    record->mountedWord = 1;
    OSReport(memory_card_mount_success_text);
    return 1;
}

s32 ALMC_UnmountCard(s32 channel)
{
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    s32 status;
    OSReport(memory_card_unmount_slot_1d_format, channel);
    do { status = CARDUnmount(channel); } while (status == -1);
    record->mountedWord = 0;
    return status;
}

s32 ALMC_OpenCardFile(s32 channel, const char *filename)
{
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    s32 status = 0;
    if (record->openFlag == 0)
{
        status = CARDOpen(channel, filename, &record->file);
        switch (status)
{
        case 0: record->openFlag = 1;
        break;
        default: break;
        }
    }
    return status;
}

s32 ALMC_CloseCardRecord(CHAO_CARD_RECORD *record)
{
    s32 status = 0;
    if (record->openFlag != 0)
{
        do { status = CARDClose(&record->file); } while (status == -1);
        record->openFlag = 0;
    }
    return status;
}

u32 ALMC_GetSystemSlot(void)
{
    u32 slot = (u32)GetMemoryCardMenuChannel();
    if (slot != 1u) slot = 0;
    return slot;
}

s32 ALMC_ProbeCard(s32 channel)
{
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    s32 status;
    s32 *sector = &record->sectorSize;
    s32 *memory = &record->memorySize;
    do { status = CARDProbeEx(channel, memory, sector); } while (status == -1);
    if (status != 0)
{
        OSReport(memory_card_no_card_in_slot_1d_format, channel);
        return 0;
    }
    return 1;
}

s32 ALMC_GetMountedWord(s32 channel)
{
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    return record->mountedWord;
}

void ALMC_WriteComplete(s32 channel, s32 result)
{
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    /* Original write callback has no channel guard. Preserve caller prerequisites. */
    if (result != 0) OSReport(memory_card_write_error_text);
    else OSReport(memory_card_write_success_text);
    if (record->buffer)
{
        syFree(record->buffer);
        record->buffer = NULL;
    }
    record->result = result;
    record->busy = 0;
    ALMC_CloseCardRecord(record);
}

const char memory_card_write_error_text[] = {
ASSET_memory_card_write_error_text
};
const char memory_card_write_success_text[] = {
ASSET_memory_card_write_success_text
};
const char memory_card_no_card_in_slot_1d_format[] = {
ASSET_memory_card_no_card_in_slot_1d_format
};
const char memory_card_unmount_slot_1d_format[] = {
ASSET_memory_card_unmount_slot_1d_format
};
const char memory_card_card_mount_text[] = {
ASSET_memory_card_card_mount_text
};
const char memory_card_mount_error_text[] = {
ASSET_memory_card_mount_error_text
};
const char memory_card_card_bloken_text[] = {
ASSET_memory_card_card_bloken_text
};
const char memory_card_unmount_text[] = {
ASSET_memory_card_unmount_text
};
const char memory_card_mount_success_text[] = {
ASSET_memory_card_mount_success_text
};

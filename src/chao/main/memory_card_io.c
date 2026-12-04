#include "assets/ChaoMain/memory_card_io.inc"


#pragma defer_codegen off
#include <types.h>

#include <string.h>


#include <samt/core.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmotion.h>

u8 alMemoryCardBannerHeader[] =
    "\203\134\203j\203b\203N\203A\203h\203x\203\223\203`\203\203\201[\202Q\203o\203g\203\213\201@"
    "\203`\203\203\203I\203K\201[\203f\203\223\203f\201[\203^\201@\201@\201@\201@\201@\201@";
u8 memory_card_io_sonic_adventure_2_battle_chao_garden_data_text[] =
    "SONIC ADVENTURE 2 BATTLE        "
    "CHAO GARDEN DATA                ";
char memory_card_io_sonic2b_alf_text[] = {
ASSET_memory_card_io_sonic2b_alf_text
};


void ALMC_CopyCardBannerAndIcons(void *, const void *, u32);



s32 ALMC_GetGardenSaveOffset(void);

#include <Dolphin/card.h>
#include <stddef.h>

#include "include/chao/shared/al_memory_card.h"
static_assert(offsetof(CHAO_CARD_RECORD, busy) == 0x0);
static_assert(offsetof(CHAO_CARD_RECORD, openFlag) == 0x4);
static_assert(offsetof(CHAO_CARD_RECORD, result) == 0x8);
static_assert(offsetof(CHAO_CARD_RECORD, memorySize) == 0xC);
static_assert(offsetof(CHAO_CARD_RECORD, payloadSize) == 0x18);


typedef char CardStride[(sizeof(CHAO_CARD_RECORD) == 56) ? 1 : -1];

typedef char CardSector[(offsetof(CHAO_CARD_RECORD, sectorSize) == 0x10) ? 1 : -1];

typedef char CardMounted[(offsetof(CHAO_CARD_RECORD, mountedWord) == 0x14) ? 1 : -1];

typedef char CardFile[(offsetof(CHAO_CARD_RECORD, file) == 0x1C) ? 1 : -1];

typedef char CardBuffer[(offsetof(CHAO_CARD_RECORD, buffer) == 0x34) ? 1 : -1];

typedef char CardInfoOffset[(offsetof(CHAO_CARD_RECORD, file) == 0x1C) ? 1 : -1];

typedef char CardDestOffset[(offsetof(CHAO_CARD_RECORD, destination) == 0x30) ? 1 : -1];

typedef char CardBufferOffset[(offsetof(CHAO_CARD_RECORD, buffer) == 0x34) ? 1 : -1];



s32 ALMC_WriteFileAsync(s32, void *, s32, s32, CARDCallback);



s32 ALMC_ReadFileAsync(s32, void *, s32, s32, CARDCallback);



extern s32 __CARDSetStatusEx(s32, s32, u8);

s32 ALMC_SetCardStatusEx(s32);



s32 ALMC_SetCardIconStatus(s32);



extern s32 ALMC_CloseCardRecord(CHAO_CARD_RECORD *);

s32 ALMC_CloseCardChannel(s32);

s32 ALMC_CloseCardRecord(CHAO_CARD_RECORD *);




s32 ALMC_CreateChaoFileAsync(s32, u32, CARDCallback);



extern s32 ALMC_OpenCardFile(s32, const char *);

s32 ALMC_OpenChaoFile(s32);

s32 ALMC_OpenCardFile(s32, const char *);

#include <Dolphin/OS/OSError.h>

extern const char memory_card_io_cardopen_s_success_format[];
extern const char memory_card_io_cardopen_s_broken_format[];
extern const char memory_card_io_cardopen_s_error_format[];
extern const char memory_card_io_read_s_error_at_calloc_format[];
extern const char memory_card_io_read_s_start_format[];
extern const char memory_card_io_read_s_error_format[];
extern const char memory_card_io_read_error_text[];
extern const char memory_card_io_read_success_text[];
extern const char memory_card_io_write_s_start_format[];
extern const char memory_card_io_write_s_error_format[];





s32 ALMC_ReadAsync(s32, void *, u32);

void ALMC_ReadCallback(s32, s32);



extern void njMemCopy(void *, const void *, u32);



extern void ALMC_WriteComplete(s32, s32);

s32 ALMC_WriteAsync(s32, const void *, u32);

void ALMC_WriteComplete(s32, s32);





/* SDK card workspace shared with the mount-state owner. */
extern CARDMemoryCard card_memory_card;

s32 ALMC_MountWithWork(s32 channel, CARDMemoryCard *work, CARDCallback detach)
{
    if (!work)
        work = &card_memory_card;
    return CARDMount(channel, work, detach);
}

void ALMC_CopyCardBannerAndIcons(void *destination, const void *payload, u32 length) {
    u8 *buffer = destination;
    s8 *selection = (s8 *)&sa2GameState.controllerAndMenuBytes[10];
    const u8 *banner;
    if (*selection == 0) memcpy(buffer, alMemoryCardBannerHeader, 0x40);
    else memcpy(buffer, memory_card_io_sonic_adventure_2_battle_chao_garden_data_text, 0x40);
    if (*selection == 0) banner = alCardPrimaryBanner;
    else banner = alCardAlternateBanner;
    memcpy(buffer + 0x40, banner, 0xE00);
    memcpy(buffer + 0xE40, alCardIconFrames, 0x2200);
    memcpy(buffer + 0x3040, payload, length);
}

s32 ALMC_GetGardenSaveOffset(void) { return 0x3040; }

s32 ALMC_WriteFileAsync(s32 channel, void *buffer, s32 length, s32 offset, CARDCallback callback) {
    return CARDWriteAsync(&chao_card_record_table[channel].file, buffer, length, offset, callback);
}

s32 ALMC_ReadFileAsync(s32 channel, void *buffer, s32 length, s32 offset, CARDCallback callback) {
    return CARDReadAsync(&chao_card_record_table[channel].file, buffer, length, offset, callback);
}

s32 ALMC_SetCardStatusEx(s32 channel) { CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
return __CARDSetStatusEx(channel, record->file.fileNo, 12); }

s32 ALMC_SetCardIconStatus(s32 channel) {
    CARDStat stat;
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    /* Original masks unspecified stack bits; stat is deliberately not zeroed. */
    CARDSetBannerFormat(&stat, 1);
    CARDSetIconFormat(&stat, 0, 1);
    CARDSetIconFormat(&stat, 1, 1);
    CARDSetIconFormat(&stat, 2, 1);
    CARDSetIconFormat(&stat, 3, 1);
    CARDSetIconFormat(&stat, 4, 1);
    CARDSetIconFormat(&stat, 5, 1);
    CARDSetIconFormat(&stat, 6, 1);
    CARDSetIconFormat(&stat, 7, 1);
    CARDSetCommentAddress(&stat, 0);
    CARDSetIconAddress(&stat, 0x40);
    CARDSetIconAnim(&stat, 4);
    CARDSetIconSpeed(&stat, 0, 1);
    CARDSetIconSpeed(&stat, 1, 1);
    CARDSetIconSpeed(&stat, 2, 1);
    CARDSetIconSpeed(&stat, 3, 1);
    CARDSetIconSpeed(&stat, 4, 1);
    CARDSetIconSpeed(&stat, 5, 1);
    CARDSetIconSpeed(&stat, 6, 1);
    CARDSetIconSpeed(&stat, 7, 1);
    return CARDSetStatus(channel, record->file.fileNo, &stat);
}

s32 ALMC_CloseCardChannel(s32 channel) { return ALMC_CloseCardRecord(&chao_card_record_table[channel]); }

s32 ALMC_CreateChaoFileAsync(s32 channel, u32 size, CARDCallback callback) {
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    s32 result = CARDCreateAsync(channel, memory_card_io_sonic2b_alf_text, size, &record->file, callback);
    switch (result) {
    case 0: record->openFlag = 1;
    break;
    default: break;
    }
    return result;
}

s32 ALMC_OpenChaoFile(s32 channel) { return ALMC_OpenCardFile(channel, memory_card_io_sonic2b_alf_text); }

s32 ALMC_ReadAsync(s32 channel, void *destination, u32 length) {
    u8 *header;
    u32 sectors;
    u32 rounded;
    s32 status;
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    record->payloadSize = length;
    record->busy = 1;
    header = alMemoryCardBannerHeader;
    do { status = ALMC_OpenCardFile(channel, (const char *)(header + 0x88)); } while (status == -1);
    switch (status) {
    case 0: OSReport(memory_card_io_cardopen_s_success_format, header + 0x88);
    break;
    case -6: OSReport(memory_card_io_cardopen_s_broken_format, header + 0x88);
    goto failure;
    default: OSReport(memory_card_io_cardopen_s_error_format, header + 0x88);
    goto failure;
    }
    sectors = (length + 0x323Fu) >> 9;
    if (record->buffer) { syFree(record->buffer);
    record->buffer = NULL; }
    rounded = sectors << 9;
    if ((record->buffer = syCalloc(1, rounded)) == NULL) {
        OSReport(memory_card_io_read_s_error_at_calloc_format);
        ALMC_CloseCardRecord(record);
        goto failure;
    }
    record->destination = destination;
    status = CARDReadAsync(&record->file, record->buffer, (s32)rounded, 0, ALMC_ReadCallback);
    if (status == 0) { OSReport(memory_card_io_read_s_start_format, header + 0x88);
    return 1; }
    OSReport(memory_card_io_read_s_error_format, header + 0x88);
    ALMC_CloseCardRecord(record);
failure:
    return 0;
}

void ALMC_ReadCallback(s32 channel, s32 result) {
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    if (channel != 0 && channel != 1) return;
    if (result != 0) OSReport(memory_card_io_read_error_text);
    else {
        if (record->destination && record->buffer)
            njMemCopy(record->destination, record->buffer + 0x3040, record->payloadSize);
        OSReport(memory_card_io_read_success_text);
    }
    if (record->buffer) { syFree(record->buffer);
    record->buffer = NULL; }
    record->result = result;
    record->busy = 0;
    ALMC_CloseCardRecord(record);
}


#pragma push
#pragma pool_data on
s32 ALMC_WriteAsync(s32 channel, const void *payload, u32 length)
{
    CHAO_CARD_RECORD *record = &chao_card_record_table[channel];
    s32 newlyCreated;
    u32 rounded;
    u32 requested;
    u32 sector;
    s32 status;
    CARDStat stat;
    u8 *buffer;
    const s8 *selection;
    const u8 *banner;

    record->busy = 1;
    record->payloadSize = length;
    newlyCreated = 0;
    requested = length + 0x3040u;
    sector = record->sectorSize;
    rounded = ((requested + sector - 1) / sector) * sector;
    do {
        status = ALMC_OpenCardFile(channel, memory_card_io_sonic2b_alf_text);
    } while (status == CARD_RESULT_BUSY);

    switch (status) {
    case CARD_RESULT_READY:
        break;
    case CARD_RESULT_NOFILE:
        status = CARDCreate(channel, memory_card_io_sonic2b_alf_text, rounded, &record->file);
        if (status != CARD_RESULT_READY)
            goto failure;
        record->openFlag = 1;
        newlyCreated = 1;
        break;
    case CARD_RESULT_BROKEN:
    default:
        goto failure;
    }

    do {
        status = CARDGetStatus(channel, record->file.fileNo, &stat);
    } while (status == CARD_RESULT_BUSY);
    if (status != CARD_RESULT_READY) {
        ALMC_CloseCardRecord(record);
        goto failure;
    }

    if (newlyCreated) {
        CARDSetBannerFormat(&stat, CARD_STAT_BANNER_C8);
        CARDSetIconFormat(&stat, 0, CARD_STAT_ICON_C8);
        CARDSetIconFormat(&stat, 1, CARD_STAT_ICON_C8);
        CARDSetIconFormat(&stat, 2, CARD_STAT_ICON_C8);
        CARDSetIconFormat(&stat, 3, CARD_STAT_ICON_C8);
        CARDSetIconFormat(&stat, 4, CARD_STAT_ICON_C8);
        CARDSetIconFormat(&stat, 5, CARD_STAT_ICON_C8);
        CARDSetIconFormat(&stat, 6, CARD_STAT_ICON_C8);
        CARDSetIconFormat(&stat, 7, CARD_STAT_ICON_C8);
        CARDSetCommentAddress(&stat, 0);
        CARDSetIconAddress(&stat, 0x40);
        CARDSetIconAnim(&stat, CARD_STAT_ANIM_BOUNCE);
        CARDSetIconSpeed(&stat, 0, CARD_STAT_SPEED_FAST);
        CARDSetIconSpeed(&stat, 1, CARD_STAT_SPEED_FAST);
        CARDSetIconSpeed(&stat, 2, CARD_STAT_SPEED_FAST);
        CARDSetIconSpeed(&stat, 3, CARD_STAT_SPEED_FAST);
        CARDSetIconSpeed(&stat, 4, CARD_STAT_SPEED_FAST);
        CARDSetIconSpeed(&stat, 5, CARD_STAT_SPEED_FAST);
        CARDSetIconSpeed(&stat, 6, CARD_STAT_SPEED_FAST);
        CARDSetIconSpeed(&stat, 7, CARD_STAT_SPEED_FAST);
        CARDSetStatus(channel, record->file.fileNo, &stat);
        __CARDSetStatusEx(channel, record->file.fileNo, 12);
    }

    if (record->buffer) {
        syFree(record->buffer);
        record->buffer = NULL;
    }
    if ((record->buffer = syCalloc(1, rounded)) == NULL) {
        ALMC_CloseCardRecord(record);
        goto failure;
    }

    buffer = record->buffer;
    selection = (const s8 *)&sa2GameState.regionRenderAndRumbleBytes[0];
    if (*selection == 0)
        njMemCopy(buffer, alMemoryCardBannerHeader, 0x40);
    else
        njMemCopy(buffer, memory_card_io_sonic_adventure_2_battle_chao_garden_data_text, 0x40);
    if (*selection == 0) banner = alCardPrimaryBanner;
    else banner = alCardAlternateBanner;
    njMemCopy(buffer + 0x40, banner, 0xE00);
    njMemCopy(buffer + 0xE40, alCardIconFrames, 0x2200);
    njMemCopy(buffer + 0x3040, payload, length);
    status = CARDWriteAsync(&record->file, record->buffer, (s32)rounded, 0, ALMC_WriteComplete);
    if (status == CARD_RESULT_READY) {
        OSReport(memory_card_io_write_s_start_format, memory_card_io_sonic2b_alf_text);
        return 1;
    }
    OSReport(memory_card_io_write_s_error_format, memory_card_io_sonic2b_alf_text);
    ALMC_CloseCardRecord(record);
failure:
    return 0;
}
#pragma pop

const char memory_card_io_cardopen_s_success_format[] = {
ASSET_memory_card_io_cardopen_s_success_format
};
const char memory_card_io_cardopen_s_broken_format[] = {
ASSET_memory_card_io_cardopen_s_broken_format
};
const char memory_card_io_cardopen_s_error_format[] = {
ASSET_memory_card_io_cardopen_s_error_format
};
const char memory_card_io_read_s_error_at_calloc_format[] = {
ASSET_memory_card_io_read_s_error_at_calloc_format
};
const char memory_card_io_read_s_start_format[] = {
ASSET_memory_card_io_read_s_start_format
};
const char memory_card_io_read_s_error_format[] = {
ASSET_memory_card_io_read_s_error_format
};
const char memory_card_io_read_error_text[] = {
ASSET_memory_card_io_read_error_text
};
const char memory_card_io_read_success_text[] = {
ASSET_memory_card_io_read_success_text
};
const char memory_card_io_write_s_start_format[] = {
ASSET_memory_card_io_write_s_start_format
};
const char memory_card_io_write_s_error_format[] = {
ASSET_memory_card_io_write_s_error_format
};

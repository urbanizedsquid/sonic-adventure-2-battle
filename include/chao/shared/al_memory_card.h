#ifndef SA2B_CHAO_MEMORY_CARD_H
#define SA2B_CHAO_MEMORY_CARD_H

#include "Dolphin/card.h"
#include <stddef.h>

/* Asynchronous memory-card state shared by the Chao card operations. */
typedef struct {
    s32 busy;
    s32 openFlag;
    s32 result;
    s32 memorySize;
    s32 sectorSize;
    s32 mountedWord;
    u32 payloadSize;
    CARDFileInfo file;
    void *destination;
    u8 *buffer;
} CHAO_CARD_RECORD;

typedef char ChaoCardRecordLayout[
    sizeof(CHAO_CARD_RECORD) == 56 &&
    offsetof(CHAO_CARD_RECORD, busy) == 0 &&
    offsetof(CHAO_CARD_RECORD, openFlag) == 4 &&
    offsetof(CHAO_CARD_RECORD, result) == 8 &&
    offsetof(CHAO_CARD_RECORD, memorySize) == 12 &&
    offsetof(CHAO_CARD_RECORD, sectorSize) == 16 &&
    offsetof(CHAO_CARD_RECORD, mountedWord) == 20 &&
    offsetof(CHAO_CARD_RECORD, payloadSize) == 24 &&
    offsetof(CHAO_CARD_RECORD, file) == 28 &&
    offsetof(CHAO_CARD_RECORD, destination) == 48 &&
    offsetof(CHAO_CARD_RECORD, buffer) == 52 ? 1 : -1];

extern CHAO_CARD_RECORD chao_card_record_table[2];

extern const u8 alCardPrimaryBanner[];
extern const u8 alCardAlternateBanner[];
extern const u8 alCardIconFrames[];

s32 ALMC_MountWithWork(s32 channel, CARDMemoryCard *work, CARDCallback detach);
s32 ALMC_GetMountedWord(s32 channel);
s32 ALMC_ProbeCard(s32 channel);
s32 ALMC_CloseCardRecord(CHAO_CARD_RECORD *record);
s32 ALMC_OpenCardFile(s32 channel, const char *filename);
s32 ALMC_UnmountCard(s32 channel);
s32 ALMC_MountCard(s32 channel);
void ALMC_WriteComplete(s32 channel, s32 result);
u32 ALMC_GetSystemSlot(void);

#endif

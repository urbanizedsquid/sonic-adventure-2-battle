/** Builds and validates the GameCube save payload, updates mission records, and synchronizes the working and rollback copies. */
#include "assets/main/save_data.inc"

#include "MAIN/save_payload_gc.h"

#include "include/MAIN/save_data.h"
#include <MAIN/cart_course_gc.h>

const char save_data_sonic2b_d_02d_format[] = {
ASSET_save_data_sonic2b_d_02d_format
};
const char save_data_sonic2b_s_02d_format[] = {
ASSET_save_data_sonic2b_s_02d_format
};

char save_data_sonic2b_s01_text[] = {
ASSET_save_data_sonic2b_s01_text
};
char save_data_sonic2b_d01_text[] = {
ASSET_save_data_sonic2b_d01_text
};

/* Stages counted toward the emblem total. */
s32 emblemStageRecordIndices[] = {
ASSET_emblemStageRecordIndices
};

/* Music tracks unlocked when a save is initialized. */
s32 newSaveUnlockedMusicTracks[] = {
ASSET_newSaveUnlockedMusicTracks
};

SaveCardRequest currentSaveCardRequest = {-1, save_data_sonic2b_s01_text};
SaveSequenceFlagsGC *loadedSaveSequenceFlags = &save_sequence_gc.cardTransfer.flags;
SaveCardRequest snapshotSaveCardRequest = {-1, save_data_sonic2b_d01_text};
SaveSequenceFlagsGC *rewardSaveSequenceFlags = &save_sequence_gc.cardTransfer.flags;

s32 downloadedKartCourseListState;
s32 saveBackupAvailable;

#define SaveNotice(slot) (sa2GameState.playerStatus.resultMessages.messageGroups[(slot)])
#define ProgressNotify(state, slot, message) do { \
    *(state) = 1; \
    SaveNotice(slot) = (message); \
} while (0)
#define SAVE_FILENAME (currentSaveCardRequest.filename)
#define SAVE_MISSION ((s8)sa2GameState.missionAndAttackBytes[4])

#define WORKING_SAVE_AT(snapshotAddress) \
    (*(SaveState *)((snapshotAddress) + (0x801F2340U - 0x801E7820U)))

static inline s32 SaveStageMissionsComplete(const SaveState *state, int stage)
{
    s32 mission;
    for (mission = 0; mission < 5; ++mission) {
        if (state->records.stages[stage].ranks[mission] == 0) return 0;
    }
    return 1;
}

static inline s32 SaveCartMissionsComplete(const SaveState *state, int stage)
{
    s32 mission;
    for (mission = 0; mission < 5; ++mission) {
        if (state->records.bigCart[stage].ranks[mission] == 0) return 0;
    }
    return 1;
}

static inline s32 SaveStageHasAllARanks(const SaveState *state, int stage)
{
    s32 mission;
    for (mission = 0; mission < 5; ++mission) {
        if (state->records.stages[stage].ranks[mission] != 5) return 0;
    }
    return 1;
}

static inline s32 SaveCartHasAllARanks(const SaveState *state, int stage)
{
    s32 mission;
    for (mission = 0; mission < 5; ++mission) {
        if (state->records.bigCart[stage].ranks[mission] != 5) return 0;
    }
    return 1;
}

/** Adds the payload bytes after the checksum word to validate the card record. */
static inline u32 SaveChecksum(const SaveState *save)
{
    const u8 *bytes = (const u8 *)save;
    u32 checksum = 0;
    s32 i;
    for (i = 4; i < sizeof(SaveState); ++i) checksum += bytes[i];
    return checksum;
}

static inline void SaveUpdatePayloadChecksum(SaveState *save)
{
    const u8 *bytes = (const u8 *)save;
    s32 index;
    save->header.code = 0;
    for (index = sizeof(u32); index < sizeof(SaveState); ++index)
        save->header.code += bytes[index];
}

static inline void SaveClearEventWords(void)
{
    u32 *word = (u32 *)workingSavePayload.progress.flgEvent;
    int i;
    for (i = 0; i != (int)(sizeof(workingSavePayload.progress.flgEvent) / sizeof(*word)); ++i)
        *word++ = 0;
}


/** Resolves a queued card write and restores the previous snapshot when requested. */
void ResolvePendingSaveWrite(int restore)
{
    if (saveBackupAvailable && restore) workingCardSave = SAVE_BACKUP;
    saveBackupAvailable = 0;
}

/** Reports whether either card slot changed readiness since the previous poll. */
int PollSaveCardSocketChanges(void)
{
    int slot;
    int changed = 0;
    for (slot = 0; slot < 2; slot++) {
        int present = IsMemoryCardReady(slot);
        if (present != saveCardSocketTypes[slot]) {
            changed = 1;
            saveCardSocketTypes[slot] = present;
        }
    }
    return changed;
}

/* GSNE8P addresses working save storage relative to its first snapshot. */

/** Clears progress and initializes the starting mission records and music unlocks for a new save. */
void InitializeNewSaveData(void)
{
    u32 snapshotAddress = (u32)&workingCardSave;
    u8 *bytes = (u8 *)&WORKING_SAVE_AT(snapshotAddress);
    int i;
    s32 count = sizeof(SaveState);
    s32 stage;
    unsigned int trackCount = sizeof(newSaveUnlockedMusicTracks) / sizeof(newSaveUnlockedMusicTracks[0]);

    while (count-- > 0)
        *bytes++ = 0;
    WORKING_SAVE_AT(snapshotAddress).header.totalTime = sa2GameState.stageFrameCount;
    SaveGameWriteWord(SAVE_GAME_TOTAL_TIME, WORKING_SAVE_AT(snapshotAddress).header.totalTime);
    SaveGameWriteWord(SAVE_GAME_WORDD8, 0);
    ResetStageHudValues();

    bytes = save_sequence_gc.bytes;
    count = sizeof(SaveSequenceGC);
    while (count-- > 0)
        *bytes++ = 0;
    bytes = unpackedSaveEventFlags;
    count = 610;
    while (count-- > 0)
        *bytes++ = 0;

    count = 0;
    WORKING_SAVE_AT(snapshotAddress).header.newSaveProgressFlag = count;
    for (; count < trackCount; ++count)
        UnlockMusicTrackByIndex(newSaveUnlockedMusicTracks[count]);

    for (i = 0; i < 5; ++i) {
        for (stage = 0; stage < 60; ++stage) {
            WORKING_SAVE_AT(snapshotAddress).records.stages[stage].best[i][0].time.minutes = 30;
            WORKING_SAVE_AT(snapshotAddress).records.stages[stage].best[i][1].time.minutes = 40;
            WORKING_SAVE_AT(snapshotAddress).records.stages[stage].best[i][2].time.minutes = 50;
        }
        {
            int cart;
            for (cart = 0; cart < 2; ++cart) {
                WORKING_SAVE_AT(snapshotAddress).records.bigCart[cart].best[i][0].time.minutes = 30;
                WORKING_SAVE_AT(snapshotAddress).records.bigCart[cart].best[i][1].time.minutes = 40;
                WORKING_SAVE_AT(snapshotAddress).records.bigCart[cart].best[i][2].time.minutes = 50;
            }
        }
    }
    for (i = 0; i < 3; ++i) {
        WORKING_SAVE_AT(snapshotAddress).records.extraTime[i].best[0][0].time.minutes = 60;
        WORKING_SAVE_AT(snapshotAddress).records.extraTime[i].best[0][1].time.minutes = 70;
        WORKING_SAVE_AT(snapshotAddress).records.extraTime[i].best[0][2].time.minutes = 80;
    }
    for (i = 0; i < 3; ++i) {
        WORKING_SAVE_AT(snapshotAddress).records.kart[i].best[0].time.minutes = 30;
        WORKING_SAVE_AT(snapshotAddress).records.kart[i].best[1].time.minutes = 40;
        WORKING_SAVE_AT(snapshotAddress).records.kart[i].best[2].time.minutes = 50;
    }
    WORKING_SAVE_AT(snapshotAddress).progress.galleryTime[0].minutes = 30;
    SaveGameWriteHalf(SAVE_GAME_EMBLEMS, WORKING_SAVE_AT(snapshotAddress).header.emblemCount);
    SaveGameBytes()[SAVE_GAME_MODE] = 0;
    SaveGameWriteWord(SAVE_GAME_WORD9C, 0);
    ResetPlayerLives();
}



/* GSNE8P addresses the working header relative to its first save snapshot. */
#define WORKING_COUNTER_HEADER(snapshotAddress) \
    (((SaveState *)((snapshotAddress) + (0x801F2340U - 0x801E7820U)))->header)

/** Counts gameplay frames and stops the emblem-time counter once the save has 180 emblems. */
void AdvanceSavePlayCounters(void)
{
    u32 snapshotAddress = (u32)&workingCardSave;
    if (WORKING_COUNTER_HEADER(snapshotAddress).emblemCount < 180) {
        if (WORKING_COUNTER_HEADER(snapshotAddress).emblemTime < 0x7FFFFF00)
            ++WORKING_COUNTER_HEADER(snapshotAddress).emblemTime;
    }
    if (WORKING_COUNTER_HEADER(snapshotAddress).totalPlayFrames < 0x7FFFFF00)
        ++WORKING_COUNTER_HEADER(snapshotAddress).totalPlayFrames;
}

#undef WORKING_COUNTER_HEADER

#include "include/MAIN/save_data.h"
#include "MAIN/cart_course_gc.h"

CartCourseRecordGC CartAssetFilename;

/* Dreamcast checked two expansion sockets on each of four controllers.
 * The GameCube card-change poll reads the first two entries. */
s32 saveCardSocketTypes[8];

SaveState main_save_rollback;
char saveDownloadSlotsTaken[100];
SaveState main_save_backup;

SaveState workingCardSave;

/* GSNE8P addresses the working and rollback payloads from the first snapshot. */
#define RESTORED_SAVE(snapshotAddress) \
    (*(SaveState *)((snapshotAddress) + (0x801F2340U - 0x801E7820U)))
#define ROLLBACK_SAVE(snapshotAddress) \
    (*(SaveState *)((snapshotAddress) + (sizeof(SaveState) + offsetof(SaveBackupStorage, rollback))))

/** Restores the rollback record and unpacks its story flags, options, and counters into live state. */
void RestoreSaveRollback(void)
{
    u32 snapshotAddress = (u32)&workingCardSave;
    s32 i;
    const int sequenceSize = sizeof(SaveSequenceGC);
    const int sequenceOffset = offsetof(SaveState, progress.sequence.bytes);

    RESTORED_SAVE(snapshotAddress) = ROLLBACK_SAVE(snapshotAddress);
    i = 0;
    if (i >= sequenceSize)
        goto unpack_events;
    {
        const u8 *sourceBytes = (const u8 *)&RESTORED_SAVE(snapshotAddress);
        for (; i < sequenceSize; i += 4) {
            save_sequence_gc.bytes[i] = sourceBytes[sequenceOffset];
            save_sequence_gc.bytes[i + 1] = sourceBytes[sequenceOffset + 1];
            save_sequence_gc.bytes[i + 2] = sourceBytes[sequenceOffset + 2];
            save_sequence_gc.bytes[i + 3] = sourceBytes[sequenceOffset + 3];
            sourceBytes += 4;
        }
    }
unpack_events:
    for (i = 0; i < 610; ++i)
        /* An eight-bit mask has no sign bit: Native's ordered >0 test. */
        unpackedSaveEventFlags[i] = (RESTORED_SAVE(snapshotAddress).progress.flgEvent[i / 8] & (1 << (i % 8))) > 0;
    SaveGameBytes()[SAVE_GAME_LANGUAGE] = RESTORED_SAVE(snapshotAddress).header.language08;
    SaveGameBytes()[SAVE_GAME_SPEECH] = RESTORED_SAVE(snapshotAddress).header.speech09;
    SaveGameWriteWord(SAVE_GAME_TOTAL_TIME, RESTORED_SAVE(snapshotAddress).header.totalTime);
    SaveGameBytes()[SAVE_GAME_CARD_SETTING] = RESTORED_SAVE(snapshotAddress).header.cardSetting;
    sa2GameState.lives[0] = RESTORED_SAVE(snapshotAddress).header.counters[0];
    sa2GameState.lives[1] = RESTORED_SAVE(snapshotAddress).header.counters[1];
    SaveGameBytes()[SAVE_GAME_MODE] = RESTORED_SAVE(snapshotAddress).header.savedGameMode;
    SaveGameWriteWord(SAVE_GAME_WORD9C, SaveHeaderReadWord(&RESTORED_SAVE(snapshotAddress).header, 0));
    SaveGameWriteWord(SAVE_GAME_WORDD8, SaveHeaderReadWord(&RESTORED_SAVE(snapshotAddress).header, 4));
    SaveGameWriteHalf(SAVE_GAME_WINS + 0, RESTORED_SAVE(snapshotAddress).header.counters[2]);
    SaveGameWriteHalf(SAVE_GAME_WINS + 2, RESTORED_SAVE(snapshotAddress).header.counters[3]);
    SaveGameWriteHalf(SAVE_GAME_EMBLEMS, RESTORED_SAVE(snapshotAddress).header.emblemCount);
}

#undef ROLLBACK_SAVE
#undef RESTORED_SAVE

/* GSNE8P addresses the working and rollback payloads from the first snapshot. */
#define SERIALIZED_SAVE(snapshotAddress) \
    (*(SaveState *)((snapshotAddress) + (0x801F2340U - 0x801E7820U)))
#define SERIALIZER_ROLLBACK(snapshotAddress) \
    (*(SaveState *)((snapshotAddress) + (sizeof(SaveState) + offsetof(SaveBackupStorage, rollback))))

/** Packs current story progress and options into the working record and refreshes its rollback copy. */
void AssembleSavePayload(void)
{
    s32 i = 0;
    const int sequenceSize = sizeof(SaveSequenceGC);
    u32 snapshotAddress = (u32)&workingCardSave;

    if (i < sequenceSize) {
        u8 *destination = (u8 *)&SERIALIZED_SAVE(snapshotAddress);
        for (; i < sequenceSize; i += 4) {
            int byte;
            /* The sequence starts at an unaligned offset in the saved payload. */
            for (byte = 0; byte < 4; ++byte)
                destination[offsetof(SaveState, progress.sequence.bytes) + byte] = save_sequence_gc.bytes[i + byte];
            destination += 4;
        }
    }
    {
        u32 *words = (u32 *)SERIALIZED_SAVE(snapshotAddress).progress.flgEvent;
        int word;

        for (word = 0; word != (int)(sizeof(SERIALIZED_SAVE(snapshotAddress).progress.flgEvent) / sizeof(*words)); ++word)
            words[word] = 0;
    }
    for (i = 0; i < 610; ++i)
        SERIALIZED_SAVE(snapshotAddress).progress.flgEvent[i / 8] |= (unpackedSaveEventFlags[i] != 0) << (i % 8);
    SERIALIZED_SAVE(snapshotAddress).header.language08 = SaveGameBytes()[SAVE_GAME_LANGUAGE];
    SERIALIZED_SAVE(snapshotAddress).header.speech09 = SaveGameBytes()[SAVE_GAME_SPEECH];
    SERIALIZED_SAVE(snapshotAddress).header.totalTime = SaveGameReadWord(SAVE_GAME_TOTAL_TIME);
    SERIALIZED_SAVE(snapshotAddress).header.cardSetting = SaveGameBytes()[SAVE_GAME_CARD_SETTING];
    SERIALIZED_SAVE(snapshotAddress).header.counters[0] = sa2GameState.lives[0];
    SERIALIZED_SAVE(snapshotAddress).header.counters[1] = sa2GameState.lives[1];
    SERIALIZED_SAVE(snapshotAddress).header.savedGameMode = SaveGameBytes()[SAVE_GAME_MODE];
    SaveHeaderWriteWord(&SERIALIZED_SAVE(snapshotAddress).header, 0, SaveGameReadWord(SAVE_GAME_WORD9C));
    SaveHeaderWriteWord(&SERIALIZED_SAVE(snapshotAddress).header, 4, SaveGameReadWord(SAVE_GAME_WORDD8));
    SERIALIZED_SAVE(snapshotAddress).header.counters[2] = SaveGameReadHalf(SAVE_GAME_WINS + 0);
    SERIALIZED_SAVE(snapshotAddress).header.counters[3] = SaveGameReadHalf(SAVE_GAME_WINS + 2);
    SERIALIZER_ROLLBACK(snapshotAddress) = SERIALIZED_SAVE(snapshotAddress);
}

#undef SERIALIZED_SAVE

static inline s32 SaveStageMissionsFromFirstRank(const SaveState *state, int stage, s8 firstRank)
{
    s32 mission;

    if (firstRank == 0) return 0;
    for (mission = 1; mission < 5; ++mission) {
        if (state->records.stages[stage].ranks[mission] == 0) return 0;
    }
    return 1;
}

#define WORKING_SAVE WORKING_SAVE_AT((u32)&workingCardSave)

/** Recounts mission, boss, Chao, and kart emblems and unlocks rewards from clears and A ranks. */
void UpdateSaveCompletionRewards(void)
{
    u32 snapshotAddress = (u32)&workingCardSave;
    s32 *messageState;
    s32 notice;
    const s8 *firstCartRank;
    u8 *emblemCount;
    s32 completion;
    s32 i;

    if (*(messageState = &sa2GameState.playerStatus.resultMessages.messageState) != 0)
        return;
    notice = 0;
    sa2GameState.playerStatus.resultMessages.messageGroups[0] = 0;
    sa2GameState.playerStatus.resultMessages.messageGroups[1] = 0;
    sa2GameState.playerStatus.resultMessages.messageGroups[2] = 0;
    sa2GameState.playerStatus.resultMessages.messageGroups[3] = 0;

    if (SaveStageMissionsFromFirstRank(&WORKING_SAVE, 13,
                                       WORKING_SAVE.records.stages[13].ranks[0])
            && SaveStageMissionsComplete(&WORKING_SAVE, 10)
            && SaveStageMissionsComplete(&WORKING_SAVE, 3)
            && SaveStageMissionsComplete(&WORKING_SAVE, 28)
            && SaveStageMissionsComplete(&WORKING_SAVE, 22)
            && SaveStageMissionsComplete(&WORKING_SAVE, 30)
            && GetSaveSequenceFlag(0x5C) == 0) {
        SetSaveSequenceFlag(0x5C);
        ProgressNotify(messageState, notice++, 6);
    }

    if (SaveStageMissionsComplete(&WORKING_SAVE, 14)
            && SaveStageMissionsComplete(&WORKING_SAVE, 4)
            && SaveStageMissionsComplete(&WORKING_SAVE, 6)
            && SaveStageMissionsComplete(&WORKING_SAVE, 40)
            && GetSaveSequenceFlag(0x5F) == 0) {
        SetSaveSequenceFlag(0x5F);
        ProgressNotify(messageState, notice++, 9);
    }

    if (SaveStageMissionsComplete(&WORKING_SAVE, 9)
            && SaveStageMissionsComplete(&WORKING_SAVE, 17)
            && SaveCartMissionsComplete(&WORKING_SAVE, 0)
            && SaveStageMissionsComplete(&WORKING_SAVE, 23)
            && SaveStageMissionsComplete(&WORKING_SAVE, 24)
            && GetSaveSequenceFlag(0x5D) == 0) {
        SetSaveSequenceFlag(0x5D);
        ProgressNotify(messageState, notice++, 7);
    }

    if (SaveStageMissionsComplete(&WORKING_SAVE, 16)
            && SaveStageMissionsComplete(&WORKING_SAVE, 5)
            && SaveStageMissionsComplete(&WORKING_SAVE, 7)
            && SaveStageMissionsComplete(&WORKING_SAVE, 25)
            && SaveStageMissionsComplete(&WORKING_SAVE, 32)
            && GetSaveSequenceFlag(0x5E) == 0) {
        SetSaveSequenceFlag(0x5E);
        ProgressNotify(messageState, notice++, 8);
    }

    if (SaveStageMissionsComplete(&WORKING_SAVE, 11)
            && SaveStageMissionsComplete(&WORKING_SAVE, 21)
            && SaveStageMissionsComplete(&WORKING_SAVE, 27)
            && SaveStageMissionsComplete(&WORKING_SAVE, 12)
            && SaveStageMissionsComplete(&WORKING_SAVE, 43)
            && GetSaveSequenceFlag(0x60) == 0) {
        SetSaveSequenceFlag(0x60);
        ProgressNotify(messageState, notice++, 10);
    }

    if (SaveStageMissionsComplete(&WORKING_SAVE, 18)
            && SaveStageMissionsComplete(&WORKING_SAVE, 26)
            && SaveStageMissionsComplete(&WORKING_SAVE, 8)
            && SaveCartMissionsComplete(&WORKING_SAVE, 1)
            && SaveStageMissionsComplete(&WORKING_SAVE, 44)
            && GetSaveSequenceFlag(0x61) == 0) {
        SetSaveSequenceFlag(0x61);
        ProgressNotify(messageState, notice++, 11);
    }

    if ((*(firstCartRank = &WORKING_SAVE_AT(snapshotAddress).records.bigCart[0].ranks[0]) != 0 || WORKING_SAVE_AT(snapshotAddress).records.bigCart[1].ranks[0] != 0)
            && GetSaveSequenceFlag(0x5A) == 0) {
        SetSaveSequenceFlag(0x5A);
        ProgressNotify(messageState, notice++, 4);
    }

    if ((*firstCartRank != 0 && WORKING_SAVE_AT(snapshotAddress).records.bigCart[1].ranks[0] != 0)
            && GetSaveSequenceFlag(0x5B) == 0) {
        SetSaveSequenceFlag(0x5B);
        ProgressNotify(messageState, notice++, 5);
    }

    for (completion = 0; completion < 13; ++completion) {
        switch (completion) {
        case 0:
            if (SaveStageHasAllARanks(&WORKING_SAVE, 13)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 10)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 3)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 28)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 22)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 30)
                    && WORKING_SAVE.progress.flgBoss[completion] == 0) {
                WORKING_SAVE.progress.flgBoss[completion] = 1;
                ProgressNotify(messageState, notice++, 12);
            }
            break;
        case 1:
            if (SaveStageHasAllARanks(&WORKING_SAVE, 14)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 4)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 6)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 40)
                    && WORKING_SAVE.progress.flgBoss[completion] == 0) {
                WORKING_SAVE.progress.flgBoss[completion] = 1;
                ProgressNotify(messageState, notice++, 15);
            }
            break;
        case 2:
            if (SaveStageHasAllARanks(&WORKING_SAVE, 9)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 17)
                    && SaveCartHasAllARanks(&WORKING_SAVE, 0)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 23)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 24)
                    && WORKING_SAVE.progress.flgBoss[completion] == 0) {
                WORKING_SAVE.progress.flgBoss[completion] = 1;
                ProgressNotify(messageState, notice++, 13);
            }
            break;
        case 3:
            if (SaveStageHasAllARanks(&WORKING_SAVE, 11)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 21)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 27)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 12)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 43)
                    && WORKING_SAVE.progress.flgBoss[completion] == 0) {
                WORKING_SAVE.progress.flgBoss[completion] = 1;
                ProgressNotify(messageState, notice++, 16);
            }
            break;
        case 4:
            if (SaveStageHasAllARanks(&WORKING_SAVE, 16)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 5)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 7)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 25)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 32)
                    && WORKING_SAVE.progress.flgBoss[completion] == 0) {
                WORKING_SAVE.progress.flgBoss[completion] = 1;
                ProgressNotify(messageState, notice++, 14);
            }
            break;
        case 5:
            if (SaveStageHasAllARanks(&WORKING_SAVE, 18)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 26)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 8)
                    && SaveCartHasAllARanks(&WORKING_SAVE, 1)
                    && SaveStageHasAllARanks(&WORKING_SAVE, 44)
                    && WORKING_SAVE.progress.flgBoss[completion] == 0) {
                WORKING_SAVE.progress.flgBoss[completion] = 1;
                ProgressNotify(messageState, notice++, 17);
            }
            break;
        case 6:
            if (unpackedSaveEventFlags[0x1C] != 0
                    && WORKING_SAVE.progress.flgBoss[completion] == 0) {
                WORKING_SAVE.progress.flgBoss[completion] = 1;
                ProgressNotify(messageState, notice++, 1);
                SaveNotice(notice++) = 19;
            }
            break;
        case 7:
            if (unpackedSaveEventFlags[0x83] != 0
                    && WORKING_SAVE.progress.flgBoss[completion] == 0) {
                WORKING_SAVE.progress.flgBoss[completion] = 1;
                ProgressNotify(messageState, notice++, 2);
                SaveNotice(notice++) = 19;
            }
            break;
        case 8:
            if (unpackedSaveEventFlags[0xD2] != 0
                    && WORKING_SAVE.progress.flgBoss[completion] == 0) {
                WORKING_SAVE.progress.flgBoss[completion] = 1;
                ProgressNotify(messageState, notice++, 3);
                sa2GameState.playerStatus.resultMessages.messageState = 1;
                for (i = 0x28; i <= 0x47; ++i)
                    save_sequence_gc.bytes[i] = 0xFF;
                rewardSaveSequenceFlags->flags[13] &= ~0x80;
            }
            break;
        case 12:
            if (SaveStageHasAllARanks(&WORKING_SAVE, 34)) {
                WORKING_SAVE.progress.flgBoss[completion] = 1;
            }
            break;
        default:
            break;
        }
    }
    {
        s32 record;
        s32 mission;
        s32 i;

        emblemCount = &WORKING_SAVE_AT(snapshotAddress).header.emblemCount;
        *emblemCount = 0;
        for (i = 0; i < 29; ++i) {
            record = emblemStageRecordIndices[i];
            for (mission = 0; mission < 5; ++mission) {
                if (WORKING_SAVE_AT(snapshotAddress).records.stages[record].ranks[mission] != 0)
                    ++*emblemCount;
            }
        }
        for (mission = 0; mission < 5; ++mission) {
            if (WORKING_SAVE.records.bigCart[0].ranks[mission] != 0)
                ++*emblemCount;
            if (WORKING_SAVE.records.bigCart[1].ranks[mission] != 0)
                ++*emblemCount;
        }
        for (i = 0; i < 5; ++i) {
            if (WORKING_SAVE.progress.flgChao[i] != 0)
                ++*emblemCount;
        }
        for (i = 0; i < 4; ++i) {
            if (WORKING_SAVE.progress.flgChao[13 + i] != 0)
                ++*emblemCount;
        }
        for (i = 0; i < 3; ++i) {
            if (WORKING_SAVE.records.kart[i].win != 0)
                ++*emblemCount;
        }
        for (i = 0; i < 13; ++i) {
            if (WORKING_SAVE.progress.flgBoss[i] != 0)
                ++*emblemCount;
        }
    }
    if (*emblemCount == 180 && GetSaveSequenceFlag(0x62) == 0) {
        SetSaveSequenceFlag(0x62);
        ProgressNotify(messageState, notice, 18);
        WORKING_SAVE_AT(snapshotAddress).records.stages[31].ranks[0] = 1;
    }
}
#undef WORKING_SAVE


/** Updates the extra stage's three fastest times and marks it cleared. */
void RecordExtraStageTime(int stage, int minutes, int seconds, int centiseconds)
{
    SaveStageGC *record = &workingSavePayload.records.extraTime[stage];
    int time = (minutes * 10000 + seconds * 100) + centiseconds;
    if (time < (record->best[0][0].time.minutes * 10000 + record->best[0][0].time.seconds * 100) + record->best[0][0].time.centiseconds) {
        record->best[0][2].time = record->best[0][1].time;
        record->best[0][1].time = record->best[0][0].time;
        record->best[0][0].time.minutes = (signed char)minutes;
        record->best[0][0].time.seconds = (signed char)seconds;
        record->best[0][0].time.centiseconds = (signed char)centiseconds;
    } else if (time < (record->best[0][1].time.minutes * 10000 + record->best[0][1].time.seconds * 100) + record->best[0][1].time.centiseconds) {
        record->best[0][2].time = record->best[0][1].time;
        record->best[0][1].time.minutes = (signed char)minutes;
        record->best[0][1].time.seconds = (signed char)seconds;
        record->best[0][1].time.centiseconds = (signed char)centiseconds;
    } else if (time < (record->best[0][2].time.minutes * 10000 + record->best[0][2].time.seconds * 100) + record->best[0][2].time.centiseconds) {
        record->best[0][2].time.minutes = (signed char)minutes;
        record->best[0][2].time.seconds = (signed char)seconds;
        record->best[0][2].time.centiseconds = (signed char)centiseconds;
    }
    record->ranks[0] = 1;
}

#define SaveFrameCentiseconds() \
    ((u32)njRoundUp(0.01666f * (100.0f * (f32)(s8)sa2GameState.frames)))

/* Stage rankings compare times as MMSScc. */
static inline int SaveElapsedTimeValue(int seconds, int minutes, int fraction)
{
    int total;

    seconds *= 100;
    minutes *= 10000;
    total = seconds + fraction;
    total = minutes + total;
    return total;
}

static inline int SaveRecordedTimeValue(s8 minutes, s8 seconds, s8 centiseconds)
{
    return minutes * 10000 + seconds * 100 + centiseconds;
}

/* Retail addresses the working payload from the first save snapshot. */
/* These are the native GSNE8P addresses of the two save buffers. */
#define STAGE_RECORD_SAVE(snapshotAddress) \
    (*(SaveState *)((snapshotAddress) + (0x801F2340U - 0x801E7820U)))

/** Updates independent top-three lists for score, rings, and time, then raises the mission's saved rank if earned. */
s32 UpdateStageRecords(s32 score)
{
    u32 snapshotAddress = (u32)&workingCardSave;
    SaveStageGC *record;
    s32 stage;
    s32 newRank;
    s8 elapsedSeconds;
    u32 fraction;

    stage = GetStageNum();
    if (stage < 60) {
        switch (stage) {
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
            stage = 34;
            break;
        }
        record = &STAGE_RECORD_SAVE(snapshotAddress).records.stages[stage];
    } else if (stage == 70) {
        if (GetStagePlayerCharacter(0) != 5) {
            record = &STAGE_RECORD_SAVE(snapshotAddress).records.bigCart[0];
        } else {
            record = &STAGE_RECORD_SAVE(snapshotAddress).records.bigCart[1];
        }
    } else {
        return 0;
    }

    if (score > record->best[SAVE_MISSION][0].score) {
        record->best[SAVE_MISSION][2].score = record->best[SAVE_MISSION][1].score;
        record->best[SAVE_MISSION][1].score = record->best[SAVE_MISSION][0].score;
        {
            SaveStageBestGC *entry = &record->best[SAVE_MISSION][0];
            entry->score = score;
        }
    } else if (score > record->best[SAVE_MISSION][1].score) {
        record->best[SAVE_MISSION][2].score = record->best[SAVE_MISSION][1].score;
        {
            SaveStageBestGC *entry = &record->best[SAVE_MISSION][1];
            entry->score = score;
        }
    } else {
        int mission = SAVE_MISSION;
        if (score > record->best[mission][2].score) {
            record->best[mission][2].score = score;
        }
    }
    if (sa2GameState.rings[0] > record->best[SAVE_MISSION][0].ring) {
        record->best[SAVE_MISSION][2].ring = record->best[SAVE_MISSION][1].ring;
        record->best[SAVE_MISSION][1].ring = record->best[SAVE_MISSION][0].ring;
        record->best[SAVE_MISSION][0].ring = sa2GameState.rings[0];
    } else if (sa2GameState.rings[0] > record->best[SAVE_MISSION][1].ring) {
        record->best[SAVE_MISSION][2].ring = record->best[SAVE_MISSION][1].ring;
        record->best[SAVE_MISSION][1].ring = sa2GameState.rings[0];
    } else if (sa2GameState.rings[0] > record->best[SAVE_MISSION][2].ring) {
        record->best[SAVE_MISSION][2].ring = sa2GameState.rings[0];
    }
    fraction = SaveFrameCentiseconds();

    elapsedSeconds = (s8)sa2GameState.seconds;
    if (SaveElapsedTimeValue(elapsedSeconds, (s8)sa2GameState.minutes, fraction) <
        SaveRecordedTimeValue(record->best[SAVE_MISSION][0].time.minutes,
                              record->best[SAVE_MISSION][0].time.seconds,
                              record->best[SAVE_MISSION][0].time.centiseconds)) {
        record->best[SAVE_MISSION][2].time = record->best[SAVE_MISSION][1].time;
        record->best[SAVE_MISSION][1].time = record->best[SAVE_MISSION][0].time;
        record->best[SAVE_MISSION][0].time.minutes = sa2GameState.minutes;
        record->best[SAVE_MISSION][0].time.seconds = sa2GameState.seconds;
        record->best[SAVE_MISSION][0].time.centiseconds = SaveFrameCentiseconds();
    } else if (SaveElapsedTimeValue(elapsedSeconds, (s8)sa2GameState.minutes, fraction) <
               SaveRecordedTimeValue(record->best[SAVE_MISSION][1].time.minutes,
                                     record->best[SAVE_MISSION][1].time.seconds,
                                     record->best[SAVE_MISSION][1].time.centiseconds)) {
        record->best[SAVE_MISSION][2].time = record->best[SAVE_MISSION][1].time;
        record->best[SAVE_MISSION][1].time.minutes = sa2GameState.minutes;
        record->best[SAVE_MISSION][1].time.seconds = sa2GameState.seconds;
        record->best[SAVE_MISSION][1].time.centiseconds = SaveFrameCentiseconds();
    } else if (SaveElapsedTimeValue((s8)sa2GameState.seconds, (s8)sa2GameState.minutes, fraction) <
               SaveRecordedTimeValue(record->best[SAVE_MISSION][2].time.minutes,
                                     record->best[SAVE_MISSION][2].time.seconds,
                                     record->best[SAVE_MISSION][2].time.centiseconds)) {
        record->best[SAVE_MISSION][2].time.minutes = sa2GameState.minutes;
        record->best[SAVE_MISSION][2].time.seconds = sa2GameState.seconds;
        record->best[SAVE_MISSION][2].time.centiseconds = SaveFrameCentiseconds();
    }
    if (stage != 31) {
        newRank = (s8)sa2GameState.controllerAndMenuBytes[3] + 1;
        if (newRank > record->ranks[SAVE_MISSION]) {
            record->ranks[SAVE_MISSION] = newRank;
        }
    }
    UpdateSaveCompletionRewards();
    STAGE_RECORD_SAVE(snapshotAddress).header.lastStage = (s8)GetStageNum();
    STAGE_RECORD_SAVE(snapshotAddress).header.lastPlayerCharacter = (s8)GetStagePlayerCharacter(0);
    return 1;
}

#undef STAGE_RECORD_SAVE

/** Inserts a faster finish into the current kart course's three ranked times. */
void InsertKartTimeRecord(s32 player, s32 minutes, s32 seconds, s32 fraction)
{
    s32 course = (s32)SaveGameReadWord(SAVE_GAME_KART_COURSE);
    SaveKartBestGC *best;
    struct {
        s32 minutes;
        s32 seconds;
    } parts;
    s32 ranked[3];
    s32 incoming;

    /* Original accepts course3, crossing the nominal three-course region. */
    if (course <= 3) {
        best = (SaveKartBestGC *)((u8 *)&workingSavePayload +
                 offsetof(SaveState, records.kart) + course * sizeof(SaveKartGC));
        parts.seconds = seconds * 100;
        parts.minutes = minutes * 6000;
        incoming = parts.minutes + parts.seconds + fraction;

        ranked[0] = (parts.minutes = best[0].time.minutes * 6000) +
                    best[0].time.seconds * 100 + best[0].time.centiseconds;
        parts.minutes = best[1].time.minutes * 6000;
        ranked[1] = best[1].time.seconds * 100 + parts.minutes + best[1].time.centiseconds;
        parts.minutes = best[2].time.minutes * 6000;
        ranked[2] = best[2].time.seconds * 100 + parts.minutes + best[2].time.centiseconds;

        if (incoming < ranked[0]) {
            best[2] = best[1];
            best[1] = best[0];
            best[0].time.minutes = minutes;
            best[0].time.seconds = seconds;
            best[0].time.centiseconds = fraction;
            best[0].player = SaveGameBytes()[SAVE_GAME_CHARACTERS + player];
        } else if (incoming < ranked[1]) {
            best[2] = best[1];
            best[1].time.minutes = minutes;
            best[1].time.seconds = seconds;
            best[1].time.centiseconds = fraction;
            best[1].player = SaveGameBytes()[SAVE_GAME_CHARACTERS + player];
        } else if (incoming < ranked[2]) {
            best[2].time.minutes = minutes;
            best[2].time.seconds = seconds;
            best[2].time.centiseconds = fraction;
            best[2].player = SaveGameBytes()[SAVE_GAME_CHARACTERS + player];
        }
    }
}

const u8 *LoadDownloadedKartCourseArchive(const CartCourseRecordGC *course, void *scratch)
{
    return NULL;
}


int ListDownloadedKartCourses(CartCourseRecordGC *records, int capacity) {
    downloadedKartCourseListState = 0;
    return 0;
}


void SetDownloadedKartFilename(int index)
{
    sprintf(save_data_sonic2b_d01_text, save_data_sonic2b_d_02d_format, index);
}

void SetSaveSnapshotChannel(s32 channel) { snapshotSaveCardRequest.channel = channel; }

s32 LoadDownloadedKartCourseData(void *buffer)
{
    (void)buffer;
    return 1;
}

s32 GetSavedStageBestScore(const SaveStageBestGC *record)
{
    return record -> score;
}


/** Reads the selected card file for comparison and restores the in-memory working record before returning. */
static inline s32 CheckSaveCardSnapshot(const SaveState *snapshot, s32 allow_write)
{
    u32 snapshotAddress = (u32)snapshot;
    s32 result;

    if (currentSaveCardRequest.channel < 0) return 0;
    if (IsMemoryCardReady(currentSaveCardRequest.channel) == 0) return 5;
    OpenMemoryCardChannel(currentSaveCardRequest.channel);
    SERIALIZER_ROLLBACK(snapshotAddress) = WORKING_SAVE_AT(snapshotAddress);

    result = ReadSaveCardPayload(7);
    switch (result) {
    case 0:
        if (allow_write == 0) {
            WORKING_SAVE_AT(snapshotAddress) = SERIALIZER_ROLLBACK(snapshotAddress);
            return 7;
        }
        if (GetMemoryCardCreateBytes(currentSaveCardRequest.channel) < 0x6000) {
            WORKING_SAVE_AT(snapshotAddress) = SERIALIZER_ROLLBACK(snapshotAddress);
            return 6;
        }
        break;
    case 2:
        WORKING_SAVE_AT(snapshotAddress) = SERIALIZER_ROLLBACK(snapshotAddress);
        return 9;
    }

    {
        int i = 0;
        const u8 *working = (const u8 *)&WORKING_SAVE_AT(snapshotAddress);
        const u8 *current = (const u8 *)snapshotAddress;
        int different;

        for (; i < sizeof(SaveState); ++working, ++current, ++i) {
            if (*working != *current) {
                different = 1;
                goto compared;
            }
        }
        different = 0;
    compared:
        if (different) {
            WORKING_SAVE_AT(snapshotAddress) = SERIALIZER_ROLLBACK(snapshotAddress);
            return 7;
        }
    }
    WORKING_SAVE_AT(snapshotAddress) = SERIALIZER_ROLLBACK(snapshotAddress);
    return 0;
}

s32 CheckCurrentSaveSnapshot(s32 allow_write)
{
    return CheckSaveCardSnapshot(&workingCardSave, allow_write);
}
#undef SERIALIZER_ROLLBACK



int CheckSelectedSaveCardFile(void)
{
    return DeleteMemoryCardFile(currentSaveCardRequest.channel, currentSaveCardRequest.filename);
}


void SetSaveCardFilename(int index)
{
    sprintf(save_data_sonic2b_s01_text, save_data_sonic2b_s_02d_format, index);
}

void SetSaveCardChannel(s32 channel)
{
    currentSaveCardRequest.channel = channel;
}


static inline void SaveRestoreSequence(const SaveState *record, u8 *destination, int sequenceSize)
{
    int i = 0;
    if (i < sequenceSize) {
        const u8 *source = (const u8 *)record;
        for (; i < sequenceSize; i += 4, source += 4) {
            destination[0] = source[offsetof(SaveState, progress.sequence.bytes)];
            destination[1] = source[offsetof(SaveState, progress.sequence.bytes) + 1];
            destination[2] = source[offsetof(SaveState, progress.sequence.bytes) + 2];
            destination[3] = source[offsetof(SaveState, progress.sequence.bytes) + 3];
            destination += 4;
        }
    }
}

/** Checks the card payload checksum and restores live settings, sequence, and event flags unless masked by the caller. */
s32 ReadSaveCardPayload(s32 flags)
{
    u32 snapshotAddress = (u32)&workingCardSave;
    s32 result;
    s32 i;

    result = ReadMemoryCardSave(currentSaveCardRequest.channel, SAVE_FILENAME, &WORKING_SAVE_AT(snapshotAddress), sizeof(SaveState), 0);
    switch (result) {
    case -1: return 0;
    case -2: return 2;
    }
    result = (s32)SaveChecksum(&WORKING_SAVE_AT(snapshotAddress));
    if ((u32)result != (u32)WORKING_SAVE_AT(snapshotAddress).header.code) return 2;

    if (!(flags & 2)) {
        i = 0;
        if (i < (int)sizeof(SaveSequenceGC)) {
            SaveRestoreSequence(&WORKING_SAVE_AT(snapshotAddress), save_sequence_gc.bytes, sizeof(SaveSequenceGC));
        }
        if (WORKING_SAVE_AT(snapshotAddress).progress.flgBoss[8] != 0) {
            s32 high_flag = loadedSaveSequenceFlags->flags[13] & 0x80;
            for (i = 0x28; i <= 0x47; ++i) save_sequence_gc.bytes[i] = 0xFF;
            /* The first flag read precedes the sequence writes; reload the
             * actual status byte afterwards, as in Original8005B288..3340. */
            if (!high_flag) loadedSaveSequenceFlags->flags[13] &= ~0x80;
        }
    }
    if (!(flags & 4)) {
        for (i = 0; i < 610; ++i) {
            const u8 *eventByte = &WORKING_SAVE_AT(snapshotAddress).progress.flgEvent[i / 8];
            u8 packed_event = *eventByte;
            unpackedSaveEventFlags[i] = (packed_event & (1 << (i % 8))) > 0;
        }
    }
    if (!(flags & 1)) {
        SaveGameBytes()[SAVE_GAME_LANGUAGE] = WORKING_SAVE_AT(snapshotAddress).header.language08;
        SaveGameBytes()[SAVE_GAME_SPEECH] = WORKING_SAVE_AT(snapshotAddress).header.speech09;
        SaveGameReadWord(SAVE_GAME_TOTAL_TIME) = WORKING_SAVE_AT(snapshotAddress).header.totalTime;
        SaveGameBytes()[SAVE_GAME_CARD_SETTING] = WORKING_SAVE_AT(snapshotAddress).header.cardSetting;
        sa2GameState.lives[0] = WORKING_SAVE_AT(snapshotAddress).header.counters[0];
        sa2GameState.lives[1] = WORKING_SAVE_AT(snapshotAddress).header.counters[1];
        SaveGameBytes()[SAVE_GAME_MODE] = WORKING_SAVE_AT(snapshotAddress).header.savedGameMode;
        SaveGameReadWord(SAVE_GAME_WORD9C) = WORKING_SAVE_AT(snapshotAddress).header.totalRingsAndSaveCount[0];
        SaveGameReadWord(SAVE_GAME_WORDD8) = WORKING_SAVE_AT(snapshotAddress).header.totalRingsAndSaveCount[1];
        SaveGameReadHalf(SAVE_GAME_WINS) = WORKING_SAVE_AT(snapshotAddress).header.counters[2];
        SaveGameReadHalf(SAVE_GAME_WINS + 2) = WORKING_SAVE_AT(snapshotAddress).header.counters[3];
        (*(SaveState *)snapshotAddress) = WORKING_SAVE_AT(snapshotAddress);
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[5] == 0 &&
        (sa2GameState.startupMode != 5 || GetStageNum() != 0x5A))
        SaveGameReadHalf(SAVE_GAME_EMBLEMS) = WORKING_SAVE_AT(snapshotAddress).header.emblemCount;
    return 1;
}

#undef WORKING_SAVE_AT

/* GSNE8P addresses the working, backup and rollback records from the first snapshot. */
#define CARD_WRITER_WORKING(snapshotAddress) \
    (*(SaveState *)((snapshotAddress) + (0x801F2340U - 0x801E7820U)))
#define CARD_WRITER_BACKUP(snapshotAddress) \
    (*(SaveState *)((snapshotAddress) + sizeof(SaveState)))
#define CARD_WRITER_ROLLBACK(snapshotAddress) \
    (*(SaveState *)((snapshotAddress) + (sizeof(SaveState) + offsetof(SaveBackupStorage, rollback))))

/** Updates the checksum and starts the card write. If the write call fails, it restores the previous save from the backup. */
s32 WriteCurrentSavePayload(s32 create)
{
    u32 snapshotAddress = (u32)&workingCardSave;
    s32 result;

    CARD_WRITER_WORKING(snapshotAddress).header.totalRingsAndSaveCount[0] = SaveGameReadWord(SAVE_GAME_WORD9C);
    CARD_WRITER_WORKING(snapshotAddress).header.counters[2] = SaveGameReadHalf(SAVE_GAME_WINS);
    CARD_WRITER_WORKING(snapshotAddress).header.counters[3] = SaveGameReadHalf(SAVE_GAME_WINS + 2);
    UpdateSaveCompletionRewards();
    if (currentSaveCardRequest.channel < 0) return 1;
    OpenMemoryCardChannel(currentSaveCardRequest.channel);
    CARD_WRITER_WORKING(snapshotAddress).header.totalRingsAndSaveCount[1] = SaveGameReadWord(SAVE_GAME_WORDD8) = SaveGameReadWord(SAVE_GAME_WORDD8) + 1;
    SaveUpdatePayloadChecksum(&CARD_WRITER_WORKING(snapshotAddress));

    CARD_WRITER_BACKUP(snapshotAddress) = (*(SaveState *)snapshotAddress);
    {
        SaveState payload = CARD_WRITER_WORKING(snapshotAddress);
        (*(SaveState *)snapshotAddress) = payload;
        CARD_WRITER_ROLLBACK(snapshotAddress) = payload;
    }
    if (create) {
        saveBackupAvailable = 1;
        result = QueueMemoryCardWriteFromStart(currentSaveCardRequest.channel, SAVE_FILENAME, &CARD_WRITER_WORKING(snapshotAddress), sizeof(SaveState));
    } else {
        result = WriteMemoryCardSave(currentSaveCardRequest.channel, SAVE_FILENAME, &CARD_WRITER_WORKING(snapshotAddress), sizeof(SaveState), 0);
    }
    if (result == -1) {
        CARD_WRITER_WORKING(snapshotAddress) = CARD_WRITER_ROLLBACK(snapshotAddress);
        (*(SaveState *)snapshotAddress) = CARD_WRITER_BACKUP(snapshotAddress);
        return 0;
    }
    CARD_WRITER_WORKING(snapshotAddress) = CARD_WRITER_ROLLBACK(snapshotAddress);
    return 1;
}


#pragma push

#pragma opt_common_subs off

#pragma opt_dead_assignments off
/** Queues a full card write after copying the live equipment flags into the working record. */
s32 SaveEquipmentToCard(void)
{
    u32 snapshotAddress = (u32)&workingCardSave;
    s32 i;
    s32 result;

    for (i = 0; i < 29; ++i) {
        CARD_WRITER_WORKING((u32)&workingCardSave).progress.sequence.equipment[i] =
            save_sequence_gc.equipment[i];
    }
    CARD_WRITER_WORKING(snapshotAddress).header.totalRingsAndSaveCount[1] = ++SaveGameReadWord(SAVE_GAME_WORDD8);
    if (currentSaveCardRequest.channel < 0) {
        return 1;
    }
    OpenMemoryCardChannel(currentSaveCardRequest.channel);
    SaveUpdatePayloadChecksum(&CARD_WRITER_WORKING(snapshotAddress));
    CARD_WRITER_BACKUP(snapshotAddress) = *(SaveState *)snapshotAddress;
    {
        struct {
            SaveState *primary;
            SaveState *recovery;
        } outputs;

        outputs.primary = (SaveState *)snapshotAddress;
        outputs.recovery = &CARD_WRITER_ROLLBACK(snapshotAddress);
        {
            SaveState payload = CARD_WRITER_WORKING(snapshotAddress);
            *outputs.primary = payload;
            *outputs.recovery = payload;
        }
    }
    saveBackupAvailable = 1;
    result = QueueMemoryCardWriteFromStart(currentSaveCardRequest.channel, SAVE_FILENAME, &CARD_WRITER_WORKING(snapshotAddress), sizeof(SaveState));
    if (result == -1) {
        CARD_WRITER_WORKING(snapshotAddress) = CARD_WRITER_ROLLBACK(snapshotAddress);
        *(SaveState *)snapshotAddress = CARD_WRITER_BACKUP(snapshotAddress);
        return 0;
    }
    CARD_WRITER_WORKING(snapshotAddress) = CARD_WRITER_ROLLBACK(snapshotAddress);
    return 1;
}
#pragma pop


#pragma push

#pragma opt_dead_assignments off
/** Advances the saved story selection, packs the current progress, and writes it to the selected card. */
s32 SaveStoryProgressToCard(void)
{
    u32 snapshotAddress = (u32)&workingCardSave;
    s32 i;
    s32 character;
    s32 result;
    const int sequenceSize = sizeof(SaveSequenceGC);

    switch (save_sequence_gc.bytes[0x20]) {
    case 1:
        if (save_sequence_gc.bytes[0x1E] >= CARD_WRITER_WORKING(snapshotAddress).header.selections[0])
            CARD_WRITER_WORKING(snapshotAddress).header.selections[0] = save_sequence_gc.bytes[0x1E] + 1;
        break;
    case 2:
        if (save_sequence_gc.bytes[0x1E] >= CARD_WRITER_WORKING(snapshotAddress).header.selections[1])
            CARD_WRITER_WORKING(snapshotAddress).header.selections[1] = save_sequence_gc.bytes[0x1E] + 1;
        break;
    case 3:
        if (save_sequence_gc.bytes[0x1E] >= CARD_WRITER_WORKING(snapshotAddress).header.selections[2])
            CARD_WRITER_WORKING(snapshotAddress).header.selections[2] = save_sequence_gc.bytes[0x1E] + 1;
        break;
    }
    i = 0;
    if (i < sequenceSize) {
        u8 *destination = (u8 *)&CARD_WRITER_WORKING(snapshotAddress);
        for (; i < sequenceSize; i += 4) {
            destination[offsetof(SaveState, progress.sequence.bytes)] = save_sequence_gc.bytes[i];
            destination[offsetof(SaveState, progress.sequence.bytes) + 1] = save_sequence_gc.bytes[i + 1];
            destination[offsetof(SaveState, progress.sequence.bytes) + 2] = save_sequence_gc.bytes[i + 2];
            destination[offsetof(SaveState, progress.sequence.bytes) + 3] = save_sequence_gc.bytes[i + 3];
            destination += 4;
        }
    }
    {
        u32 *eventWords = (u32 *)CARD_WRITER_WORKING(snapshotAddress).progress.flgEvent;
        int word;

        for (word = 0; word != (int)(sizeof(CARD_WRITER_WORKING(snapshotAddress).progress.flgEvent) / sizeof(*eventWords)); ++word)
            eventWords[word] = 0;
    }
    for (i = 0; i < 610; ++i) {
        CARD_WRITER_WORKING(snapshotAddress).progress.flgEvent[i / 8] |= (unpackedSaveEventFlags[i] != 0) << (i % 8);
    }

    CARD_WRITER_WORKING(snapshotAddress).header.language08 = SaveGameBytes()[SAVE_GAME_LANGUAGE];
    CARD_WRITER_WORKING(snapshotAddress).header.speech09 = SaveGameBytes()[SAVE_GAME_SPEECH];
    CARD_WRITER_WORKING(snapshotAddress).header.cardSetting = SaveGameBytes()[SAVE_GAME_CARD_SETTING];
    CARD_WRITER_WORKING(snapshotAddress).header.counters[0] = sa2GameState.lives[0];
    CARD_WRITER_WORKING(snapshotAddress).header.counters[1] = sa2GameState.lives[1];
    CARD_WRITER_WORKING(snapshotAddress).header.savedGameMode = SaveGameBytes()[SAVE_GAME_MODE];
    CARD_WRITER_WORKING(snapshotAddress).header.totalRingsAndSaveCount[0] = SaveGameReadWord(SAVE_GAME_WORD9C);
    CARD_WRITER_WORKING(snapshotAddress).header.totalRingsAndSaveCount[1] = SaveGameReadWord(SAVE_GAME_WORDD8) = SaveGameReadWord(SAVE_GAME_WORDD8) + 1;
    CARD_WRITER_WORKING(snapshotAddress).header.counters[2] = SaveGameReadHalf(SAVE_GAME_WINS);
    CARD_WRITER_WORKING(snapshotAddress).header.counters[3] = SaveGameReadHalf(SAVE_GAME_WINS + 2);
    UpdateSaveCompletionRewards();
    if (currentSaveCardRequest.channel < 0) return 1;
    OpenMemoryCardChannel(currentSaveCardRequest.channel);
    if ((s8)sa2GameState.controllerAndMenuBytes[6] != 0) {
        character = GetPlayerCharacter(0);
        if (character >= 0) CARD_WRITER_WORKING(snapshotAddress).progress.flgChao[5 + character] = 1;
    }
    SaveUpdatePayloadChecksum(&CARD_WRITER_WORKING(snapshotAddress));
    {
        struct {
            SaveState *current;
            SaveState *backup;
            SaveState *working;
            SaveState *recovery;
        } records;
        records.current = (SaveState *)snapshotAddress;
        records.backup = &CARD_WRITER_BACKUP(snapshotAddress);
        records.working = &CARD_WRITER_WORKING(snapshotAddress);
        records.recovery = &CARD_WRITER_ROLLBACK(snapshotAddress);
        *records.backup = *records.current;
        {
            SaveState payload = *records.working;
            *records.current = payload;
            *records.recovery = payload;
        }
    }
    StopAllPlayerRumble();
    if (sa2GameState.startupMode == 5) {
        saveBackupAvailable = 1;
        result = QueueMemoryCardWriteFromStart(currentSaveCardRequest.channel, SAVE_FILENAME, &CARD_WRITER_WORKING(snapshotAddress), sizeof(SaveState));
    } else {
        result = WriteMemoryCardSave(currentSaveCardRequest.channel, SAVE_FILENAME, &CARD_WRITER_WORKING(snapshotAddress), sizeof(SaveState), 0);
    }
    if (result == -1) {
        CARD_WRITER_WORKING(snapshotAddress) = CARD_WRITER_ROLLBACK(snapshotAddress);
        (*(SaveState *)snapshotAddress) = CARD_WRITER_BACKUP(snapshotAddress);
        return 0;
    }
    CARD_WRITER_WORKING(snapshotAddress) = CARD_WRITER_ROLLBACK(snapshotAddress);
    return 1;
}
#pragma pop

#undef CARD_WRITER_ROLLBACK
#undef CARD_WRITER_BACKUP
#undef CARD_WRITER_WORKING

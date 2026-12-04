#include <MAIN/stage_number_api.h>
#ifndef RECOVERED_MAIN_SAVE_DATA_H
#define RECOVERED_MAIN_SAVE_DATA_H
#include <stddef.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmath.h>
#include <stdio.h>

/* Actual GameCube serialized records; PC SAVE_DATA has a different layout. */
#include "MAIN/save_payload_gc.h"


/* The card writer addresses both backups from the active snapshot. */
typedef struct SaveBackupStorage {
    SaveState snapshot;
    char downloadSlotsTaken[100];
    SaveState rollback;
} SaveBackupStorage;
static_assert(offsetof(SaveBackupStorage, rollback) == 0x3504);
size_assert(SaveBackupStorage, 0x69A4);
extern SaveState main_save_backup;
extern SaveState main_save_rollback;
extern char saveDownloadSlotsTaken[100];
#define SAVE_BACKUP main_save_backup
#define SAVE_ROLLBACK main_save_rollback

typedef struct SaveCardRequest {
    s32 channel;
    const char *filename;
} SaveCardRequest;
typedef struct SaveCardState {
    s32 state;
    s32 result;
} SaveCardState;
extern SaveCardRequest currentSaveCardRequest;
extern SaveCardRequest snapshotSaveCardRequest;
extern SaveSequenceFlagsGC *loadedSaveSequenceFlags, *rewardSaveSequenceFlags;
extern s32 saveBackupAvailable;
extern s32 downloadedKartCourseListState;
extern s32 saveCardSocketTypes[8];
extern s32 emblemStageRecordIndices[29];
extern s32 newSaveUnlockedMusicTracks[14];
extern const char save_data_sonic2b_d_02d_format[];
extern const char save_data_sonic2b_s_02d_format[];
extern char save_data_sonic2b_d01_text[];
extern char save_data_sonic2b_s01_text[];
extern s32 IsMemoryCardReady(s32);
extern s32 GetMemoryCardCreateBytes(s32);
extern s32 OpenMemoryCardChannel(s32);
extern s32 DeleteMemoryCardFile(s32, const char *);
extern s32 ReadMemoryCardSave(s32, const char *, void *, u32, u32);
extern s32 WriteMemoryCardSave(s32, const char *, const void *, u32, u32);
extern s32 QueueMemoryCardWriteFromStart(s32, const char *, const void *, u32);
extern void ResetStageHudValues(void);
extern void ResetPlayerLives(void);
extern void UnlockMusicTrackByIndex(s32);
extern u8 GetSaveSequenceFlag(s32);
extern void SetSaveSequenceFlag(s32);
extern void StopAllPlayerRumble(void);
extern s32  GetPlayerCharacter(s32);
extern s32 GetStagePlayerCharacter(s32);
extern void UpdateSaveCompletionRewards(void);
extern s32 ReadSaveCardPayload(s32);

enum {
    SAVE_GAME_LANGUAGE = 0x11, SAVE_GAME_SPEECH = 0x12,
    SAVE_GAME_CARD_SETTING = 0x4A, SAVE_GAME_MODE = 0x5D,
    /* Keep Original unchecked player-byte addressing in the whole object. */
    SAVE_GAME_CHARACTERS = 0x61,
    SAVE_GAME_EMBLEMS = 0x72, SAVE_GAME_WINS = 0x74,
    SAVE_GAME_WORD9C = 0x9C, SAVE_GAME_KART_COURSE = 0xB0,
    SAVE_GAME_NOTICES = 0xBC,
    SAVE_GAME_NOTICE_PENDING = 0xCC, SAVE_GAME_TOTAL_TIME = 0xD4,
    SAVE_GAME_WORDD8 = 0xD8
};
/* Observed native scalar accesses within the real0xF0-byte game object. */
#define SaveGameBytes() ((u8 *)&sa2GameState)
#define SaveGameReadWord(offset) (*(u32 *)(SaveGameBytes() + (offset)))
#define SaveGameWriteWord(offset, value) (SaveGameReadWord(offset) = (value))
#define SaveGameReadHalf(offset) (*(s16 *)(SaveGameBytes() + (offset)))
#define SaveGameWriteHalf(offset, value) (SaveGameReadHalf(offset) = (value))
#define SaveHeaderReadWord(header, offset) ((header)->totalRingsAndSaveCount[(offset) / 4])
#define SaveHeaderWriteWord(header, offset, value) (SaveHeaderReadWord(header, offset) = (value))
size_assert(SaveSequenceFlagsGC, 32);
size_assert(SaveCardRequest, 8);
size_assert(SaveCardState, 8);
static_assert(offsetof(SaveCardRequest, filename) == 4);
static_assert(offsetof(SaveCardState, result) == 4);
static_assert(sizeof(Sa2GameState) == 0xF0);
static_assert(offsetof(SaveHeaderGC, totalRingsAndSaveCount) == 0x30);
static_assert(offsetof(SaveSequenceGC, bytes) == 0);
static_assert(offsetof(SaveSequenceGC, equipment) == 0);
static_assert(offsetof(SaveSequenceGC, nextsec) == 29);
static_assert(offsetof(SaveSequenceGC, sec) == 30);
static_assert(offsetof(SaveSequenceGC, seqno) == 31);
static_assert(offsetof(SaveSequenceGC, serialized) == 32);
static_assert(sizeof(((SaveStageBestGC *)0)->ring) == 2);
static_assert(offsetof(SaveStageGC, best) == 0x10);
static_assert(sizeof(((SaveStageGC *)0)->best[0]) == 0x24);
static_assert(offsetof(SaveStageBestGC, score) == 4);
static_assert(offsetof(SaveStageBestGC, time) == 8);
#endif

#ifndef MAIN_SAVE_PAYLOAD_GC_H
#define MAIN_SAVE_PAYLOAD_GC_H

/* GameCube serialized card payload. Field names below describe observed
 * accesses; the retained serialized byte regions have no invented meanings.
 */
#include <stddef.h>

typedef struct SaveClearTimeGC {
    signed char minutes;
    signed char seconds;
    signed char centiseconds;
} SaveClearTimeGC;
typedef struct SaveStageBestGC {
    /* Original uses signed halfword ring accesses; score aligns naturally. */
    short ring;
    int score;
    SaveClearTimeGC time;
} SaveStageBestGC;
typedef struct SaveStageGC {
    signed char ranks[5];
    unsigned short playCount[5];
    SaveStageBestGC best[5][3];
} SaveStageGC;
typedef struct SaveKartBestGC {
    SaveClearTimeGC time;
    signed char player;
} SaveKartBestGC;
/* Original8005AB64 indexes course*13 and copies best entries at0/4/8.
 * The per-course win/availability byte follows the three records. */
typedef struct SaveKartGC {
    SaveKartBestGC best[3];
    signed char win;
} SaveKartGC;
typedef struct SaveHeaderGC {
    int code;
    int totalTime;
    unsigned char language08;
    unsigned char speech09;
    unsigned char selections[3];
    unsigned char emblemCount;
    unsigned char cardSetting;
    unsigned char lastPlayerCharacter;
    unsigned char lastStage;
    unsigned char newSaveProgressFlag;
    unsigned char savedGameMode;
    unsigned char headerSettingsTail;
    unsigned char settingsExtension[8];
    short counters[4];
    int emblemSummaryNumber;
    int emblemTime;
    int totalPlayFrames;
    unsigned int totalRingsAndSaveCount[2];
} SaveHeaderGC;
/* These real record types naturally require the one alignment byte after
 * kart[3]; there is no member pretending to explain or consume that byte. */
typedef struct SaveScoresGC {
    SaveStageGC stages[60];
    SaveStageGC bigCart[2];
    SaveKartGC kart[3];
    SaveStageGC extraTime[3];
} SaveScoresGC;

/* Original copies equipment/section bytes at3237..3256. The following480
 * bytes are real serialized payload, retained without claiming PC meanings. */
typedef struct SaveSequenceFlagsGC {
    unsigned char flags[32];
} SaveSequenceFlagsGC;

typedef union SaveSequenceGC {
    struct {
        unsigned char equipment[29];
        unsigned char nextsec;
        unsigned char sec;
        unsigned char seqno;
        unsigned char serialized[480];
    };
    struct {
        unsigned char header[0x28];
        SaveSequenceFlagsGC flags;
    } cardTransfer;
    /* Actual complete512-byte transfer, including every serialized byte. */
    unsigned char bytes[512];
} SaveSequenceGC;

extern SaveSequenceGC save_sequence_gc;
extern unsigned char unpackedSaveEventFlags[610];

typedef struct SaveProgressGC {
    signed char flgChao[17];
    signed char karateAvailable;
    signed char raceAvailable;
    SaveSequenceGC sequence;
    unsigned char flgEvent[86];
    signed char flgBoss[13];
    SaveClearTimeGC galleryTime[2];
} SaveProgressGC;

typedef struct SaveState {
    union {
        struct {
            SaveHeaderGC header;
            SaveScoresGC records;
            SaveProgressGC progress;
        };
        unsigned int words[0x34A0 / sizeof(unsigned int)];
    };
} SaveState;
extern SaveState workingCardSave;
extern SaveState workingSavePayload;

#define SAVE_GC_ASSERT(name, condition) typedef char name[(condition)?1:-1]
SAVE_GC_ASSERT(SaveGCWidths, sizeof(int)==4 && sizeof(short)==2 && sizeof(char)==1);
SAVE_GC_ASSERT(SaveGCTime3, sizeof(SaveClearTimeGC)==3);
SAVE_GC_ASSERT(SaveGCBest12, sizeof(SaveStageBestGC)==12);
SAVE_GC_ASSERT(SaveGCStage196, sizeof(SaveStageGC)==196);
SAVE_GC_ASSERT(SaveGCKart13, sizeof(SaveKartGC)==13 && offsetof(SaveKartGC,win)==12);
SAVE_GC_ASSERT(SaveGCHeader56, sizeof(SaveHeaderGC)==0x38);
SAVE_GC_ASSERT(SaveGCStageStart, offsetof(SaveState,records)+offsetof(SaveScoresGC,stages)==0x38);
SAVE_GC_ASSERT(SaveGCBigCart, offsetof(SaveState,records)+offsetof(SaveScoresGC,bigCart)==0x2e28);
SAVE_GC_ASSERT(SaveGCKartStart, offsetof(SaveState,records)+offsetof(SaveScoresGC,kart)==0x2fb0);
SAVE_GC_ASSERT(SaveGCExtraStart, offsetof(SaveState,records)+offsetof(SaveScoresGC,extraTime)==0x2fd8);
SAVE_GC_ASSERT(SaveGCChaoStart, offsetof(SaveState,progress)==0x3224);
SAVE_GC_ASSERT(SaveGCSequenceFlags32, sizeof(SaveSequenceFlagsGC)==0x20);
SAVE_GC_ASSERT(SaveGCSequenceCardFlags, offsetof(SaveSequenceGC, cardTransfer.flags)==0x28);
SAVE_GC_ASSERT(SaveGCSequence512, sizeof(SaveSequenceGC)==0x200);
SAVE_GC_ASSERT(SaveGCSequenceStart, offsetof(SaveState,progress)+offsetof(SaveProgressGC,sequence)==0x3237);
SAVE_GC_ASSERT(SaveGCEventsStart, offsetof(SaveState,progress)+offsetof(SaveProgressGC,flgEvent)==0x3437);
SAVE_GC_ASSERT(SaveGCBossStart, offsetof(SaveState,progress)+offsetof(SaveProgressGC,flgBoss)==0x348d);
SAVE_GC_ASSERT(SaveGCGalleryStart, offsetof(SaveState,progress)+offsetof(SaveProgressGC,galleryTime)==0x349a);
SAVE_GC_ASSERT(SaveGCExtent, sizeof(SaveState)==0x34a0);
#undef SAVE_GC_ASSERT
#endif

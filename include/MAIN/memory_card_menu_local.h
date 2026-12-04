#ifndef MAIN_MEMORY_CARD_MENU_LOCAL_H
#define MAIN_MEMORY_CARD_MENU_LOCAL_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>
#include <Dolphin/card.h>
#include <include/MAIN/save_data.h>
#include <string.h>
#include <stdio.h>
#include <stddef.h>

/* Two operation records precede the independently aligned artwork buffer. */
typedef struct CardOperation {
    s32 mode;
    s32 busy;
    s32 error;
    s32 count;
    void *buffer;
    void *destination;
    s32 length;
    s32 firstIoStateWord;
    s32 secondIoStateWord;
    CARDFileInfo file;
} CardOperation;
typedef struct CardStatus {
    s32 probe;
    s32 result;
    s32 error;
    s32 count;
    s32 mode;
} CardStatus;
extern CardOperation main_card_operations[2];
#define CARD_OPERATIONS (main_card_operations)
/* The byte at+14 is signed when displaying detached/error states. */
#define CARD_UI_STATUS (*(s8 *)&sa2GameState.languageAndSystemBytes[4])

/* Reuse the existing complete 84-byte menu record and its exact member types. */
#include <include/MAIN/mini_event.h>

typedef struct CardUiWork {
    u16 writeWidth;
    u16 writeHeight;
    u16 readWidth;
    u16 readHeight;
    u16 errorWidth;
    u16 errorHeight;
    f32 progress;
    MENU_TEXT *writeText, *readText, *errorText;
} CardUiWork;

extern const char cardChaoSearchFilename[0xD];
extern const char cardCloseTaskName[0x17];
extern const char cardOneEmblemCommentFormat[0xF];
extern const char cardEmblemsCommentFormat[15];
extern u8 cardIconBannerData[0x2800];
extern s32 saveCapacityCardChannel;
extern s32 cardSystemInitialized;
extern s32 memoryCardSystemActive;

typedef struct CardMenuMessages {
    const char *byLanguage[2];
} CardMenuMessages;
size_assert(CardMenuMessages, 8);

typedef struct CardMenuFileNames {
    const char *mainSave;
    const char *chaoSave;
} CardMenuFileNames;
size_assert(CardMenuFileNames, 8);

extern CardMenuFileNames cardSaveFilenames;
extern CardMenuMessages cardSavingMessages;
extern CardMenuMessages cardLoadingMessages;
extern CardMenuMessages cardFailureMessages;

extern void *cardMountAllocation;
extern CARDMemoryCard *cardMountWork;
extern task *cardIndicatorTask;
extern task *waitingCardWriteTask;
extern CardOperation *waitingCardWriteOperation;
extern s32 waitingCardWriteSize;
extern s32 waitingCardWriteOffset;
extern const f32 memory_card_menu_float_two;
extern const f32 memory_card_menu_float_zero;
extern const f32 card_indicator_exec_display_last_float_one;
extern const char card_image_japanese_count_format[8];
void *MAlloc(u32);
void *syCalloc(u32, u32);
void syFree(void *);
f32 floorf(f32);
/* Native SDK entries absent from the current umbrella header. */
s32 CARDDelete(s32 channel, char *filename);
s32 CARDGetMemSize(s32 channel, u16 *size);
s32 LoadResourceIntoBuffer(const char *, void *);
void ResolvePendingSaveWrite(s32);
void FreeMessageTextWindow(MENU_TEXT *);
MENU_TEXT *CreateColoredMessageTextWindow(const char *, s32, s32, s32, s32);
void MeasureMessageText(MENU_TEXT *, const char *, s32, u16 *, u16 *);
void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX *, s32, s32);

s32 GetActiveCardChannel(void);
s32 MemoryCardHasChaoSave(s32 channel);
void SetMemoryCardIndicatorStatus(s32 mode);
s32 ProbeMemoryCardMount(s32 channel);
s32 MemoryCardUses8KSectors(s32 channel);
s32 GetMemoryCardFreeFiles(s32 channel);
s32 GetMemoryCardFreeBytes(s32 channel);
s32 GetMemoryCardWritableBytes(s32 channel);
s32 GetMemoryCardCapacity(s32 channel);
s32 CheckMemoryCardSaveCapacity(void);
s32 GetMemoryCardMenuChannel(void);
s32 GetMemoryCardOperationStatus(s32 channel, CardStatus *status);
s32 ReadMemoryCardSave(s32 channel, const char *filename, void *destination, u32 length, u32 offset);
s32 WriteMemoryCardSave(s32 channel, const char *filename, const void *source, u32 length, u32 offset);
s32 QueueMemoryCardWrite(s32 channel, const char *filename, const void *source, u32 length, u32 offset);
s32 QueueMemoryCardWriteFromStart(s32 channel, const char *filename, const void *source, u32 length);
void WriteTaskWithWaiting(task *tp);
void WriteTaskWithWaiting_Destroy(task *tp);
void RunPendingCardWriteTask(void);
void MemoryCardWriteComplete(s32 channel,s32 result);
void CardCloseOperationExec(task *tp);
void CardCloseOperationExec_Destroy(task *tp);
void ReleaseMemoryCardSystem(void);
s32 InitMemoryCardSystem(void);
void ReleaseMemoryCardChannel(s32 channel);
s32 OpenMemoryCardChannel(s32 channel);
void MemoryCardDetach(s32 channel, s32 result);
s32 DeleteMemoryCardFile(s32 channel, const char *filename);
s32 GetMemoryCardCreateBytes(s32 channel);
s32 IsMemoryCardReady(s32 channel);
void CardIndicatorExec(task *tp);
void CardIndicatorExec_DisplayLast(task *tp);
void DrawCardIndicatorError(task *task_ptr);
void DrawCardIndicatorProgress(task *task_ptr);
void CardIndicatorExec_Destroy(task *tp);

size_assert(CardOperation,0x38);
size_assert(CardStatus,0x14);
size_assert(CARDFileInfo,0x14);
size_assert(CARDStat,0x6C);
size_assert(CardUiWork,0x1C);
size_assert(MENU_TEXT,0x54);
size_assert(NJS_TEXTURE_VTX,0x18);
static_assert(offsetof(CardOperation,buffer)==0x10);
static_assert(offsetof(CardOperation,destination)==0x14);
static_assert(offsetof(CardOperation,file)==0x24);
static_assert(offsetof(CardUiWork,progress)==0xC);
static_assert(offsetof(CardUiWork,writeText)==0x10);
static_assert(offsetof(CardUiWork,errorText)==0x18);
static_assert(offsetof(MENU_TEXT,scaleX)==8);
static_assert(offsetof(MENU_TEXT,rasterWidth)==0x18);
static_assert(offsetof(MENU_TEXT,color)==0x2C);
static_assert(offsetof(MENU_TEXT,textures)==0x40);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(task,work)==0x4C);
static_assert(offsetof(Sa2GameState,languageAndSystemBytes)+4==0x14);
#endif

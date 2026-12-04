#ifndef CHAO_AL_MESSAGE_CONTROLLER_H
#define CHAO_AL_MESSAGE_CONTROLLER_H

#include <include/chao/shared/al_message_window_local.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>

typedef struct {
    s8 active;
    s8 enabled;
    f32 x;
    f32 y;
    f32 width;
    f32 height;
    MESSAGE_WINDOW *content;
} MESSAGE_WINDOW_SLOT;

size_assert(MESSAGE_WINDOW_SLOT, 0x18);
static_assert(offsetof(MESSAGE_WINDOW_SLOT, enabled) == 1);
static_assert(offsetof(MESSAGE_WINDOW_SLOT, x) == 4);
static_assert(offsetof(MESSAGE_WINDOW_SLOT, y) == 8);
static_assert(offsetof(MESSAGE_WINDOW_SLOT, width) == 0xC);
static_assert(offsetof(MESSAGE_WINDOW_SLOT, height) == 0x10);
static_assert(offsetof(MESSAGE_WINDOW_SLOT, content) == 0x14);
extern MESSAGE_WINDOW_SLOT ChaoMessageWindowSlots[4];
extern u8 *ChaoWarningArchive;
extern task *windowUpdateTask;
extern s32 windowManagerReferences;

u8 *AL_LoadLocalizedMessageArchive(const char *base);
u8 *AL_GetChaoWarningArchive(void);
void AL_MessageControllerRelease(void);
void AL_MessageControllerAcquire(void);
void AL_MessageControllerQueueSquareButtonWait(s32 index);
void AL_MessageControllerQueueButtonWait(s32 index);
void AL_MessageControllerQueueText(s32 index, const char *message);
void AL_MessageControllerQueueArchiveText(s32 index, s32 messageIndex);
void AL_MessageControllerQueueClear(s32 index);
void AL_MessageControllerEnableWindow(s32 index);
s32 AL_MessageControllerIsWindowBusy(s32 index);
void AL_MessageControllerDeleteWindow(s32 index);
void AL_MessageControllerCreateWindow(s32 index, f32 x, f32 y, f32 width, f32 height);
void AL_MessageControllerExecutor(task *tp);
void AL_MessageControllerDisplayer(task *tp);
void AL_MessageControllerDestructor(task *tp);
const char *AL_GetMessageArchiveText(const s32 *offsets, s32 index);

#endif

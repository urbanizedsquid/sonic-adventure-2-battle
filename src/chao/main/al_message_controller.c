#include <include/chao/shared/al_message_controller.h>
#include <samt/sonic/player.h>

extern void *AL_LoadLanguageResource(const char *base, int language);
extern void AL_FreeLanguageResource(void *data);
extern void AL_RemoveStageSaveTask(task *tp);
extern void AL_AddStageSaveTask(task *tp);
extern const char ChaoMessageControllerTaskName[];
extern const char ChaoWarningArchiveName[];
extern const f32 ChaoMessageWindowContentInset;
extern const f32 ChaoMessageWindowContentDepth;
extern const f32 ChaoMessageWindowHorizontalPadding;
extern const f32 ChaoMessageWindowVerticalPadding;

static_assert(offsetof(Sa2GameState, language) == 0x11);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(task, disp_late) == 0x24);

void AL_MessageControllerExecutor(task *tp)
{
    MESSAGE_WINDOW_SLOT *slot;
    s32 i;
    if (!tp->dest) {
        tp->dest = AL_MessageControllerDestructor;
        tp->disp_late = AL_MessageControllerDisplayer;
    }
    for (i = 0; i < 4; i++) {
        slot = &ChaoMessageWindowSlots[i];
        if (slot->active) AL_MessageWindowUpdate(slot->content);
    }
}

void AL_MessageControllerCreateWindow(s32 index, f32 x, f32 y, f32 width, f32 height)
{
    MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[index];
    if (!slot->active) {
        slot->active = 1;
        slot->x = x;
        slot->y = y;
        slot->width = width;
        slot->height = height;
        slot->content = MAlloc(sizeof(MESSAGE_WINDOW));
        AL_MessageWindowInit(slot->content);
        AL_MessageWindowSetPosition(slot->content, ChaoMessageWindowContentInset + x, ChaoMessageWindowContentInset + y,
                                    ChaoMessageWindowContentDepth);
        AL_MessageWindowSetSize(slot->content, width - ChaoMessageWindowHorizontalPadding, height - ChaoMessageWindowVerticalPadding);
    }
}

void AL_MessageControllerDeleteWindow(s32 index)
{
    MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[index];
    if (slot->active) {
        AL_MessageWindowFree(slot->content);
        syFree(slot->content);
        slot->active = 0;
    }
}

s32 AL_MessageControllerIsWindowBusy(s32 index)
{
    MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[index];
    return AL_MessageWindowIsBusy(slot->content);
}

void AL_MessageControllerEnableWindow(s32 index)
{
    MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[index];
    AL_MessageWindowQueueShow(slot->content);
    slot->enabled = 1;
}

void AL_MessageControllerQueueClear(s32 index)
{
    MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[index];
    AL_MessageWindowQueueClear(slot->content);
}

void AL_MessageControllerQueueArchiveText(s32 index, s32 messageIndex)
{
    MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[index];
    const char *message;
    AL_FontSetColor(0, -1);
    message = AL_GetMessageArchiveText((const s32 *)ChaoWarningArchive, messageIndex);
    AL_MessageWindowQueueText(slot->content, message, sa2GameState.language == 0);
}

void AL_MessageControllerQueueText(s32 index, const char *message)
{
    MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[index];
    AL_FontSetColor(0, -1);
    AL_MessageWindowQueueText(slot->content, message, sa2GameState.language == 0);
}

void AL_MessageControllerQueueButtonWait(s32 index)
{
    MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[index];
    AL_MessageWindowQueueButtonWait(slot->content);
}

void AL_MessageControllerQueueSquareButtonWait(s32 index)
{
    MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[index];
    AL_MessageWindowQueueSquareButtonWait(slot->content);
}

void AL_MessageControllerAcquire(void)
{
    if (windowManagerReferences++ == 0) {
        task *created = CreateElementalTask(0, 2, AL_MessageControllerExecutor, ChaoMessageControllerTaskName);
        u8 *archive;
        s32 i;
        windowUpdateTask = created;
        AL_AddStageSaveTask(windowUpdateTask);
        archive = AL_LoadLocalizedMessageArchive(ChaoWarningArchiveName);
        ChaoWarningArchive = archive;
        for (i = 0; i < 4; ++i) ChaoMessageWindowSlots[i].active = 0;
    }
}

void AL_MessageControllerRelease(void)
{
    s32 i;
    if (--windowManagerReferences == 0) {
        for (i = 0; i < 4; ++i) {
            MESSAGE_WINDOW_SLOT *slot = &ChaoMessageWindowSlots[i];
            if (slot->active) {
                AL_MessageWindowFree(slot->content);
                syFree(slot->content);
                slot->active = 0;
            }
        }
        if (ChaoWarningArchive) {
            AL_FreeLanguageResource(ChaoWarningArchive);
            ChaoWarningArchive = NULL;
        }
        if (windowUpdateTask) {
            AL_RemoveStageSaveTask(windowUpdateTask);
            FreeTask(windowUpdateTask);
            windowUpdateTask = NULL;
        }
    }
}

u8 *AL_GetChaoWarningArchive(void)
{
    return ChaoWarningArchive;
}

u8 *AL_LoadLocalizedMessageArchive(const char *base)
{
    return AL_LoadLanguageResource(base, sa2GameState.language);
}

s32 windowManagerReferences;
task *windowUpdateTask;
u8 *ChaoWarningArchive;
MESSAGE_WINDOW_SLOT ChaoMessageWindowSlots[4];

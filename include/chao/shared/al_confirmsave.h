#ifndef CHAO_AL_CONFIRMSAVE_H
#define CHAO_AL_CONFIRMSAVE_H
#include <samt/core.h>
#include <samt/sonic/task.h>

/* GameCube's start call selects the current or alternate garden/card. */
void AL_ConfirmSaveStart(s32 another);
void AL_ConfirmSaveStart_WithAnother(void);
void AL_ConfirmSaveStart_WithoutAnother(void);
s32 AL_ConfirmSaveIsBusy(void);
s32 AL_ConfirmSaveIsSaved(void);

/* Work shared by the load and save card controllers. */
typedef struct {
    s32 mode;
    s32 windowOpen;
    s32 channel;
    u32 cardChannelStateWord;
    s32 mounted;
    s32 fileOpen;
    u8 *buffer;
    s32 memorySize;
    s32 sectorSize;
} AL_CONFIRM_SAVE_WORK;
#endif

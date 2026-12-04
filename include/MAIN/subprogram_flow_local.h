#ifndef MAIN_SUBPROGRAM_FLOW_LOCAL_H
#define MAIN_SUBPROGRAM_FLOW_LOCAL_H
#include <MAIN/texture_list_load_api.h>
#include <samt/sonic/file_ctl.h>
#include <stdio.h>
extern u8 *localizedCardWarningArchive;
/* Loaded menu banks contain big-endian s32 offsets from their own byte base. */
#define SUBPROGRAM_BANK_TEXT(bank,index) ((const char *)(bank) + ((const s32 *)(bank))[index])
extern s8 pauseMenuDisplayMode;
typedef struct CardSlotNames { const char *name[4]; } CardSlotNames;
size_assert(CardSlotNames, 0x10);
extern CardSlotNames cardWarningSlotNames;
extern CardSlotNames timedCardStatusSlotNames;
extern const char press_start_texture_archive[];
extern NJS_TEXLIST pressStartTextureList;
/* Original's reserved upper-MEM1 stage workspace: 0x20000 bytes, cleared as
 * 0x8000 words. It has no DTK symbol and is not a fabricated linker asset. */
#define SUBPROGRAM_STAGE_WORKSPACE ((u32 *)0x817BFE60)
void DestroyAllTaskLevels(void);
void ADX_Close(void);
void ExitShadow(void);
void ReleaseMemoryCardSystem(void);
void clearBtp(void);
void LoadStageCameraArchive(void);
void PauseCameraUpdates(void);
void InitializePlayerResourceTables(void);
void InitShadow(void);
void InitMemoryCardSystem(void);
s32 InitAdxMusicTask(const char *name);
s32 GetActiveCardChannel(void);
s32 ReleaseStageCommonResources(void);
s32 PrepareStageSession(void);
void RequestStageSubprogramState(s32 mode);
#endif

#ifndef CHAO_STG_ODEKAKE_OUTING_TRANSFER_PRIVATE_H
#define CHAO_STG_ODEKAKE_OUTING_TRANSFER_PRIVATE_H
#include <chao/odekake/outing_ui_work.h>
#include <include/chao/shared/al_message_controller.h>
#include <include/chao/shared/al_message_renderer.h>
extern CHAO_SAVE_INFO *alSortedSaveSlots[2][3][8];
#include <include/chao/shared/al_select_menu.h>
#include <include/chao/shared/al_garden_info.h>
#include <include/chao/shared/al_memory_card.h>
#include <include/chao/shared/al_confirmsave.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <string.h>

/* Native message-panel creation allocates 0x60 bytes: task work plus message layout. */
typedef struct {
    ODEKAKE_PANEL_WORK panel;
    MESSAGE_WINDOW layout;
} ODEKAKE_MESSAGE_WORK;
size_assert(ODEKAKE_MESSAGE_WORK, 0x60);
static_assert(OFFSET_OF(ODEKAKE_MESSAGE_WORK, layout) == 0x30);

extern char LargeTitleBarExecutorTaskName[];
extern char CategoryBarExecutorTaskName[];
extern char AL_OdekakeDecideButtonTaskName[];
extern char AL_OdekakeGuideButtonTaskName[];
extern char ChaoParamWindowExecutorTaskName[];
extern char OdekakePortWindowExecutorTaskName[];
extern char SayounaraWindowExecutorTaskName[];
extern char AL_OdekakeToridasuPortWindowTaskName[];
extern u32 playerPressedButtons[4];
int StepStageFadeColor(u8, u8, u8, u8);
int AL_OdekakeMenuGetEvent(void);
void AL_OdekakeMenuSetState(int);
void AL_OdekakeMenuSetDone(void);
void AL_OdekakeMenuSetNextMode(int);
void AL_OdekakeMenuChangeMode(void);
void AL_OdekakeLargeTitleBarCreate(int, f32, f32);
void AL_OdekakeChaoParamWindowCreate(f32, f32, u16);
void AL_OdekakeSayounaraWindowCreate(f32, f32, u16);
void AL_OdekakeLeftGuideButtonCreate(f32, f32, u16);
void AL_OdekakeRightGuideButtonCreate(f32, f32, u16);
void OdekakePortWindowCreate(int, f32, f32, u16);
void AL_OdekakeToridasuPortWindowCreate(int, f32, f32, u16);
void AL_OdekakeCategoryBarCreate(int, f32, f32, f32, u16);
void AL_OdekakeDecideButtonCreate(int, int, int, f32, f32, u16);
void OdekakeArrowCreate(f32, f32, f32, u16, int, int);
void AL_OdekakeCardSelectorCreate(int, f32, f32, u16, const s32 *);
void AL_OdekakeBackgroundCreate(void);
void AL_OdekakeActivateChaoParamWindow(void);
void AL_ReturnToPreviousStage(void);
s32 AL_ConfirmIsLoaded(void);
void AL_OpenMessageWindow(s32, f32, f32, f32);
void AL_SetMessageWindowChoice(s32, s32);
void AL_DisableMessageWindow(s32);
s32 AL_IsMessageWindowEnabled(s32);
s32 AL_GetMessageWindowChoice(s32);
int AL_GBAGetTransferCount(void);
void AL_GBARemoveSelectedItems(void);
void AL_GBAClearToridasuFlags(void);
int AL_OdekakeCountImportedItemSlots(void);
Angle AdjustAngle(Angle, Angle, Angle);
char *AL_OdekakeGetMessageArchiveEntry(s32 *, u32);
void AL_OdekakeOperationMenu(ODEKAKE_MENU_WORK *);
void AL_OdekakeDeviceExport(ODEKAKE_MENU_WORK *);
void AL_OdekakeDeviceImport(ODEKAKE_MENU_WORK *);
void AL_OdekakeCardTransfer(ODEKAKE_MENU_WORK *);
void AL_OdekakeFarewellMenu(ODEKAKE_MENU_WORK *);
#endif

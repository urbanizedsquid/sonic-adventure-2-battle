#ifndef ADVERTISE_KART_SELECTION_H
#define ADVERTISE_KART_SELECTION_H
#include <include/menu/advertise/screen_effect.h>
#include <include/menu/advertise/kart_menu_types.h>
#include <include/menu/advertise/menu_resume_state.h>
#include <MAIN/cart_course_gc.h>

/* These are views of the entire existing state05 saved record. Unnamed words
 * are real snapshot contents copied by menu_states.c in both directions. */
typedef struct KartNavigationOption {
    int active;
    int state;
    int busy;
    u32 savedC;
    s8 selection;
    s8 flags[11];
} KartNavigationOption;
typedef struct KartNavigationPanel {
    int active;
    int state;
    int busy;
    int resourcesLoaded;
    s8 language;
    KartNavigationOption options[4];
    u32 saved[7];
} KartNavigationPanel;
size_assert(KartNavigationOption,28);
size_assert(KartNavigationPanel,0xA0);
static_assert(offsetof(KartNavigationOption,state)==0x4);
static_assert(offsetof(KartNavigationOption,busy)==0x8);
static_assert(offsetof(KartNavigationOption,selection)==0x10);
static_assert(offsetof(KartNavigationPanel,options)==0x14);
static_assert(offsetof(AD_KART_PANEL,characters)==0x34);
static_assert(offsetof(AD_KART_PANEL,twoPlayers)==0x88);
static_assert(offsetof(AD_KART_PANEL,entryMode)==0x89);
#define KART_PANEL ((AD_KART_PANEL *)advertise_reset_two_pvs_pointer_table.state13)
#define KART_NAVIGATION ((KartNavigationPanel *)advertise_reset_two_pvs_pointer_table.state05)
#define KART_MESSAGE_STATE (advertise_kart_record_state_ad_kart_panel.messageState)
#define KART_RUNTIME_SPECIAL (*(s8 *)&sa2GameState.cardAndMenuOptionBytes[2])
#define KART_FIRST_CHARACTER (sa2GameState.cardAndMenuOptionBytes[5])
#define KART_SECOND_CHARACTER (sa2GameState.cardAndMenuOptionBytes[6])
#define KART_COSTUME_FLAG(character) (save_sequence_gc.bytes[(character)+0x5C])
#define KART_RING_ACTIVE (advertise_ring_menu_state_menu_record_d8.active)
#define KART_RING_VISIBLE (*(int *)((u8 *)&advertise_ring_menu_state_menu_record_d8+0x14))
#define KART_RING_SELECTION (*(int *)((u8 *)&advertise_ring_menu_state_menu_record_d8+0x18))
#define KART_RING_CHOICE (*(s8 *)((u8 *)&advertise_ring_menu_state_menu_record_d8+0xC0))
#define KART_RING_CLOSING (*(int *)((u8 *)&advertise_ring_menu_state_menu_record_d8+0xB4))
extern AD_KART_PANEL advertise_kart_record_state_ad_kart_panel;
extern int kartControllerWarningShown;
extern int kartSelectionMessageFrames;
extern int kartDriverConfirmed[2];
extern int kartSelectionCharacterOrder[6];
extern char advertise_advsng_3_adx_name_02[];
extern char advertise_advsng_4_adx_name_02[];
extern char advertise_advsng_1_adx_name_02[];
void SetSaveCardFilename(int);
void item_stock_clear_all(void);
s32 SaveStoryProgressToCard(void);
void SetSaveSnapshotChannel(s32);
void SetDownloadedKartFilename(int);
int PollSaveCardSocketChanges(void);
void AdvertiseCloseFileSelect(void);
void AdvertiseEnableOptions(int);
void AdvertiseResumeAlphaTitle(int);
void OptionsBuildAvailableVariants(void);
void ScreenEffectChangeTheme(void);
void KartReturnToPreviousPanel(void);
void KartHideReturnPanel(void);
void KartBuildModeMenu(void);
void KartActivateModeOption(int);
/* Native27F38 consumes the option's byte-selection/flags and count. */
int AdvertiseHasMultipleOptions(KartNavigationOption *,int);
#endif

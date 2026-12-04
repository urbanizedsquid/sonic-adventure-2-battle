#ifndef ADVERTISE_OPTIONS_INPUT_H
#define ADVERTISE_OPTIONS_INPUT_H
#include <include/menu/advertise/screen_effect.h>
#include <samt/shinobi/sg_pad.h>
#include <MAIN/rumble_api.h>

/* state08 is the existing216-byte snapshot payload. Views below name only
 * the fields this controller consumes; the rest stays in its opaque words. */
#define OPTIONS_PANEL (advertise_reset_two_pvs_pointer_table.state08)
/* These words are part of the existing complete state08 snapshot, copied
 * in both directions by menu_states.c. Unnamed semantics remain saved words. */
typedef struct OptionsMenuSection {
    int visible;
    int active;
    u32 saved[2];
} OptionsMenuSection;

typedef struct OptionsPanelControl {
    int active;
    int state;
    int busy;
    int resourcesLoaded;
    s8 currentLanguage;
    int show;
    int selection;
    u32 commonSaved[2];
    OptionsMenuSection sound;
    OptionsMenuSection vibration;
    OptionsMenuSection textLanguage;
    int language;
    OptionsMenuSection speechLanguage;
    OptionsMenuSection variant;
    int availableVariants[11];
    int variantIndex;
    int variantCount;
    u32 variantSaved;
    int enabled;
    int closing;
    u32 transitionSaved[2];
    s8 selected;
    s8 extra;
    s8 ready;
    OptionsMenuSection reset;
    s8 resetChoice;
} OptionsPanelControl;

typedef union OptionsPanelSnapshot {
    MenuRecordD8 saved;
    OptionsPanelControl controls;
} OptionsPanelSnapshot;
#define OPTIONS_CONTROLS ((OptionsPanelControl *)OPTIONS_PANEL)
size_assert(OptionsMenuSection, 0x10);
size_assert(OptionsPanelControl, 0xD8);
size_assert(OptionsPanelSnapshot, 0xD8);
static_assert(offsetof(OptionsPanelControl,sound)==0x24);
static_assert(offsetof(OptionsPanelControl,vibration)==0x34);
static_assert(offsetof(OptionsPanelControl,textLanguage)==0x44);
static_assert(offsetof(OptionsPanelControl,speechLanguage)==0x58);
static_assert(offsetof(OptionsPanelControl,variant)==0x68);
static_assert(offsetof(OptionsPanelControl,availableVariants)==0x78);
static_assert(offsetof(OptionsPanelControl,variantIndex)==0xA4);
static_assert(offsetof(OptionsPanelControl,enabled)==0xB0);
static_assert(offsetof(OptionsPanelControl,selected)==0xC0);
static_assert(offsetof(OptionsPanelControl,reset)==0xC4);
static_assert(offsetof(OptionsPanelControl,resetChoice)==0xD4);

#define OPTIONS_WORD(offset) (*(s32 *)((u8 *)OPTIONS_PANEL + (offset)))
#define OPTIONS_BYTE(offset) (*(s8 *)((u8 *)OPTIONS_PANEL + (offset)))
#define OPTIONS_AVAILABLE_VARIANT(index) (OPTIONS_CONTROLS->availableVariants[index])
#define OPTIONS_SOUND_MODE (*(s8 *)&sa2GameState.soundOutputMode)
#define OPTIONS_SPEECH (*(s8 *)&sa2GameState.speechAndPauseControlBytes[0])
#define OPTIONS_ACTIVE (*(s8 *)&sa2GameState.speechAndPauseControlBytes[2])
#define OPTIONS_VIBRATION_ENABLED (*(s8 *)&sa2GameState.regionRenderAndRumbleBytes[2])
#define OPTIONS_CARD_CHANNEL (*(s8 *)&sa2GameState.cardAndMenuOptionBytes[0])
#define OPTIONS_RUNTIME_VARIANT (*(s8 *)&sa2GameState.cardAndMenuOptionBytes[1])
#define OPTIONS_CURRENT_LANGUAGE (OPTIONS_CONTROLS->currentLanguage)
#define OPTIONS_SHOW (OPTIONS_CONTROLS->show)
#define OPTIONS_SELECTION (OPTIONS_CONTROLS->selection)
#define OPTIONS_SOUND_MENU (OPTIONS_CONTROLS->sound.visible)
#define OPTIONS_SOUND_ACTIVE (OPTIONS_CONTROLS->sound.active)
#define OPTIONS_VIBRATION_MENU (OPTIONS_CONTROLS->vibration.visible)
#define OPTIONS_VIBRATION_ACTIVE (OPTIONS_CONTROLS->vibration.active)
#define OPTIONS_TEXT_LANGUAGE_MENU (OPTIONS_CONTROLS->textLanguage.visible)
#define OPTIONS_TEXT_LANGUAGE_ACTIVE (OPTIONS_CONTROLS->textLanguage.active)
#define OPTIONS_LANGUAGE (OPTIONS_CONTROLS->language)
#define OPTIONS_SPEECH_LANGUAGE_MENU (OPTIONS_CONTROLS->speechLanguage.visible)
#define OPTIONS_SPEECH_LANGUAGE_ACTIVE (OPTIONS_CONTROLS->speechLanguage.active)
#define OPTIONS_VARIANT_MENU (OPTIONS_CONTROLS->variant.visible)
#define OPTIONS_VARIANT_ACTIVE (OPTIONS_CONTROLS->variant.active)
#define OPTIONS_VARIANT_INDEX (OPTIONS_CONTROLS->variantIndex)
#define OPTIONS_VARIANT_COUNT (OPTIONS_CONTROLS->variantCount)
#define OPTIONS_ENABLED (OPTIONS_CONTROLS->enabled)
#define OPTIONS_CLOSING (OPTIONS_CONTROLS->closing)
#define OPTIONS_SELECTED (OPTIONS_CONTROLS->selected)
#define OPTIONS_EXTRA (OPTIONS_CONTROLS->extra)
#define OPTIONS_READY (OPTIONS_CONTROLS->ready)
#define OPTIONS_RESET_MENU (OPTIONS_CONTROLS->reset.visible)
#define OPTIONS_RESET_ACTIVE (OPTIONS_CONTROLS->reset.active)
#define OPTIONS_RESET_CHOICE (OPTIONS_CONTROLS->resetChoice)

size_assert(MenuRecordD8,0xD8);
size_assert(PDS_PERIPHERAL,0x34);
static_assert(offsetof(MenuRecordD8,persisted)==0x10);
static_assert(offsetof(MenuStatePointers,state08)==0x20);
static_assert(offsetof(MenuStatePointers,state17)==0x44);
static_assert(offsetof(PDS_PERIPHERAL,x1)==0x1C);
static_assert(offsetof(PDS_PERIPHERAL,y1)==0x1E);
static_assert(offsetof(SaveHeaderGC,counters)+2*sizeof(s16)==0x20);
static_assert(offsetof(SaveHeaderGC,counters)+3*sizeof(s16)==0x22);
static_assert(offsetof(Sa2GameState,menuRepeat)==0x74);

extern s32 AdvertiseOptionsTransitionsSignedWordStorage;
extern s32 optionsPreviousSetting;
extern s8 optionsPreviousRuntimeVariant;
extern task *AdvertiseOptionsTransitionsTaskPointer;
extern task *advertise_options_restore_state_task_pointer;
extern s32 AdvertiseOptionsTransitionsSignedWordValues_01[2];
extern s32 AdvertiseOptionsTransitionsSignedWordValues_02[2];
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern NJS_VECTOR optionsFeedbackMessageOrigin;
extern char advertise_advsng_3_adx_name_03[13];

/* The existing glyph provider retains its own Vector tag. Its input is the
 * SDK vector above, passed through an explicit pointer-type boundary. */
struct Vector {
    f32 x;
    f32 y;
    f32 z;
};
size_assert(struct Vector,12);
static_assert(offsetof(struct Vector,x)==offsetof(NJS_VECTOR,x));
static_assert(offsetof(struct Vector,y)==offsetof(NJS_VECTOR,y));
static_assert(offsetof(struct Vector,z)==offsetof(NJS_VECTOR,z));
void AdvertiseDrawMessage(int,struct Vector *,f32);
s32 CheckCurrentSaveSnapshot(s32);
s32 SaveStoryProgressToCard(void);
int PollSaveCardSocketChanges(void);
void SoundToggleOutputMode(void);
void SoundApplySavedOutputMode(void);
void LoadLocalizedTextureArchives(void);
void SetMemoryCardIndicatorStatus(s32);
int AdvertiseIsVibrationAvailable(void);
int AdvertiseHasReadyMemoryCard(void);
void AdvertiseCloseOptions(void);
void OptionsBuildAvailableVariants(void);
void OptionsCheckVariantInput(void);
s8 OptionsGetSelectedVariant(void);
#endif

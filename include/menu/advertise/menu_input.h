#ifndef RECOVERED_ADVERTISE_MENU_INPUT_H
#define RECOVERED_ADVERTISE_MENU_INPUT_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njdraw.h>
#include <include/MAIN/save_data.h>
#include <MAIN/texture_list_load_api.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

/* Byte views preserve the Native signed loads from the existing opaque SDK
 * storage. Word controls use the SDK record, with no second global completion. */
#define AD_GAME_BYTE14 (((s8 *)sa2GameState.languageAndSystemBytes)[4])
#define AD_GAME_BYTE1F (((s8 *)sa2GameState.missionAndAttackBytes)[0])
#define AD_GAME_BYTE20 (((s8 *)sa2GameState.missionAndAttackBytes)[1])
#define AD_GAME_BYTE23 (((s8 *)sa2GameState.missionAndAttackBytes)[4])
#define AD_GAME_BYTE47 (((s8 *)sa2GameState.controllerAndMenuBytes)[9])
#define AD_GAME_BYTE53 (((s8 *)sa2GameState.stageTransitionBytes)[2])
#define AD_GAME_BYTE54 (((s8 *)sa2GameState.stageTransitionBytes)[3])
#define AD_GAME_BYTE57 (((s8 *)sa2GameState.stageTransitionBytes)[6])
#define AD_GAME_BYTE5F (((s8 *)sa2GameState.stageTransitionBytes)[14])
#define AD_GAME_BYTE60 (((s8 *)sa2GameState.stageTransitionBytes)[15])

typedef struct AD_CHARACTER_ENTRY {
    s32 visible;
    s32 retainedVisibilityWord;
    s32 secondRetainedVisibilityWord;
    s32 opaqueWordBeforeAlternate;
    s8 opaqueByteBeforeAlternate;
    s8 alternate;
    s8 alternateUnlocked;
    s8 alternateAlignment;
} AD_CHARACTER_ENTRY;

/* Consumed0x194-byte prefix of the Original0x198-byte character record. */
typedef struct AD_CHARACTER_PANEL {
    s32 active;
    s32 state;
    s32 busy;
    s32 opaqueWordBeforeVisible;
    s32 visible;
    s32 visibilityState;
    s32 opaqueWordBeforeDrawDetail;
    s32 retainedDetailWord;
    s32 drawDetail;
    s32 details;
    s32 opaqueWordAfterDetails;
    s32 retainedSelectionWord;
    s8 selection[4]; /* two character cursors, then two confirmation flags */
    AD_CHARACTER_ENTRY entries[15];
    union {
        s32 allVisible;
        u8 characters[4];
    }; /* bytes0/1: chosen characters */
    s32 showMenu;
    s32 menuDisplayState;
    s32 opaqueWordBeforeCategory;
    s32 retainedCategoryWord;
    s8 category;
    s8 available[7];
    s32 drawCaption;
    s32 captionDisplayState;
    s32 opaqueWordBeforeMessage;
    s32 retainedMessageWord;
    s32 message;
    union {
        s32 returnSelectionWord;
        s8 returnSelection[4];
    };
} AD_CHARACTER_PANEL;

/* Consumed0x58-byte span; Original supplies this and the adjacent aliases.
 * This extern does not define or resize that storage. */
typedef struct AD_MATCH_SETTINGS {
    s32 active;
    s32 state;
    s32 busy;
    s32 texturesLoaded;
    s32 visible;
    s32 visibilityState;
    s32 listSliding;
    s32 retainedModeWord;
    s32 mode;
    s8 selection; u8 selectionAlignmentFirst,selectionAlignmentSecond,selectionAlignmentThird;
    s32 limit;
    union {
        s8 flags[4];
        struct {
            s8 reverseSlide;
            s8 choiceEnabled[3];
        };
    };
    s32 optionsOpen;
    s32 optionsOpenState;
    s32 optionsSliding;
    s32 retainedOptionsWord;
    s8 options[4],option,exitSelected; u8 exitSelectionAlignmentFirst,exitSelectionAlignmentSecond;
    s32 shown;
    s32 confirmation;
    s32 overlayFading;
    s32 overlayFadeTail;
} AD_MATCH_SETTINGS;


typedef struct AD_CONFIRMATION {
    s32 active;
    s32 state;
    s32 busy;
    s32 opaqueWordAfterBusy;
    s32 opaqueWordAfterBusy2;
} AD_CONFIRMATION;

#include <include/menu/advertise/kart_menu_types.h>

#include <include/menu/advertise/card_panel_types.h>

#include <MAIN/cart_course_gc.h>



typedef struct AD_SPECIAL_MODE_PANEL {
    s32 active;
    s32 state;
    s32 timer;
    s32 resourcesLoaded;
    s32 selected;
    s8 returnToSelection;
    u8 returnSelectionAlignment[3];
} AD_SPECIAL_MODE_PANEL;

/* Consumed prefixes of the menu-table entries. Their storage stays Original. */
typedef struct {
    int active;
    int state;
    int busy;
    int opaqueWordAfterBusy;
    int summaryBackground;
    int summaryPage;
    int done;
} AD_CONTINUE_PANEL;
typedef struct {
    int active;
    int state;
    int busy;
} AD_PANEL_PREFIX;
typedef struct {
    int active;
    int state;
    int timer;
    int resourcesLoaded;
    int opaqueWordAfterResourcesLoaded;
    int opaqueWordBeforeDone;
    int done;
    int opaqueWordAfterDone;
    int opaqueWordBeforeSelectionMode;
    int selectionMode;
} AD_SELECTION_PANEL;
typedef struct {
    int active;
    int state;
    int busy;
    int visibilityPrefixWord;
    int visible;
    u8 bytes14[12];
    s8 entryStateByte;
    u8 bytes21[3];
    int categoryVisible;
    u8 bytes28[12];
    s8 category;
    u8 bytes35[3];
    int opaqueWordBeforeBytes3C;
    u8 bytes3C[16];
    int opaqueWordBeforeBytes50;
    u8 bytes50[12];
    int opaqueWordBeforeBytes60;
    u8 bytes60[12];
    s8 stage;
    s8 count;
    u8 bytes6E[2];
    int opaqueWordBeforeBytes74;
    u8 bytes74[0x84];
    int voice;
} BattlePanel;
typedef struct {
    u8 bytes00[0x90];
    s8 battleReturn;
} CharacterCategoryReturn;

/* 252-byte prefix explicitly cleared by the Native constructor. The final
 * four bytes of the enclosing Original symbol are not part of this view. */
typedef struct ChallengePanel {
    int mode;
    int state;
    int moving;
    int resourcesLoaded;
    int firstSelected;
    int firstSelectionWord;
    int firstMoving;
    int firstMotionTail;
    s8 alternate,showIcon; u8 bytes22[2];
    int secondSelected;
    int opaqueWordBeforeSecondMoving;
    int secondMoving;
    int secondMotionTail;
    s8 category; u8 bytes35[3];
    int thirdSelected;
    int thirdSelectionWord;
    int thirdMoving;
    u8 bytes44[4]; int elapsedFrames;
    int fourthSelected;
    int fourthSelectionWord;
    int fourthMoving;
    int opaqueWordBeforeFifthSelected;
    int fifthSelected;
    int fifthSelectionWord;
    int fifthMoving;
    u8 bytes68[4]; s8 selected,secondaryChoice; u8 bytes6E[2];
    int sixthSelected;
    int sixthSelectionWord;
    int sixthMoving;
    int opaqueWordBeforeSeventhSelected;
    int seventhSelected;
    int seventhSelectionWord;
    int seventhMoving;
    int seventhMotionTail;
    int dormantSelected;
    int dormantSelectionWord;
    int dormantMoving;
    u8 bytes9C[4];
    int messageLayout;
    int messagePage;
    const s8 *messageSubstitutions[11];
    int lastSelected;
    int lastSelectionWord;
    int lastMoving;
    u8 bytesE0[24]; int message;
} ChallengePanel;

typedef struct {
    int stage;
    int character;
    int label1;
    int label2;
    int mode;
    int missionCount;
    s8 ranks[10];
} StageEntry;
typedef struct {
    StageEntry *entries;
    int count;
} StageList;
typedef StageEntry Challenge;
typedef StageList ChallengeList;
/* The complete 0x1028-byte bank is copied by1B70C; all ten header words are
 * real copied data. Only the following caption indices are interpreted here. */
typedef struct {
    f32 panelAlpha[8];
    int firstVisible;
    int selectedRow;
    int labels[2][8][32][2];
} MenuLabelBank;

typedef int AdvertiseStageNumber;
extern ChallengePanel emblemResultChallengePanel;
extern MenuLabelBank emblemResultStageLabelBank;
extern MenuLabelBank emblemResultLabelDefaults;
extern StageList emblemResultCategoryLists[],emblemResultStageCatalog[];
extern AD_CHARACTER_PANEL advertise_versus_character_panel_state_ad_character_panel;
extern AD_MATCH_SETTINGS advertise_match_settings_state_ad_match_settings;
extern AD_CONFIRMATION advertise_card_confirmation_state_card_panel;
extern void *advertise_reset_two_pvs_pointer_table[22];
extern AD_CARD_PANEL CARD_MENU_PANEL;
extern AD_CARD_SUMMARY CARD_MENU_FILE_SUMMARY;

extern task *emblemResultTask;
extern task *advertise_memory_card_menu_state_task_pointer;
extern AD_KART_PANEL advertise_kart_record_state_ad_kart_panel;
extern NJS_TEXANIM emblemResultSpriteFrames[259];
extern NJS_TEXLIST advertise_emblem_ranking_texture_list_texture_list;
extern u32 playerPressedButtons[4];
extern s32 menuConfirmButtonMask;
extern s32 menuCancelButtonMask;
extern int versusCharacterConfirmationTimer;
extern int versusCharacterCursorSlots[2];
extern int versusPreviousCharacterPair[2];
#include <include/menu/advertise/menu_resume_state.h>
typedef MenuControl AD_MENU_FLOW;
extern int memoryCardCheckDelayFrames;
extern int advertiseFileSelectReturnMode;
extern int kartControllerWarningShown;
extern int kartSelectionMessageFrames;
extern int kartDriverConfirmed[2];
extern int memoryCardMessageFrames;

/* Native consumed offsets/strides. Opaque byte members describe existing
 * Original storage, and never provide new data ownership. */
size_assert(Sa2GameState,0xF0);
size_assert(AD_CHARACTER_ENTRY,0x14);
static_assert(offsetof(AD_CHARACTER_ENTRY,visible)==0x0);
static_assert(offsetof(AD_CHARACTER_ENTRY,opaqueByteBeforeAlternate)==0x10);
static_assert(offsetof(AD_CHARACTER_ENTRY,alternate)==0x11);
static_assert(offsetof(AD_CHARACTER_ENTRY,alternateUnlocked)==0x12);
size_assert(AD_CHARACTER_PANEL,0x194);
static_assert(offsetof(AD_CHARACTER_PANEL,opaqueWordBeforeDrawDetail)==0x18);
static_assert(offsetof(AD_CHARACTER_PANEL,opaqueWordAfterDetails)==0x28);
static_assert(offsetof(AD_CHARACTER_PANEL,opaqueWordBeforeCategory)==0x16c);
static_assert(offsetof(AD_CHARACTER_PANEL,opaqueWordBeforeMessage)==0x184);
static_assert(offsetof(AD_CHARACTER_PANEL,active)==0x0);
static_assert(offsetof(AD_CHARACTER_PANEL,busy)==0x8);
static_assert(offsetof(AD_CHARACTER_PANEL,visible)==0x10);
static_assert(offsetof(AD_CHARACTER_PANEL,drawDetail)==0x20);
static_assert(offsetof(AD_CHARACTER_PANEL,details)==0x24);
static_assert(offsetof(AD_CHARACTER_PANEL,selection)==0x30);
static_assert(offsetof(AD_CHARACTER_PANEL,entries)==0x34);
static_assert(offsetof(AD_CHARACTER_PANEL,characters)==0x160);
static_assert(offsetof(AD_CHARACTER_PANEL,showMenu)==0x164);
static_assert(offsetof(AD_CHARACTER_PANEL,category)==0x174);
static_assert(offsetof(AD_CHARACTER_PANEL,available)==0x175);
static_assert(offsetof(AD_CHARACTER_PANEL,drawCaption)==0x17C);
static_assert(offsetof(AD_CHARACTER_PANEL,message)==0x18C);
static_assert(offsetof(AD_CHARACTER_PANEL,returnSelection)==0x190);
size_assert(AD_MATCH_SETTINGS,0x58);
static_assert(offsetof(AD_MATCH_SETTINGS,active)==0x0);
static_assert(offsetof(AD_MATCH_SETTINGS,busy)==0x8);
static_assert(offsetof(AD_MATCH_SETTINGS,visible)==0x10);
static_assert(offsetof(AD_MATCH_SETTINGS,mode)==0x20);
static_assert(offsetof(AD_MATCH_SETTINGS,selection)==0x24);
static_assert(offsetof(AD_MATCH_SETTINGS,limit)==0x28);
static_assert(offsetof(AD_MATCH_SETTINGS,flags)==0x2C);
static_assert(offsetof(AD_MATCH_SETTINGS,choiceEnabled)==0x2D);
static_assert(offsetof(AD_MATCH_SETTINGS,optionsOpen)==0x30);
static_assert(offsetof(AD_MATCH_SETTINGS,options)==0x40);
static_assert(offsetof(AD_MATCH_SETTINGS,option)==0x44);
static_assert(offsetof(AD_MATCH_SETTINGS,exitSelected)==0x45);
static_assert(offsetof(AD_MATCH_SETTINGS,shown)==0x48);
static_assert(offsetof(AD_MATCH_SETTINGS,confirmation)==0x4C);
size_assert(AD_MENU_FLOW,0x10);
static_assert(offsetof(AD_MENU_FLOW,menu)==0x0);
static_assert(offsetof(AD_MENU_FLOW,state)==0x4);
static_assert(offsetof(AD_MENU_FLOW,timer)==0x8);
static_assert(offsetof(AD_MENU_FLOW,drawModeWord)==0xC);
size_assert(AD_CONFIRMATION,0x14);
static_assert(offsetof(AD_CONFIRMATION,active)==0x0);
static_assert(offsetof(AD_CONFIRMATION,busy)==0x8);
size_assert(AD_KART_CHARACTER,0x7);
static_assert(offsetof(AD_KART_CHARACTER,selected)==0x0);
static_assert(offsetof(AD_KART_CHARACTER,costume)==0x5);
static_assert(offsetof(AD_KART_CHARACTER,available)==0x6);
size_assert(AD_KART_PANEL,0x8C);
static_assert(offsetof(AD_KART_PANEL,messageState)==0x20);
static_assert(offsetof(AD_KART_PANEL,opaqueByteBeforeWarningHint)==0x80);
static_assert(offsetof(AD_KART_PANEL,active)==0x0);
static_assert(offsetof(AD_KART_PANEL,state)==0x4);
static_assert(offsetof(AD_KART_PANEL,busy)==0x8);
static_assert(offsetof(AD_KART_PANEL,visible)==0x10);
static_assert(offsetof(AD_KART_PANEL,charactersVisible)==0x24);
static_assert(offsetof(AD_KART_PANEL,characters)==0x34);
static_assert(offsetof(AD_KART_PANEL,modeVisible)==0x44);
static_assert(offsetof(AD_KART_PANEL,mode)==0x54);
static_assert(offsetof(AD_KART_PANEL,courseVisible)==0x58);
static_assert(offsetof(AD_KART_PANEL,course)==0x68);
static_assert(offsetof(AD_KART_PANEL,count)==0x6C);
static_assert(offsetof(AD_KART_PANEL,warningVisible)==0x70);
static_assert(offsetof(AD_KART_PANEL,warningHint)==0x81);
static_assert(offsetof(AD_KART_PANEL,hints)==0x84);
static_assert(offsetof(AD_KART_PANEL,secondHint)==0x85);
static_assert(offsetof(AD_KART_PANEL,courseHints)==0x86);
static_assert(offsetof(AD_KART_PANEL,scanning)==0x87);
static_assert(offsetof(AD_KART_PANEL,twoPlayers)==0x88);
static_assert(offsetof(AD_KART_PANEL,entryMode)==0x89);
size_assert(AD_CARD_PLAY_TIME,0xC);
static_assert(offsetof(AD_CARD_PLAY_TIME,hours)==0x0);
static_assert(offsetof(AD_CARD_PLAY_TIME,minutes)==0x4);
static_assert(offsetof(AD_CARD_PLAY_TIME,seconds)==0x8);
size_assert(AD_CARD_FILE,0x14);
static_assert(offsetof(AD_CARD_FILE,category)==0x0);
static_assert(offsetof(AD_CARD_FILE,region)==0x1);
static_assert(offsetof(AD_CARD_FILE,character)==0x2);
static_assert(offsetof(AD_CARD_FILE,fileNumber)==0x3);
static_assert(offsetof(AD_CARD_FILE,playTime)==0x4);
static_assert(offsetof(AD_CARD_FILE,invalid)==0x10);
size_assert(AD_CARD_SUMMARY,0x7E8);
static_assert(offsetof(AD_CARD_SUMMARY,capacity)==0x0);
static_assert(offsetof(AD_CARD_SUMMARY,freeBlocks)==0x4);
static_assert(offsetof(AD_CARD_SUMMARY,count)==0x8);
static_assert(offsetof(AD_CARD_SUMMARY,needsFormat)==0xC);
static_assert(offsetof(AD_CARD_SUMMARY,status)==0x10);
static_assert(offsetof(AD_CARD_SUMMARY,device)==0x14);
static_assert(offsetof(AD_CARD_SUMMARY,files)==0x18);
size_assert(AD_CARD_PANEL,0x844);
static_assert(offsetof(AD_CARD_PANEL,showFormatRequired)==0x817);
static_assert(offsetof(AD_CARD_PANEL,active)==0x0);
static_assert(offsetof(AD_CARD_PANEL,state)==0x4);
static_assert(offsetof(AD_CARD_PANEL,busy)==0x8);
static_assert(offsetof(AD_CARD_PANEL,visible)==0x10);
static_assert(offsetof(AD_CARD_PANEL,detailsVisible)==0x14);
static_assert(offsetof(AD_CARD_PANEL,filesVisible)==0x2C);
static_assert(offsetof(AD_CARD_PANEL,filesActive)==0x30);
static_assert(offsetof(AD_CARD_PANEL,files)==0x3C);
static_assert(offsetof(AD_CARD_PANEL,fileCount)==0x80C);
static_assert(offsetof(AD_CARD_PANEL,freeBlocks)==0x810);
static_assert(offsetof(AD_CARD_PANEL,fileSlots)==0x812);
static_assert(offsetof(AD_CARD_PANEL,selected)==0x814);
static_assert(offsetof(AD_CARD_PANEL,canCreate)==0x815);
static_assert(offsetof(AD_CARD_PANEL,newFile)==0x816);
static_assert(offsetof(AD_CARD_PANEL,confirmVisible)==0x818);
static_assert(offsetof(AD_CARD_PANEL,confirmActive)==0x81C);
static_assert(offsetof(AD_CARD_PANEL,confirmType)==0x828);
static_assert(offsetof(AD_CARD_PANEL,choice)==0x829);
static_assert(offsetof(AD_CARD_PANEL,slotsVisible)==0x82C);
static_assert(offsetof(AD_CARD_PANEL,inserted)==0x83C);
static_assert(offsetof(AD_CARD_PANEL,slot)==0x83E);
static_assert(offsetof(AD_CARD_PANEL,message)==0x840);
size_assert(CartCourseRecordGC,0xCBC);
static_assert(offsetof(CartCourseRecordGC,slot)==0x0);
static_assert(offsetof(CartCourseRecordGC,index)==0x4);
static_assert(offsetof(CartCourseRecordGC,kind)==0x18);
static_assert(offsetof(CartCourseRecordGC,stages)==0x1C);
static_assert(offsetof(CartCourseRecordGC,languages)==0x3C);
size_assert(AD_SPECIAL_MODE_PANEL,0x18);
static_assert(offsetof(AD_SPECIAL_MODE_PANEL,active)==0x0);
static_assert(offsetof(AD_SPECIAL_MODE_PANEL,state)==0x4);
static_assert(offsetof(AD_SPECIAL_MODE_PANEL,timer)==0x8);
static_assert(offsetof(AD_SPECIAL_MODE_PANEL,selected)==0x10);
static_assert(offsetof(AD_SPECIAL_MODE_PANEL,returnToSelection)==0x14);
size_assert(AD_CONTINUE_PANEL,0x1C);
static_assert(offsetof(AD_CONTINUE_PANEL,active)==0x0);
static_assert(offsetof(AD_CONTINUE_PANEL,state)==0x4);
static_assert(offsetof(AD_CONTINUE_PANEL,busy)==0x8);
static_assert(offsetof(AD_CONTINUE_PANEL,done)==0x18);
size_assert(AD_PANEL_PREFIX,0xC);
static_assert(offsetof(AD_PANEL_PREFIX,active)==0x0);
static_assert(offsetof(AD_PANEL_PREFIX,state)==0x4);
static_assert(offsetof(AD_PANEL_PREFIX,busy)==0x8);
size_assert(AD_SELECTION_PANEL,0x28);
static_assert(offsetof(AD_SELECTION_PANEL,active)==0x0);
static_assert(offsetof(AD_SELECTION_PANEL,state)==0x4);
static_assert(offsetof(AD_SELECTION_PANEL,selectionMode)==0x24);
size_assert(BattlePanel,0xFC);
static_assert(offsetof(BattlePanel,active)==0x0);
static_assert(offsetof(BattlePanel,state)==0x4);
static_assert(offsetof(BattlePanel,busy)==0x8);
static_assert(offsetof(BattlePanel,visible)==0x10);
static_assert(offsetof(BattlePanel,categoryVisible)==0x24);
static_assert(offsetof(BattlePanel,category)==0x34);
static_assert(offsetof(BattlePanel,opaqueWordBeforeBytes3C)==0x38);
static_assert(offsetof(BattlePanel,opaqueWordBeforeBytes50)==0x4C);
static_assert(offsetof(BattlePanel,opaqueWordBeforeBytes60)==0x5C);
static_assert(offsetof(BattlePanel,stage)==0x6C);
static_assert(offsetof(BattlePanel,count)==0x6D);
static_assert(offsetof(BattlePanel,opaqueWordBeforeBytes74)==0x70);
static_assert(offsetof(BattlePanel,voice)==0xF8);
size_assert(CharacterCategoryReturn,0x91);
static_assert(offsetof(CharacterCategoryReturn,battleReturn)==0x90);
size_assert(ChallengePanel,0xFC);
static_assert(offsetof(ChallengePanel,elapsedFrames)==0x48);
static_assert(offsetof(ChallengePanel,mode)==0x0);
static_assert(offsetof(ChallengePanel,state)==0x4);
static_assert(offsetof(ChallengePanel,moving)==0x8);
static_assert(offsetof(ChallengePanel,resourcesLoaded)==0xC);
static_assert(offsetof(ChallengePanel,firstSelected)==0x10);
static_assert(offsetof(ChallengePanel,firstMoving)==0x18);
static_assert(offsetof(ChallengePanel,alternate)==0x20);
static_assert(offsetof(ChallengePanel,showIcon)==0x21);
static_assert(offsetof(ChallengePanel,secondSelected)==0x24);
static_assert(offsetof(ChallengePanel,secondMoving)==0x2C);
static_assert(offsetof(ChallengePanel,category)==0x34);
static_assert(offsetof(ChallengePanel,thirdSelected)==0x38);
static_assert(offsetof(ChallengePanel,thirdMoving)==0x40);
static_assert(offsetof(ChallengePanel,fourthSelected)==0x4C);
static_assert(offsetof(ChallengePanel,fourthMoving)==0x54);
static_assert(offsetof(ChallengePanel,opaqueWordBeforeFifthSelected)==0x58);
static_assert(offsetof(ChallengePanel,fifthSelected)==0x5C);
static_assert(offsetof(ChallengePanel,fifthMoving)==0x64);
static_assert(offsetof(ChallengePanel,selected)==0x6C);
static_assert(offsetof(ChallengePanel,secondaryChoice)==0x6D);
static_assert(offsetof(ChallengePanel,sixthSelected)==0x70);
static_assert(offsetof(ChallengePanel,sixthMoving)==0x78);
static_assert(offsetof(ChallengePanel,seventhSelected)==0x80);
static_assert(offsetof(ChallengePanel,seventhMoving)==0x88);
static_assert(offsetof(ChallengePanel,dormantSelected)==0x90);
static_assert(offsetof(ChallengePanel,dormantMoving)==0x98);
static_assert(offsetof(ChallengePanel,messageLayout)==0xA0);
static_assert(offsetof(ChallengePanel,messagePage)==0xA4);
static_assert(offsetof(ChallengePanel,messageSubstitutions)==0xA8);
static_assert(offsetof(ChallengePanel,lastSelected)==0xD4);
static_assert(offsetof(ChallengePanel,lastMoving)==0xDC);
static_assert(offsetof(ChallengePanel,message)==0xF8);
size_assert(StageEntry,0x24);
static_assert(offsetof(StageEntry,stage)==0x0);
static_assert(offsetof(StageEntry,character)==0x4);
static_assert(offsetof(StageEntry,label1)==0x8);
static_assert(offsetof(StageEntry,label2)==0xC);
static_assert(offsetof(StageEntry,mode)==0x10);
static_assert(offsetof(StageEntry,missionCount)==0x14);
static_assert(offsetof(StageEntry,ranks)==0x18);
size_assert(StageList,0x8);
static_assert(offsetof(StageList,entries)==0x0);
static_assert(offsetof(StageList,count)==0x4);
size_assert(MenuLabelBank,0x1028);
static_assert(offsetof(MenuLabelBank,panelAlpha)==0x0);
static_assert(offsetof(MenuLabelBank,firstVisible)==0x20);
static_assert(offsetof(MenuLabelBank,selectedRow)==0x24);
static_assert(offsetof(MenuLabelBank,labels)==0x28);
static_assert(offsetof(Sa2GameState,languageAndSystemBytes)==0x10);
static_assert(offsetof(Sa2GameState,missionAndAttackBytes)==0x1F);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)==0x3E);
static_assert(offsetof(Sa2GameState,stageTransitionBytes)==0x51);
static_assert(offsetof(Sa2GameState,menuNextState)==0x84);
static_assert(offsetof(Sa2GameState,playerStatus.menuControl.loadModeB0)==0xB0);
static_assert(offsetof(Sa2GameState,playerStatus.menuControl.downloadedKartNormalRules)==0xB4);
static_assert(offsetof(Sa2GameState,languageAndSystemBytes)+4==0x14);
static_assert(offsetof(Sa2GameState,missionAndAttackBytes)+0==0x1F);
static_assert(offsetof(Sa2GameState,missionAndAttackBytes)+1==0x20);
static_assert(offsetof(Sa2GameState,missionAndAttackBytes)+4==0x23);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)+9==0x47);
static_assert(offsetof(Sa2GameState,stageTransitionBytes)+2==0x53);
static_assert(offsetof(Sa2GameState,stageTransitionBytes)+3==0x54);
static_assert(offsetof(Sa2GameState,stageTransitionBytes)+6==0x57);
static_assert(offsetof(Sa2GameState,stageTransitionBytes)+14==0x5F);
static_assert(offsetof(Sa2GameState,stageTransitionBytes)+15==0x60);

/* Owned game entrypoints and current MAIN provider signatures. */
void EmblemResultDest(task *object);
void CreateEmblemResult(void);
void ResetEmblemResult(void);
void LoadEmblemResultTextures(void);
void ReleaseEmblemResultTextures(void);
void EmblemResultBuildCategoryEntries(void);
int EmblemResultFindUnsetFlag(const s8* flags,int count);
int EmblemResultFindMissionBelowTopRank(int character,const int* stages,int* selectedStage,int* selectedMission);
int EmblemResultLaunchChallenge(void);
void EmblemResultSelectHelpMessage(void);
void AdvertiseOpenArasuji(void);
void AdvertiseCloseArasuji(void);
int AdvertiseControlArasuji(void);
void AdvertiseOpenCharacterSelection(void);
void AdvertiseCloseCharacterSelection(void);
int AdvertiseControlCharacterSelection(void);
int AdvertiseCanConfirmMatchOption(void);
void AdvertiseSetVisibleCharacters(void);
void AdvertiseMoveCharacterCursor(int player,int direction);
void AdvertiseUpdateCharacterSelection(void);
void AdvertiseSetPlayerCharacter(int player,int choice);
void AdvertiseInvalidateChangedPair(void);
void AdvertiseConfigureVersusMatch(void);
void AdvertisePlayCharacterSelectionVoice(int index);
void AdvertiseResumeCharacterSelection(void);
void AdvertiseSaveCharacterSelection(int nextMenu);
int AdvertiseRandomIndex(int range);
void AdvertiseOpenBossAttack(void);
void AdvertiseCloseBossAttack(void);
int AdvertiseControlBossAttack(void);
void AdvertiseResumeBossAttack(void);
void AdvertiseCloseCourseMenu(void);
int AdvertiseControlDownloadedCourses(void);
void AdvertiseResumeCourseMenu(void);
void AdvertiseOpenEmblemResult(void);
void AdvertiseCloseEmblemResult(void);
int AdvertiseControlEmblemResult(void);
void AdvertiseResumeEmblemResult(void);
void AdvertiseOpenFileSelect(void);
void AdvertiseCloseFileSelect(void);
int AdvertiseControlFileSelect(void);
int AdvertiseHasReadyMemoryCard(void);
int AdvertiseIsVibrationAvailable(void);
int FileSelectRefreshCardFiles(void);
void Serif_Stop(void);
void voice_play_priority_2(s32 index);
void BGM_Stop(void);
void BGM_ReplaceAndRestart(const char *name);
void ADX_Close(void);
s32 InitAdxMusicTask(const char *name);
void voice_set_play(s32 row);
void item_stock_clear_all(void);
s32 MemoryCardHasChaoSave(s32 channel);
void SetMemoryCardIndicatorStatus(s32 mode);
s32 OpenMemoryCardChannel(s32 channel);
s32 IsMemoryCardReady(s32 channel);
s32 njReleaseTextureList(NJS_TEXLIST *list);
void LoadLocalizedTextureArchives(void);
s32 LoadNamedTextureList(const char *basename, NJS_TEXLIST *list);
int PollSaveCardSocketChanges(void);
void InitializeNewSaveData(void);
void RestoreSaveRollback(void);
void AssembleSavePayload(void);
void SetDownloadedKartFilename(int index);
void SetSaveSnapshotChannel(s32 state);
int CheckSelectedSaveCardFile(void);
void SetSaveCardFilename(int index);
void SetSaveCardChannel(s32 channel);
s32 ReadSaveCardPayload(s32 flags);
s8 SE_Call(s32 tone, const void *owner, s32 priority, s16 volume);
void ResetStageTimeRecords(s32 mode);
void InitStageSequence(int sequenceType);
void UpdateStageNumber(s32 stage);
void SetStagePlayerCharacter(s32 player,s32 mission);
task *CreateElementalTask(u16 im,tasklevel level,task_exec exec,const char *name);

/* Original advertise interfaces; declarations are kept per function even when
 * a historical donor grouped them with an already declared MAIN interface. */
void AdvertiseStartSequence(int);
void AdvertiseSetSequenceSelection(int,int);
int KartFindCardCourseSlot(void);
int KartRefreshCardCourses(void);
void KartRestorePreviousMenu(void);
void KartRestoreOptionsRing(void);
void KartOpenSelectionPanel(void);
void KartBuildModeMenu(void);
void KartActivateModeOption(int);
void AdvertiseRestoreMenuSnapshot(void);
void AdvertiseSaveMenuSnapshot(void);
void AdvertiseResetMenuTasks(void);
int BattleBGetSelectedStage(void);

/* Other observed Original interfaces and assets. */
extern int FileSelectReadCardSummary(int,AD_CARD_SUMMARY*);
extern int emblemChallengeSonicStageList[];
extern int emblemChallengeKnucklesStageList[];
extern int emblemChallengeTailsWalkerStageList[];
extern int emblemChallengeShadowStageList[];
extern int emblemChallengeRougeStageList[];
extern int emblemChallengeEggmanWalkerStageList[];
extern char advertise_advsng_2_adx_name_02[];
extern char advertise_advsng_3_adx_name_02[];
extern int versusRosterCharacterIds[];
extern int versusRosterSelectionVoices[];
extern int versusRandomCharactersByCategory[4][4];
extern int ArasujiIsInitialThreshold(void);
extern char advertise_advsng_4_adx_name_01[];
extern int versusRosterSlotsByCategory[][12];
extern int versusSpeedStagePresets[2][2];
extern int versusTreasureStagePresets[2][2];
extern int versusWalkerStagePresets[2][2];

extern char advertise_btl_sel_adx_name[];
extern void AdvertiseSetScreenResources(int);
extern void AdvertiseOpenStoryMain(void);
extern void AdvertiseRestartStorySelection(int);
extern void AdvertiseRestoreSequenceSelection(void);
extern void AdvertiseRequestSequence(void);
extern char advertise_advsng_3_adx_name_01[];

#define PANEL ((AD_CARD_PANEL *)advertise_reset_two_pvs_pointer_table[12])
#define COURSE_MENU ((AD_KART_PANEL *)advertise_reset_two_pvs_pointer_table[13])
/* Native course records use stage*C4+38 across the serialized score slots.
 * The byte view belongs to the complete SaveState, not an enlarged stages[]. */
#define SAVED_STAGE_AVAILABLE(stage) \
    (((const s8 *)&workingSavePayload + offsetof(SaveState, records.stages))[(stage) * sizeof(SaveStageGC)])
extern void emblemResultExec(task *);
extern void emblemResultExec_Display(task *);
extern char advertise_emblem_result_exec_name[];
extern char advertise_emblem_result_name[];
extern s32 njReleaseTextureList(NJS_TEXLIST *);
extern int BattleBLookupStage(int,int,int);
#endif

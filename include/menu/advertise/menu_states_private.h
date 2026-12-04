#ifndef ADVERTISE_MENU_STATES_PRIVATE_H
#define ADVERTISE_MENU_STATES_PRIVATE_H

#include <include/menu/advertise/character_panel.h>
#include <samt/core.h>
#include <include/menu/advertise/menu_choice.h>
#include <samt/sonic/sound.h>
#include <include/MAIN/save_data.h>
#include <MAIN/disc_error_control_local.h>
#include <MAIN/card_warning_text.h>
#include <common/omochao.h>
#include <stddef.h>
#include <string.h>

#include <include/menu/advertise/menu_resume_state.h>


typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  union {
      u8 spriteSetByte;
      s8 spriteSet;
  };
  s8 selection[2];
  s8 enabled[2];
  /* Named controls are observed in Native61C4..7AD0; intervening saved
   * words retain their existing payload. */
  s32 firstSelected;
  u8 opaqueBytesBeforeFirstMoving[4];
  s32 firstMoving;
  u8 opaqueBytesBeforeSecondSelected[4];
  s32 secondSelected;
  u8 opaqueBytesBeforeSecondMoving[4];
  s32 secondMoving;
  u8 opaqueBytesBeforeToggle[4];
  s8 toggle;
  s8 flag39;
  s8 flag3A;
  s32 thirdSelected;
  u8 opaqueBytesBeforeThirdMoving[4];
  s32 thirdMoving;
  u8 opaqueBytesBeforeDetail[4];
  s8 detail;
  s8 pairChoices[3][2];
  s8 flag53;
  s8 counters[2];
  s32 fourthSelected;
  u8 opaqueValuesBeforeFourthMoving[4];
  s32 fourthMoving;
  u8 opaqueBytesBeforeNavigation[4];
  s8 navigation;
  s8 customEnabled;
  s8 characters[10][2];
  s8 updateNavigation;
} PlayerChoices;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  int state10;
  int opaqueWordAfterState10;
} CardPanel;

typedef struct
{
  union {
    u32 panelStateWords[22];
    struct {
      int active;
      int state;
      int flags;
      int texturesLoaded;
      int transition;
      int transitionState;
      int settled;
      int transitionSettleTail;
      s8 mapPage;
      int shown;
      int showSelection;
      int gridSettled;
      int gridSettleTail;
      int showRanks;
      int rankVisibilityState;
      int panelSettled;
      int panelSettleTail;
      int inactiveResetWord;
      int retainedSettleWord;
      int additionalSettleFlags;
      int detailVisibilityState;
      int showDetails;
    };
  };
  int value;
  union {
    u32 missionSelectionWords[5];
    struct {
      struct {
        int settled;
        int missionSettleTail;
        s8 count;
        s8 current;
      } missions;
      s8 selectedStage;
      u32 retainedAfterReset;
    };
  };
} StorySelection;
size_assert(StorySelection, 0x70);
static_assert(offsetof(StorySelection, showSelection) == 0x28);
static_assert(offsetof(StorySelection, value) == 0x58);
static_assert(offsetof(StorySelection, missions) == 0x5C);
static_assert(offsetof(StorySelection, selectedStage) == 0x68);

extern SaveState workingSavePayload;
extern s32 IsMemoryCardReady(s32);
void ResetPlayerLives(void);
u8 GetSaveSequenceFlag(s32 index);
void SetSaveSequenceFlag(s32 index);
void BGM_Stop(void);
void Serif_Stop(void);
void voice_play_priority_2(s32 index);
void voice_set_play(s32 row);
extern MenuStatePointers advertise_reset_two_pvs_pointer_table;
extern SoundPanel advertise_menu_states_private_sound_panel;
extern DemoPanel advertise_demo_panel_state_demo_panel;
extern PlayerChoices AdvertiseVersusMenuPlayerChoices;
extern CardPanel advertise_card_confirmation_state_card_panel;
extern StorySelection advertise_story_stage_map_state_story_selection;
extern ChoiceState advertise_menu_sequence_control_choice_state;
extern ChoiceTable AdvertiseMenuStatesChoiceTable[];
extern CharacterChoice *storyChapterChoicesByStory[];
extern DemoPreset tgsTitleAttractDemoPresets[];
extern TitleDemoPreset alphaTitleAttractDemoPresets[];
extern MatchPreset twoPvsMatchPresets[];
extern StageChoice twoPvsSelectableStages[];
extern MenuResource advertise_advertise_set_screen_resources_callback_table[22];
extern task *AdvertiseMenuDemoAndAttractInputTaskPointer;
extern u32 playerPressedButtons[4];
extern u32 menuConfirmButtonMask;
extern u32 menuCancelButtonMask;
extern int advertiseFileSelectReturnMode;
extern int soundTestSelectedGroup;
extern int soundTestTrackPlaying;
extern int storyMenuSelectedCategory;
extern int tgsTitleMessageTimer;
extern int AdvertiseMenuDemoAndAttractInputSignedWordStorage_02;
extern int tutorialPromptIdleFrames;
extern int tutorialStopSpeechBeforeAdvance;
extern int versusMenuDisconnectHandled;
extern int versusMenuTransitionCountdown;
extern int AdvertiseDisplayTaskSignedWordStorage_01;
extern int AdvertiseMenuDemoAndAttractInputSignedWord;
extern int tutorialPromptVoiceIds[];
void AdvertiseEnterTvSetting(void);
void AdvertiseResumeTwoPVS(void);
void AdvertiseResumeStageMap(void);
extern void KartReturnWithTransition(void);
extern void AdvertiseResumeCourseMenu(void);
extern void AdvertiseResumeBossAttack(void);
extern void AdvertiseResumeEmblemResult(void);
extern void AdvertiseResumeModeMenu(void);
extern void AdvertiseResumeCharacterSelection(void);
void AdvertiseResumeTgsTitle(void);
void AdvertiseOpenAlphaTitle(void);
void AdvertiseSetScreenResources(int screen);
extern void InitializeSoundTestTrackGroups(void);
void AdvertiseRestoreMenuSnapshot(void);
extern void AdvertiseOpenBossAttack(void);
void AdvertiseCloseSoundTest(void);
void BGM_ReplaceAndRestart(const char *name);
extern void KartBuildModeMenu(void);
extern void KartActivateModeOption(int);
extern const char *SoundTestGetTrackName(int, int);
int SoundTestIsPlaybackFinished(void);
s32 AdxPlaybackGetState(AudioStream *stream);
void AdvertiseCloseStageMap(void);
void AdvertiseSaveMenuSnapshot(void);
void InitStageSequence(int sequenceType);
extern int StageMapMoveSelection(int);
extern int StageMapIsStageAvailable(int);
extern int StageMapGetSelectedStage(void);
extern int StageMapCheckMissionAvailable(void);
extern int StageMapLaunchMission(void);
void AdvertiseOpenStageMap(void);
void StoryMainSetAvailableStories(void);
void AdvertiseCloseStoryMain(void);
void StoryMainSelectSavedSequence(int player);
extern void AdvertiseOpenArasuji(void);
extern void AdvertiseOpenEmblemResult(void);
void StoryMainSelectChapter(int player, int selection);
extern void AdvertiseSetSequenceSelection(int, int);
extern void AdvertiseRequestSequence(void);
extern void ArasujiSelectPage(int, int);
void AdvertiseCloseTgsTitle(void);
extern void AdvertiseOpenCharacterSelection(void);
void RequestGameResetMode(s32 value);
void InitializeNewSaveData(void);
extern void StartAttractDemoSequence(void);
void UpdateStageNumber(s32 stage);
void SetStagePlayerCharacter(s32 player, s32 mission);
void AssembleSavePayload(void);
extern void AdvertiseCloseCharacterSelection(void);
void AdvertiseOpenTgsTitle(void);
extern void AlphaTitleStartFade(void);
extern void AlphaTitleSkipFade(void);
extern void AdvertiseOpenFileSelect(void);
void SetSaveCardChannel(s32 channel);
extern int AdvertiseHasReadyMemoryCard(void);
extern int LoadStageDialogBanks(const char *);
void BGM_PlayIfChanged(const char *name);
extern void FreeStageDialogBanks(void);
void AdvertiseCloseTutorial(void);
task *GetActiveMessageTask(void);
int TutorialAdvanceMessageStep(void);
extern void AdvertiseCloseTvSetting(void);
extern void AdvertiseOpenOptions(void);
void AdvertiseTitleModeHook(int mode);
void AdvertiseOpenTvSetting(void);
s32 AreSelectedControllersConnected(s32 player);
void AdvertiseCloseTwoPVS(void);
void TwoPVSClearEnabledChoices(void);
void TwoPVSResetPlayerSelections(void);
void TwoPVSSelectionChoicesHook(const s8 *choices);
void AdvertiseSaveNextMenu(int nextMenu);
void AdvertiseCloseAlphaTitle(void);
void TwoPVSCyclePlayerChoice(int player);
void TwoPVSLaunchPresetMatch(int category, int swapPlayers);
void TwoPVSLaunchSelectedMatch(int stage, int player1, int player2);
void TwoPVSMatchLaunchHook(void);
void AdvertiseOpenTwoPVS(void);
void UpdatePadRead(void);
extern void AdvertiseUpdateMenuColor(void);
void ClearResetRequestsAndArmCallback(void);
int AdvertiseControlAlphaTitle(void);
extern int AdvertiseControlModeMenu(void);
int AdvertiseControlStoryMain(void);
int AdvertiseControlStageMap(void);
int AdvertiseControlTwoPVS(void);
extern int AdvertiseControlArasuji(void);
extern int OptionsInputController(void);
int AdvertiseControlTvSetting(void);
int AdvertiseControlSoundTest(void);
extern int AdvertiseControlFileSelect(void);
extern int KartSelectionController(void);
extern int AdvertiseControlDownloadedCourses(void);
extern int AdvertiseControlBossAttack(void);
int AdvertiseControlTutorial(void);
extern int AdvertiseControlEmblemResult(void);
extern int AdvertiseControlCharacterSelection(void);
int AdvertiseControlTgsTitle(void);
extern int AdvertiseControlUnusedMenu(void);
extern int AdvertiseCheckDiscReturn(void);
void ClearSaveSequenceFlag(s32 index);
void BGM_SetVolume(s32 volume);
s32 StepScreenFadeAlphaDown(void);
void njDisableFog(void);
void gjSetFog(void);
void RunTaskLevels0To5(void);
void DrawTaskFrame(void);
int AdvertiseDispatchMenu(void);
void RestoreSaveRollback(void);
extern void CreateAlphaTitle(void);
extern void CreateMainMenu(void);
extern void CreateStageMap(void);
extern void CreateStoryMain(void);
extern void CreateTwoPVS(void);
extern void CreateNewMenu(void);
extern void CreateArasuji(void);
extern void CreateFadeManager(void);
extern void CreateOptionsMenu(void);
extern void CreateTvSetting(void);
extern void CreateSoundTest(void);
extern void CreateAdvShareData(void);
extern void CreateFileSelect(void);
extern void CreateKartRaceMenu(void);
extern void CreateDownloadMenu(void);
extern void CreateBossAttackMenu(void);
extern void CreateTutorialMenu(void);
extern void CreateScreenEffect(void);
extern void CreateEmblemResult(void);
extern void CreateBattleA(void);
extern void CreateTgsTitle(void);
extern void CreateBattleB(void);
void AdvertiseResumeMenu(void);
extern void ResetMainMenu(void);
extern void ResetStageMap(void);
extern void ResetStoryMain(void);
extern void ResetTwoPVS(void);
extern void ResetNewMenu(void);
extern void ResetArasuji(void);
extern void ResetSoundTest(void);
extern void ResetAdvShareData(void);
extern void ResetKartRaceMenu(void);
extern void ResetDownloadMenu(void);
extern void ResetBossAttackMenu(void);
extern void ResetScreenEffect(void);
extern void ResetEmblemResult(void);
extern void ResetBattleA(void);
extern void ResetTgsTitle(void);
extern void ResetBattleB(void);
extern void ResetOptionsMenu(void);
void ADX_Close(void);
s32 InitAdxMusicTask(const char *name);
void AdvertiseOpenSoundTest(void);
void AdvertiseOpenStoryMain(void);
void AdvertiseRestartStorySelection(int result);
void AdvertiseResumeAlphaTitle(int selection);
void AdvertiseOpenTutorial(void);
void AdvertiseCreateMenuTasks(void);
s32 AdvertiseMenuFrame(void);
void AdvertiseResetMenuTasks(void);

#define MENU_ASSERT(name,test) typedef char menu_##name[(test)?1:-1]
MENU_ASSERT(panel00,sizeof(TitlePanel)==0x18 && offsetof(MenuSnapshot,state00)==0x0 && offsetof(MenuStatePointers,state00)==0x0);
MENU_ASSERT(panel01,sizeof(MenuRecordA0)==0xA0 && offsetof(MenuSnapshot,state01)==0x18 && offsetof(MenuStatePointers,state01)==0x4);
MENU_ASSERT(panel02,sizeof(StoryPanel)==0x6C && offsetof(MenuSnapshot,state02)==0xB8 && offsetof(MenuStatePointers,state02)==0x8);
MENU_ASSERT(panel03,sizeof(CharacterPanel)==0x94 && offsetof(MenuSnapshot,state03)==0x124 && offsetof(MenuStatePointers,state03)==0xC);
MENU_ASSERT(panel04,sizeof(VersusPanel)==0x80 && offsetof(MenuSnapshot,state04)==0x1B8 && offsetof(MenuStatePointers,state04)==0x10);
MENU_ASSERT(panel05,sizeof(MenuRecordA0)==0xA0 && offsetof(MenuSnapshot,state05)==0x238 && offsetof(MenuStatePointers,state05)==0x14);
MENU_ASSERT(panel06,sizeof(MenuRecord1C)==0x1C && offsetof(MenuSnapshot,state06)==0x2D8 && offsetof(MenuStatePointers,state06)==0x18);
MENU_ASSERT(panel07,sizeof(MenuRecord14)==0x14 && offsetof(MenuSnapshot,state07)==0x2F4 && offsetof(MenuStatePointers,state07)==0x1C);
MENU_ASSERT(panel08,sizeof(MenuRecordD8)==0xD8 && offsetof(MenuSnapshot,state08)==0x308 && offsetof(MenuStatePointers,state08)==0x20);
MENU_ASSERT(panel09,sizeof(ModePanel)==0x48 && offsetof(MenuSnapshot,state09)==0x3E0 && offsetof(MenuStatePointers,state09)==0x24);
MENU_ASSERT(panel10,sizeof(SoundPanel)==0xC0 && offsetof(MenuSnapshot,state10)==0x428 && offsetof(MenuStatePointers,state10)==0x28);
MENU_ASSERT(panel11,sizeof(MenuRecord10)==0x10 && offsetof(MenuSnapshot,state11)==0x4E8 && offsetof(MenuStatePointers,state11)==0x2C);
MENU_ASSERT(panel12,sizeof(MenuRecord844)==0x844 && offsetof(MenuSnapshot,state12)==0x4F8 && offsetof(MenuStatePointers,state12)==0x30);
MENU_ASSERT(panel13,sizeof(MenuRecord8C)==0x8C && offsetof(MenuSnapshot,state13)==0xD3C && offsetof(MenuStatePointers,state13)==0x34);
MENU_ASSERT(panel14,sizeof(MenuRecord10)==0x10 && offsetof(MenuSnapshot,state14)==0xDC8 && offsetof(MenuStatePointers,state14)==0x38);
MENU_ASSERT(panel15,sizeof(SpecialPanel)==0x18 && offsetof(MenuSnapshot,state15)==0xDD8 && offsetof(MenuStatePointers,state15)==0x3C);
MENU_ASSERT(panel16,sizeof(SequencePanel)==0x5C && offsetof(MenuSnapshot,state16)==0xDF0 && offsetof(MenuStatePointers,state16)==0x40);
MENU_ASSERT(panel17,sizeof(MenuRecord14)==0x14 && offsetof(MenuSnapshot,state17)==0xE4C && offsetof(MenuStatePointers,state17)==0x44);
MENU_ASSERT(panel18,sizeof(MenuRecordFC)==0xFC && offsetof(MenuSnapshot,state18)==0xE60 && offsetof(MenuStatePointers,state18)==0x48);
MENU_ASSERT(panel19,sizeof(MenuRecord194)==0x194 && offsetof(MenuSnapshot,state19)==0xF5C && offsetof(MenuStatePointers,state19)==0x4C);
MENU_ASSERT(panel20,sizeof(DemoPanel)==0x34 && offsetof(MenuSnapshot,state20)==0x10F0 && offsetof(MenuStatePointers,state20)==0x50);
MENU_ASSERT(panel21,sizeof(MenuRecord58)==0x58 && offsetof(MenuSnapshot,state21)==0x1124 && offsetof(MenuStatePointers,state21)==0x54);
MENU_ASSERT(snapshot,sizeof(MenuSnapshot)==0x117c && sizeof(MenuStatePointers)==0x58 && offsetof(MenuResumeState,snapshot)==4 && offsetof(MenuResumeState,snapshot)+sizeof(MenuSnapshot)==0x1180);
MENU_ASSERT(SoundGroup,sizeof(SoundGroup)==0x14);
MENU_ASSERT(CharacterOption,sizeof(CharacterOption)==0x24);
MENU_ASSERT(DemoPanel,sizeof(DemoPanel)==0x34);
MENU_ASSERT(ChoiceStep,sizeof(ChoiceStep)==0x18);
MENU_ASSERT(ChoiceTable,sizeof(ChoiceTable)==0x8);
MENU_ASSERT(ChoiceState,sizeof(ChoiceState)==0x8);
MENU_ASSERT(CharacterChoice,sizeof(CharacterChoice)==0x8);
MENU_ASSERT(DemoPreset,sizeof(DemoPreset)==0xC);
MENU_ASSERT(TitleDemoPreset,sizeof(TitleDemoPreset)==0x10);
MENU_ASSERT(MatchPreset,sizeof(MatchPreset)==0x10);
MENU_ASSERT(StageChoice,sizeof(StageChoice)==0x10);
MENU_ASSERT(MenuResource,sizeof(MenuResource)==0xC);
MENU_ASSERT(PlayerChoices,sizeof(PlayerChoices)==0x80);
MENU_ASSERT(CardPanel,sizeof(CardPanel)==0x18);
MENU_ASSERT(StorySelection,sizeof(StorySelection)==0x70);



/* Native load/store offsets, record strides and snapshot geometry. */
MENU_ASSERT(TitlePanel_fields,offsetof(TitlePanel,active)==0x0 && offsetof(TitlePanel,state)==0x4 && offsetof(TitlePanel,busy)==0x8 && offsetof(TitlePanel,resourcesLoaded)==0xC && offsetof(TitlePanel,blink)==0x10);
MENU_ASSERT(SoundGroup_fields,offsetof(SoundGroup,active)==0x0 && offsetof(SoundGroup,selected)==0x10 && offsetof(SoundGroup,count)==0x11);
MENU_ASSERT(SoundPanel_fields,offsetof(SoundPanel,active)==0x0 && offsetof(SoundPanel,state)==0x4 && offsetof(SoundPanel,busy)==0x8 && offsetof(SoundPanel,resourcesLoaded)==0xC && offsetof(SoundPanel,visible)==0x10 && offsetof(SoundPanel,bright)==0x14 && offsetof(SoundPanel,groupsVisible)==0x20 && offsetof(SoundPanel,playing)==0x24 && offsetof(SoundPanel,groups)==0x30 && offsetof(SoundPanel,hints)==0xBC);
MENU_ASSERT(StoryPanel_fields,offsetof(StoryPanel,active)==0x0 && offsetof(StoryPanel,state)==0x4 && offsetof(StoryPanel,busy)==0x8 && offsetof(StoryPanel,resourcesLoaded)==0xC && offsetof(StoryPanel,show)==0x10 && offsetof(StoryPanel,inputBusy)==0x18 && offsetof(StoryPanel,selectionEnabled)==0x24 && offsetof(StoryPanel,cursorEnabled)==0x28 && offsetof(StoryPanel,detailEnabled)==0x34 && offsetof(StoryPanel,rankPanelSelectionEnabled)==0x38 && offsetof(StoryPanel,missionEnabled)==0x54 && offsetof(StoryPanel,missionCursor)==0x58 && offsetof(StoryPanel,missionCount)==0x64 && offsetof(StoryPanel,mission)==0x65 && offsetof(StoryPanel,stage)==0x68);
MENU_ASSERT(CharacterOption_fields,offsetof(CharacterOption,enabled)==0x0 && offsetof(CharacterOption,bright)==0x4 && offsetof(CharacterOption,subEnabled)==0x10 && offsetof(CharacterOption,subBright)==0x14 && offsetof(CharacterOption,selected)==0x20 && offsetof(CharacterOption,hints)==0x21 && offsetof(CharacterOption,count)==0x22 && offsetof(CharacterOption,captionVisible)==0x23);
MENU_ASSERT(CharacterPanel_fields,offsetof(CharacterPanel,active)==0x0 && offsetof(CharacterPanel,state)==0x4 && offsetof(CharacterPanel,busy)==0x8 && offsetof(CharacterPanel,resourcesLoaded)==0xC && offsetof(CharacterPanel,visible)==0x10 && offsetof(CharacterPanel,category)==0x20 && offsetof(CharacterPanel,options)==0x24 && offsetof(CharacterPanel,battleReturn)==0x90);
MENU_ASSERT(VersusPanel_fields,offsetof(VersusPanel,active)==0x0 && offsetof(VersusPanel,state)==0x4 && offsetof(VersusPanel,busy)==0x8 && offsetof(VersusPanel,resourcesLoaded)==0xC && offsetof(VersusPanel,language)==0x10 && offsetof(VersusPanel,visible)==0x18 && offsetof(VersusPanel,playerVisible)==0x28 && offsetof(VersusPanel,playerState)==0x2C && offsetof(VersusPanel,player)==0x38 && offsetof(VersusPanel,playerHint1)==0x39 && offsetof(VersusPanel,playerHint2)==0x3A && offsetof(VersusPanel,typeVisible)==0x3C && offsetof(VersusPanel,typeState)==0x40 && offsetof(VersusPanel,type)==0x4C && offsetof(VersusPanel,selection.types)==0x4D && offsetof(VersusPanel,selection.hints.typeHint)==0x53 && offsetof(VersusPanel,stageVisible)==0x58 && offsetof(VersusPanel,stageState)==0x5C && offsetof(VersusPanel,stage)==0x68 && offsetof(VersusPanel,stageUnlock)==0x69 && offsetof(VersusPanel,stages)==0x6A && offsetof(VersusPanel,stageHint)==0x7E);
MENU_ASSERT(ModePanel_fields,offsetof(ModePanel,active)==0x0 && offsetof(ModePanel,state)==0x4 && offsetof(ModePanel,busy)==0x8 && offsetof(ModePanel,resourcesLoaded)==0xC && offsetof(ModePanel,show)==0x10 && offsetof(ModePanel,command)==0x20 && offsetof(ModePanel,ready)==0x24 && offsetof(ModePanel,selected)==0x30 && offsetof(ModePanel,inputEnabled)==0x31 && offsetof(ModePanel,message)==0x34 && offsetof(ModePanel,countdown)==0x44);
MENU_ASSERT(SequencePanel_fields,offsetof(SequencePanel,active)==0x0 && offsetof(SequencePanel,state)==0x4 && offsetof(SequencePanel,busy)==0x8 && offsetof(SequencePanel,resourcesLoaded)==0xC && offsetof(SequencePanel,show)==0x10 && offsetof(SequencePanel,duration)==0x20 && offsetof(SequencePanel,menuEnabled)==0x24 && offsetof(SequencePanel,group)==0x34 && offsetof(SequencePanel,playing)==0x38 && offsetof(SequencePanel,activeGroup)==0x48 && offsetof(SequencePanel,message)==0x4C && offsetof(SequencePanel,paused)==0x50);
MENU_ASSERT(SpecialPanel_fields,offsetof(SpecialPanel,mode)==0x14 && offsetof(SpecialPanel,resourcesLoaded)==0xC);
MENU_ASSERT(DemoPanel_fields,offsetof(DemoPanel,active)==0x0 && offsetof(DemoPanel,state)==0x4 && offsetof(DemoPanel,busy)==0x8 && offsetof(DemoPanel,resourcesLoaded)==0xC && offsetof(DemoPanel,visible)==0x10 && offsetof(DemoPanel,blink)==0x14 && offsetof(DemoPanel,selection)==0x20 && offsetof(DemoPanel,message)==0x24 && offsetof(DemoPanel,fading)==0x18 && offsetof(DemoPanel,overlayFading)==0x2C);
MENU_ASSERT(MenuControl_fields,offsetof(MenuControl,mode)==0x0 && offsetof(MenuControl,state)==0x4 && offsetof(MenuControl,timer)==0x8 && offsetof(MenuControl,drawMode)==0xC);
MENU_ASSERT(ChoiceStep_fields,offsetof(ChoiceStep,first)==0x0 && offsetof(ChoiceStep,second)==0x4 && offsetof(ChoiceStep,message)==0x8 && offsetof(ChoiceStep,duration)==0xC && offsetof(ChoiceStep,required)==0x10 && offsetof(ChoiceStep,optional)==0x14);
MENU_ASSERT(ChoiceTable_fields,offsetof(ChoiceTable,steps)==0x0 && offsetof(ChoiceTable,count)==0x4);
MENU_ASSERT(ChoiceState_fields,offsetof(ChoiceState,prompt)==0x0 && offsetof(ChoiceState,index)==0x4);
MENU_ASSERT(CharacterChoice_fields,offsetof(CharacterChoice,character)==0x0 && offsetof(CharacterChoice,variant)==0x4);
MENU_ASSERT(DemoPreset_fields,offsetof(DemoPreset,stage)==0x0 && offsetof(DemoPreset,player1)==0x4 && offsetof(DemoPreset,player2)==0x8);
MENU_ASSERT(TitleDemoPreset_fields,offsetof(TitleDemoPreset,stage)==0x0 && offsetof(TitleDemoPreset,mission)==0x4 && offsetof(TitleDemoPreset,player1)==0x8 && offsetof(TitleDemoPreset,player2)==0xC);
MENU_ASSERT(MatchPreset_fields,offsetof(MatchPreset,stage)==0x0 && offsetof(MatchPreset,player1)==0x4 && offsetof(MatchPreset,player2)==0x8 && offsetof(MatchPreset,mode)==0xC);
MENU_ASSERT(StageChoice_fields,offsetof(StageChoice,stage)==0x0 && offsetof(StageChoice,mode)==0xC);
MENU_ASSERT(MenuResource_fields,offsetof(MenuResource,enabled)==0x0 && offsetof(MenuResource,load)==0x4 && offsetof(MenuResource,unload)==0x8);
MENU_ASSERT(PlayerChoices_fields,offsetof(PlayerChoices,selection)==0x11 && offsetof(PlayerChoices,enabled)==0x13);
MENU_ASSERT(CardPanel_fields,offsetof(CardPanel,state10)==0x10);
MENU_ASSERT(StorySelection_fields,offsetof(StorySelection,value)==0x58);
MENU_ASSERT(Sa2GameState_fields,offsetof(Sa2GameState,demoMode)==0x0 && offsetof(Sa2GameState,demoIndex)==0x1 && offsetof(Sa2GameState,mode)==0xF && offsetof(Sa2GameState,language)==0x11 && offsetof(Sa2GameState,TWO_PLAYER)==0x1E && offsetof(Sa2GameState,mission)==0x1F && offsetof(Sa2GameState,playMode)==0x20 && offsetof(Sa2GameState,missionIndex)==0x23 && offsetof(Sa2GameState,numberDepthMode)==0x3A && offsetof(Sa2GameState,cardState)==0x47 && offsetof(Sa2GameState,special)==0x55 && offsetof(Sa2GameState,stageEntryMode)==0x57 && offsetof(Sa2GameState,resetFlag)==0x59 && offsetof(Sa2GameState,transition)==0x5B && offsetof(Sa2GameState,lives)==0x64 && offsetof(Sa2GameState,menuRepeat)==0x74 && offsetof(Sa2GameState,stageFrameCount)==0x7C && offsetof(Sa2GameState,menuNextState)==0x84);
MENU_ASSERT(SaveState_fields,offsetof(SaveState,header.selections)==0xA && offsetof(SaveState,header.emblemCount)==0xD && offsetof(SaveState,progress.flgBoss)==0x348D);
MENU_ASSERT(MUSIC_WORK_fields,offsetof(MUSIC_WORK,handle)==0x10);
MENU_ASSERT(game_extent,sizeof(Sa2GameState)==0xF0);
#undef MENU_ASSERT

/* Expanded consumed fields retain the existing128-byte player-choice record. */
size_assert(PlayerChoices,0x80);
static_assert(offsetof(PlayerChoices,active)==0x0);
static_assert(offsetof(PlayerChoices,state)==0x4);
static_assert(offsetof(PlayerChoices,busy)==0x8);
static_assert(offsetof(PlayerChoices,resourcesLoaded)==0xC);
static_assert(offsetof(PlayerChoices,spriteSetByte)==0x10);
static_assert(offsetof(PlayerChoices,spriteSet)==0x10);
static_assert(offsetof(PlayerChoices,selection)==0x11);
static_assert(offsetof(PlayerChoices,enabled)==0x13);
static_assert(offsetof(PlayerChoices,firstSelected)==0x18);
static_assert(offsetof(PlayerChoices,firstMoving)==0x20);
static_assert(offsetof(PlayerChoices,secondSelected)==0x28);
static_assert(offsetof(PlayerChoices,secondMoving)==0x30);
static_assert(offsetof(PlayerChoices,toggle)==0x38);
static_assert(offsetof(PlayerChoices,flag39)==0x39);
static_assert(offsetof(PlayerChoices,flag3A)==0x3A);
static_assert(offsetof(PlayerChoices,thirdSelected)==0x3C);
static_assert(offsetof(PlayerChoices,thirdMoving)==0x44);
static_assert(offsetof(PlayerChoices,detail)==0x4C);
static_assert(offsetof(PlayerChoices,pairChoices)==0x4D);
static_assert(offsetof(PlayerChoices,flag53)==0x53);
static_assert(offsetof(PlayerChoices,counters)==0x54);
static_assert(offsetof(PlayerChoices,fourthSelected)==0x58);
static_assert(offsetof(PlayerChoices,fourthMoving)==0x60);
static_assert(offsetof(PlayerChoices,navigation)==0x68);
static_assert(offsetof(PlayerChoices,customEnabled)==0x69);
static_assert(offsetof(PlayerChoices,characters)==0x6A);
static_assert(offsetof(PlayerChoices,updateNavigation)==0x7E);

#endif

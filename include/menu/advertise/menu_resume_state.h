#ifndef ADVERTISE_MENU_RESUME_STATE_H
#define ADVERTISE_MENU_RESUME_STATE_H

#include <include/menu/advertise/character_panel.h>
#include <include/menu/advertise/menu_choice.h>
#include <samt/core.h>
#include <stddef.h>

/* The native snapshot routines transfer these entire records. Opaque words
 * retain menu data whose meaning has not been recovered yet. They are part of
 * the saved records, rather than synthetic space before an accessed field. */
typedef struct AudioStream AudioStream;
typedef struct
{
  int active;
  int savedRowControl;
  int opacityChanging;
  int savedRowControlTail;
  s8 selected;
  s8 count;
} SoundGroup;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  int blink;
  u32 savedTitleTail;
} TitlePanel;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  int show;
  int savedMapTransitionControl;
  int inputBusy;
  u32 mapPageControlWords[2];
  int selectionEnabled;
  int cursorEnabled;
  u32 gridMotionControlWords[2];
  int detailEnabled;
  int rankPanelSelectionEnabled;
  u32 stageSummaryControlWords[6];
  int missionEnabled;
  int missionCursor;
  u32 missionMotionControlWords[2];
  s8 missionCount;
  s8 mission;
  u8 missionSelectionAlignment[2];
  s8 stage;
} StoryPanel;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  s8 language;
  u8 playerChoiceBytes[7];
  int visible;
  u32 backgroundMotionControlWords[3];
  int playerVisible;
  int playerState;
  u32 playerMotionControlWords[2];
  s8 player;
  s8 playerHint1;
  s8 playerHint2;
  int typeVisible;
  int typeState;
  u32 typeMotionControlWords[2];
  s8 type;
  union
  {
    s8 types[5][2];
    struct
    {
      s8 characters[3][2];
      s8 typeHint;
    } hints;
  } selection;
  int stageVisible;
  int stageState;
  u32 stageMotionControlWords[2];
  s8 stage;
  s8 stageUnlock;
  s8 stages[10][2];
  s8 stageHint;
} VersusPanel;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  int show;
  u32 iconFadeControlWords[3];
  int command;
  int ready;
  u8 iconRotationControlBytes[8];
  s8 selected;
  u8 inputEnabled;
  int message;
  u32 overlayFadeControlWords[3];
  int countdown;
} ModePanel;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  int visible;
  int bright;
  int opacityChanging;
  int savedFadeControlTail;
  int groupsVisible;
  int playing;
  int verticalPositionChanging;
  int savedModelControlTail;
  SoundGroup groups[7];
  s8 hints;
} SoundPanel;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  u32 selectedCourse;
  s8 mode;
} SpecialPanel;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  int show;
  u32 modelFadeControlWords[3];
  int duration;
  int menuEnabled;
  u32 labelFadeControlWords[3];
  int group;
  int playing;
  u32 slideMotionControlWords[3];
  int activeGroup;
  int message;
  int paused;
  u32 assetLoadFlagWords[2];
} SequencePanel;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  int visible;
  int blink;
  int fading;
  int savedTitleFadeTail;
  int selection;
  int message;
  u32 savedOverlayControl;
  int overlayFading;
  u32 savedOverlayControlTail;
} DemoPanel;

typedef struct
{
  union {
      int mode;
      int menu;
  };
  int state;
  int timer;
  union {
      int drawMode;
      int drawModeWord;
  };
} MenuControl;
size_assert(MenuControl, 0x10);
extern MenuControl advertise_menu_sequence_control_menu_control;

typedef struct
{
  int first;
  int second;
  int message;
  int duration;
  int required;
  int optional;
} ChoiceStep;

typedef struct
{
  ChoiceStep *steps;
  int count;
} ChoiceTable;

typedef struct
{
  int prompt;
  int index;
} ChoiceState;

typedef struct
{
  int character;
  int variant;
} CharacterChoice;

typedef struct
{
  int stage;
  int player1;
  int player2;
} DemoPreset;

typedef struct
{
  int stage;
  int mission;
  int player1;
  int player2;
} TitleDemoPreset;

typedef struct
{
  int stage;
  int player1;
  int player2;
  int mode;
} MatchPreset;

typedef struct
{
  int stage;
  int defaultCharacters[2];
  int mode;
} StageChoice;

typedef struct
{
  int enabled;
  void (*load)(void);
  void (*unload)(void);
} MenuResource;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
} MenuRecord10;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  u32 persisted[1];
} MenuRecord14;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  u32 persisted[3];
} MenuRecord1C;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  u32 persisted[18];
} MenuRecord58;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  u32 persisted[31];
} MenuRecord8C;

typedef MenuChoicePanel MenuRecordA0;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  u32 persisted[50];
} MenuRecordD8;

extern MenuRecordD8 advertise_ring_menu_state_menu_record_d8;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  u32 persisted[59];
} MenuRecordFC;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  u32 persisted[97];
} MenuRecord194;

typedef struct
{
  int active;
  int state;
  int busy;
  int resourcesLoaded;
  u32 persisted[525];
} MenuRecord844;

typedef struct
{
  TitlePanel state00;
  MenuRecordA0 state01;
  StoryPanel state02;
  CharacterPanel state03;
  VersusPanel state04;
  MenuRecordA0 state05;
  MenuRecord1C state06;
  MenuRecord14 state07;
  MenuRecordD8 state08;
  ModePanel state09;
  SoundPanel state10;
  MenuRecord10 state11;
  MenuRecord844 state12;
  MenuRecord8C state13;
  MenuRecord10 state14;
  SpecialPanel state15;
  SequencePanel state16;
  MenuRecord14 state17;
  MenuRecordFC state18;
  MenuRecord194 state19;
  DemoPanel state20;
  MenuRecord58 state21;
} MenuSnapshot;

typedef struct
{
  TitlePanel *state00;
  MenuRecordA0 *state01;
  StoryPanel *state02;
  CharacterPanel *state03;
  VersusPanel *state04;
  MenuRecordA0 *state05;
  MenuRecord1C *state06;
  MenuRecord14 *state07;
  MenuRecordD8 *state08;
  ModePanel *state09;
  SoundPanel *state10;
  MenuRecord10 *state11;
  MenuRecord844 *state12;
  MenuRecord8C *state13;
  MenuRecord10 *state14;
  SpecialPanel *state15;
  SequencePanel *state16;
  MenuRecord14 *state17;
  MenuRecordFC *state18;
  MenuRecord194 *state19;
  DemoPanel *state20;
  MenuRecord58 *state21;
} MenuStatePointers;

enum { MENU_RESUME_STORAGE_SIZE = 0x4800 };

/* The storage survives overlay changes. Advertise saves its typed records
 * at the start of this fixed-capacity area. */
typedef union
{
  struct
  {
    int nextMenu;
    MenuSnapshot snapshot;
  };
  u8 storage[MENU_RESUME_STORAGE_SIZE];
} MenuResumeState;

size_assert(MenuResumeState, MENU_RESUME_STORAGE_SIZE);
extern MenuResumeState advertiseMenuResumeState;

#endif

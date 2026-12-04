/* Shared Chao race records and stage/menu control APIs.
 * Definitions are owned here; implementation-only runtime dependencies stay private.
 */
#ifndef SA2B_CHAO_AL_RUNTIME_API_H
#define SA2B_CHAO_AL_RUNTIME_API_H
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <samt/sonic/chao/al_stage.h>
#include <stddef.h>

typedef struct
{
  f32 base;
  f32 variation;
} ChaoPresetFloatRange;
typedef struct
{
  u16 base;
  u16 variation;
} ChaoPresetSkillRange;
typedef struct ChaoRacePreset
{
  u8 name_index;
  u8 type;
  u8 eyes;
  u8 mouth;
  u8 icon;
  u8 appearance_slot5;
  u8 headgear;
  u8 hide_feet;
  u8 medal;
  u8 color;
  u8 jewel;
  u8 appearance_mode; /* Sets monotone and shiny together and selects the animal-part override. */
  u8 animal_parts_mode;
  ChaoPresetFloatRange horizontal;
  ChaoPresetFloatRange vertical;
  ChaoPresetFloatRange alignment;
  ChaoPresetFloatRange growth;
  u16 skill_mode;
  u32 skill_total;
  ChaoPresetSkillRange skill[7];
} ChaoRacePreset;
typedef ChaoRacePreset AL_INITIAL_PARAMETERS;
typedef struct chao_race_choice_gc
{
  signed int opponent_preset;
  signed int courseEnvironment;
  signed int course;
  signed int cameraCourse;
  signed int prizeToyIndex;
} CHAO_RACE_CHOICE_GC;
typedef CHAO_RACE_CHOICE_GC Choice;

typedef struct RaceOpponentSelection
{
  int fixedOrder;
  int previewOpponent;
  int preset[7];
} RaceOpponentSelection;
/* Contiguous race preset and opponent tables, including both name lists. */
typedef struct ChaoRaceData {
    ChaoRacePreset preset[115];
    RaceOpponentSelection beginner[4][3];
    RaceOpponentSelection challenge[6][5];
    RaceOpponentSelection jewel[12];
    RaceOpponentSelection hero[4];
    RaceOpponentSelection dark[16];
    u8 namesJapanese[10][8];
    u8 namesOther[10][8];
} ChaoRaceData;
typedef struct ChaoRacePresetTables {
    ChaoRacePreset preset[115];
    RaceOpponentSelection beginner[4][3];
    RaceOpponentSelection challenge[6][5];
} ChaoRacePresetTables;

typedef struct ChaoRaceDarkRoster {
    RaceOpponentSelection opponents[16];
    u8 namesJapanese[10][8];
    u8 namesOther[10][8];
} ChaoRaceDarkRoster;

extern ChaoRacePresetTables RaceOpponentPresets;
extern RaceOpponentSelection RaceJewelOpponentSelections[12];
extern RaceOpponentSelection RaceHeroOpponentSelections[4];
extern ChaoRaceDarkRoster RaceDarkOpponentRoster;

typedef AL_RECORD RaceRecord;
typedef struct
{
  u8 minutes;
  u8 seconds;
  u8 frames;
} CHAO_RACE_TIME_GC;
typedef CHAO_RACE_TIME_GC RaceTime;

extern CHAO_RACE_CHOICE_GC RaceBeginnerCourseChoices[4][3];
extern CHAO_RACE_CHOICE_GC RaceChallengeCourseChoices[6][5];
extern CHAO_RACE_CHOICE_GC RaceJewelCourseChoices[12];
extern CHAO_RACE_CHOICE_GC RaceHeroCourseChoices[4];
extern CHAO_RACE_CHOICE_GC RaceDarkCourseChoices[4];

Choice *AL_GetRaceResultChoice(void);
void AL_GetRaceTime(RaceTime *time);
void AL_AdvanceRaceTime(void);
void AL_ResetRaceTime(void);
void AL_SetRaceRecord(int index, RaceRecord *record);
void AL_CopyRaceRecord(int index, RaceRecord *record);
void AL_SetRaceUnlockedLevel(int event, int level);
int AL_GetRaceUnlockedLevel(int event);
void AL_SetRaceCompletedLevel(int event, int level);
int AL_GetRaceCompletedLevel(int event);
int AL_GetRaceResult(void);
void AL_SetRaceResult(int value);
int AL_GetRaceState(void);
void AL_SetRaceState(int value);
int AL_GetRaceMode(void);
void AL_SetRaceMode(int value);
int AL_GetRaceLaneStatus(int lane);
void AL_CommitRaceCategory(int lane);
void AL_UnlockRaceMenuEntry(int lane);
int AL_IsRaceEnabled(void);
RACE_SAVE_INFO *AL_GetRaceSaveSnapshot(void);
void AL_InitRaceContext(void);
void AL_SetRaceOpponentRoster(void);
void AL_BuildRaceRosterFromPreset(RaceOpponentSelection *selection);
void AL_BuildChallengeRaceRoster(RaceOpponentSelection *selection);
void AL_BuildBeginnerRaceRoster(RaceOpponentSelection *selection);
void AL_CreateRaceOpponentParam(CHAO_SAVE_INFO *save, const AL_INITIAL_PARAMETERS *initial);

void AL_ChangeStage(eCHAO_STAGE_NUMBER next);

size_assert(CHAO_RACE_TIME_GC, 3);
size_assert(ChaoRacePreset, 0x54);
static_assert(offsetof(ChaoRacePreset, horizontal) == 0x10);
static_assert(offsetof(ChaoRacePreset, skill_mode) == 0x30);
static_assert(offsetof(ChaoRacePreset, skill_total) == 0x34);
static_assert(offsetof(ChaoRacePreset, skill) == 0x38);
size_assert(RaceOpponentSelection, 0x24);
static_assert(offsetof(RaceOpponentSelection, preset) == 8);
size_assert(ChaoRaceData, 0x30C4);
static_assert(offsetof(ChaoRaceData, beginner) == 0x25BC);
static_assert(offsetof(ChaoRaceData, challenge) == 0x276C);
static_assert(offsetof(ChaoRaceData, jewel) == 0x2BA4);
static_assert(offsetof(ChaoRaceData, hero) == 0x2D54);
static_assert(offsetof(ChaoRaceData, dark) == 0x2DE4);
static_assert(offsetof(ChaoRaceData, namesJapanese) == 0x3024);
static_assert(offsetof(ChaoRaceData, namesOther) == 0x3074);
size_assert(CHAO_RACE_CHOICE_GC, 0x14);
/* Hat kind stored in the Chao parameter body. */
void AL_SetObakeHead(task *task, s32 value);

#endif

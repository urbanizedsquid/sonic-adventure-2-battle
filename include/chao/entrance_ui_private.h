/* Entrance menu and widget records. */
#ifndef ENTRANCE_UI_PRIVATE_H
#define ENTRANCE_UI_PRIVATE_H
#include <sa2b_types.h>
#include <chao/entrance_atlas_frames.h>
#include <samt/core.h>
#include <samt/ninja/ninja.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <include/chao/shared/al_parameter_display.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmath.h>
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>
#include <MAIN/message_widgets.h>
#include <include/chao/shared/al_chao_info.h>
#include <include/chao/shared/al_runtime_api.h>
#include <include/chao/shared/al_select_menu.h>

typedef struct EntranceWidgetWork48
{
  s8 mode;
  s8 smode;
  u8 id;
  u8 btimer;
  s16 flag;
  u16 wtimer;
  union
  {
    Angle3 ang;
    struct
    {
      s32 value08;
      s16 value0C;
      s16 value0E;
      s16 value10;
      s16 value12;
    } counters;
    s8 bytes08[12];
  };
  NJS_POINT3 pos;
  NJS_VECTOR scl;
  colliwk *cwp;
} EntranceWidgetWork48;

typedef struct EntranceWidgetWork
{
  s8 mode;
  s8 smode;
  u8 id;
  u8 btimer;
  s16 flag;
  u16 wtimer;
  union
  {
    Angle3 ang;
    struct
    {
      s32 value08;
      s16 value0C;
      s16 value0E;
      s16 value10;
      s16 value12;
    } counters;
    s8 bytes08[12];
  };
  NJS_POINT3 pos;
  NJS_VECTOR scl;
  colliwk *cwp;
  union
  {
    s32 frameIndex;
    s16 opacity;
  };
  union
  {
    s32 notified;
    task *preview;
  };
} EntranceWidgetWork;

typedef struct EntranceWidgetWork52
{
  s8 mode;
  s8 smode;
  u8 id;
  u8 btimer;
  s16 flag;
  u16 wtimer;
  union
  {
    Angle3 ang;
    struct
    {
      s32 value08;
      u16 value0C;
      /* Menu grid entries and the expanding frame share these two slots. */
      union {
        s16 value0E;
        u16 height;
      };
      union {
        s16 value10;
        u16 targetHeight;
      };
      s16 value12;
    } counters;
    s8 bytes08[12];
  };
  NJS_POINT3 pos;
  NJS_VECTOR scl;
  colliwk *cwp;
  union
  {
    s32 frameIndex;
    s16 opacity;
  };
} EntranceWidgetWork52;

typedef struct EntranceMessageItem
{
  s8 id;
  u8 segments;
} EntranceMessageItem;

typedef struct EntranceMessageWork
{
  s8 mode;
  s8 smode;
  u8 id;
  u8 btimer;
  s16 flag;
  u16 wtimer;
  s8 current;
  u8 interrupted;
  u8 entryCount;
  u8 delay;
  EntranceMessageItem messages[4];
  NJS_POINT3 pos;
  NJS_VECTOR scl;
  colliwk *cwp;
  s16 opacity;
} EntranceMessageWork;

typedef struct
{
  s32 angle;
  s32 scaleAngle;
  f32 x;
  f32 y;
  f32 vx;
  f32 vy;
  s32 pulse;
} EntranceCursorMotion;

typedef struct EntranceMenuManager
{
  int animation_busy;
  int transition;
  int page;
  int menu_exit_row;
  int garden_exit_row;
  int pageInitializationWord;
  int initialized;
  int column_count;
  int left_count;
  int right_count;
  int selectionCountTailFirst;
  int selectionCountTailSecond;
  int column;
  int row;
  int previous_column;
  int previous_row;
  int exit_row;
  u8 previewTaskPrefix[4];
  task *previewChao;
  task *cursorPreview;
  u8 previewTaskStateTail[0x98];
  task *controllerTask;
  task *taskEC;
  task *fadeTask;
  task *taskF4;
  task *taskF8;
  task *taskFC;
  u8 menuManagerTail[0x14];
} EntranceMenuManager;

typedef EntranceMenuManager EntranceMenuState;

void AL_EntranceExitRowExec(task *tp);
void AL_EntranceExitRowDisp(task *tp);
void AL_EntranceExitRowDest(task *tp);
void AL_EntranceCreateExitRow(task *tp, f32 x, f32 y, s32 mode);
void AL_EntranceSelectionButtonExec(task *tp);
void AL_EntranceSelectionButtonDisp(task *tp);
void AL_EntranceSelectionButtonDest(task *tp);
void AL_EntranceCreatePrimarySelectionButton(task *parent, f32 x, f32 y);
void AL_EntranceCreateSecondarySelectionButton(task *parent, f32 x, f32 y);
void AL_EntranceCategoryGridExecutor(task *tp);
void AL_EntranceCategoryGridDisplay(task *tp);
void AL_EntranceCategoryGridDestroy(task *tp);
void AL_EntranceCreateCategoryGrid(task *parent);
void AL_EntranceCreateBeginnerRaceMenu(task *parent);
void AL_EntranceCreateJewelRaceMenu(task *parent);
void AL_EntranceCreateChallengeRaceMenu(task *parent);
void AL_EntranceCreateHeroRaceMenu(task *parent);
void AL_EntranceCreateDarkRaceMenu(task *parent);
void AL_EntranceCreatePartyRaceMenu(task *parent);
void AL_EntranceOpponentGridExecutor(task *tp);
void AL_EntranceOpponentGridDisplay(task *tp);
void AL_EntranceOpponentGridDestroy(task *tp);
void AL_EntranceCreateOpponentGrid(task *parent);
void AL_EntranceCategoryTextExecutor(task *tp);
void AL_EntranceCategoryTextDisplay(task *tp);
void AL_EntranceCategoryTextDestroy(task *tp);
void AL_EntranceCreateCategoryText(task *parent);
void AL_EntranceRaceCategoryTileExec(task *tp);
void AL_EntranceRaceCategoryTileDisp(task *tp);
void AL_EntranceRaceCategoryTileDest(task *tp);
void AL_EntranceCreateJewelRaceCategoryTiles(task *parent);
void AL_EntranceCreateBeginnerRaceCategoryTiles(task *parent);
void AL_EntranceRaceLevelListExec(task *tp);
void AL_EntranceJewelRaceLevelListDisp(task *tp);
void AL_EntranceBeginnerRaceLevelListDisp(task *tp);
void AL_EntranceRaceLevelListDest(task *tp);
void AL_EntranceCreateJewelRaceLevelList(task *parent);
void AL_EntranceCreateBeginnerRaceLevelList(task *parent);
void AL_EntranceCourseHeadingExecutor(task *tp);
void AL_EntranceCourseHeadingDisplay(task *tp);
void AL_EntranceCourseHeadingDestroy(task *tp);
void AL_EntranceCreateCourseHeading(task *parent);
void AL_EntranceCreateBeginnerHeading(task *parent);
void AL_EntranceCreateJewelHeading(task *parent);
void AL_EntranceDrawAtlasSprite(NJS_SPRITE *sprite, s32 index, f32 size);
void AL_EntranceChaoRecordPanelExecutor(task *tp);
void AL_EntranceChaoRecordPanelDisplay(task *tp);
void AL_EntranceChaoRecordPanelDestroy(task *tp);
void AL_EntranceCreateChaoRecordPanel(task *parent, f32 x, f32 y);
void AL_EntranceRefreshCursorRecordChao(task *tp);
void AL_EntranceCursorRecordPanelExecutor(task *tp);
void AL_EntranceCursorRecordPanelDisplay(task *tp);
void AL_EntranceCursorRecordPanelDestroy(task *tp);
void AL_EntranceCreateCursorRecordPanel(task *parent, f32 x, f32 y);
void AL_EntranceChaoNamePanelExecutor(task *tp);
void AL_EntranceChaoNamePanelDisplay(task *tp);
void AL_EntranceChaoNamePanelDestroy(task *tp);
void AL_EntranceCreateChaoNamePanel(task *parent, f32 x, f32 y);
void AL_EntranceOpponentPreviewExecutor(task *tp);
void AL_EntranceOpponentPreviewDisplay(task *tp);
void AL_EntranceOpponentPreviewDestroy(task *tp);
void AL_EntranceCreateOpponentPreview(task *parent, f32 x, f32 y);
void AL_EntranceRaceMapWidgetExec(task *tp);
void AL_EntranceRaceMapWidgetDisp(task *tp);
void AL_EntranceRaceMapWidgetDest(task *tp);
void AL_EntranceCreateRaceMapWidget(task *parent, f32 x, f32 y);
void AL_EntranceRaceInfoPanelExec(task *tp);
void AL_EntranceRaceInfoPanelDisp(task *tp);
void AL_EntranceRaceInfoPanelDest(task *tp);
void AL_EntranceCreateRaceInfoPanel(task *parent);
void AL_EntranceMessageDisplay(task *tp);
void AL_EntranceMessageDestroy(task *tp);
void AL_EntranceMessageExecutor(task *tp);
void AL_EntranceCreateMessageWindow(task *parent, u16 delay);
void AL_EntranceSetSingleMessage(s8 messageId);
void AL_EntranceAppendMessage(u8 messageId);
void AL_EntranceSetMessageWithSegments(s8 messageId, u8 segments);
void AL_EntranceRaceModeRowDisplay(task *tp);
void AL_EntranceRaceModeRowDestroy(task *tp);
void AL_EntranceRaceModeRowExecutor(task *tp);
void AL_EntranceCreateRaceModeRow(task *parent, s32 entry, s32 row);
void AL_EntranceCreateRaceModeRows(task *parent);
void AL_EntranceDrawUpperPageBanner(task *tp, s32 delayed);
void AL_EntranceUpperPageBannerDisplay(task *tp);
void AL_EntranceUpperPageBannerDisplayDelayed(task *tp);
void AL_EntranceUpperPageBannerDestroy(task *tp);
void AL_EntranceUpperPageBannerExecutor(task *tp);
void AL_EntranceCreateUpperPageBanner(task *parent, u16 delay);
void AL_EntranceDrawLowerPageBanner(task *tp, s32 delayed);
void AL_EntranceLowerPageBannerDisplay(task *tp);
void AL_EntranceLowerPageBannerDisplayDelayed(task *tp);
void AL_EntranceLowerPageBannerDestroy(task *tp);
void AL_EntranceLowerPageBannerExecutor(task *tp);
extern EntranceMenuState *EntranceMenuCurrentState;
extern NJS_TEXLIST ChaostgentranceAlEntranceTransferWidgetsTextureList;
extern const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_01[156];
extern void constant_material_set(f32, f32, f32, f32);
extern void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
extern NJS_TEXLIST texlist_al_ent_title_j_tex;
extern const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_03[18];
extern NJS_TEXLIST texlist_al_ent_title_e_tex;
extern const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_05[16];
extern int ChaostgentranceAlEntranceMenuSignedWordValues[7];

extern s32 AdjustAngle(s32, s32, s32);
extern NJS_TEXLIST texlist_al_ent_char_j_tex;
extern const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_04[37];
extern NJS_TEXLIST texlist_al_ent_char_e_tex;
extern const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_06[41];
extern f32 ChaostgentranceAlEntranceMessagesFloatValue;
extern MENU_TEXT *EntranceMessageResource;
extern const char *AL_GetMessageResourceText(s32);
extern MENU_TEXT *AL_CreateMeasuredMessageWindow(const char *, u16 *, u16 *);
extern u16 ChaostgentranceAlEntranceMessagesUnsignedShortStorage_01;
extern u16 ChaostgentranceAlEntranceMessagesUnsignedShortStorage_02;
extern void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *, int, int);
extern u32 ChaostgentranceAlEntranceMessagesUnsignedWordStorage;
extern u16 ChaostgentranceAlEntranceMessagesUnsignedShortStorage_03;
extern f32 ChaostgentranceAlEntranceMenuBankFloatValue_01;
extern f32 ChaostgentranceAlEntranceMenuBankFloatValue_02;
extern void AL_DrawParameterName(const u8 *text, f32 x, f32 y, f32 width, f32 height, s32 alignX, s32 alignY, AL_PARAMETER_COLOR color);
extern AL_PARAMETER_COLOR ChaostgentranceAlEntranceMenuBankAlParameterColor_01;
extern MENU_TEXT *EntranceMenuMessageQueue;
extern s32 ChaostgentranceAlEntranceMenuBankSignedWordValues_01[12];
extern u16 ChaostgentranceAlEntranceMenuUnsignedShortStorage_01;
extern u16 ChaostgentranceAlEntranceMenuUnsignedShortStorage_02;
extern s32 ChaostgentranceAlEntranceMenuBankSignedWordValues_02[4];
extern s32 ChaostgentranceAlEntranceMenuBankSignedWordValues_03[4];
extern int chaoRaceMode3Choices[][5];
extern int chaoRaceMode4Choices[][5];
extern NJS_TEXLIST texlist_al_ent_rival_tex;
extern const NJS_TEXANIM ChaostgentranceAlEntranceWidgetRenderTextureAnimationValues_02[20];

/* Selector records use five native signed words; course is the third word. */
void AL_ProjectQuadPoint(const NJS_POINT3 *, NJS_POINT3 *);
extern AL_PARAMETER_COLOR ChaostgentranceAlEntranceMenuBankAlParameterColor_02;
extern CHAO_SAVE_INFO ChaostgentranceAlEntranceWidgetRenderChaoSaveInfo;
extern NJS_TEXLIST texlist_al_race_map_tex;
extern NJS_TEXANIM ChaostgentranceAlEntranceMenuBankTextureAnimationValues[];

/* Entrance module APIs used by the registered menu manager. */
void AL_EntranceRestoreSelectedChao(void);
void AL_EntranceCreateMenuFade(task *parent);
void AL_EntranceCreateLowerPageBanner(task *parent, u16 delay);
void ALO_EntranceElevatorStart(void);
extern char AL_EntranceMenuManagerExecutorTaskName[];

size_assert(EntranceWidgetWork48, 48);
size_assert(EntranceWidgetWork, 56);
size_assert(EntranceWidgetWork52, 52);
size_assert(EntranceCursorMotion, 28);
size_assert(EntranceMessageWork, 52);
size_assert(EntranceMenuManager, 276);
size_assert(ChaoRacePreset, 84);
size_assert(RaceOpponentSelection, 36);
size_assert(CHAO_RACE_CHOICE_GC, 20);
size_assert(EntranceAtlasFrames, 100);
static_assert(OFFSET_OF(EntranceWidgetWork, pos) == 0x14);
static_assert(OFFSET_OF(EntranceWidgetWork, preview) == 0x34);
static_assert(OFFSET_OF(EntranceMenuManager, controllerTask) == 0xe8);
static_assert(OFFSET_OF(ChaoRacePreset, skill) == 0x38);
static_assert(OFFSET_OF(ChaoRaceData, jewel) == 0x2ba4);
static_assert(OFFSET_OF(ChaoRaceData, hero) == 0x2d54);
static_assert(OFFSET_OF(ChaoRaceData, dark) == 0x2de4);
static_assert(OFFSET_OF(EntranceAtlasFrames, cursor) == 0x10);
static_assert(OFFSET_OF(EntranceAtlasFrames, leftOptions) == 0x2c);
static_assert(OFFSET_OF(EntranceAtlasFrames, rightOptions) == 0x3c);
/* Guard the consumed task, menu and transfer views independently of their
 * constructors. Native fn_60_5287C allocates 0x68 bytes for transfer selection;
 * its readers use cursor column/row at +28/+2C and garden state at +30/+3C.
 * Race and transfer records come from their canonical Chao owners. */
size_assert(AL_SELECT_CURSOR, 0x10);
size_assert(AL_SELECT_GARDEN_TAB, 0xC);
size_assert(AL_SELECT_MENU, 0x68);
size_assert(ChaoPresetFloatRange, 0x8);
size_assert(ChaoPresetSkillRange, 0x4);
size_assert(ChaoRaceData, 0x30C4);
size_assert(EntranceMessageItem, 0x2);

static_assert(OFFSET_OF(EntranceWidgetWork48, mode) == 0x0);
static_assert(OFFSET_OF(EntranceWidgetWork48, smode) == 0x1);
static_assert(OFFSET_OF(EntranceWidgetWork48, id) == 0x2);
static_assert(OFFSET_OF(EntranceWidgetWork48, btimer) == 0x3);
static_assert(OFFSET_OF(EntranceWidgetWork48, flag) == 0x4);
static_assert(OFFSET_OF(EntranceWidgetWork48, wtimer) == 0x6);
static_assert(OFFSET_OF(EntranceWidgetWork48, ang) == 0x8);
static_assert(OFFSET_OF(EntranceWidgetWork48, counters.value0C) == 0xC);
static_assert(OFFSET_OF(EntranceWidgetWork48, counters.value0E) == 0xE);
static_assert(OFFSET_OF(EntranceWidgetWork48, counters.value10) == 0x10);
static_assert(OFFSET_OF(EntranceWidgetWork48, counters.value12) == 0x12);
static_assert(OFFSET_OF(EntranceWidgetWork48, pos) == 0x14);
static_assert(OFFSET_OF(EntranceWidgetWork48, scl) == 0x20);
static_assert(OFFSET_OF(EntranceWidgetWork48, cwp) == 0x2C);

static_assert(OFFSET_OF(EntranceWidgetWork52, mode) == 0x0);
static_assert(OFFSET_OF(EntranceWidgetWork52, smode) == 0x1);
static_assert(OFFSET_OF(EntranceWidgetWork52, id) == 0x2);
static_assert(OFFSET_OF(EntranceWidgetWork52, btimer) == 0x3);
static_assert(OFFSET_OF(EntranceWidgetWork52, flag) == 0x4);
static_assert(OFFSET_OF(EntranceWidgetWork52, wtimer) == 0x6);
static_assert(OFFSET_OF(EntranceWidgetWork52, ang) == 0x8);
static_assert(OFFSET_OF(EntranceWidgetWork52, counters.value0C) == 0xC);
static_assert(OFFSET_OF(EntranceWidgetWork52, counters.value0E) == 0xE);
static_assert(OFFSET_OF(EntranceWidgetWork52, counters.height) == 0xE);
static_assert(OFFSET_OF(EntranceWidgetWork52, counters.value10) == 0x10);
static_assert(OFFSET_OF(EntranceWidgetWork52, counters.targetHeight) == 0x10);
static_assert(OFFSET_OF(EntranceWidgetWork52, counters.value12) == 0x12);
static_assert(OFFSET_OF(EntranceWidgetWork52, pos) == 0x14);
static_assert(OFFSET_OF(EntranceWidgetWork52, scl) == 0x20);
static_assert(OFFSET_OF(EntranceWidgetWork52, cwp) == 0x2C);
static_assert(OFFSET_OF(EntranceWidgetWork52, frameIndex) == 0x30);
static_assert(OFFSET_OF(EntranceWidgetWork52, opacity) == 0x30);

static_assert(OFFSET_OF(EntranceWidgetWork, mode) == 0x0);
static_assert(OFFSET_OF(EntranceWidgetWork, smode) == 0x1);
static_assert(OFFSET_OF(EntranceWidgetWork, id) == 0x2);
static_assert(OFFSET_OF(EntranceWidgetWork, btimer) == 0x3);
static_assert(OFFSET_OF(EntranceWidgetWork, flag) == 0x4);
static_assert(OFFSET_OF(EntranceWidgetWork, wtimer) == 0x6);
static_assert(OFFSET_OF(EntranceWidgetWork, ang) == 0x8);
static_assert(OFFSET_OF(EntranceWidgetWork, counters.value0C) == 0xC);
static_assert(OFFSET_OF(EntranceWidgetWork, counters.value0E) == 0xE);
static_assert(OFFSET_OF(EntranceWidgetWork, counters.value10) == 0x10);
static_assert(OFFSET_OF(EntranceWidgetWork, counters.value12) == 0x12);
static_assert(OFFSET_OF(EntranceWidgetWork, scl) == 0x20);
static_assert(OFFSET_OF(EntranceWidgetWork, cwp) == 0x2C);
static_assert(OFFSET_OF(EntranceWidgetWork, frameIndex) == 0x30);
static_assert(OFFSET_OF(EntranceWidgetWork, opacity) == 0x30);
static_assert(OFFSET_OF(EntranceWidgetWork, notified) == 0x34);

static_assert(OFFSET_OF(AL_SELECT_CURSOR, dirty) == 0x0);
static_assert(OFFSET_OF(AL_SELECT_CURSOR, column) == 0x8);
static_assert(OFFSET_OF(AL_SELECT_CURSOR, row) == 0xC);

static_assert(OFFSET_OF(AL_SELECT_GARDEN_TAB, garden) == 0x0);
static_assert(OFFSET_OF(AL_SELECT_GARDEN_TAB, dirty) == 0x4);
static_assert(OFFSET_OF(AL_SELECT_GARDEN_TAB, selected) == 0x8);

static_assert(OFFSET_OF(AL_SELECT_MENU, kind) == 0x0);
static_assert(OFFSET_OF(AL_SELECT_MENU, manager) == 0xC);
static_assert(OFFSET_OF(AL_SELECT_MENU, exitRequested) == 0x10);
static_assert(OFFSET_OF(AL_SELECT_MENU, ready) == 0x14);
static_assert(OFFSET_OF(AL_SELECT_MENU, result) == 0x1C);
static_assert(OFFSET_OF(AL_SELECT_MENU, cursor) == 0x20);
static_assert(OFFSET_OF(AL_SELECT_MENU, cursor.dirty) == 0x20);
static_assert(OFFSET_OF(AL_SELECT_MENU, cursor.column) == 0x28);
static_assert(OFFSET_OF(AL_SELECT_MENU, cursor.row) == 0x2C);
static_assert(OFFSET_OF(AL_SELECT_MENU, gardens) == 0x30);
static_assert(OFFSET_OF(AL_SELECT_MENU, gardens[0].dirty) == 0x34);
static_assert(OFFSET_OF(AL_SELECT_MENU, gardens[0].selected) == 0x38);
static_assert(OFFSET_OF(AL_SELECT_MENU, gardens[1].garden) == 0x3C);
static_assert(OFFSET_OF(AL_SELECT_MENU, gardens[1].dirty) == 0x40);
static_assert(OFFSET_OF(AL_SELECT_MENU, gardens[1].selected) == 0x44);
static_assert(OFFSET_OF(AL_SELECT_MENU, chosen) == 0x48);
static_assert(OFFSET_OF(AL_SELECT_MENU, chosen[0].info) == 0x48);
static_assert(OFFSET_OF(AL_SELECT_MENU, chosen[0].dirty) == 0x4C);
static_assert(OFFSET_OF(AL_SELECT_MENU, chosen[3].info) == 0x60);
static_assert(OFFSET_OF(AL_SELECT_MENU, chosen[3].dirty) == 0x64);

static_assert(OFFSET_OF(ChaoPresetFloatRange, base) == 0x0);
static_assert(OFFSET_OF(ChaoPresetFloatRange, variation) == 0x4);

static_assert(OFFSET_OF(ChaoPresetSkillRange, base) == 0x0);
static_assert(OFFSET_OF(ChaoPresetSkillRange, variation) == 0x2);

static_assert(OFFSET_OF(ChaoRacePreset, name_index) == 0x0);
static_assert(OFFSET_OF(ChaoRacePreset, type) == 0x1);
static_assert(OFFSET_OF(ChaoRacePreset, eyes) == 0x2);
static_assert(OFFSET_OF(ChaoRacePreset, mouth) == 0x3);
static_assert(OFFSET_OF(ChaoRacePreset, icon) == 0x4);
static_assert(OFFSET_OF(ChaoRacePreset, appearance_slot5) == 0x5);
static_assert(OFFSET_OF(ChaoRacePreset, headgear) == 0x6);
static_assert(OFFSET_OF(ChaoRacePreset, hide_feet) == 0x7);
static_assert(OFFSET_OF(ChaoRacePreset, medal) == 0x8);
static_assert(OFFSET_OF(ChaoRacePreset, color) == 0x9);
static_assert(OFFSET_OF(ChaoRacePreset, jewel) == 0xA);
static_assert(OFFSET_OF(ChaoRacePreset, appearance_mode) == 0xB);
static_assert(OFFSET_OF(ChaoRacePreset, animal_parts_mode) == 0xC);
static_assert(OFFSET_OF(ChaoRacePreset, horizontal) == 0x10);
static_assert(OFFSET_OF(ChaoRacePreset, vertical) == 0x18);
static_assert(OFFSET_OF(ChaoRacePreset, alignment) == 0x20);
static_assert(OFFSET_OF(ChaoRacePreset, growth) == 0x28);
static_assert(OFFSET_OF(ChaoRacePreset, skill_mode) == 0x30);
static_assert(OFFSET_OF(ChaoRacePreset, skill_total) == 0x34);
static_assert(OFFSET_OF(ChaoRacePreset, skill[6]) == 0x50);

static_assert(OFFSET_OF(RaceOpponentSelection, fixedOrder) == 0x0);
static_assert(OFFSET_OF(RaceOpponentSelection, previewOpponent) == 0x4);
static_assert(OFFSET_OF(RaceOpponentSelection, preset) == 0x8);
static_assert(OFFSET_OF(RaceOpponentSelection, preset[6]) == 0x20);

static_assert(OFFSET_OF(ChaoRaceData, preset) == 0x0);
static_assert(OFFSET_OF(ChaoRaceData, beginner) == 0x25BC);
static_assert(OFFSET_OF(ChaoRaceData, challenge) == 0x276C);


static_assert(OFFSET_OF(CHAO_RACE_CHOICE_GC, opponent_preset) == 0x0);
static_assert(OFFSET_OF(CHAO_RACE_CHOICE_GC, course) == 0x8);

static_assert(OFFSET_OF(EntranceMessageItem, id) == 0x0);
static_assert(OFFSET_OF(EntranceMessageItem, segments) == 0x1);

static_assert(OFFSET_OF(EntranceMessageWork, mode) == 0x0);
static_assert(OFFSET_OF(EntranceMessageWork, smode) == 0x1);
static_assert(OFFSET_OF(EntranceMessageWork, id) == 0x2);
static_assert(OFFSET_OF(EntranceMessageWork, btimer) == 0x3);
static_assert(OFFSET_OF(EntranceMessageWork, flag) == 0x4);
static_assert(OFFSET_OF(EntranceMessageWork, wtimer) == 0x6);
static_assert(OFFSET_OF(EntranceMessageWork, current) == 0x8);
static_assert(OFFSET_OF(EntranceMessageWork, interrupted) == 0x9);
static_assert(OFFSET_OF(EntranceMessageWork, entryCount) == 0xA);
static_assert(OFFSET_OF(EntranceMessageWork, delay) == 0xB);
static_assert(OFFSET_OF(EntranceMessageWork, messages) == 0xC);
static_assert(OFFSET_OF(EntranceMessageWork, pos) == 0x14);
static_assert(OFFSET_OF(EntranceMessageWork, scl) == 0x20);
static_assert(OFFSET_OF(EntranceMessageWork, cwp) == 0x2C);
static_assert(OFFSET_OF(EntranceMessageWork, opacity) == 0x30);

static_assert(OFFSET_OF(EntranceCursorMotion, angle) == 0x0);
static_assert(OFFSET_OF(EntranceCursorMotion, scaleAngle) == 0x4);
static_assert(OFFSET_OF(EntranceCursorMotion, x) == 0x8);
static_assert(OFFSET_OF(EntranceCursorMotion, y) == 0xC);
static_assert(OFFSET_OF(EntranceCursorMotion, vx) == 0x10);
static_assert(OFFSET_OF(EntranceCursorMotion, vy) == 0x14);
static_assert(OFFSET_OF(EntranceCursorMotion, pulse) == 0x18);

static_assert(OFFSET_OF(EntranceMenuManager, animation_busy) == 0x0);
static_assert(OFFSET_OF(EntranceMenuManager, transition) == 0x4);
static_assert(OFFSET_OF(EntranceMenuManager, page) == 0x8);
static_assert(OFFSET_OF(EntranceMenuManager, menu_exit_row) == 0xC);
static_assert(OFFSET_OF(EntranceMenuManager, garden_exit_row) == 0x10);
static_assert(OFFSET_OF(EntranceMenuManager, column_count) == 0x1C);
static_assert(OFFSET_OF(EntranceMenuManager, left_count) == 0x20);
static_assert(OFFSET_OF(EntranceMenuManager, right_count) == 0x24);
static_assert(OFFSET_OF(EntranceMenuManager, column) == 0x30);
static_assert(OFFSET_OF(EntranceMenuManager, row) == 0x34);
static_assert(OFFSET_OF(EntranceMenuManager, previous_column) == 0x38);
static_assert(OFFSET_OF(EntranceMenuManager, previous_row) == 0x3C);
static_assert(OFFSET_OF(EntranceMenuManager, exit_row) == 0x40);
static_assert(OFFSET_OF(EntranceMenuManager, previewChao) == 0x48);
static_assert(OFFSET_OF(EntranceMenuManager, cursorPreview) == 0x4C);
static_assert(OFFSET_OF(EntranceMenuManager, taskEC) == 0xEC);
static_assert(OFFSET_OF(EntranceMenuManager, fadeTask) == 0xF0);
static_assert(OFFSET_OF(EntranceMenuManager, taskF4) == 0xF4);
static_assert(OFFSET_OF(EntranceMenuManager, taskF8) == 0xF8);
static_assert(OFFSET_OF(EntranceMenuManager, taskFC) == 0xFC);

static_assert(OFFSET_OF(EntranceAtlasFrames, buttons) == 0x0);
static_assert(OFFSET_OF(EntranceAtlasFrames, remaining) == 0x54);

static_assert(sizeof(((AL_SELECT_MENU *)0)->gardens[0]) == 0xC);
static_assert(sizeof(((AL_SELECT_MENU *)0)->chosen[0]) == 0x8);
static_assert(sizeof(((AL_SELECT_MENU *)0)->chosen) == 0x20);
static_assert(sizeof(((ChaoRaceData *)0)->preset[0]) == 0x54);
static_assert(sizeof(((ChaoRaceData *)0)->beginner[0]) == 0x6C);
static_assert(sizeof(((ChaoRaceData *)0)->challenge[0]) == 0xB4);
static_assert(sizeof(((ChaoRaceData *)0)->jewel[0]) == 0x24);

/* Native reads the game-mode byte through the SDK's existing byte view. */
enum { ENTRANCE_GAME_MODE_BYTE = 6 };
static_assert(OFFSET_OF(Sa2GameState, stageTransitionBytes[ENTRANCE_GAME_MODE_BYTE]) == 0x57);
#endif

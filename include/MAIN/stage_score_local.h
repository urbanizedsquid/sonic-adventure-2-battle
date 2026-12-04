#ifndef MAIN_STAGE_SCORE_LOCAL_H
#define MAIN_STAGE_SCORE_LOCAL_H
#include <MAIN/stage_status_local.h>

/* Retail initializes sixteen texture vertices across this reused draw suffix.
 * The final four vertices overlay the number descriptor and color rectangle. */
typedef struct StageScorePanelDrawRecords {
    NJS_TEXTURE_VTX quads[3][4];
    StageNumberDrawView number;
    NJS_POLYGON_VTX rectangle[4];
} StageScorePanelDrawRecords;
size_assert(StageScorePanelDrawRecords, 0x180);

typedef union StageScorePanelGeometry {
    StageScorePanelDrawRecords draw;
    NJS_TEXTURE_VTX vertices[16];
} StageScorePanelGeometry;
size_assert(StageScorePanelGeometry, 0x180);

extern NJS_TEXNAME bossResultTextureNames;
extern StageScorePanelGeometry stageScoreGeometry;
extern const char stage_status_displaytotalrings_text[];
#define STAGE_SCORE_QUADS (stageScoreGeometry.draw.quads)
#define STAGE_SCORE_NUMBER (&stageScoreGeometry.draw.number)
#define STAGE_SCORE_RECT (stageScoreGeometry.draw.rectangle)
#define STAGE_SCORE_FLOAT(offset) (*(f32 *)((u8 *)&stageScoreGeometry + ((offset) - 0x228)))
static_assert(0x228 + 3 * 4 * sizeof(NJS_TEXTURE_VTX) == 0x348);
static_assert(0x348 + sizeof(StageNumberDrawView) == 0x368);

/* Score-panel slide: signed state/offset and the two target values. */
typedef struct ResultSlideWork {
    s8 state;
    s16 offset;
    s32 first;
    s32 second;
    s32 current;
} ResultSlideWork;
size_assert(ResultSlideWork, 0x10);
static_assert(offsetof(ResultSlideWork, offset) == 2);
static_assert(offsetof(ResultSlideWork, first) == 4);
static_assert(offsetof(ResultSlideWork, second) == 8);
static_assert(offsetof(ResultSlideWork, current) == 0xC);

typedef struct StageRecordedTime {
    s32 rowAnimationIndex;
    s32 minutes;
    s32 seconds;
    u32 centiseconds;
} StageRecordedTime;
size_assert(StageRecordedTime, 0x10);
static_assert(offsetof(StageRecordedTime, minutes) == 4);
static_assert(offsetof(StageRecordedTime, seconds) == 8);
static_assert(offsetof(StageRecordedTime, centiseconds) == 0xC);
typedef struct StageRecordReveal {
    s32 visibleRows;
    s32 selected;
    s32 timer;
} StageRecordReveal;
size_assert(StageRecordReveal, 0xC);
static_assert(offsetof(StageRecordReveal, selected) == 4);
static_assert(offsetof(StageRecordReveal, timer) == 8);

/* The result reset and record accesses cover these 93 actual words. */
typedef struct StageResultRecordState {
    u32 resultHeader;
    StageRecordReveal reveal;
    s32 count;
    StageRecordedTime times[22];
} StageResultRecordState;
typedef union StageResultRecordStorage {
    StageResultRecordState state;
    u32 words[93];
} StageResultRecordStorage;
size_assert(StageResultRecordState, 0x174);
size_assert(StageResultRecordStorage, 0x174);
static_assert(offsetof(StageResultRecordState, reveal) == 4);
static_assert(offsetof(StageResultRecordState, count) == 0x10);
static_assert(offsetof(StageResultRecordState, times) == 0x14);
extern StageResultRecordStorage stage_result_record_storage;
#define STAGE_TIME_RECORD_COUNT (stage_result_record_storage.state.count)
#define STAGE_TIME_RECORD(i) (&stage_result_record_storage.state.times[(i)])
static_assert(sizeof(void *) == 4);
static_assert(0x14 + 22 * sizeof(StageRecordedTime) == sizeof(stage_result_record_storage));
extern const f32 resultSlideBackdropLeftX;
extern const f32 resultSlideRingsSecondY;
extern const f32 resultSlideNumberY;
extern const f32 resultSlideRingsRectangleFirstY;
extern const f32 resultSlidePanelLeftX;
extern const f32 resultSlidePanelRightX;
extern const f32 resultSlideValuePanelLeftX;
extern const f32 resultSlideNonpositivePanelRightX;
extern const f32 resultSlidePositivePanelRightX;
extern const f32 resultSlideNumberX;
extern const f32 resultSlideNumberScale;
extern const f32 resultSlideBackdropRightX;
void CreateTotalRingsDisplay(u32 first, u32 second);
void DisplayTotalRings(task *tp);
void DisplayTotalRings_DisplayLate(task *tp);
void DisplayTotalRings_DisplayDelayed(task *tp);
void RecordStageTime(void);
#endif

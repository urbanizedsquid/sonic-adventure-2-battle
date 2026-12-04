#ifndef CART_RACE_RECORDS_SOURCE_PROPOSAL_H
#define CART_RACE_RECORDS_SOURCE_PROPOSAL_H
#include <STAGE/kart/cart_work_gc.h>

/* Same Clock tag/members as the existing defining fn_81_81F0 C source.
 * Its three signed bytes also agree with SDK CLEAR_TIME's representation. */
typedef struct Clock {
    s8 minutes;
    s8 seconds;
    s8 centiseconds;
} Clock;
typedef struct CartRacePlayerGC {
    Clock laps[3];
    u8 unidentified[3];
    task *task;
} CartRacePlayerGC;
size_assert(CartRacePlayerGC, 0x10);
static_assert(offsetof(CartRacePlayerGC, task) == 0xC);

typedef struct CartRaceStateGC {
    Clock elapsed;
    Clock savedBest;
    u8 unidentified06[2];
    s32 ticks;
    s32 remaining;
    union {
        struct {
            Clock laps[3];
            u8 unidentified19[3];
            task *firstTask;
            Clock secondLaps[3];
            u8 unidentified29[3];
            task *secondTask;
        };
        CartRacePlayerGC players[2];
    };
} CartRaceStateGC;

/* Accepted complete GameCube course-record provider, including int fields. */
#include <MAIN/cart_course_gc.h>

typedef struct CartStageStateGC {
    u8 unidentified00[8];
    const s8 *coursePieces;
    s32 pieceCount;
    CAR_MODEL_INFO assets[CART_CAR_MAX];
    u8 unidentified10C[0x8C];
    s32 racing;
    s32 course;
    s32 unidentified1A0;
} CartStageStateGC;

typedef char clock3[(sizeof(Clock)==3)?1:-1];
typedef char race_state48[(sizeof(CartRaceStateGC)==0x30)?1:-1];
typedef char race_first_task1C[(offsetof(CartRaceStateGC,firstTask)==0x1C)?1:-1];
typedef char race_second_task2C[(offsetof(CartRaceStateGC,secondTask)==0x2C)?1:-1];
typedef char course_recordCBC[(sizeof(CartCourseRecordGC)==0xCBC)?1:-1];
static_assert(offsetof(CartStageStateGC, coursePieces) == 8);
static_assert(offsetof(CartStageStateGC, pieceCount) == 12);
typedef char stage_course19C[(offsetof(CartStageStateGC,course)==0x19C)?1:-1];
typedef char stage_state1A4[(sizeof(CartStageStateGC)==0x1A4)?1:-1];
#endif

#ifndef CART_RACE_RECORDS_SOURCE_PROPOSAL_H
#define CART_RACE_RECORDS_SOURCE_PROPOSAL_H
#include "OBJECT/CartD/cart_runtime_gc/cart_work_gc.h"

/* Same Clock tag/members as the existing defining fn_81_81F0 C source.
 * Its three signed bytes also agree with SDK CLEAR_TIME's representation. */
typedef struct Clock {
    s8 minutes;
    s8 seconds;
    s8 centiseconds;
} Clock;
typedef struct CartRaceStateGC {
    Clock elapsed;
    Clock savedBest;
    u8 unidentified06[2];
    s32 ticks;
    s32 remaining;
    Clock laps[3];
    u8 unidentified19[3];
    task *firstTask;
    Clock secondLaps[3];
    u8 unidentified29[3];
    task *secondTask;
} CartRaceStateGC;

/* Complete original0xCBC record copied from the frontend course list. The
 * remainder is real unclassified record content, not a filename-pointer view.
 * Actual GameCube scanning/loading hooks return0; index bounds remain open. */
typedef struct CartCourseRecordGC {
    s32 slot;
    s32 index;
    u8 unidentified08[0xCB4];
} CartCourseRecordGC;

typedef struct CartStageStateGC {
    u8 unidentified00[0x10];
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
typedef char stage_course19C[(offsetof(CartStageStateGC,course)==0x19C)?1:-1];
typedef char stage_state1A4[(sizeof(CartStageStateGC)==0x1A4)?1:-1];
#endif

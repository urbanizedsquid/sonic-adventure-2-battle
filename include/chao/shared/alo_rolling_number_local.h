#ifndef SA2B_CHAO_ROLLING_NUMBER_LOCAL_H
#define SA2B_CHAO_ROLLING_NUMBER_LOCAL_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <MAIN/sound_voice_api.h>
#include <stddef.h>
#include <string.h>

typedef task ROLL_TASK_VIEW;
enum {
    ROLL_DIGIT_COUNT = 7,
    ROLL_TARGET_DIGITS = 0,
    ROLL_OLD_DIGITS = ROLL_DIGIT_COUNT,
    ROLL_NEW_DIGITS = 2 * ROLL_DIGIT_COUNT
};

typedef struct ROLL_NUMBER_STATE {
    f32 x;
    f32 y;
    s32 state;
    s32 target;
    s32 current;
    /* The borrow loop can inspect the first new digit after the old digits. */
    s8 digits[3 * ROLL_DIGIT_COUNT];
    s8 phase;
    s8 step;
} ROLL_NUMBER_STATE;

extern ROLL_NUMBER_STATE roll_number_state;
extern ROLL_TASK_VIEW *alRollingNumberTask;
extern const char alo_rolling_number_ftaskexec_text[];
extern const f32 chaoRollingNumberCenterAnchorInset;
extern const f32 chaoRollingNumberPanelWidth;
extern const f32 chaoRollingNumberPanelHeight;
void ALO_RollingNumberSetLayout(u32,f32,f32);
void ALO_RollingNumberAddTarget(s32);
void ALO_RollingNumberSetTarget(s32);
void ALO_RollingNumberFree(void);
void ALO_RollingNumberCreate(u32,f32,f32);
void ALO_RollingNumberExecutor(ROLL_TASK_VIEW *);
void ALO_RollingNumberDisp(ROLL_TASK_VIEW *);
void ALO_RollingNumberDestructor(ROLL_TASK_VIEW *);
s32 AL_GetRollingNumberValue(const s8 *);
void AL_SplitRollingNumberDigits(s32,s8 *);
s8 SE_CallTimed(s32 tone, const void *owner, s32 priority, s32 volume, s16 timer);
size_assert(ROLL_NUMBER_STATE, 0x2C);
size_assert(task, 0x50);
size_assert(Sa2GameState, 0xF0);
static_assert(offsetof(ROLL_NUMBER_STATE, x) == 0x0);
static_assert(offsetof(ROLL_NUMBER_STATE, y) == 0x4);
static_assert(offsetof(ROLL_NUMBER_STATE, state) == 0x8);
static_assert(offsetof(ROLL_NUMBER_STATE, target) == 0xC);
static_assert(offsetof(ROLL_NUMBER_STATE, current) == 0x10);
static_assert(offsetof(ROLL_NUMBER_STATE, digits) + ROLL_TARGET_DIGITS == 0x14);
static_assert(offsetof(ROLL_NUMBER_STATE, digits) + ROLL_OLD_DIGITS == 0x1B);
static_assert(offsetof(ROLL_NUMBER_STATE, digits) + ROLL_NEW_DIGITS == 0x22);
static_assert(offsetof(ROLL_NUMBER_STATE, phase) == 0x29);
static_assert(offsetof(ROLL_NUMBER_STATE, step) == 0x2A);
static_assert(offsetof(task, dest) == 0x18);
static_assert(offsetof(task, disp_dely) == 0x1C);
static_assert(offsetof(Sa2GameState, playerStatusBytes) == 0x9C);
static_assert(offsetof(Sa2GameState, rollingNumberTarget) == 0x9C);

#endif

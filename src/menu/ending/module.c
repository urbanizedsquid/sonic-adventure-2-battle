#include <samt/core.h>
#include <samt/sonic/file_ctl.h>
extern SUBPRG_HEADER endingSubprogram;


extern void OSReport(const char *, ...);

void _prolog(void);
void report_module(void);
void _prolog(void) { SetActiveSubprogram(&endingSubprogram); }

void InitializeEndingProgram(void);
void ExitEndingProgram(void);
s32 UpdateEndingProgram(void);

size_assert(SUBPRG_HEADER, 0x18);

SUBPRG_HEADER endingSubprogram = {
    "ENDING  ", 4,
    /* CodeWarrior initializes exec. The type field selects ctrl at runtime. */
    {InitializeEndingProgram, ExitEndingProgram, (void (*)(task *))UpdateEndingProgram},
};

#include "assets/EndingD/module.inc"

#include <samt/core.h>

#include "MAIN/game_state.h"
#include "MAIN/subprogram_flow_local.h"
#include "MAIN/save_payload_gc.h"

extern s32 endingFrameCycle;
extern s32 creditRollActive;
extern char CreditHeroMusic[13];
extern char CreditDarkMusic[13];

void SetScreenFadeColor(u32 color);
void UpdatePadRead(void);
void RunTaskLevels0To5(void);
void DrawTaskFrame(void);
void AdvanceStageSequence(void);
s32 IsGameResetRequested(s32 unused);
void ConfigureRetraceWait(s32 interval, s32 mode);
void BGM_QueueTrack(const char *filename);
void SoundStageChangeHook(void);
void SoundResetEffects(void);

void LoadCreditRollResources(int mode);
void StartCreditRollTask(void);
void ReleaseCreditRollResources(void);

void _epilog(void)
{
}

s32 UpdateEndingProgram(void)
{
    SetScreenFadeColor(0);
    sa2GameState.numberDepthMode = 0;
    UpdatePadRead();
    RunTaskLevels0To5();

    if ((s8)sa2GameState.mode == 2 && endingFrameCycle == 5) {
        endingFrameCycle = 0;
        RunTaskLevels0To5();
    }

    DrawTaskFrame();

    if (!creditRollActive) {
        AdvanceStageSequence();
        return 1;
    }

    if (IsGameResetRequested(0)) {
        return -2;
    }
    return 0;
}

void InitializeEndingProgram(void)
{
    ConfigureRetraceWait(1, 1);
    clearBtp();
    InitAdxMusicTask(NULL);
    sa2GameState.numberDepthMode = 0;

    if (save_sequence_gc.bytes[0x20] == 1) {
        LoadCreditRollResources(1);
    } else {
        LoadCreditRollResources(2);
    }

    StartCreditRollTask();

    if (save_sequence_gc.bytes[0x20] == 1) {
        BGM_QueueTrack(CreditHeroMusic);
    } else {
        BGM_QueueTrack(CreditDarkMusic);
    }
}

void ExitEndingProgram(void)
{
    SoundStageChangeHook();
    SoundResetEffects();
    ADX_Close();
    sa2GameState.numberDepthMode = 1;
    ReleaseCreditRollResources();
    DestroyAllTaskLevels();
}

int StepCreditFade(f32 *value, f32 target, f32 step)
{
    f32 current = *value;

    if (current < target) {
        *value = current + step;
        if (*value > target) {
            *value = target;
        }
        return 1;
    }

    if (current > target) {
        *value = current - step;
        if (*value < target) {
            *value = target;
        }
        return 1;
    }

    return 0;
}

char CreditHeroMusic[13] = {
ASSET_CreditHeroMusic
};
char CreditDarkMusic[13] = {
ASSET_CreditDarkMusic
};

s32 endingFrameCycle;

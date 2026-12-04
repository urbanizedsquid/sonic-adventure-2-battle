#include "assets/mcwarnD/card_warning_mode.inc"

#include <MAIN/game_state.h>
#include <samt/sonic/file_ctl.h>

enum {
    WARN_NO_CARD_START,
    WARN_NO_CARD_UPDATE,
    WARN_NO_CARD_DONE,
    WARN_NO_FILE_CAPACITY_START,
    WARN_NO_FILE_CAPACITY_UPDATE,
    WARN_NO_FILE_CAPACITY_DONE,
    WARN_NO_CAPACITY_START,
    WARN_NO_CAPACITY_UPDATE,
    WARN_NO_CAPACITY_DONE,
    WARN_WRONG_SECTOR_SIZE_START,
    WARN_WRONG_SECTOR_SIZE_UPDATE,
    WARN_WRONG_SECTOR_SIZE_DONE,
    WARN_FORMAT_START,
    WARN_FORMAT_UPDATE,
    WARN_FORMAT_DONE,
    WARN_MULTI_START,
    WARN_MULTI_UPDATE,
    WARN_MULTI_DONE,
    WARN_PROGRESSIVE_START,
    WARN_PROGRESSIVE_UPDATE,
    WARN_PROGRESSIVE_DONE
};

s32 cardWarningProgramState;
task *cardWarningMessageTask;
s32 cardWarningResult;
s8 cardWarningFramePhase;

void InitializeCardWarningProgram(void);
void ExitCardWarningProgram(void);
s32 UpdateCardWarningProgram(void);
typedef union CardWarningProgram {
    struct {
        char name[8];
        s32 type;
        SUBPRG_CTRL control;
    } program;
    SUBPRG_HEADER header;
} CardWarningProgram;
size_assert(CardWarningProgram, sizeof(SUBPRG_HEADER));

CardWarningProgram memoryCardWarningProgram = { {"MCWARN  ", 1, {InitializeCardWarningProgram, ExitCardWarningProgram, UpdateCardWarningProgram}}};

void ConfigureRetraceWait(s32, s32);
void clearBtp(void);
void SoundLoadStagePlayerBanks(void);
s32 InitAdxMusicTask(const char *name);
s32 InitMemoryCardSystem(void);
s32 IsGameResetRequested(s32);
void DestroyAllTaskLevels(void);
void ADX_Close(void);
void ReleaseMemoryCardSystem(void);
void UpdatePadRead(void);
void RunTaskLevels0To5(void);
void UpdatePeripheralInput(void);
void DrawTaskFrame(void);
void StartNoCardWarning(void);
void ClearCardWarningMessageTask(void);
void StartNoCapacityWarning(void);
void FinishNoCapacityWarning(void);
void StartNoFileCapacityWarning(void);
void FinishNoFileCapacityWarning(void);
void StartWrongSectorSizeWarning(void);
void FinishWrongSectorSizeWarning(void);
void StartMultiCardWarning(void);
void FinishMultiCardWarning(void);
void CreateProgressiveModeDialog(void);
void ReleaseProgressiveModeMessages(void);
void CreateCardFormatDialog(void);
void ReleaseCardFormatMessages(void);

#define SERVICE_CARD_WARNING_FRAME()                                                               \
    do {                                                                                           \
        UpdatePadRead();                                                                             \
        RunTaskLevels0To5();                                                                             \
        if ((s8)sa2GameState.mode == 2) {                                                          \
            ++cardWarningFramePhase;                                                                        \
            if (cardWarningFramePhase == 2) {                                                               \
                UpdatePeripheralInput();                                                                     \
                UpdatePadRead();                                                                     \
                RunTaskLevels0To5();                                                                     \
            }                                                                                      \
            if (cardWarningFramePhase >= 5)                                                                 \
                cardWarningFramePhase = 0;                                                                  \
        }                                                                                          \
        DrawTaskFrame();                                                                             \
    } while (0)

void _prolog(void)
{
    SetActiveSubprogram(&memoryCardWarningProgram.header);
}

void _epilog(void)
{
}

void InitializeCardWarningProgram(void)
{
    cardWarningResult = 0;
    ConfigureRetraceWait(1, 1);
    clearBtp();
    SoundLoadStagePlayerBanks();
    InitAdxMusicTask(NULL);
    sa2GameState.multiplayerCameraControlBytes[0] = 0;
    sa2GameState.multiplayerCameraControlBytes[1] = 0;
    switch (sa2GameState.cardState) {
    case 2:
        cardWarningProgramState = WARN_NO_CARD_START;
        break;
    case 3:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
        cardWarningProgramState = WARN_NO_CAPACITY_START;
        break;
    case 14:
        cardWarningProgramState = WARN_NO_FILE_CAPACITY_START;
        break;
    case 18:
    case 19:
        cardWarningProgramState = WARN_WRONG_SECTOR_SIZE_START;
        break;
    case 17:
        cardWarningProgramState = WARN_FORMAT_START;
        break;
    case 5:
    case 6:
    case 7:
        cardWarningProgramState = WARN_MULTI_START;
        break;
    case 10:
        cardWarningProgramState = WARN_PROGRESSIVE_START;
        break;
    default:
        cardWarningResult = SUBPRG_RET_NEXT;
        return;
    }
    cardWarningMessageTask = NULL;
    InitMemoryCardSystem();
}

void ExitCardWarningProgram(void)
{
    DestroyAllTaskLevels();
    ADX_Close();
    ReleaseMemoryCardSystem();
}

s32 UpdateCardWarningProgram(void)
{
    switch (cardWarningProgramState) {
    case WARN_NO_CARD_START:
        StartNoCardWarning();
        ++cardWarningProgramState;
        cardWarningFramePhase = 0;
        break;
    case WARN_NO_CARD_UPDATE:
        SERVICE_CARD_WARNING_FRAME();
        if (IsGameResetRequested(0)) {
            cardWarningResult = SUBPRG_RET_TITLE;
            ClearCardWarningMessageTask();
        } else if (cardWarningResult) {
            ClearCardWarningMessageTask();
            ++cardWarningProgramState;
        }
        break;
    case WARN_NO_CARD_DONE:
        cardWarningResult = SUBPRG_RET_NEXT;
        break;
    case WARN_NO_CAPACITY_START:
        StartNoCapacityWarning();
        ++cardWarningProgramState;
        cardWarningFramePhase = 0;
        break;
    case WARN_NO_CAPACITY_UPDATE:
        SERVICE_CARD_WARNING_FRAME();
        if (IsGameResetRequested(0)) {
            cardWarningResult = SUBPRG_RET_TITLE;
            FinishNoCapacityWarning();
        } else if (cardWarningResult) {
            FinishNoCapacityWarning();
            ++cardWarningProgramState;
        }
        break;
    case WARN_NO_CAPACITY_DONE:
        cardWarningResult = SUBPRG_RET_NEXT;
        break;
    case WARN_NO_FILE_CAPACITY_START:
        StartNoFileCapacityWarning();
        ++cardWarningProgramState;
        cardWarningFramePhase = 0;
        break;
    case WARN_NO_FILE_CAPACITY_UPDATE:
        SERVICE_CARD_WARNING_FRAME();
        if (IsGameResetRequested(0)) {
            cardWarningResult = SUBPRG_RET_TITLE;
            FinishNoFileCapacityWarning();
        } else if (cardWarningResult) {
            FinishNoFileCapacityWarning();
            ++cardWarningProgramState;
        }
        break;
    case WARN_NO_FILE_CAPACITY_DONE:
        cardWarningResult = SUBPRG_RET_NEXT;
        break;
    case WARN_WRONG_SECTOR_SIZE_START:
        StartWrongSectorSizeWarning();
        ++cardWarningProgramState;
        cardWarningFramePhase = 0;
        break;
    case WARN_WRONG_SECTOR_SIZE_UPDATE:
        SERVICE_CARD_WARNING_FRAME();
        if (IsGameResetRequested(0)) {
            cardWarningResult = SUBPRG_RET_TITLE;
            FinishWrongSectorSizeWarning();
        } else if (cardWarningResult) {
            FinishWrongSectorSizeWarning();
            ++cardWarningProgramState;
        }
        break;
    case WARN_WRONG_SECTOR_SIZE_DONE:
        cardWarningResult = SUBPRG_RET_NEXT;
        break;
    case WARN_MULTI_START:
        StartMultiCardWarning();
        ++cardWarningProgramState;
        cardWarningFramePhase = 0;
        break;
    case WARN_MULTI_UPDATE:
        SERVICE_CARD_WARNING_FRAME();
        if (IsGameResetRequested(0)) {
            cardWarningResult = SUBPRG_RET_TITLE;
            FinishMultiCardWarning();
        } else if (cardWarningResult) {
            FinishMultiCardWarning();
            ++cardWarningProgramState;
        }
        break;
    case WARN_MULTI_DONE:
        cardWarningResult = SUBPRG_RET_NEXT;
        break;
    case WARN_PROGRESSIVE_START:
        CreateProgressiveModeDialog();
        ++cardWarningProgramState;
        cardWarningFramePhase = 0;
        break;
    case WARN_PROGRESSIVE_UPDATE:
        SERVICE_CARD_WARNING_FRAME();
        if (IsGameResetRequested(0)) {
            cardWarningResult = SUBPRG_RET_TITLE;
            ReleaseProgressiveModeMessages();
        } else if (cardWarningResult) {
            ReleaseProgressiveModeMessages();
            ++cardWarningProgramState;
        }
        break;
    case WARN_PROGRESSIVE_DONE:
        cardWarningResult = SUBPRG_RET_NEXT;
        break;
    case WARN_FORMAT_START:
        CreateCardFormatDialog();
        ++cardWarningProgramState;
        cardWarningFramePhase = 0;
        break;
    case WARN_FORMAT_UPDATE:
        SERVICE_CARD_WARNING_FRAME();
        if (IsGameResetRequested(0)) {
            cardWarningResult = SUBPRG_RET_TITLE;
            ReleaseCardFormatMessages();
        } else if (cardWarningResult) {
            ReleaseCardFormatMessages();
            ++cardWarningProgramState;
        }
        break;
    case WARN_FORMAT_DONE:
        cardWarningResult = SUBPRG_RET_NEXT;
        break;
    }
    return cardWarningResult;
}

#include <MAIN/game_state.h>
#include <MAIN/ninja_input_local.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>

extern task *cardWarningMessageTask;
extern s32 cardWarningResult;
extern char cardWarningModeTaskName[];
extern char multiCardWarningModeTaskName[];
void MCWarnNoCardExecutor(task *tp);
void CardWarningModeDisplayStub(task *tp);
void MCWarnMultiExecutor(task *tp);
void MCWarnMultiExecutor_Display(task *tp);
void SetScreenFadeBlack(void);
void EnablePadRead(void);
void ResetScreenFadeState(void);
void DisablePadRead(void);
void voice_play_priority_2(s32);
s32 StepScreenFadeAlphaDown(void);
s32 StepStageFadeCoverageToOpaque(void);
s32 SelectCardWarningLayout(void);
task *CreateNoCardWarningMessageTask(void);
task *CreateNoCapacityWarningMessageTask(void);
task *CreateNoFileCapacityWarningMessageTask(void);
task *CreateWrongSectorSizeWarningMessageTask(void);
task *CreateMultiCardWarningTask(void);

s32 SelectCardWarningLayout(void)
{
    u32 status[4];
    s16 channels[4] = {0, 6, 12, 18};
    int i;
    for (i = 0; i < 4; ++i) {
        status[i] = GetPeripheralInfoForPort(channels[i])->type;
    }
    if ((status[0] & 1) && (status[1] & 1) && (status[2] & 1) && (status[3] & 1)) {
        return 7;
    }
    if ((status[1] & status[2] & status[3]) & 1) {
        if ((s8)sa2GameState.speechAndPauseControlBytes[0] == 0)
            return 9;
        return 6;
    }
    if ((status[0] & status[2] & status[3]) & 1)
        return 6;
    if ((status[0] & status[1] & status[3]) & 1) {
        if ((s8)sa2GameState.speechAndPauseControlBytes[0] == 0)
            return 8;
        return 3;
    }
    if ((status[0] & status[1] & status[2]) & 1)
        return 3;
    if ((status[3] & status[0]) & 1) {
        if ((s8)sa2GameState.speechAndPauseControlBytes[0] == 0)
            return 4;
        return 1;
    }
    if ((status[2] & status[3]) & 1)
        return 1;
    if ((status[1] & status[2]) & 1) {
        if ((s8)sa2GameState.speechAndPauseControlBytes[0] == 0)
            return 2;
        return 1;
    }
    if ((status[0] & status[1]) & 1) {
        if ((s8)sa2GameState.speechAndPauseControlBytes[0] == 0)
            return 5;
    }
    return 0;
}

char cardWarningModeTaskName[] = {
ASSET_cardWarningModeTaskName
};

void StartNoCardWarning(void)
{
    task *tp = CreateElementalTask(2, 0, MCWarnNoCardExecutor, cardWarningModeTaskName);
    if (tp)
        tp->disp = CardWarningModeDisplayStub;
    SetScreenFadeBlack();
    EnablePadRead();
    cardWarningMessageTask = CreateNoCardWarningMessageTask();
    if (tp) {
        int message;
        switch (SelectCardWarningLayout()) {
        case 0:
            message = 1061;
            break;
        case 1:
            message = 1062;
            break;
        case 2:
            message = 1055;
            break;
        case 3:
            message = 1051;
            break;
        case 4:
            message = 1054;
            break;
        case 5:
            message = 1058;
            break;
        case 6:
            message = 1057;
            break;
        case 7:
            message = 1056;
            break;
        case 8:
            message = 1059;
            break;
        default:
            message = 1052;
            break;
        }
        tp->twp->ang.x = message;
    }
}

void ClearCardWarningMessageTask(void)
{
    cardWarningMessageTask = NULL;
}

/* These tasks store the voice index in the shared task work angle slot. */
void MCWarnNoCardExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0:
        if (StepScreenFadeAlphaDown() == 1)
            work->mode = 1;
        break;
    case 1:
        if (work->wtimer++ == 120 && work->ang.x >= 0) {
            voice_play_priority_2(work->ang.x);
        }
        if (cardWarningMessageTask->exec == DestroyTask) {
            work->mode = 2;
            ResetScreenFadeState();
            DisablePadRead();
        }
        break;
    case 2:
        if (StepStageFadeCoverageToOpaque() == 1) {
            work->mode = 3;
            cardWarningResult = 1;
        }
        break;
    }
}

void CardWarningModeDisplayStub(task *tp)
{
}

void StartNoCapacityWarning(void)
{
    task *tp = CreateElementalTask(2, 0, MCWarnNoCardExecutor, cardWarningModeTaskName);
    if (tp)
        tp->disp = CardWarningModeDisplayStub;
    SetScreenFadeBlack();
    EnablePadRead();
    cardWarningMessageTask = CreateNoCapacityWarningMessageTask();
    if (tp) {
        switch (sa2GameState.cardState) {
        case 3:
        case 24:
        case 25:
        case 26:
        case 27: {
            int message;
            switch (SelectCardWarningLayout()) {
            case 0:
                message = 1073;
                break;
            case 1:
                message = 1074;
                break;
            case 2:
                message = 1067;
                break;
            case 3:
                message = 1063;
                break;
            case 4:
                message = 1066;
                break;
            case 5:
                message = 1070;
                break;
            case 6:
                message = 1069;
                break;
            case 7:
                message = 1068;
                break;
            case 8:
                message = 1071;
                break;
            default:
                message = 1064;
                break;
            }
            tp->twp->ang.x = message;
            break;
        }
        default:
            tp->twp->ang.x = -1;
            break;
        }
    }
}

void FinishNoCapacityWarning(void)
{
    ClearCardWarningMessageTask();
}

void StartNoFileCapacityWarning(void)
{
    task *tp = CreateElementalTask(2, 0, MCWarnNoCardExecutor, cardWarningModeTaskName);
    if (tp)
        tp->disp = CardWarningModeDisplayStub;
    SetScreenFadeBlack();
    EnablePadRead();
    cardWarningMessageTask = CreateNoFileCapacityWarningMessageTask();
    tp->twp->ang.x = -1;
}

void FinishNoFileCapacityWarning(void)
{
    ClearCardWarningMessageTask();
}

void StartWrongSectorSizeWarning(void)
{
    task *tp = CreateElementalTask(2, 0, MCWarnNoCardExecutor, cardWarningModeTaskName);
    if (tp)
        tp->disp = CardWarningModeDisplayStub;
    SetScreenFadeBlack();
    EnablePadRead();
    cardWarningMessageTask = CreateWrongSectorSizeWarningMessageTask();
    tp->twp->ang.x = -1;
}

void FinishWrongSectorSizeWarning(void)
{
    ClearCardWarningMessageTask();
}

char multiCardWarningModeTaskName[] = {
ASSET_multiCardWarningModeTaskName
};

void StartMultiCardWarning(void)
{
    task *tp = CreateElementalTask(2, 0, MCWarnMultiExecutor, multiCardWarningModeTaskName);
    if (tp)
        tp->disp = MCWarnMultiExecutor_Display;
    SetScreenFadeBlack();
    EnablePadRead();
    cardWarningMessageTask = CreateMultiCardWarningTask();
}

void FinishMultiCardWarning(void)
{
    cardWarningMessageTask = NULL;
}

void MCWarnMultiExecutor(task *tp)
{
    taskwk *work = tp->twp;
    task_exec callback;
    switch (work->mode) {
    case 0:
        if (StepScreenFadeAlphaDown() == 1)
            work->mode = 1;
        break;
    case 1:
        callback = cardWarningMessageTask->exec;
        if (callback == DestroyTask) {
            work->mode = 2;
            ResetScreenFadeState();
            DisablePadRead();
        }
        break;
    case 2:
        if (StepStageFadeCoverageToOpaque() == 1) {
            work->mode = 3;
            cardWarningResult = 1;
        }
        break;
    }
}

void MCWarnMultiExecutor_Display(task *tp)
{
}

char progressiveModeTaskName[26] __attribute__((aligned(4))) = "MCWarnProgressiveExecutor";

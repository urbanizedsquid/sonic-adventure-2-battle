#include <MAIN/game_state.h>
#include <OBJECT/otherprint_state.h>
#include <samt/sonic/file_ctl.h>
#include <stddef.h>
void UpdatePadRead(void);
void RunTaskLevels0To5(void);
void DrawTaskFrame(void);
void ConfigureRetraceWait(s32, s32);
void clearBtp(void);
void SetScreenFadeColor(u32);
s32 InitAdxMusicTask(const char *);
s32 IsGameResetRequested(s32);
void gjResumeFog(void);
void njDisableFog(void);
void gjSetFog(void);
void gjSuspendFog(void);
void CreateSegaLogoTask(void);
void CreateTentoEndingTask(void);
void SoundStageChangeHook(void);
void SoundResetEffects(void);
void ADX_Close(void);
void DestroyAllTaskLevels(void);
void InitializeSplashProgram(void);
void ExitSplashProgram(void);
s32 UpdateSplashProgram(void);
size_assert(SUBPRG_HEADER, 24);
size_assert(OtherPrintCompletionState, 8);
size_assert(OtherPrintFadeState, 8);
static_assert(offsetof(Sa2GameState, playerStatus.resultMessages.splashProgramMode) == 0xB8);

/* The SDK header supports task and control callbacks. This module uses the control variant. */
typedef union OtherPrintModuleHeader {
    struct {
        char name[8];
        s32 type;
        SUBPRG_CTRL callbacks;
    } control;
    SUBPRG_HEADER header;
} OtherPrintModuleHeader;
size_assert(OtherPrintModuleHeader, sizeof(SUBPRG_HEADER));
static_assert(offsetof(OtherPrintModuleHeader, control.callbacks) == offsetof(SUBPRG_HEADER, ctrl));

OtherPrintModuleHeader otherPrintModuleHeader = { {"OTHERPRI", 4, {InitializeSplashProgram, ExitSplashProgram, UpdateSplashProgram}}};

OtherPrintFadeState tentoEndingState;
OtherPrintFadeState segaLogoState;
OtherPrintCompletionState splashProgramState;

void _prolog(void) { SetActiveSubprogram(&otherPrintModuleHeader.header); }

void _epilog(void) { }

s32 UpdateSplashProgram(void)
{
    UpdatePadRead();
    RunTaskLevels0To5();
    DrawTaskFrame();
    if (splashProgramState.complete)
        return SUBPRG_RET_NEXT;
    if (IsGameResetRequested(0))
        return SUBPRG_RET_TITLE;
    return SUBPRG_RET_CONTINUE;
}

void InitializeSplashProgram(void)
{
    splashProgramState.complete = 0;
    ConfigureRetraceWait(1, 1);
    clearBtp();
    InitAdxMusicTask(NULL);
    SetScreenFadeColor(0);
    gjResumeFog();
    njDisableFog();
    gjSetFog();
    gjSuspendFog();
    switch ((s32)sa2GameState.playerStatus.resultMessages.splashProgramMode) {
    case 1:
        CreateSegaLogoTask();
        break;
    case 2:
        CreateTentoEndingTask();
        break;
    }
}

void ExitSplashProgram(void)
{
    SoundStageChangeHook();
    SoundResetEffects();
    ADX_Close();
    DestroyAllTaskLevels();
}

#include <OBJECT/otherprint_sprite.h>

void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);

void DrawSplashSprite(OtherPrintSprite *descriptor)
{
    NJS_SPRITE sprite;

    sprite.tlist =  descriptor -> textures ;
    sprite.tanim =  descriptor -> frames ;
    sprite.sx =  descriptor -> scaleX ;
    sprite.sy =  descriptor -> scaleY ;
    sprite.p.x =  descriptor ->position.x;
    sprite.p.y =  descriptor ->position.y;
    sprite.ang =  descriptor ->angle;
    gjDrawScreenBillboard(&sprite,  descriptor ->frame,  descriptor ->position.z,  descriptor ->attributes);
}

#include <common/upgrade_item_effect_and_score_trigger.h>
extern void constant_material_set(float, float, float, float);
int StepSplashBrightness(float *value, float target, float speed)
{
    if (*value < target) {
        *value +=  speed ;
        if (*value > target)
            *value = target;
        return 1;
    } else if (*value > target) {
        *value -=  speed ;
        if (*value < target)
            *value = target;
        return 1;
    }
    return 0;
}


void SetSplashDrawBrightness(float brightness)
{
    SaveConstantAttr();
    constant_material_set( brightness ,  brightness ,  brightness ,  brightness );
}

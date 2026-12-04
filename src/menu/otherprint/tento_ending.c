#include "assets/otherprintD/tento_ending.inc"

#include <OBJECT/otherprint_state.h>
#include <MAIN/texture_list_load_api.h>
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>
typedef task Task;
extern char tentoEndingArchiveName[];
extern char tentoEndingTaskName[];
extern NJS_TEXLIST tentoEndingTextures;
extern void DestroyTentoEndingTask(Task *);
void execTentoEnding(Task *task);
void DrawTentoEnding(Task *task);
// Load the ending textures and start the splash at zero brightness.
void CreateTentoEndingTask(void)
{
    LoadNamedTextureList(tentoEndingArchiveName, &tentoEndingTextures);
    CreateElementalTask(2, 2, execTentoEnding, tentoEndingTaskName);
    tentoEndingState.brightness = 0.0f;
}
// Fade in, hold for 300 ticks, then fade out and destroy the task.
void execTentoEnding(Task *task)
{
    signed char *state = (signed char *)&task->twp->mode;
    task->dest = DestroyTentoEndingTask;
    task->disp = DrawTentoEnding;
    switch (*state) {
    case 0: {
        if (!StepSplashBrightness(&tentoEndingState.brightness, 1.0f, 1.0f / 30.0f)) {
            *state = 1;
            tentoEndingState.timer = 0;
        }
        break;
    }
    case 1: {
        s32 *timer = &tentoEndingState.timer;
        ++*timer;
        if (*timer >= 300) {
            *state = 2;
        }
        break;
    }
    case 2:
        if (!StepSplashBrightness(&tentoEndingState.brightness, 0.0f, 1.0f / 30.0f)) {
            DestroyTask(task);
        }
        break;
    }
}
// Draw the ending tiles at the current brightness and restore the draw state.
void DrawTentoEnding(Task *task)
{
    SetSplashDrawBrightness(tentoEndingState.brightness);
    DrawSplashTilesAtOrigin(0, &tentoEndingTextures, -10.0f, 34);
    ResetSplashDrawState();
}

s32 njReleaseTextureList(NJS_TEXLIST *);
// Release the ending textures and mark the splash program complete.
void DestroyTentoEndingTask(task *tp)
{
    njReleaseTextureList(&tentoEndingTextures);
    splashProgramState.complete = 1;
}



char TentoEnding00TextureName[29] = {
ASSET_TentoEnding00TextureName
};
char TentoEnding01TextureName[29] = {
ASSET_TentoEnding01TextureName
};
char TentoEnding02TextureName[29] = {
ASSET_TentoEnding02TextureName
};
char TentoEnding03TextureName[29] = {
ASSET_TentoEnding03TextureName
};
char TentoEnding04TextureName[29] = {
ASSET_TentoEnding04TextureName
};
char TentoEnding05TextureName[29] = {
ASSET_TentoEnding05TextureName
};
char TentoEnding06TextureName[29] = {
ASSET_TentoEnding06TextureName
};
char TentoEnding07TextureName[29] = {
ASSET_TentoEnding07TextureName
};
NJS_TEXNAME tentoEndingTextureNames[8] = {
#include "assets/otherprintD/tentoEndingTextureNames.inc"
    { tentoEndingTextureNames_fields_0(TentoEnding00TextureName) },
    { tentoEndingTextureNames_fields_1(TentoEnding01TextureName) },
    { tentoEndingTextureNames_fields_2(TentoEnding02TextureName) },
    { tentoEndingTextureNames_fields_3(TentoEnding03TextureName) },
    { tentoEndingTextureNames_fields_4(TentoEnding04TextureName) },
    { tentoEndingTextureNames_fields_5(TentoEnding05TextureName) },
    { tentoEndingTextureNames_fields_6(TentoEnding06TextureName) },
    { tentoEndingTextureNames_fields_7(TentoEnding07TextureName) },
};
NJS_TEXLIST tentoEndingTextures = {
#include "assets/otherprintD/tentoEndingTextures.inc"
    tentoEndingTextures_fields_0(tentoEndingTextureNames)
};
char tentoEndingArchiveName[12] = {
ASSET_tentoEndingArchiveName
};
char tentoEndingTaskName[16] = {
ASSET_tentoEndingTaskName
};

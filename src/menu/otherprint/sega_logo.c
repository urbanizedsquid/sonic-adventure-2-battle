#include "assets/otherprintD/sega_logo.inc"

#include <MAIN/game_state.h>
#include <MAIN/texture_list_load_api.h>
#include <OBJECT/otherprint_state.h>
#include <OBJECT/otherprint_sprite.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <stddef.h>

static_assert(offsetof(Sa2GameState, logoIntroRequested) == 0x63);
extern NJS_TEXANIM staffRollSpriteFrames[117];
extern NJS_TEXLIST staffRollTextureList;

char BetaSegalogoLTextureName[29] = {
ASSET_BetaSegalogoLTextureName
};
char BetaSegalogoUsLTextureName[29] = {
ASSET_BetaSegalogoUsLTextureName
};
char BetaTeamlogoLTextureName[29] = {
ASSET_BetaTeamlogoLTextureName
};
char TentoAlert00TextureName[29] = {
ASSET_TentoAlert00TextureName
};
char TentoAlert01TextureName[29] = {
ASSET_TentoAlert01TextureName
};
char TentoAlert02TextureName[29] = {
ASSET_TentoAlert02TextureName
};
char TentoAlert03TextureName[29] = {
ASSET_TentoAlert03TextureName
};
char TentoAlert04TextureName[29] = {
ASSET_TentoAlert04TextureName
};
char TentoAlert05TextureName[29] = {
ASSET_TentoAlert05TextureName
};
char TentoAlert06TextureName[29] = {
ASSET_TentoAlert06TextureName
};
char TentoAlert07TextureName[29] = {
ASSET_TentoAlert07TextureName
};
char TitleLicensedTextureName[29] = {
ASSET_TitleLicensedTextureName
};
NJS_TEXNAME segaLogoTextureNames[12] = {
#include "assets/otherprintD/segaLogoTextureNames.inc"
    { segaLogoTextureNames_fields_0(BetaSegalogoLTextureName) },
    { segaLogoTextureNames_fields_1(BetaSegalogoUsLTextureName) },
    { segaLogoTextureNames_fields_2(BetaTeamlogoLTextureName) },
    { segaLogoTextureNames_fields_3(TentoAlert00TextureName) },
    { segaLogoTextureNames_fields_4(TentoAlert01TextureName) },
    { segaLogoTextureNames_fields_5(TentoAlert02TextureName) },
    { segaLogoTextureNames_fields_6(TentoAlert03TextureName) },
    { segaLogoTextureNames_fields_7(TentoAlert04TextureName) },
    { segaLogoTextureNames_fields_8(TentoAlert05TextureName) },
    { segaLogoTextureNames_fields_9(TentoAlert06TextureName) },
    { segaLogoTextureNames_fields_10(TentoAlert07TextureName) },
    { segaLogoTextureNames_fields_11(TitleLicensedTextureName) },
};
NJS_TEXLIST segaLogoTextures = {
#include "assets/otherprintD/segaLogoTextures.inc"
    segaLogoTextures_fields_0(segaLogoTextureNames)
};
NJS_TEXANIM segaLogoSpriteFrames[4] = {
ASSET_segaLogoSpriteFrames
};
OtherPrintSprite segaLogoAnimatedSprite = {
#include "assets/otherprintD/segaLogoAnimatedSprite.inc"
    segaLogoAnimatedSprite_fields_0(&segaLogoTextures, segaLogoSpriteFrames)
};
OtherPrintSprite segaLogoStaffRollSprites[3] = {
#include "assets/otherprintD/segaLogoStaffRollSprites.inc"
    { segaLogoStaffRollSprites_fields_0(&staffRollTextureList, staffRollSpriteFrames) },
    { segaLogoStaffRollSprites_fields_1(&staffRollTextureList, staffRollSpriteFrames) },
    { segaLogoStaffRollSprites_fields_2(&staffRollTextureList, staffRollSpriteFrames) },
};
OtherPrintSprite segaLogoLicenseSprite = {
#include "assets/otherprintD/segaLogoLicenseSprite.inc"
    segaLogoLicenseSprite_fields_0(&segaLogoTextures, segaLogoSpriteFrames)
};
char segaLogoArchiveName[9] = {
ASSET_segaLogoArchiveName
};
char segaLogoTaskName[13] = {
ASSET_segaLogoTaskName
};
char staffRollArchiveName[10] = {
ASSET_staffRollArchiveName
};

s32 njReleaseTextureList(NJS_TEXLIST *);
extern u32 playerPressedButtons[4];
void voice_set_play(s32);
void DrawSegaLogoSpritePair(task *);
void DrawSegaLogoOverlay(task *);
void DestroySegaLogoTask(task *);
void execSegalogo(task *);
void DrawSegaLogoAnimatedSprite(task *);
void DrawSegaLogoTiledSprite(task *);

/* The task loads the Sega logo and staff roll texture archives. */
void CreateSegaLogoTask(void)
{
    task *tp;
    int i;
    for (i = 0; i < 4; ++i) {
        segaLogoSpriteFrames[i].cx = segaLogoSpriteFrames[i].sx / 2;
        segaLogoSpriteFrames[i].cy = segaLogoSpriteFrames[i].sy / 2;
    }
    LoadNamedTextureList(segaLogoArchiveName, &segaLogoTextures);
    tp = CreateElementalTask(2, 2, execSegalogo, segaLogoTaskName);
    segaLogoState.brightness = 0.0f;
    {
        long j;
        for (j = 0; j < 117; ++j) {
            staffRollSpriteFrames[j].cx = staffRollSpriteFrames[j].sx / 2;
            staffRollSpriteFrames[j].cy = staffRollSpriteFrames[j].sy / 2;
        }
    }
    LoadNamedTextureList(staffRollArchiveName, &staffRollTextureList);
    if (sa2GameState.logoIntroRequested) {
        tp->twp->mode = 3;
        sa2GameState.logoIntroRequested = 0;
    } else
        tp->twp->mode = 6;
}

void execSegalogo(task *tp)
{
    taskwk *work = tp->twp;
    tp->dest = DestroySegaLogoTask;
    switch (work->mode) {
    case 0:
        tp->disp = DrawSegaLogoTiledSprite;
        if (!StepSplashBrightness(&segaLogoState.brightness, 1.0f, 1.0f / 30.0f)) {
            work->mode = 1;
            segaLogoState.timer = 0;
        }
        break;
    case 1: {
        s32 *timer = &segaLogoState.timer;
        ++*timer;
        if (*timer >= 300)
            work->mode = 2;
        break;
    }
    case 2:
        if (!StepSplashBrightness(&segaLogoState.brightness, 0.0f, 1.0f / 30.0f))
            work->mode = 3;
        break;
    case 3:
        tp->disp = DrawSegaLogoOverlay;
        if (!StepSplashBrightness(&segaLogoState.brightness, 1.0f, 1.0f / 30.0f)) {
            work->mode = 4;
            segaLogoState.timer = 0;
        }
        break;
    case 4: {
        s32 *timer = &segaLogoState.timer;
        ++*timer;
        if (*timer >= 120)
            work->mode = 5;
        break;
    }
    case 5:
        if (!StepSplashBrightness(&segaLogoState.brightness, 0.0f, 1.0f / 30.0f)) {
            work->mode = 6;
            work->smode = 2;
        }
        break;
    case 6:
        tp->disp = DrawSegaLogoAnimatedSprite;
        if ((s8)sa2GameState.regionRenderAndRumbleBytes[0] == 0)
            work->smode = 0;
        else
            work->smode = 1;
        if (playerPressedButtons[0] & 8)
            segaLogoState.brightness = 1.0f;
        if (!StepSplashBrightness(&segaLogoState.brightness, 1.0f, 1.0f / 30.0f)) {
            work->mode = 7;
            segaLogoState.timer = 0;
        }
        break;
    case 7: {
        s32 *timer = &segaLogoState.timer;
        ++*timer;
        if (*timer >= 120)
            work->mode = 8;
        break;
    }
    case 8:
        if (!StepSplashBrightness(&segaLogoState.brightness, 0.0f, 1.0f / 30.0f)) {
            work->mode = 9;
            work->smode = 2;
        }
        break;
    case 9:
        if (!StepSplashBrightness(&segaLogoState.brightness, 1.0f, 1.0f / 30.0f)) {
            work->mode = 10;
            segaLogoState.timer = 0;
            voice_set_play(17);
        }
        break;
    case 10: {
        s32 *timer = &segaLogoState.timer;
        ++*timer;
        if (*timer >= 120)
            work->mode = 11;
        break;
    }
    case 11:
        if (!StepSplashBrightness(&segaLogoState.brightness, 0.0f, 1.0f / 30.0f))
            DestroyTask(tp);
        break;
    case 12:
        tp->disp = DrawSegaLogoSpritePair;
        if (!StepSplashBrightness(&segaLogoState.brightness, 1.0f, 1.0f / 30.0f)) {
            work->mode = 13;
            segaLogoState.timer = 0;
        }
        break;
    case 13: {
        s32 *timer = &segaLogoState.timer;
        ++*timer;
        if (*timer >= 120)
            work->mode = 14;
        break;
    }
    case 14:
        if (!StepSplashBrightness(&segaLogoState.brightness, 0.0f, 1.0f / 30.0f))
            DestroyTask(tp);
        break;
    }
}

void DrawSegaLogoAnimatedSprite(task *tp)
{
    taskwk *work = tp->twp;
    SetSplashDrawBrightness(segaLogoState.brightness);
    segaLogoAnimatedSprite.frame = work->smode;
    DrawSplashSprite(&segaLogoAnimatedSprite);
    ResetSplashDrawState();
}

void DrawSegaLogoTiledSprite(task *tp)
{
    SetSplashDrawBrightness(segaLogoState.brightness);
    DrawSplashTilesAtOrigin(3, &segaLogoTextures, -10.0f, 34);
    ResetSplashDrawState();
}

void DrawSegaLogoSpritePair(task *tp)
{
    SetSplashDrawBrightness(segaLogoState.brightness);
    DrawSplashSprite(&segaLogoStaffRollSprites[0]);
    DrawSplashSprite(&segaLogoStaffRollSprites[1]);
    ResetSplashDrawState();
}

void DrawSegaLogoOverlay(task *tp)
{
    SetSplashDrawBrightness(segaLogoState.brightness);
    DrawSplashSprite(&segaLogoLicenseSprite);
    ResetSplashDrawState();
}

void DestroySegaLogoTask(task *tp)
{
    njReleaseTextureList(&segaLogoTextures);
    njReleaseTextureList(&staffRollTextureList);
    splashProgramState.complete = 1;
}

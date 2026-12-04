#include "assets/ChaoMain/al_parameter_fukidasi.inc"

#pragma defer_codegen off
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_parameter_fukidasi.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/adx.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <include/chao/shared/al_parameter_number.h>
#include <include/chao/shared/al_quad_texture_gc.h>
#include <stddef.h>

const AL_PARAMETER_COLOR ParamFukidasiNameColor = {
ASSET_ParamFukidasiNameColor
};



static const f32 BubbleSmallQuadHeight = 8.0f;
static const f32 BubbleAlphaFloor = 0.009999999776482582f;
static const f32 BubbleContentLeft = -72.0f;
static const f32 BubbleContentTop = -96.0f;
static const f32 BubbleZero = 0.0f;
static const f32 BubbleLevelOffsetY = 20.0f;
static const f32 BubbleLevelTensX = 24.0f;
static const f32 BubbleLevelOnesX = 36.0f;
static const f32 BubbleSkillOffsetX = 86.0f;
static const f32 BubbleSkillOffsetY = 5.0f;
static const f32 BubbleGaugeOffsetX = 49.0f;
static const f32 BubbleGaugeWidth = 92.0f;
static const f32 BubbleExperienceOffsetY = 26.0f;
static const f32 BubblePopupFade = 0.03333333507180214f;
static const f32 BubblePopupGlyphWidth = 12.0f;
static const f32 BubbleAlphaToByte = 255.0f;
static const f32 BubbleNameOffsetX = 72.0f;
static const f32 BubbleNameOffsetY = 124.0f;
static const f32 BubbleNameSize = 21.0f;

extern task *ParamFukidasiTask;
extern ChaoQuadTexture alParameterDigitTextures[];
extern const char al_parameter_fukidasi_chao_k_net_fine_adx_text[];

void AL_ResetQuadColor(void);
void AL_SetQuadColor(f32 alpha, f32 red, f32 green, f32 blue);
void AL_ResetQuadDrawState(void);
void AL_CreateParameterFukidasi(task *chao);
int AL_GetParameterFukidasiExpSteps(int exp);
void ParamFukidasiDestructor(task *tp);
void ParamFukidasiDisplayer(task *tp);
void ParamFukidasiExecutor(task *tp);

size_assert(SEachWork, 0x10);
size_assert(SParamFukidasiWork, 0x9C);
static_assert(offsetof(SParamFukidasiWork, alpha) == 0x20);
static_assert(offsetof(SParamFukidasiWork, mEach) == 0x4C);

void AL_DelayParameterFukidasiClose(task *chao)
{
    if (ParamFukidasiTask)
    {
        SParamFukidasiWork *work = (SParamFukidasiWork *)ParamFukidasiTask->awp;
        if (work->pChaotask == chao)
        {
            work->mode = 6;
            work->timer = 0;
        }
    }
}

void AL_CloseParameterFukidasi(task *chao)
{
    if (ParamFukidasiTask)
    {
        SParamFukidasiWork *work = (SParamFukidasiWork *)ParamFukidasiTask->awp;
        if ((work->pChaotask == chao) || (chao == 0))
        {
            work->mode = 7;
            ParamFukidasiTask = 0;
        }
    }
}

void AL_OpenGardenParameterFukidasi(task *chao)
{
    switch (AL_GetStageNumber())
    {
    case 1:

    case 2:

    case 3:
        AL_CreateParameterFukidasi(chao);
        {
            SParamFukidasiWork *work = (SParamFukidasiWork *)ParamFukidasiTask->awp;
            work->posX = (work->aimX = 120.0f);
            work->location = 0;
        }
        break;

    }

}

const char ParamFukidasiTaskName[] ATTRIBUTE_ALIGN(4) = "ParamFukidasiExecutor";

void AL_CreateParameterFukidasi(task *chao)
{
    task *tp;
    SParamFukidasiWork *work;
    NJS_POINT2 screen;
    int i;
    AL_CloseParameterFukidasi(0);
    tp = CreateElementalTask(2, 3, ParamFukidasiExecutor, ParamFukidasiTaskName);
    tp->awp = syCalloc(1, sizeof(SParamFukidasiWork));
    tp->disp_dely = ParamFukidasiDisplayer;
    tp->dest = ParamFukidasiDestructor;
    work = (SParamFukidasiWork *)tp->awp;
    work->timer = 10;
    work->pChaotask = chao;
    work->pParamGC = ((chaowk *)chao->twp)->pParamGC;
    njProjectScreen(0, &chao->twp->pos, &screen);
    if (screen.x > 320.0f)
    {
        work->posX = (work->aimX = 120.0f);
        work->location = 0;
    }
    else
    {
        work->posX = (work->aimX = 520.0f);
        work->location = 1;
    }
    work->loc_timer = 0;
    work->posY = (work->aimY = 216.0f);
    for (i = 0; i < 5; i++)
    {
        SEachWork *each = &work->mEach[i];
        each->mLev = work->pParamGC->Lev[i];
        each->mSkill = work->pParamGC->Skill[i];
        each->mExpNum = (s8)AL_GetParameterFukidasiExpSteps(work->pParamGC->Exp[i]);
    }

    ParamFukidasiTask = tp;
}

int AL_GetParameterFukidasiExpSteps(int exp)
{
    return (exp + 5) / 10;
}

void ParamFukidasiDestructor(task *tp)
{
    if (ParamFukidasiTask == tp)
        ParamFukidasiTask = 0;
}

// TODO: Match the remaining draw scheduling and frame placement.
#pragma push

#pragma opt_loop_invariants off
void ParamFukidasiDisplayer(task *tp)
{
    SParamFukidasiWork *work = (SParamFukidasiWork *)tp->awp;
    f32 contentX;
    f32 contentY;
    f32 rowY;
    f32 skillOffsetX;
    f32 skillY;
    f32 alpha;
    CHAO_PARAM_GC *param;
    f32 x;
    f32 y;
    f32 depth;
    s8 rows;
    f32 halfSpan;
    s32 i;
    ChaoQuadTexture *edgeFrame;
    ChaoQuadTexture *borderTextures;
    depth = -1.5f;
    x = work->posX;
    y = work->posY;
    rows = work->countV;
    if (0 == work->mode)
    {
        return;
    }
    AL_ResetQuadDrawState();
    AL_SetQuadColor(0.4f, 1.0f, 1.0f, 1.0f);
    borderTextures = alParameterDigitTextures;
    halfSpan = (f32)((rows / 2) * 40);
    AL_DrawTextureQuadDefault(&borderTextures[18], x, ((y - halfSpan) - ((f32)((rows % 2) * 20))) - BubbleSmallQuadHeight, depth, 0, 1);
    AL_DrawTextureQuadDefault(&borderTextures[19], x, (y - halfSpan) - ((f32)((rows % 2) * 20)), depth, 0, 1);
    AL_DrawTextureQuadDefault(&borderTextures[21], x, (y + ((f32)(40 * (rows / 2)))) + ((f32)(20 * (rows % 2))), depth, 0, -1);
    edgeFrame = &borderTextures[20];
    for (i = 0; i < rows; ++i)
    {
        AL_DrawTextureQuadDefault(edgeFrame, x, ((f32)(40 * i)) + ((y - halfSpan) - ((f32)((rows % 2) * 20))), depth, 0, -1);
    }

    param = work->pParamGC;
    if ((param != NULL) && (work->alpha > BubbleAlphaFloor))
    {
        s32 rowOffset;
        u8 *rowRecord;
        s32 count;
        ChaoQuadTexture *levelLabel = &alParameterDigitTextures[11];
        ChaoQuadTexture *levelUpNotice = &alParameterDigitTextures[12];
        contentX = BubbleContentLeft + x;
        contentY = BubbleContentTop + y;
        i = 0;
        rowOffset = 0;
        rowRecord = (u8 *)work;
        do
        {
            SEachWork *each;
            s32 targetExp;
            rowY = contentY + ((f32)rowOffset);
            AL_SetQuadColor(work->alpha, 1.0f, 1.0f, 1.0f);
            AL_DrawTextureQuadDefault(&alParameterDigitTextures[i + 13], contentX, rowY, depth, -1, -1);
            AL_SetQuadColor(work->alpha, 1.0f, 1.0f, BubbleZero);
            AL_DrawTextureQuadDefault(levelLabel, contentX, BubbleLevelOffsetY + rowY, depth, -1, -1);
            {
                s32 levelTens;
                each = (SEachWork *)(rowRecord + offsetof(SParamFukidasiWork, mEach));
                levelTens = each->mLev / 10;
                AL_DrawTextureQuadDefault(&alParameterDigitTextures[levelTens], BubbleLevelTensX + contentX, BubbleLevelOffsetY + rowY, depth, -1, -1);
            }
            AL_DrawTextureQuadDefault(&alParameterDigitTextures[each->mLev % 10], BubbleLevelOnesX + contentX, rowY + BubbleLevelOffsetY, depth, -1, -1);
            skillOffsetX = BubbleSkillOffsetX;
            skillY = BubbleSkillOffsetY + rowY;
            AL_DrawParameterNumber(each->mSkill, -1, -1, skillOffsetX + contentX, skillY, work->alpha);
            AL_DrawParameterBar(each->mSkill, -1, -1, BubbleGaugeOffsetX + contentX, BubbleLevelOffsetY + rowY, BubbleGaugeWidth, BubbleSmallQuadHeight, work->alpha);
            if (each->mLev < param->Lev[i])
            {
                targetExp = 10;
            }
            else
            {
                targetExp = AL_GetParameterFukidasiExpSteps(param->Exp[i]);
            }
            AL_DrawParameterCompareBar((s8)each->mExpNum, targetExp, -1, -1, BubbleGaugeOffsetX + contentX, BubbleExperienceOffsetY + rowY, BubbleGaugeWidth, BubbleSmallQuadHeight, work->alpha);
            count = each->mLevelUpCount;
            if ((count >= 1) && (count < 61))
            {
                f32 popupX;
                f32 popupY;
                popupX = (BubbleContentLeft + x) + ((f32)((each->mLevelUpLocation == 0) ? (231) : (-66)));
                popupY = skillY - ((f32)((count - 1) / 2));
                alpha = 1.0f;
                if (count >= 31)
                {
                    alpha = BubblePopupFade * ((f32)(61 - count));
                }
                AL_SetQuadColor(alpha, 1.0f, 1.0f, BubbleZero);
                AL_DrawTextureQuadDefault(levelUpNotice, popupX, popupY, depth, 0, -1);
            }
            if ((count >= 61) && (count < 121))
            {
                f32 popupX;
                f32 popupY;
                ChaoQuadTexture *skillUpNotice = &alParameterDigitTextures[10];
                s32 difference;
                popupX = (BubbleContentLeft + x) + ((f32)((each->mLevelUpLocation == 0) ? (231) : (-66)));
                popupY = skillY - ((f32)((count - 61) / 2));
                alpha = 1.0f;
                if (count >= 91)
                {
                    alpha = (f32)(121 - count);
                    alpha = BubblePopupFade * alpha;
                }
                difference = (u16)each->mSkillDiff;
                AL_SetQuadColor(alpha, 1.0f, 1.0f, BubbleZero);
                AL_DrawTextureQuadDefault(skillUpNotice, popupX - BubblePopupGlyphWidth, popupY, depth, 0, -1);
                AL_DrawTextureQuadDefault(&alParameterDigitTextures[difference / 10], popupX, popupY, depth, 0, -1);
                AL_DrawTextureQuadDefault(&alParameterDigitTextures[difference % 10], BubblePopupGlyphWidth + popupX, popupY, depth, 0, -1);
            }
            rowOffset += 40;
            rowRecord += sizeof(SEachWork);
            ++i;
        } while (i < 5);

        {
            // The name uses the base color with the bubble's current alpha.
            const AL_PARAMETER_COLOR *baseColor = &ParamFukidasiNameColor;
            AL_PARAMETER_COLOR color = *baseColor;
            color.rgba.alpha = (u8)((s32)(BubbleAlphaToByte * work->alpha));
            AL_DrawParameterName(param->name, x - BubbleNameOffsetX, y - BubbleNameOffsetY, BubbleNameSize, BubbleNameSize, -1, -1, color);
        }
    }
    AL_ResetQuadColor();
}
#pragma pop

void ParamFukidasiExecutor(task *tp)
{
    SParamFukidasiWork *work = (SParamFukidasiWork *)tp->awp;
    CHAO_PARAM_GC *param;
    s32 i;
    f32 alpha;
    switch (work->mode)
    {
    case 0:
        work->mode = 1;
        work->timer = 0;

    case 1:
        ++work->countV;
        if (work->countV >= 5)
            {
            work->countV = 5;
            work->mode = 3;
            work->timer = 0;
        }
        break;

    case 3:
        work->alpha += 0.10000000149011612f;
        if ((alpha = work->alpha) > 1.0f)
            {
            work->alpha = 1.0f;
            work->mode = 4;
            work->timer = 0;
        }
        break;

    case 5:

    case 6:
        if ((work->timer++) > 180)
            {
            work->mode = 7;
            work->timer = 0;
            ParamFukidasiTask = (void *)0;
        }
        break;

    case 7:
        work->alpha -= 0.10000000149011612f;
        if (work->alpha < 0.0f)
            {
            work->alpha = 0.0f;
            work->mode = 9;
            work->timer = 0;
        }
        break;

    case 9:
        --work->countV;
        if (work->countV <= 0)
            {
            work->countV = 0;
            work->mode = 10;
            work->timer = 0;
        }
        break;

    case 10:
        FreeTask(tp);
        break;

    }

    work->phase += 0x260;
    work->phase2 += 0x180;
    switch (work->mode)
    {
    case 4:

    case 6:
        ++work->loc_timer;
        if (work->loc_timer > 100)
            {
            NJS_POINT2 screen;
            njProjectScreen((void *)0, &work->pChaotask->twp->pos, &screen);
            if ((640.0f > screen.x) && (screen.x > 450.0f))
                {
                if (work->location == 1)
                    {
                    work->aimX = 120.0f;
                    work->loc_timer = 0;
                    work->location = 0;
                }
            }
                else if ((0.0f < screen.x) && (screen.x < 190.0f))
                {
                if (work->location == 0)
                    {
                    work->aimX = 520.0f;
                    work->loc_timer = 0;
                    work->location = 1;
                }
            }
                else if ((screen.x < 0.0f) || (640.0f < screen.x))
                {
                work->mode = 7;
                work->timer = 0;
            }
        }
        work->posX += 0.03999999910593033f * (work->aimX - work->posX);
        if (work->mLevelUpJingle > 0)
            --work->mLevelUpJingle;
        param = work->pParamGC;
        for (i = 0; i < 5; ++i)
            {
            SEachWork *each = &work->mEach[i];
            if (each->mLevelUpCount != 0)
                {
                if ((++each->mLevelUpCount) == 1024)
                    each->mLevelUpCount = 0;
                if (((each->mLevelUpCount & 7) == 0) && (each->mSkill < param->Skill[i]))
                    ++each->mSkill;
            }
            if (each->mSkill > param->Skill[i])
                --each->mSkill;
        }

        if (work->mExpUpdating != 0)
            {
            if ((--work->mExpUpdateWait) == 0)
                {
                s32 changed = 0;
                for (i = 0; i < 5; ++i)
                    {
                    SEachWork *each = &work->mEach[i];
                    s32 target = AL_GetParameterFukidasiExpSteps(param->Exp[i]);
                    if ((each->mLev < param->Lev[i]) || (((s8)each->mExpNum) < target))
                        {
                        if (((s8)(++each->mExpNum)) == 11)
                            {
                            each->mExpNum = 0;
                            ++each->mLev;
                            each->mLevelUpCount = 1;
                            each->mLevelUpLocation = work->location;
                            each->mSkillDiff = (s16)(param->Skill[i] - each->mSkill);
                            if (work->mLevelUpJingle == 0)
                                {
                                Jingle_Play(al_parameter_fukidasi_chao_k_net_fine_adx_text);
                                work->mLevelUpJingle = 240;
                            }
                        }
                        changed = 1;
                    }
                        else if (((s8)each->mExpNum) > target)
                        {
                        --each->mExpNum;
                        changed = 1;
                    }
                }

                if (changed != 0)
                    {
                    SE_Call(0x4006, (void *)0, 0, 0);
                    work->mExpUpdateWait = 20;
                }
                    else
                    work->mExpUpdating = 0;
            }
        }
            else
            {
            for (i = 0; i < 5; ++i)
                {
                SEachWork *each = &work->mEach[i];
                if ((each->mLev != param->Lev[i]) ||
                    (((s8)each->mExpNum) != AL_GetParameterFukidasiExpSteps(param->Exp[i])))
                    {
                    work->mExpUpdating = 1;
                    work->mExpUpdateWait = 60;
                }
            }

            }
        break;

    case 5:
        break;

    }

}

task *ParamFukidasiTask;

const char al_parameter_fukidasi_chao_k_net_fine_adx_text[] = {
ASSET_al_parameter_fukidasi_chao_k_net_fine_adx_text
};

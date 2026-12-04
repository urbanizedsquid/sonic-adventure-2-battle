/** Chao stat updates, race record snapshots, and shared rendering for parameter displays. */
#include "assets/ChaoMain/al_parameter_draw.inc"
#include <include/chao/shared/al_parameter.h>
#include <Dolphin/gx.h>
#include <chao/shared/al_parameter_skill.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_knowledge.h>
#include <include/chao/shared/al_world.h>
#include <samt/sonic/chao/al_stage.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

#undef MinimalGrowParam
#undef FruitGrowParam
#undef Clock
extern const GROW_PARAM MinimalGrowParam[25];
extern const GROW_PARAM FruitGrowParam[24];
extern u32 Clock;
extern s32 GetPlayerCharacter(s32 player);
extern void AL_IconSet(task *tp, s32 icon, s32 frames);
extern void njMemCopy(void *destination, const void *source, u32 size);
extern f32 __fmadds(f32, f32, f32);

/* The GC save record ends before the later PC/DX extensions in the shared type. */
typedef char parameter_gc_size[offsetof(CHAO_PARAM_GC, IsInitializedDX) == 0x4DC ? 1 : -1];
typedef char parameter_body_offset[offsetof(CHAO_PARAM_GC, body) == 0xA8 ? 1 : -1];
typedef char parameter_emotion_offset[offsetof(CHAO_PARAM_GC, emotion) == 0x124 ? 1 : -1];
typedef char parameter_temporary_offset[offsetof(chaowk, tmpParam) == 0x60 ? 1 : -1];
typedef char parameter_shape_offset[offsetof(chaowk, Shape) == 0x510 ? 1 : -1];
typedef char compact_hpos_offset[offsetof(AL_COMPACT_PARAM, HPos) == 0x14 ? 1 : -1];
typedef char compact_skill_offset[offsetof(AL_COMPACT_PARAM, Skill) == 0x24 ? 1 : -1];

#include <include/chao/shared/al_parameter_number.h>

#undef AL_DrawParameterNumber
#undef AL_DrawParameterBar
#include <include/chao/shared/al_draw_quad.h>
#include <stddef.h>

extern NJS_TEXLIST texlist_al_tex_common;
extern ChaoQuadTexture alParameterDigitTextures[];

size_assert(AL_PARAMETER_COLOR, 4);
size_assert(ChaoQuadTexture, 0x24);
static_assert(offsetof(AL_PARAMETER_COLOR, rgba.alpha) == 3);
static_assert(offsetof(ChaoQuadTexture, tlist) == 0x1C);
static_assert(offsetof(ChaoQuadTexture, texIndex) == 0x20);

extern const GXColor alCompareBarBlue;
extern const GXColor alCompareBarGray;
extern const GXColor alCompareBarYellow;
extern const GXColor alCompareBarRed;
extern const GXColor alCompareBarBackgroundColor;

int ChaoGlobalTimer;
u32 Clock;
/** Claim the first emotion update after the timer resets so only one caller uses that tick. */
s32 AL_IsEmotionTimerReset(task *tp)
{
    AL_EMOTION *emotion = &GET_CHAOWK(tp)->pParamGC->emotion;
    if (emotion->loc_timer == 0) {
        ++emotion->loc_timer;
        return 1;
    }
    return 0;
}
/** Zero the GameCube save parameters through the end of the original record. */
void AL_ClearChaoParam(CHAO_PARAM_GC *param)
{
    u8 *bytes = (u8 *)param;
    s32 i;
    for (i = 0; i < offsetof(CHAO_PARAM_GC, IsInitializedDX); ++i) bytes[i] = 0;
}
/** Snapshot appearance and skills for a race record, storing body coordinates as fixed-point values. */
void AL_PackCompactParam(AL_COMPACT_PARAM *compact, const CHAO_PARAM_GC *param)
{
    compact->type = param->type;
    compact->DefaultEyeNum = param->body.DefaultEyeNum;
    compact->DefaultMouthNum = param->body.DefaultMouthNum;
    compact->HonbuNum = param->body.HonbuNum;
    compact->ObakeHead = param->body.ObakeHead;
    compact->ObakeBody = param->body.ObakeBody;
    compact->MedalNum = param->body.MedalNum;
    compact->ColorNum = param->body.ColorNum;
    compact->NonTex = param->body.NonTex;
    compact->JewelNum = param->body.JewelNum;
    compact->MultiNum = param->body.MultiNum;
    njMemCopy(compact->MinimalParts, param->PartsBTL.MinimalParts, 8);
    compact->HPos = 10000.0f * param->body.HPos;
    compact->VPos = 10000.0f * param->body.VPos;
    compact->APos = 10000.0f * param->body.APos;
    compact->Growth = 10000.0f * param->body.growth;
    njMemCopy(compact->name, param->name, 8);
    njMemCopy(compact->Skill, param->Skill, 14);
}
/** Restore recorded appearance and skills from the compact record. */
void AL_UnpackCompactParam(CHAO_PARAM_GC *param, const AL_COMPACT_PARAM *compact)
{
    param->type = compact->type;
    param->body.DefaultEyeNum = compact->DefaultEyeNum;
    param->body.DefaultMouthNum = compact->DefaultMouthNum;
    param->body.HonbuNum = compact->HonbuNum;
    param->body.ObakeHead = compact->ObakeHead;
    param->body.ObakeBody = compact->ObakeBody;
    param->body.MedalNum = compact->MedalNum;
    param->body.ColorNum = compact->ColorNum;
    param->body.NonTex = compact->NonTex;
    param->body.JewelNum = compact->JewelNum;
    param->body.MultiNum = compact->MultiNum;
    njMemCopy(param->PartsBTL.MinimalParts, compact->MinimalParts, 8);
    param->body.HPos = 0.0001f * compact->HPos;
    param->body.VPos = 0.0001f * compact->VPos;
    param->body.APos = 0.0001f * compact->APos;
    param->body.growth = 0.0001f * compact->Growth;
    njMemCopy(param->name, compact->name, 8);
    njMemCopy(param->Skill, compact->Skill, 14);
}
/** Use raw skill points in Kindergarten and Karate and triple them for other stages. */
u32 AL_ParameterGetSkill(task *tp, u16 kind)
{
    if ((u16)kind >= 8) kind = 0;
    switch (AL_GetStageNumber()) {
    case CHAO_STG_KINDER:
    case CHAO_STG_KARATE:
    case CHAO_STG_KARATE_2P:
        return GET_CHAOWK(tp)->pParamGC->Skill[(u16)kind];
    default:
        return GET_CHAOWK(tp)->pParamGC->Skill[(u16)kind] * 3;
    }
}

u32 AL_GetChaoAbility(task *tp, u32 kind)
{
    if ((u16)kind >= 8) kind = 0;
    return GET_CHAOWK(tp)->pParamGC->Abl[(u16)kind];
}

u32 AL_GetChaoSuccessionCount(task *tp)
{
    return GET_CHAOWK(tp)->pParamGC->nbSucceed;
}

s32 AL_GetChaoDisplayAge(task *tp)
{
    return GET_CHAOWK(tp)->pParamGC->age / 60;
}

u8 *AL_GetChaoName(task *tp)
{
    return GET_CHAOWK(tp)->pParamGC->name;
}

s32 AL_GetChaoAlignmentKind(task *tp)
{
    if (AL_IsHero2(tp)) return 1;
    if (AL_IsDark2(tp)) return 2;
    return 0;
}

s32 AL_HasRaceMedal(task *tp, s32 medal)
{
    return GET_CHAOWK(tp)->pParamGC->race.MedalFlag & (1u << medal);
}

s32 AL_GetDoctorLabelIndex(task *tp)
{
    return 1;
}

s32 AL_GetDoctorChaoType(task *tp)
{
    s32 type = GET_CHAOWK(tp)->pParamGC->type;
    s32 result = (s32)tp;
    switch (type) {
    case 0: case 3: case 4: return -1;
    case 1: return 0;
    case 2: return 1;
    case 20: case 21: case 22: return 7;
    /* These special types retain the incoming task pointer in the original. */
    case 23: case 24: case 25: break;
    default: result = (type - 5) / 3 + 2;
    break;
    }
    return result;
}

void AL_DrawParameterBar(u32 value, f32 x, f32 y, f32 width, f32 height, s32 alignX, s32 alignY, f32 alpha)
{
    GXColor colors[11] = {
        {0x7F, 0x7F, 0x7F, 0xFF},
        {0xFF, 0xFF, 0x00, 0xFF},
        {0xFF, 0x7F, 0x00, 0xFF},
        {0xFF, 0x00, 0x00, 0xFF},
        {0xFF, 0x7F, 0xC4, 0xFF},
        {0xFF, 0x7F, 0xC4, 0xFF},
        {0x00, 0xFF, 0x6E, 0xFF},
        {0x00, 0xA3, 0xFF, 0xFF},
        {0xFF, 0x00, 0x00, 0xFF},
        {0xFF, 0x00, 0x00, 0xFF},
        {0xFF, 0x00, 0x00, 0xFF},
    };
    GXColor background = {0x00, 0x00, 0x00, 0xFF};
    GXColor current;
    GXColor next;
    u32 remainder;
    f32 middleDepth;
    f32 bottom;
    f32 right;
    f32 insetLeft;
    f32 insetTop;
    f32 left;
    f32 top;
    // DEV: original bug. Unsupported gauge alignment leaves the corresponding coordinate unset.
    switch (alignX) {
    case -1:
        left = x;
        break;
    case 0:
        left = x - 0.5f * width;
        break;
    case 1:
        left = x - width;
        break;
    }
    switch (alignY) {
    case -1:
        top = y;
        break;
    case 0:
        top = y - 0.5f * height;
        break;
    case 1:
        top = y - height;
        break;
    }
    right = left + width;
    bottom = top + height;
    // DEV: original bug. The gauge color ramp lookup has no upper-bound check.
    current = colors[value / 1000];
    next = colors[value / 1000 + 1];
    remainder = value % 1000;
    background.a = 255.0f * alpha;
    AL_DrawColorQuad(background, left, top, right, bottom, -1.2f);
    current.a = 255.0f * alpha;
    AL_DrawColorQuad(current, insetLeft = 2.0f + left, insetTop = 2.0f + top, right - 2.0f, bottom -= 2.0f, (middleDepth = -1.15f));
    next.a = 255.0f * alpha;
    AL_DrawColorQuad(next, insetLeft, insetTop, insetLeft + 0.001f * ((width - 4.0f) * remainder), bottom, -1.1f);
}

void AL_DrawParameterNumber(u32 value, f32 x, f32 y, s32 alignX, s32 alignY, f32 alpha)
{
    f32 left;
    f32 top;
    f32 originX = x;
    f32 depth = -1.2f;
    // DEV: original bug. Unsupported number alignment leaves the corresponding coordinate unset.
    switch (alignX) {
    case -1:
        left = originX;
        break;
    case 0:
        left = originX - 26.0f;
        break;
    case 1:
        left = originX - 52.0f;
        break;
    }
    switch (alignY) {
    case -1:
        top = y;
        break;
    case 0:
        top = y - 7.0f;
        break;
    case 1:
        top = y - 14.0f;
        break;
    }
    AL_SetQuadColor(alpha, 1.0f, 1.0f, 1.0f);
    AL_DrawTextureQuadDefault(&alParameterDigitTextures[(value % 10000) / 1000], left, top, depth, -1, -1);
    AL_DrawTextureQuadDefault(&alParameterDigitTextures[(value % 1000) / 100], 14.0f + left, top, depth, -1, -1);
    AL_DrawTextureQuadDefault(&alParameterDigitTextures[(value % 100) / 10], 28.0f + left, top, depth, -1, -1);
    AL_DrawTextureQuadDefault(&alParameterDigitTextures[value % 10], 42.0f + left, top, depth, -1, -1);
}

void AL_DrawParameterName(const u8 *text, f32 x, f32 y, f32 width, f32 height,
                 s32 alignX, s32 alignY, AL_PARAMETER_COLOR color)
{
    AL_DrawParameterString(text, x, y, width, height, alignX, alignY, color, 0);
}

void AL_DrawParameterString(const u8 *text, f32 x, f32 y, f32 width, f32 height,
                 s32 alignX, s32 alignY, AL_PARAMETER_COLOR color, s32 unlimited)
{

    s32 i;
    s32 length = 0;
    const u8 *p = text;
    NJS_POINT2 position;
    f32 span;
    f32 textLength;
    f32 depth = -1.2f;
    ChaoQuadTexture glyph;

    if (unlimited) {
        for (;;) {
            if (!*p) break;
            ++length;
            ++p;
        }
    }
    else {
        for (; length < 7; ++length) {
            if (!*p) break;
            ++p;
        }
    }
    textLength = length;
    span = (width - 1.0f) * textLength;
    // DEV: original bug. Unsupported glyph alignment leaves the corresponding coordinate unset.
    switch (alignX) {
    case -1:
        position.x = x;
        break;
    case 0:
        position.x = x - 0.5f * span;
        break;
    case 1:
        position.x = x - span;
        break;
    }
    switch (alignY) {
    case -1:
        position.y = y;
        break;
    case 0:
        position.y = y - 0.5f * height;
        break;
    case 1:
        position.y = y - height;
        break;
    }
    AL_SetQuadColor(color.rgba.alpha / 255.0f, color.rgba.red / 255.0f,
                color.rgba.green / 255.0f, color.rgba.blue / 255.0f);
    for (i = 0, p = text; i < length; ++i, ++p) {
        s32 character = *p;
        switch (character) {
        case 0:
        case 95:
        case 255:
            break;
        default:
            {
            u8 glyphIndex;
            s32 atlasColumn;
            f32 u;
            f32 v;
            if ((u32)character < 95) glyphIndex = character - 1;
            else if ((u32)character < 255) glyphIndex = character - 2;
            else glyphIndex = character - 3;
            atlasColumn = glyphIndex % 23;
            u = atlasColumn * 22;
            v = (glyphIndex / 23) * 22;
            glyph.normalizedUV = 1;
            glyph.width = width;
            glyph.height = height;
            glyph.uLeft = (.1f + u) / 512.0f;
            glyph.vTop = (.1f + v) / 256.0f;
            glyph.uRight = (22.0f + u - .1f) / 512.0f;
            glyph.vBottom = (22.0f + v - .1f) / 256.0f;
            glyph.tlist = &texlist_al_tex_common;
            glyph.texIndex = 1;
            {
                f32 glyphX = position.x + i * (width - 1.0f);
                AL_DrawTextureQuadEx(&glyph, glyphX, position.y, depth, width / 22.0f, height / 22.0f, 0, -1, -1);
            }
            break;
        }
        }
    }
}

const GXColor alCompareBarBlue = {
ASSET_alCompareBarBlue
};
const GXColor alCompareBarGray = {
ASSET_alCompareBarGray
};
const GXColor alCompareBarYellow = {
ASSET_alCompareBarYellow
};
const GXColor alCompareBarRed = {
ASSET_alCompareBarRed
};
const GXColor alCompareBarBackgroundColor = {
ASSET_alCompareBarBackgroundColor
};

#pragma push
#pragma defer_codegen off
void AL_DrawParameterCompareBar(s32 first, s32 second, s32 alignX, s32 alignY,
                 f32 x, f32 y, f32 width, f32 height, f32 alpha)
{
    GXColor background = alCompareBarBackgroundColor;
    GXColor segment;
    f32 opacity;
    f32 left;
    f32 top;
    f32 bottom;
    s32 i;
    // DEV: original bug. Unsupported alignment leaves the corresponding coordinate unset.
    switch (alignX) {
    case -1: left = x;
    break;
    case 0: left = x - 0.5f * width;
    break;
    case 1: left = x - width;
    break;
    }
    switch (alignY) {
    case -1: top = y;
    break;
    case 0: top = y - 0.5f * height;
    break;
    case 1: top = y - height;
    break;
    }
    opacity = 255.0f * alpha;
    background.a = opacity;
    AL_DrawColorQuad(background, left, top, left + width, top + height, -1.02f);
    i = 0;
    {
        bottom = 4.0f + (top = 2.0f + top);
        left = 2.0f + left;
    }
    for (; i < 10; ++i) {
        if (first <= i) {
            if (second <= i) segment = alCompareBarGray;
            else segment = alCompareBarYellow;
        } else {
            if (second <= i) segment = alCompareBarRed;
            else segment = alCompareBarBlue;
        }
        segment.a = opacity;
        AL_DrawColorQuad(segment, left + i * 9, top, (left + i * 9) + 7.0f, bottom, -1.01f);
    }
}
#pragma pop

#pragma push
#pragma defer_codegen off
#pragma pool_data on
/** Spread stat updates across the Chao registry by visiting one entry per base interval. */
void AL_ParameterControl(void)
{
    u32 *clock = &Clock;
    task *tp;
    u32 timer = (u32)ChaoGlobalTimer + 1U;
    ChaoGlobalTimer = (int)timer;
    if (timer >= ChaoGlobal.ChaoTimerBaseInterval) {
        ChaoGlobalTimer = 0;
        tp = ALW_GetTask(0, (u16)(*clock % nbMaxEntry[0]));
        if (tp) AL_CalcParameter(tp);
        ++*clock;
    }
}
#pragma pop

s32 AL_IsHero(u32 type)
{
    u8 chaoType = (u8)type;
    if (chaoType >= 6 && (chaoType - 6) % 3 == 0) return 1;
    return 0;
}

s32 AL_IsDark(u32 type)
{
    u8 chaoType = (u8)type;
    if (chaoType >= 7 && (chaoType - 7) % 3 == 0) return 1;
    return 0;
}

s32 AL_IsHero2(task *tp)
{
    s32 type = GET_CHAOWK(tp)->pParamGC->type;
    if (type >= 6 && type < 23 && (type - 6) % 3 == 0) return 1;
    return 0;
}

s32 AL_IsDark2(task *tp)
{
    s32 type = GET_CHAOWK(tp)->pParamGC->type;
    if (type >= 7 && type < 23 && (type - 7) % 3 == 0) return 1;
    return 0;
}
/** Tick age, life, moods, needs, illness, and social memory on their separate garden timers. */
void AL_CalcParameter(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    CHAO_PARAM_GC *param = work->pParamGC;
    AL_EMOTION *emotion = &param->emotion;
    s32 i;
    s32 maximum;
    s32 illness;
    f32 sleepy;

    if (!(work->ChaoFlag & 0x20000)) return;
    if (param->LifeTimer++ >= ChaoGlobal.ChaoTimerLifeInterval) {
        param->LifeTimer = 0;
        ++param->age;
        if (param->type == 2) {
            AL_ParameterAddGrowth(tp, ChaoGlobal.TimeAddGrowthChild);
            switch (AL_GetStageNumber()) {
            case CHAO_STG_HERO: AL_ParameterAddAPos(tp, ChaoGlobal.TimeAddAttrChild);
            break;
            case CHAO_STG_DARK: AL_ParameterAddAPos(tp, -ChaoGlobal.TimeAddAttrChild);
            break;
            }
        } else {
            maximum = param->LifeMax;
            ++param->old;
            if (param->type < 20) {
                maximum -= (param->old + 100) / 15;
                if (maximum < 0) maximum = 0;
                param->LifeMax = maximum;
            }
            if (param->life > param->LifeMax) param->life = param->LifeMax;
            AL_ParameterAddGrowth(tp, ChaoGlobal.TimeAddGrowthAdult);
            switch (AL_GetStageNumber()) {
            /* These original adult paths call the growth updater. */
            case CHAO_STG_HERO: AL_ParameterAddGrowth(tp, ChaoGlobal.TimeAddAttrAdult);
            break;
            case CHAO_STG_DARK: AL_ParameterAddGrowth(tp, -ChaoGlobal.TimeAddAttrAdult);
            break;
            }
        }
        if ((f32)rand() * (1.0f / 32768.0f) < (1.0f / 6000.0f)) {
            illness = (u32)(5.9999f * ((f32)rand() * (1.0f / 32768.0f)));
            emotion = &GET_CHAOWK(tp)->pParamGC->emotion;
            if (illness != 3 && emotion->IllState[illness] == 0) emotion->IllState[illness] = -100;
        }
    }
    if (emotion->MoodTimer++ >= ChaoGlobal.ChaoTimerMoodInterval) {
        emotion->MoodTimer = 0;
        AL_EmotionAdd(tp, EM_MD_PLEASURE, -(s32)ChaoGlobal.ParamSubPleasure);
        AL_EmotionAdd(tp, EM_MD_ANGER, -(s32)ChaoGlobal.ParamSubAnger *
                          (300 - AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE)) / 300);
        AL_EmotionAdd(tp, EM_MD_ANGER, -(s32)ChaoGlobal.ParamSubAnger *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_KINDNESS)) / 300);
        AL_EmotionAdd(tp, EM_MD_ANGER, -(s32)ChaoGlobal.ParamSubAnger *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_CALM)) / 300);
        AL_EmotionAdd(tp, EM_MD_SORROW, -(s32)ChaoGlobal.ParamSubSorrow *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE)) / 300);
        AL_EmotionAdd(tp, EM_MD_SORROW, -(s32)ChaoGlobal.ParamSubSorrow *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_CALM)) / 300);
        AL_EmotionAdd(tp, EM_MD_FEAR, -(s32)ChaoGlobal.ParamSubFear *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE)) / 300);
        AL_EmotionAdd(tp, EM_MD_FEAR, -(s32)ChaoGlobal.ParamSubFear *
            (300 + AL_EmotionGetValue2(tp, EM_PER_CALM)) / 300);
        AL_EmotionAdd(tp, EM_MD_SURPRISE, -(s32)ChaoGlobal.ParamSubSurprise *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_CALM)) / 300);
        AL_EmotionAdd(tp, EM_MD_PAIN, -(s32)ChaoGlobal.ParamSubPain *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_REGAIN)) / 300);
        AL_EmotionAdd(tp, EM_MD_RELAX, -(s32)ChaoGlobal.ParamSubRelax *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_CURIOSITY)) / 300);
        AL_EmotionAdd(tp, EM_MD_RELAX, -(s32)ChaoGlobal.ParamSubRelax *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_FICKLE)) / 300);
    }
    if (emotion->loc_timer++ >= ChaoGlobal.ChaoTimerEmotionInterval) {
        emotion->loc_timer = 0;
        sleepy = (s32)ChaoGlobal.ParamAddSleepy *
                 (300 + AL_EmotionGetValue2(tp, EM_PER_SLEEPY_HEAD)) / 300;
        {
            f32 tiredness = __fmadds(0.00006f,
                (f32)AL_EmotionGetValue2(tp, EM_ST_TIRE), 1.0f);
            AL_EmotionAdd(tp, EM_ST_SLEEPY, tiredness * sleepy);
        }
        AL_EmotionAdd(tp, EM_ST_HUNGER, (s32)ChaoGlobal.ParamAddHunger *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_GLUTTON)) / 300);
        if (param->type > 2 && param->type < 20) {
            AL_EmotionAdd(tp, EM_ST_BREED, (s32)ChaoGlobal.ParamAddBreed *
                              (300 + AL_EmotionGetValue2(tp, EM_PER_VITALITY)) / 300);
        }
        AL_EmotionAdd(tp, EM_ST_TEDIOUS, (s32)ChaoGlobal.ParamAddTediousCuriosity *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_CURIOSITY)) / 300);
        AL_EmotionAdd(tp, EM_ST_TEDIOUS, (s32)ChaoGlobal.ParamAddTediousAggressive *
                          (300 + AL_EmotionGetValue2(tp, EM_PER_AGRESSIVE)) / 300);
        AL_EmotionAdd(tp, EM_ST_TEDIOUS, (s32)ChaoGlobal.ParamAddTediousCalm *
                          (300 - AL_EmotionGetValue2(tp, EM_PER_CALM)) / 300);
        if (AL_EmotionGetValue2(tp, EM_ST_TEDIOUS) > 9999) {
            if ((f32)rand() * (1.0f / 32768.0f) < 0.1f) AL_EmotionSetValue(tp, EM_ST_TEDIOUS, 6000);
        }
        AL_EmotionAdd(tp, EM_ST_LONELY, (s32)ChaoGlobal.ParamAddLonely *
                          (300 - AL_EmotionGetValue2(tp, EM_PER_SOLITUDE)) / 300);
        AL_EmotionAdd(tp, EM_ST_TIRE, (s32)ChaoGlobal.ParamAddTireNormal *
                          (300 - AL_EmotionGetValue2(tp, EM_PER_VITALITY)) / 300);
        AL_EmotionAdd(tp, EM_ST_NOURISHMENT, -(s32)ChaoGlobal.ParamSubNourishment);
        if (AL_EmotionGetValue2(tp, EM_ST_NOURISHMENT) > ChaoGlobal.ParamConditionTriggerAddN) {
            AL_EmotionAdd(tp, EM_ST_CONDITION, ChaoGlobal.ParamAddConditionN);
        }
        if (AL_EmotionGetValue2(tp, EM_ST_NOURISHMENT) < ChaoGlobal.ParamConditionTriggerSubN) {
            AL_EmotionAdd(tp, EM_ST_CONDITION, -(s32)ChaoGlobal.ParamSubConditionN);
        }
        if (AL_EmotionGetValue2(tp, EM_ST_STRESS) > ChaoGlobal.ParamConditionTriggerS) {
            AL_EmotionAdd(tp, EM_ST_CONDITION, -(s32)ChaoGlobal.ParamSubConditionS);
        }
        if (AL_EmotionGetValue2(tp, EM_MD_PAIN) > 100) {
            AL_EmotionAdd(tp, EM_ST_CONDITION, -(s32)ChaoGlobal.ParamSubConditionP);
        }
        AL_EmotionAdd(tp, EM_ST_THIRSTY, ChaoGlobal.ParamAddThirsty);
    }
    if (emotion->IllTimer++ >= ChaoGlobal.ChaoTimerIllInterval) {
        emotion->IllTimer = 0;
        for (i = 0; i < 6; ++i) {
            if (emotion->IllState[i] < 0) ++emotion->IllState[i];
            else if (emotion->IllState[i] > 0) --emotion->IllState[i];
        }
    }
    AL_KW_AgeRelationships(tp);
}
/** Award skill points for a level-up using the inherited grade and a small random bonus. */
void AL_IncreaseChaoSkill(CHAO_PARAM_GC *param, s32 index)
{
    s32 skill = param->Abl[index] * 3 +
                (u32)(4.9999f * ((1.0f / 32768.0f) * (f32)rand()));
    skill += param->Skill[index];
    param->Skill[index] = skill + 11;
    if (param->Skill[index] > 4000)
        param->Skill[index] = 4000;
}
/** Add experience from an animal or fruit, crediting the final bite with any fruit remainder. */
void AL_ParameterGrow(task *tp, s32 kind, s32 index, s32 last)
{
    u8 stackPadding[32]; // stack padding
    CHAO_PARAM_GC *param = GET_CHAOWK(tp)->pParamGC;
    const GROW_PARAM *growth;
    s32 i;
    s32 add;
    switch ((u16)kind) {
    case 2: growth = &MinimalGrowParam[(u16)index];
    break;
    default: growth = &FruitGrowParam[(u16)index];
    break;
    }
    AL_ParameterCatchup(tp);
    for (i = 0; i < 8; ++i) {
        if ((u16)kind == 3) {
            add = growth->addexp[i] / 4;
            if (last) add += growth->addexp[i] % 4;
        } else add = growth->addexp[i];
        if (param->Exp[i] + add < 0) param->Exp[i] = 0;
        else param->Exp[i] += add;
    }
    for (i = 0; i < 8; ++i) {
        if (param->Exp[i] > 99) {
            if (param->Lev[i] < 99) {
                param->Exp[i] -= 100;
                ++param->Lev[i];
                AL_IncreaseChaoSkill(param, i);
            } else param->Exp[i] = 99;
        }
    }
}
/** Snapshot experience, levels, and skills before new growth is applied. */
void AL_ParameterCatchup(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    CHAO_PARAM_GC *param = work->pParamGC;
    TMP_PARAM *temporary = &work->tmpParam;
    s32 i;
    for (i = 0; i < 8; ++i) {
        temporary->Exp[i] = param->Exp[i];
        temporary->Lev[i] = param->Lev[i];
        temporary->Skills[i] = param->Skill[i];
    }
}

s32 *AL_AddChaoStamina(task *tp, s32 add)
{
    chaowk *work = GET_CHAOWK(tp);
    s32 *stamina;
    s32 value = *(stamina = &work->Stamina);
    value += (u32)(s32)(s16)add;
    if (value < 0) value = 0;
    *stamina = value;
    return stamina;
}
/** Change growth within its allowed range and request a body shape update. */
void AL_ParameterAddGrowth(task *tp, f32 add)
{
    chaowk *work = GET_CHAOWK(tp);
    CHAO_PARAM_GC *param = work->pParamGC;
    AL_SHAPE *shape = &work->Shape;
    param->body.growth += add;
    if (param->body.growth > ChaoGlobal.GrowthLimit) param->body.growth = ChaoGlobal.GrowthLimit;
    if ((add = param->body.growth) < 0.0f) param->body.growth = 0.0f;
    shape->Flag = (u16)shape->Flag | 2;
}

void AL_ParameterAddHPos(task *tp, f32 add)
{
    chaowk *work = GET_CHAOWK(tp);
    CHAO_PARAM_GC *param = work->pParamGC;
    AL_SHAPE *shape = &work->Shape;
    param->body.HPos += add;
    if (param->body.HPos > ChaoGlobal.DeformLimit) param->body.HPos = ChaoGlobal.DeformLimit;
    if (param->body.HPos < -ChaoGlobal.DeformLimit) param->body.HPos = -ChaoGlobal.DeformLimit;
    shape->Flag = (u16)shape->Flag | 2;
}

void AL_ParameterAddVPos(task *tp, f32 add)
{
    chaowk *work = GET_CHAOWK(tp);
    CHAO_PARAM_GC *param = work->pParamGC;
    AL_SHAPE *shape = &work->Shape;
    param->body.VPos += add;
    if (param->body.VPos > ChaoGlobal.DeformLimit) param->body.VPos = ChaoGlobal.DeformLimit;
    if (param->body.VPos < -ChaoGlobal.DeformLimit) param->body.VPos = -ChaoGlobal.DeformLimit;
    shape->Flag = (u16)shape->Flag | 2;
}
/** Shift the Chao between Dark and Hero alignment and request a body shape update. */
void AL_ParameterAddAPos(task *tp, f32 add)
{
    chaowk *work = GET_CHAOWK(tp);
    CHAO_PARAM_GC *param = work->pParamGC;
    AL_SHAPE *shape = &work->Shape;
    param->body.APos += add;
    if ((add = param->body.APos) > 1.0f) param->body.APos = 1.0f;
    if ((add = param->body.APos) < -1.0f) param->body.APos = -1.0f;
    shape->Flag = (u16)shape->Flag | 2;
}

void AL_ParameterAddLife(task *tp, s32 add)
{
    CHAO_PARAM_GC *param = GET_CHAOWK(tp)->pParamGC;
    s32 life = param->life;
    s32 maximum = param->LifeMax;
    life += (u32)add;
    if (life > maximum) life = maximum;
    if (life < 0) life = 0;
    param->life = life;
}
/** Change the lifespan cap and lower remaining life if it now exceeds that cap. */
void AL_ParameterAddLifeMax(task *tp, s32 add)
{
    CHAO_PARAM_GC *param;
    s32 limit;
    s32 life;
    s32 maximum;
    param = GET_CHAOWK(tp)->pParamGC;
    limit = ChaoGlobal.LifeMaxLimit;
    maximum = param->LifeMax;
    life = param->life;
    maximum += (u32)add;
    if (maximum > limit) maximum = limit;
    if (maximum < 0) maximum = 0;
    if (life > maximum) life = maximum;
    param->life = life;
    param->LifeMax = maximum;
}
/** Update affection toward the player and shift alignment according to the active character. */
void AL_ParameterAddUserLike(task *tp, s32 add, f32 alignment)
{
    CHAO_PARAM_GC *param = GET_CHAOWK(tp)->pParamGC;
    s32 like = param->like + add;
    if (like > 100) like = 100;
    else if (like < -100) like = -100;
    param->like = (s16)like;
    switch (GetPlayerCharacter(0)) {
    case 0: case 2: case 4: case 8:
        AL_ParameterAddAPos(tp, alignment);
        break;
    case 1: case 3: case 5:
        AL_ParameterAddAPos(tp, -alignment);
        break;
    case 6: case 7:
        break;
    }
    AL_KW_AddPlayerLike(tp, add);
    if (add > 0) AL_IconSet(tp, 4, 180);
    else AL_IconSet(tp, 5, 180);
}

void AL_ParameterControlInit(void)
{
    ChaoGlobalTimer = 0;
    Clock = 0;
}

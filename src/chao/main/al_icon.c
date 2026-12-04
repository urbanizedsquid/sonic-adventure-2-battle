#include "assets/ChaoMain/al_global.inc"

#include <sa2b_types.h>
#include <samt/sonic/chao/al_global.h>

size_assert(CHAO_GLOBAL, 0x2B8);

CHAO_GLOBAL ChaoGlobal = {
ASSET_ChaoGlobal
};

#include "assets/ChaoMain/al_icon.inc"

#include <include/chao/shared/al_icon_appearance.h>

IconAppearanceData ChaoIconAppearance = {
ASSET_ChaoIconAppearance
};


#pragma pool_data off
#pragma fp_contract on // DEV: The original icon interpolations use fused multiply-adds.
#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/chao/chao.h>
#include "include/chao/shared/al_icon.h"
#include <include/chao/shared/al_icon_appearance.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>
#include <stdlib.h>
/* GameCube layout shared with the face and behavior controllers. */
typedef char icon_work_offset[(offsetof(chaowk, Icon) == 0x6EC) ? 1 : -1];
typedef char icon_work_size[(sizeof(AL_ICON) == 0xC0) ? 1 : -1];
typedef char icon_info_size[(sizeof(AL_ICON_INFO) == 0x44) ? 1 : -1];
typedef char icon_quad_vertex_size[(sizeof(NJS_TEXTURE_VTX) == 24) ? 1 : -1];
typedef char icon_upper_offset[(offsetof(AL_ICON, Upper) == 0x38) ? 1 : -1];
typedef char icon_lower_offset[(offsetof(AL_ICON, Lower) == 0x7C) ? 1 : -1];
typedef char icon_info_position_offset[(offsetof(AL_ICON_INFO, Pos) == 0x14) ? 1 : -1];
typedef char icon_param_type_offset[(offsetof(CHAO_PARAM_GC, type) == 0x80) ? 1 : -1];
typedef char icon_param_body_offset[(offsetof(CHAO_PARAM_GC, body) == 0xA8) ? 1 : -1];

extern u16 FireTexFrameCount;
extern NJS_TEXLIST texlist_al_icon;
extern const camposwk *pCameraLocations[4];
#include <MAIN/ninja_unit_matrix_api.h>
void __njColorBlendingMode(s32, s32);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *, s32, s32);
f32 acosf(f32);
f32 atan2f(f32, f32);

typedef struct IconDispatchData {
    s32 (*Update[6])(task *);
    u16 FireTexture[16];
} IconDispatchData;

extern IconDispatchData AL_IconDispatch;

enum { ICON_FIRE_TEXTURE_OFFSET = sizeof(IconAppearanceData) + offsetof(IconDispatchData, FireTexture) };

s32 AL_IsStageChanging(void);
void SE_CallAtPoint(s32, s32, s32, s16, const NJS_POINT3 *);

void AL_CalcIconColor(task *tp)
{
    const IconAppearanceData *appearance = &ChaoIconAppearance;
    chaowk *work = GET_CHAOWK(tp);
    CHAO_PARAM_GC *param = work->pParamGC;
    const u8(*palette)[3];
    const u8 *base;

    // DEV: original bug - the adult color path uses an unassigned palette for types 0, 1, 3, 4 and values above 25.
    switch (param->type) {
    case TYPE_NONE: case TYPE_EGG: case TYPE_CHILD: case TYPE_DUMMY1: case TYPE_DUMMY2:
        break;
    case TYPE_N_NORMAL: case TYPE_N_SWIM: case TYPE_N_FLY:
    case TYPE_N_RUN: case TYPE_N_POWER:
        palette = appearance->Neutral[0];
        palette = ((const IconColorPalette *)palette)[(param->type - TYPE_N_NORMAL) / 3 + 1];
        break;
    case TYPE_H_NORMAL: case TYPE_H_SWIM: case TYPE_H_FLY:
    case TYPE_H_RUN: case TYPE_H_POWER:
        palette = appearance->Hero[0];
        palette = ((const IconColorPalette *)palette)[(param->type - TYPE_H_NORMAL) / 3 + 1];
        break;
    case TYPE_D_NORMAL: case TYPE_D_SWIM: case TYPE_D_FLY:
    case TYPE_D_RUN: case TYPE_D_POWER:
        palette = appearance->Dark[0];
        palette = ((const IconColorPalette *)palette)[(param->type - TYPE_D_NORMAL) / 3 + 1];
        break;
    }

    switch (param->type) {
    case TYPE_CHILD:
    {
        u8 childRGB[3];
        const u8 *normal;
        const u8(*horizontal)[3];
        const u8(*vertical)[3];
        const u8 *alignedBase;
        const u8 *alignedNormal;
        const u8(*alignedH)[3], (*alignedV)[3];
        s32 i;
        f32 h;
        f32 inverseH;
        f32 weightH;
        f32 v;
        f32 inverseV;
        f32 weightV;
        f32 growth;
        f32 inverseGrowth;
        f32 alignment;
        f32 inverseAlignment;
        f32 reciprocal;
        f32 alignedValue;
        f32 neutralValue;

        base = appearance->Neutral[0][0];
        normal = appearance->Neutral[0][1];
        horizontal = &appearance->Neutral[0][5];
        vertical = &appearance->Neutral[0][3];
        alignment = param->body.APos;
        h = param->body.HPos;
        v = param->body.VPos;
        growth = param->body.growth;
        if (alignment >= 0.0f) {
            if (alignment > 1.0f) alignment = 1.0f;
            inverseAlignment = 1.0f - alignment;
            alignedBase = appearance->Hero[0][0];
            alignedNormal = appearance->Hero[0][1];
            alignedH = &appearance->Hero[0][5];
            alignedV = &appearance->Hero[0][3];
        } else {
            if (alignment < -1.0f) alignment = -1.0f;
            alignment *= -1.0f;
            inverseAlignment = 1.0f - alignment;
            alignedBase = appearance->Dark[0][0];
            alignedNormal = appearance->Dark[0][1];
            alignedH = &appearance->Dark[0][5];
            alignedV = &appearance->Dark[0][3];
        }
        if (growth > 1.0f) growth = 1.0f;
        if (h == 0.0f) h = 0.000001f;
        if (v == 0.0f) v = 0.000001f;
        if (h > 1.0f) h = 1.0f;
        else if (h < -1.0f) h = -1.0f;
        if (h < 0.0f) {
            h = -h;
            --horizontal;
            --alignedH;
        }
        if (v > 1.0f) v = 1.0f;
        else if (v < -1.0f) v = -1.0f;
        if (v < 0.0f) {
            v = -v;
            --vertical;
            --alignedV;
        }
        inverseGrowth = 1.0f;
        reciprocal = inverseGrowth / (h + v);
        weightH = reciprocal * h;
        inverseH = 1.0f - h;
        inverseV = 1.0f - v;
        inverseGrowth -= growth;
        weightV = reciprocal * v;
        for (i = 0; i < 3; ++i) {
            f32 alignedMixed;
            f32 neutralGrown;
            alignedMixed = weightH * (inverseH * (f32)alignedNormal[i] + h * (f32)(*alignedH)[i]) + weightV * (inverseV * (f32)alignedNormal[i] + v * (f32)(*alignedV)[i]);
            alignedValue = inverseGrowth * (f32)alignedBase[i] + alignedMixed * growth;
            neutralValue = weightH * (inverseH * (f32)normal[i] + h * (f32)(*horizontal)[i]) + weightV * (inverseV * (f32)normal[i] + v * (f32)(*vertical)[i]);
            neutralGrown = neutralValue * growth;
            neutralValue = inverseGrowth * (f32)base[i] + neutralGrown;
            childRGB[i] = (u8)(s32)(neutralValue * inverseAlignment + alignedValue * alignment);
        }
        work->Icon.Color = 0xFF000000 | (childRGB[0] << 16) | (childRGB[1] << 8) | childRGB[2];
        return;
    }
    case TYPE_N_CHAOS:
        work->Icon.Color = 0xFFFFFFFF;
        return;
    case TYPE_H_CHAOS:
        work->Icon.Color = 0xFFFFFF00;
        return;
    case TYPE_D_CHAOS:
        work->Icon.Color = 0xFFFFFFFF;
        return;
    case TYPE_TAILS:
        work->Icon.Color = 0xFF4CFF00;
        return;
    case TYPE_KNUCKLES:
        work->Icon.Color = 0xFF4CFF00;
        return;
    case TYPE_AMY:
        work->Icon.Color = 0xFFFF0000;
        return;
    default:
    {
        const u8 *normal;
        const u8(*horizontal)[3];
        const u8(*vertical)[3];
        u8 adultRGB[3];
        const u8 *baseRGB;
        s32 i;
        f32 h;
        f32 inverseH;
        f32 weightH;
        f32 v;
        f32 inverseV;
        f32 weightV;
        f32 growth;
        f32 inverseGrowth;
        base = palette[0];
        normal = palette[1];
        horizontal = &palette[5];
        vertical = &palette[3];
        growth = param->body.growth;
        h = param->body.HPos;
        v = param->body.VPos;
        if (growth > 1.0f) growth = 1.0f;
        if (h == 0.0f) h = 0.000001f;
        if (v == 0.0f) v = 0.000001f;
        if (h > 1.0f) h = 1.0f;
        else if (h < -1.0f) h = -1.0f;
        if (h < 0.0f) {
            horizontal = &palette[4];
            h = -h;
        }
        if (v > 1.0f) v = 1.0f;
        else if (v < -1.0f) v = -1.0f;
        if (v < 0.0f) {
            vertical = &palette[2];
            v = -v;
        }
        weightH = weightV = 1.0f / (h + v);
        weightH *= h;
        inverseH = 1.0f - h;
        inverseV = 1.0f - v;
        inverseGrowth = 1.0f - growth;
        weightV *= v;
        baseRGB = base;
        for (i = 0; i < 3; ++i) {
            f32 colorBlend = weightH * ((f32)normal[i] * inverseH + (f32)(*horizontal)[i] * h) + weightV * ((f32)normal[i] * inverseV + (f32)(*vertical)[i] * v);
            adultRGB[i] = (u8)(s32)((f32)baseRGB[i] * inverseGrowth + colorBlend * growth);
        }
        work->Icon.Color = 0xFF000000 | (adultRGB[0] << 16) | (adultRGB[1] << 8) | adultRGB[2];
        return;
    }
    }
}

void AL_IconInit(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_ICON *icon = &work->Icon;
    AL_ICON_INFO *upper = &icon->Upper;
    AL_ICON_INFO *lower = &icon->Lower;

    icon->PuniPhase = (s32)(182.04444885253906f *
        (360.0f * ((1.0f / 32768.0f) * (f32)rand())));
    icon->PosPhase = (s32)(182.04444885253906f *
        (360.0f * ((1.0f / 32768.0f) * (f32)rand())));
    upper->Velo.x = 0.0f;
    upper->Velo.y = 0.0f;
    upper->Velo.z = 0.0f;
    upper->Offset.x = 0.0f;
    upper->Offset.y = 0.0f;
    upper->Offset.z = 0.0f;
    upper->Scl.x = 3.5f;
    upper->Scl.y = 3.5f;
    upper->Scl.z = 1.0f;
    icon->Pos.x = lower->Pos.x = upper->Pos.x = work->pos.x;
    icon->Pos.y = lower->Pos.y = upper->Pos.y = 5.0f + work->pos.y;
    icon->Pos.z = lower->Pos.z = upper->Pos.z = work->pos.z;
    lower->Velo.x = 0.0f;
    lower->Velo.y = 0.0f;
    lower->Velo.z = 0.0f;
    lower->Offset.x = 0.0f;
    lower->Offset.y = 0.0f;
    lower->Offset.z = 0.0f;
    lower->Scl.x = 1.0f;
    lower->Scl.y = 1.0f;
    lower->Scl.z = 1.0f;
    upper->TexNum = ICON_TEX_NUM_NONE;
    lower->TexNum = ICON_TEX_NUM_TAMA;
    AL_IconReset(tp);
    AL_IconResetPos(tp);
}

s32 AL_IconNormal(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_ICON *icon = &work->Icon;
    AL_ICON_INFO *upper = &icon->Upper;
    AL_ICON_INFO *lower = &icon->Lower;
    switch (upper->Mode) {
    case 0:
        upper->TexNum = ICON_TEX_NUM_NONE;
        upper->Offset.x = 0.0f;
        upper->Offset.y = 0.0f;
        upper->Offset.z = 0.0f;
        upper->Scl.x = 0.0f;
        upper->Scl.y = 0.0f;
        upper->Mode += 1;
        break;
    }
    switch (lower->Mode) {
    case 0:
        lower->TexNum = ICON_TEX_NUM_TAMA;
        lower->Offset.x = 0.0f;
        lower->Offset.y = 0.0f;
        lower->Offset.z = 0.0f;
        lower->Mode += 1;
        break;
    }
    if (icon->NextType != -1) return 1;
    return 0;
}

s32 AL_IconBikkuri(task *tp)
{
    AL_ICON *icon = &GET_CHAOWK(tp)->Icon;
    AL_ICON_INFO *upper = &icon->Upper;
    AL_ICON_INFO *lower = &icon->Lower;
    switch (upper->Mode) {
    case 0:
        upper->TexNum = ICON_TEX_NUM_BIKKURI;
        upper->Offset.x = 0.0f;
        upper->Offset.y = 0.0f;
        upper->Offset.z = 0.0f;
        upper->Scl.x = 0.0f;
        upper->Scl.y = 0.0f;
        ++upper->Mode;
        break;
    case 1:
        upper->Offset.y += 0.48f;
        if (upper->Offset.y > 2.0f) upper->Offset.y = 2.0f;
        upper->Scl.x += 0.23f;
        if (upper->Scl.x > 3.2f) upper->Scl.x = 3.2f;
        upper->Scl.y += 0.23f;
        if (upper->Scl.y > 3.2f) upper->Scl.y = 3.2f;
        if (icon->Timer <= 0) ++upper->Mode;
        break;
    case 2:
        upper->Offset.y -= 0.22f;
        if (upper->Offset.y < 0.0f) {
            upper->Offset.y = 0.0f;
            return 1;
        }
        upper->Scl.x -= 0.28f;
        if (upper->Scl.x < 0.0f) upper->Scl.x = 0.0f;
        upper->Scl.y -= 0.28f;
        if (upper->Scl.y < 0.0f) upper->Scl.y = 0.0f;
        break;
    }
    switch (lower->Mode) {
    case 0:
        lower->TexNum = ICON_TEX_NUM_TAMA;
        lower->Offset.x = 0.0f;
        lower->Offset.y = 0.0f;
        lower->Offset.z = 0.0f;
        ++lower->Mode;
        break;
    }
    return 0;
}

s32 AL_IconHirameki(task *tp)
{
    AL_ICON *icon = &GET_CHAOWK(tp)->Icon;
    AL_ICON_INFO *upper = &icon->Upper;
    AL_ICON_INFO *lower = &icon->Lower;
    switch (upper->Mode) {
    case 0:
        ++upper->Mode;
        break;
    }
    switch (lower->Mode) {
    case 0:
        ++lower->Mode;
        break;
    }
    return 0;
}

s32 AL_IconHatena(task *tp)
{
    AL_ICON *icon = &GET_CHAOWK(tp)->Icon;
    AL_ICON_INFO *upper = &icon->Upper;
    AL_ICON_INFO *lower = &icon->Lower;
    switch (upper->Mode) {
    case 0:
        upper->TexNum = ICON_TEX_NUM_HATENA;
        upper->Offset.x = 0.0f;
        upper->Offset.y = 0.0f;
        upper->Offset.z = 0.0f;
        upper->Scl.x = 0.0f;
        upper->Scl.y = 0.0f;
        ++upper->Mode;
        break;
    case 1:
        upper->Offset.y += 0.48f;
        if (upper->Offset.y > 2.5f) upper->Offset.y = 2.5f;
        upper->Scl.x += 0.21f;
        if (upper->Scl.x > 4.0f) upper->Scl.x = 4.0f;
        upper->Scl.y += 0.21f;
        if (upper->Scl.y > 4.0f) upper->Scl.y = 4.0f;
        if (icon->Timer <= 0) ++upper->Mode;
        break;
    case 2:
        upper->Offset.y -= 0.2f;
        if (upper->Offset.y < 0.0f) {
            upper->Offset.y = 0.0f;
            return 1;
        }
        upper->Scl.x -= 0.3f;
        if (upper->Scl.x < 0.0f) upper->Scl.x = 0.0f;
        upper->Scl.y -= 0.3f;
        if (upper->Scl.y < 0.0f) upper->Scl.y = 0.0f;
        break;
    }
    switch (lower->Mode) {
    case 0:
        lower->TexNum = ICON_TEX_NUM_TAMA;
        lower->Offset.x = 0.0f;
        lower->Offset.y = 0.0f;
        lower->Offset.z = 0.0f;
        ++lower->Mode;
        break;
    }
    return 0;
}

s32 AL_IconHeart(task *tp)
{
    AL_ICON *icon = &GET_CHAOWK(tp)->Icon;
    AL_ICON_INFO *upper = &icon->Upper;
    AL_ICON_INFO *lower = &icon->Lower;
    switch (upper->Mode) {
    case 0:
        upper->TexNum = ICON_TEX_NUM_HEART;
        upper->Offset.x = 0.0f;
        upper->Offset.y = 0.0f;
        upper->Offset.z = 0.0f;
        upper->Scl.x = 0.0f;
        upper->Scl.y = 0.0f;
        ++upper->Mode;
        break;
    case 1:
        upper->Offset.y += 0.1f;
        if (upper->Offset.y > 0.7f) upper->Offset.y = 0.7f;
        upper->Scl.x += 0.2f;
        if (upper->Scl.x > 2.8f) upper->Scl.x = 2.8f;
        upper->Scl.y += 0.2f;
        if (upper->Scl.y > 2.8f) upper->Scl.y = 2.8f;
        if (icon->Timer <= 0) ++upper->Mode;
        break;
    case 2:
        upper->Offset.y -= 0.08f;
        if (upper->Offset.y < 0.0f) upper->Offset.y = 0.0f;
        upper->Scl.x -= 0.25f;
        if (upper->Scl.x < 0.0f) upper->Scl.x = 0.0f;
        upper->Scl.y -= 0.25f;
        if (upper->Scl.y < 0.0f) upper->Scl.y = 0.0f;
        break;
    }
    switch (lower->Mode) {
    case 0:
        lower->TexNum = ICON_TEX_NUM_TAMA;
        lower->Offset.x = 0.0f;
        lower->Offset.y = 0.0f;
        lower->Offset.z = 0.0f;
        ++lower->Mode;
        break;
    case 1:
        lower->Scl.x -= 0.1f;
        if (lower->Scl.x < 0.0f) lower->Scl.x = 0.0f;
        lower->Scl.y -= 0.1f;
        if (lower->Scl.y < 0.0f) lower->Scl.y = 0.0f;
        if (icon->Timer <= 0) ++lower->Mode;
        break;
    case 2:
        lower->Scl.x += 0.05f;
        if (lower->Scl.x > 1.0f) {
            lower->Scl.x = 1.0f;
            return 1;
        }
        lower->Scl.y += 0.05f;
        if (lower->Scl.y > 1.0f) lower->Scl.y = 1.0f;
        break;
    }
    return 0;
}

s32 AL_IconMojya(task *tp)
{
    AL_ICON *icon = &GET_CHAOWK(tp)->Icon;
    AL_ICON_INFO *upper = &icon->Upper;
    AL_ICON_INFO *lower = &icon->Lower;
    switch (upper->Mode) {
    case 0:
        upper->TexNum = ICON_TEX_NUM_MOJYA;
        upper->Offset.x = 0.0f;
        upper->Offset.y = 0.0f;
        upper->Offset.z = 0.0f;
        upper->Scl.x = 0.0f;
        upper->Scl.y = 0.0f;
        ++upper->Mode;
        break;
    case 1:
        upper->Offset.y += 0.1f;
        if (upper->Offset.y > 1.3f) upper->Offset.y = 1.3f;
        upper->Offset.x -= 0.1f;
        if (upper->Offset.x < -0.9f) upper->Offset.x = -0.9f;
        upper->Scl.x += 0.23f;
        if (upper->Scl.x > 3.0f) upper->Scl.x = 3.0f;
        upper->Scl.y += 0.23f;
        if (upper->Scl.y > 3.0f) upper->Scl.y = 3.0f;
        if (icon->Timer <= 0) ++upper->Mode;
        break;
    case 2:
        upper->Offset.y -= 0.09f;
        if (upper->Offset.y < 0.0f) upper->Offset.y = 0.0f;
        upper->Offset.x += 0.08f;
        if (upper->Offset.x > 0.0f) upper->Offset.x = 0.0f;
        upper->Scl.x -= 0.25f;
        if (upper->Scl.x < 0.0f) upper->Scl.x = 0.0f;
        upper->Scl.y -= 0.25f;
        if (upper->Scl.y < 0.0f) upper->Scl.y = 0.0f;
        break;
    }
    switch (lower->Mode) {
    case 0:
        lower->TexNum = ICON_TEX_NUM_TAMA;
        lower->Offset.x = 0.0f;
        lower->Offset.y = 0.0f;
        lower->Offset.z = 0.0f;
        ++lower->Mode;
        break;
    case 1:
        lower->Scl.x -= 0.1f;
        if (lower->Scl.x < 0.0f) lower->Scl.x = 0.0f;
        lower->Scl.y -= 0.1f;
        if (lower->Scl.y < 0.0f) lower->Scl.y = 0.0f;
        if (icon->Timer <= 0) ++lower->Mode;
        break;
    case 2:
        lower->Scl.x += 0.05f;
        if (lower->Scl.x > 1.0f) {
            lower->Scl.x = 1.0f;
            return 1;
        }
        lower->Scl.y += 0.05f;
        if (lower->Scl.y > 1.0f) lower->Scl.y = 1.0f;
        break;
    }
    return 0;
}

void AL_IconShapeControl(task *tp)
{
    AL_ICON *icon = &GET_CHAOWK(tp)->Icon;
    AL_ICON_INFO *upper = &icon->Upper;
    AL_ICON_INFO *lower = &icon->Lower;

    if (AL_IconDispatch.Update[icon->CurrType](tp) == 1) {
        if (icon->NextType == -1) {
            icon->CurrType = 0;
            icon->Timer = 0;
        } else {
            icon->CurrType = icon->NextType;
            icon->NextType = -1;
            icon->Timer = icon->NextTimer;
        }
        upper->Mode = 0;
        upper->Timer = 0;
        lower->Mode = 0;
        lower->Timer = 0;
    }
    if (icon->Timer > 0) {
        --icon->Timer;
    }
    ++lower->Timer;
    ++upper->Timer;
}

void AL_IconResetPos(task *tp)
{
    NJS_POINT3 position;
    f32 lowerX;
    f32 lowerY;
    f32 lowerZ;
    f32 upperOffsetY;
    AL_ICON *icon;
    AL_ICON_INFO *upper;
    AL_ICON_INFO *lower;
    NJS_POINT3 *lowerPosition;
    NJS_POINT3 *lowerVelocity;
    NJS_POINT3 *upperVelocity;

    icon = &GET_CHAOWK(tp)->Icon;
    lower = &icon->Lower;
    upper = &icon->Upper;
    lowerPosition = &lower->Pos;
    lowerVelocity = &lower->Velo;
    upperVelocity = &upper->Velo;
    AL_IconShapeControl(tp);
    position.x = icon->Pos.x;
    position.y = icon->Pos.y + lower->Offset.y;
    position.z = icon->Pos.z;
    *lowerPosition = position;
    lowerVelocity->x = 0.0f;
    lowerVelocity->y = 0.0f;
    lowerVelocity->z = 0.0f;
    lowerX = lowerPosition->x;
    lowerY = lowerPosition->y;
    lowerZ = lowerPosition->z;
    upperOffsetY = upper->Offset.y;
    position.x = lowerX;
    position.y = lowerY + upperOffsetY;
    position.z = lowerZ;
    upper->Pos = position;
    upperVelocity->x = 0.0f;
    upperVelocity->y = 0.0f;
    upperVelocity->z = 0.0f;
}

void AL_IconControl(task *tp)
{
    AL_ICON *icon = &GET_CHAOWK(tp)->Icon;
    AL_ICON_INFO *upper = &icon->Upper;
    AL_ICON_INFO *lower = &icon->Lower;
    NJS_POINT3 *lowerPos = &lower->Pos;
    NJS_POINT3 *lowerVelo = &lower->Velo;
    NJS_POINT3 *upperPos = &upper->Pos;
    NJS_POINT3 *upperVelo = &upper->Velo;
    f32 x;
    f32 y;
    f32 z;
    f32 targetY;
    NJS_POINT3 lowerTarget;

    AL_IconShapeControl(tp);
    targetY = icon->Pos.y + lower->Offset.y;
    x = icon->Pos.x - lowerPos->x;
    y = targetY - lowerPos->y;
    z = icon->Pos.z - lowerPos->z;
    if (y > 0.8f) {
        lowerPos->y = targetY - 0.8f;
        y = 0.8f;
    } else if (y < -1.0f) {
        lowerPos->y = 1.0f + targetY;
        y = -1.0f;
    }
    lowerVelo->x += 0.11f * x;
    lowerVelo->y += 0.1f * y;
    lowerVelo->z += 0.11f * z;
    lowerVelo->x *= 0.9f;
    lowerVelo->y *= 0.95f;
    lowerVelo->z *= 0.9f;
    lowerPos->x += lowerVelo->x;
    lowerPos->y += lowerVelo->y;
    lowerPos->z += lowerVelo->z;

    lowerTarget.y = lowerPos->y + upper->Offset.y;
    lowerTarget.x = lowerPos->x;
    x = lowerTarget.x - upperPos->x;
    y = lowerTarget.y - upperPos->y;
    lowerTarget.z = lowerPos->z;
    z = lowerTarget.z - upperPos->z;
    if (x > 0.7f) {
        upperPos->x = lowerTarget.x - 0.7f;
        x = 0.7f;
    } else if (x < -0.7f) {
        upperPos->x = 0.7f + lowerTarget.x;
        x = -0.7f;
    }
    if (y > 0.7f) {
        upperPos->y = lowerTarget.y - 0.7f;
        y = 0.7f;
    } else if (y < -0.7f) {
        upperPos->y = 0.7f + lowerTarget.y;
        y = -0.7f;
    }
    if (z > 0.7f) {
        upperPos->z = lowerTarget.z - 0.7f;
        z = 0.7f;
    } else if (z < -0.7f) {
        upperPos->z = 0.7f + lowerTarget.z;
        z = -0.7f;
    }
    upperVelo->x += 0.5f * x;
    upperVelo->y += 0.1f * y;
    upperVelo->z += 0.5f * z;
    upperVelo->x *= 0.45f;
    upperVelo->y *= 0.8f;
    upperVelo->z *= 0.45f;
    upperPos->x += upperVelo->x;
    upperPos->y += upperVelo->y;
    upperPos->z += upperVelo->z;

    icon->PuniPhase += 0x780;
    if (++icon->TexAnimTimer > 2) {
        icon->TexAnimTimer = 0;
        ++icon->TexAnimNum;
        if (icon->TexAnimNum > FireTexFrameCount - 1) {
            icon->TexAnimNum = 0;
        }
    }
    icon->ang = (s32)(182.04444885253906f *
        (360.0f * ((1.0f / 32768.0f) * (f32)rand())));
}

void AL_IconDrawSub(task *tp)
{
    uintptr_t textureData = (uintptr_t)&ChaoIconAppearance;
    NJS_POINT3 drawPosition;
    NJS_POINT2 screenBase;
    NJS_POINT2 screenUp;
    NJS_COLOR color;
    NJS_TEXTURE_VTX quad[4];
    NJS_POINT3 worldUp;
    NJS_POINT2 screenDirection;
    NJS_POINT3 cameraDelta;
    chaowk *work = GET_CHAOWK(tp);
    AL_ICON *icon = &work->Icon;
    AL_ICON_INFO *upper = &icon->Upper;
    AL_ICON_INFO *lower = &icon->Lower;
    NJS_POINT3 *lowerPos = &lower->Pos;
    CHAO_PARAM_GC *headParam = work->pParamGC;
    f32 scaleX;
    f32 scaleY;
    s32 textureIndex;
    s32 viewAngle;

    if (!(work->ChaoFlag & CHAO_FLAGS_DrawIcon)) {
        return;
    }
    worldUp.x = lowerPos->x + icon->Up.x;
    worldUp.y = lowerPos->y + icon->Up.y;
    worldUp.z = lowerPos->z + icon->Up.z;
    njProjectScreen(NULL, lowerPos, &screenBase);
    njProjectScreen(NULL, &worldUp, &screenUp);
    color.color = work->Icon.Color;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    quad[0].x = -0.55f;
    quad[0].y = 0.55f;
    quad[0].z = 0.3f;
    quad[0].u = 0.0f;
    quad[0].v = 0.0f;
    quad[0].col = color.color;
    quad[1].x = -0.55f;
    quad[1].y = -0.55f;
    quad[1].z = 0.3f;
    quad[1].u = 0.0f;
    quad[1].v = 1.0f;
    quad[1].col = color.color;
    quad[2].x = 0.55f;
    quad[2].y = 0.55f;
    quad[2].z = 0.3f;
    quad[2].u = 1.0f;
    quad[2].v = 0.0f;
    quad[2].col = color.color;
    quad[3].x = 0.55f;
    quad[3].y = -0.55f;
    quad[3].z = 0.3f;
    quad[3].u = 1.0f;
    quad[3].v = 1.0f;
    quad[3].col = color.color;

    if (upper->TexNum != ICON_TEX_NUM_NONE) {
        njCalcPoint(NULL, &upper->Pos, &drawPosition);
        if ((s16)GET_CHAOWK(tp)->flag & 0x8000) {
            drawPosition.y -= 0.7f;
        } else {
            drawPosition.y = 0.3f + drawPosition.y;
        }
        njPushMatrix(&nj_unit_matrix);
        scaleX = (0.08f * (1.0f + njSin(icon->PuniPhase + 0x4000)) + 0.92f);
        scaleY = 2.0f - scaleX;
        scaleX *= upper->Scl.x;
        scaleY *= upper->Scl.y;
        drawPosition.x += upper->Offset.x;
        njSetTexture(&texlist_al_icon);
        njSetTextureNum(upper->TexNum);
        njTranslateV(NULL, &drawPosition);
        njScale(NULL, scaleX, scaleY, 0.1f);
        njDrawTexture3DEx(quad, 4, 1);
        njPopMatrixEx();
    }
    if ((int)headParam->body.ObakeHead >= 15 || (int)headParam->body.ObakeHead < 12) {
        CHAO_PARAM_GC *param;

        njCalcPoint(NULL, &lower->Pos, &drawPosition);
        if ((s16)GET_CHAOWK(tp)->flag & 0x8000) {
            drawPosition.y -= 0.7f;
        } else {
            drawPosition.y = 0.3f + drawPosition.y;
        }
        njPushMatrix(&nj_unit_matrix);
        param = GET_CHAOWK(tp)->pParamGC;
        scaleX = (0.08f * (1.0f + njSin(icon->PuniPhase)) + 0.92f);
        scaleY = 2.0f - scaleX;
        scaleX *= lower->Scl.x;
        scaleY *= lower->Scl.y;
        njTranslateV(NULL, &drawPosition);
        njSetTexture(&texlist_al_icon);
        switch (param->body.HonbuNum) {
        case HONBU_NORMAL:
            if (param->type >= TYPE_TAILS && param->type <= TYPE_AMY) {
                njSetTextureNum(lower->TexNum);
                njScale(NULL, scaleX, scaleY, 1.0f);
                njDrawTexture3DEx(quad, 4, 1);
            } else if (param->type >= TYPE_H_NORMAL && (param->type - TYPE_H_NORMAL) % 3 == 0) {
                cameraDelta.x = lowerPos->x - pCameraLocations[0]->pos.x;
                cameraDelta.y = lowerPos->y - pCameraLocations[0]->pos.y;
                cameraDelta.z = lowerPos->z - pCameraLocations[0]->pos.z;
                if (njScalor(&cameraDelta) > 0.0000001f) {
                    njUnitVector(&cameraDelta);
                } else {
                    cameraDelta.x = 0.0f;
                    cameraDelta.y = 1.0f;
                    cameraDelta.z = 0.0f;
                }
                viewAngle = (s32)((65536.0 / (2.0 * (f64)NJD_PI)) *
                                  acosf(-njInnerProduct(&cameraDelta, &icon->Up)));
                viewAngle &= 0xFFFF;
                scaleX *= 2.0f;
                scaleY *= 2.0f;
                textureIndex = (s32)((360.0 / 65536.0) * (f64)viewAngle + 0.5);
                textureIndex %= 181;
                njSetTextureNum(((const s32 *)textureData)[textureIndex] + 6);
                screenDirection.x = -(screenUp.x - screenBase.x);
                screenDirection.y = screenUp.y - screenBase.y;
                njRotateZ(NULL, -(s32)((65536.0 / (2.0 * (f64)NJD_PI)) * atan2f(-screenDirection.x, -screenDirection.y)));
                njScale(NULL, scaleX, scaleY, 1.0f);
                if (param->type == TYPE_H_CHAOS) {
                    __njColorBlendingMode(0, 8);
                    __njColorBlendingMode(1, 10);
                }
                njDrawTexture3DEx(quad, 4, 1);
            } else if (param->type >= TYPE_D_NORMAL && (param->type - TYPE_D_NORMAL) % 3 == 0) {
                scaleX *= 1.5f;
                scaleY *= 1.5f;
                if (param->type != TYPE_D_CHAOS) {
                    njSetTextureNum(ICON_TEX_NUM_TOGE);
                    njScale(NULL, scaleX, scaleY, 1.0f);
                    njDrawTexture3DEx(quad, 4, 1);
                } else {
                    njSetTextureNum(((const u16 *)(textureData + ICON_FIRE_TEXTURE_OFFSET))[icon->TexAnimNum]);
                    njScale(NULL, scaleX, scaleY, 1.0f);
                    __njColorBlendingMode(0, 8);
                    __njColorBlendingMode(1, 10);
                    njDrawTexture3DEx(quad, 4, 1);
                }
            } else if (param->type != TYPE_N_CHAOS) {
                njSetTextureNum(lower->TexNum);
                njScale(NULL, scaleX, scaleY, 1.0f);
                njDrawTexture3DEx(quad, 4, 1);
            } else {
                njSetTextureNum(ICON_TEX_NUM_TENSHI);
                __njColorBlendingMode(0, 8);
                __njColorBlendingMode(1, 10);
                njRotateZ(NULL, icon->ang);
                njScale(NULL, 1.5f * scaleX, 1.5f * scaleY, 1.0f);
                njDrawTexture3DEx(quad, 4, 1);
            }
            break;
        case HONBU_FIRE_OBAKE:
            njSetTextureNum(((const u16 *)(textureData + ICON_FIRE_TEXTURE_OFFSET))[icon->TexAnimNum]);
            njScale(NULL, scaleX, scaleY, 1.0f);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 10);
            njDrawTexture3DEx(quad, 4, 1);
            break;
        }
        njPopMatrixEx();
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void AL_IconSet(task *tp, s8 type, s32 time)
{
    chaowk *work = GET_CHAOWK(tp);
    work->Icon.NextType = type;
    work->Icon.Timer = 0;
    work->Icon.NextTimer = time;
    if (!AL_IsStageChanging()) {
        SE_CallAtPoint(0x100E, 0, 0, 0, &GET_CHAOWK(tp)->pos);
    }
}

void AL_IconReset(task *tp)
{
    AL_ICON *icon = &GET_CHAOWK(tp)->Icon;
    icon->NextType = 0;
    icon->Timer = 0;
    icon->NextTimer = 0;
}

IconDispatchData AL_IconDispatch = {
    {AL_IconNormal, AL_IconBikkuri, AL_IconHirameki, AL_IconHatena, AL_IconHeart, AL_IconMojya},
    {42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57},
};

u16 FireTexFrameCount =
ASSET_FireTexFrameCount
;

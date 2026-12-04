#include "assets/ChaoMain/alo_rolling_number.inc"

#include <include/chao/shared/alo_rolling_number_local.h>

#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST texlist_al_tex_common;

void gjBeginTexturedQuadDraw(s32 flags);
void gjSetQuadTextureAndColor(s32 texture, u32 color);
void gjEndScreenTextureQuad(void);
void ALO_DrawSeedTextureQuad(const NJS_QUAD_TEXTURE *quad, f32 depth);
void AL_SetRollingNumberGlyphUV(NJS_QUAD_TEXTURE *quad, s32 glyph);

size_assert(NJS_QUAD_TEXTURE, 0x20);
static_assert(offsetof(NJS_QUAD_TEXTURE, u1) == 0x10);
static_assert(offsetof(NJS_QUAD_TEXTURE, v2) == 0x1C);

f32 __fnmsubs(f32 factor, f32 scale, f32 minuend);
f32 __fmadds(f32 factor, f32 scale, f32 addend);

void AL_SetRollingNumberGlyphUV(NJS_QUAD_TEXTURE *rect, s32 glyph)
{
    f32 coordinate;
    s32 atlasX;
    s32 atlasY;
    if (glyph <= 7) {
        atlasX = (glyph + 15) * 22;
        atlasY = 0;
    } else {
        atlasX = (glyph - 8) * 22;
        atlasY = 22;
    }
    coordinate = (f32)((atlasX + 1) * 2 + 1);
    rect->u1 = coordinate / 1024.0f;
    coordinate = (f32)((atlasX + 20) * 2 + 1);
    rect->u2 = coordinate / 1024.0f;
    coordinate = (f32)(atlasY * 2 + 1);
    rect->v1 = coordinate / 512.0f;
    coordinate = (f32)((atlasY + 21) * 2 + 1);
    rect->v2 = coordinate / 512.0f;
}

void AL_SplitRollingNumberDigits(s32 number, s8 *digits)
{
    s32 i;
    for (i = 0; i < 7; ++i) {
        if (number == 0)
            digits[i] = -1;
        else {
            digits[i] = (s8)(number % 10);
            number /= 10;
        }
    }
    if (digits[0] < 0)
        digits[0] = 0;
}

s32 AL_GetRollingNumberValue(const s8 *digits)
{
    s32 number = 0;
    s32 i;
    for (i = 6; i >= 0; --i) {
        if (digits[i] >= 0) {
            number *= 10;
            number += digits[i];
        }
    }
    return number;
}

void ALO_RollingNumberDestructor(ROLL_TASK_VIEW *tp)
{
    (void)tp;
}

void ALO_RollingNumberDisp(task *tp)
{
    NJS_QUAD_TEXTURE rect;
    ROLL_NUMBER_STATE *s = &roll_number_state;
    s32 advance;
    s32 index;
    f32 roll;
    (void)tp;
    njSetTexture(&texlist_al_tex_common);
    gjBeginTexturedQuadDraw(1);
    gjSetQuadTextureAndColor(0, -1);
    rect.x1 = s->x;
    rect.x2 = 32.0f + s->x;
    rect.y1 = s->y;
    rect.y2 = chaoRollingNumberPanelHeight + s->y;
    rect.u1 = 0.56640625f;
    rect.u2 = 0.80859375f;
    rect.v1 = 0.44140625f;
    rect.v2 = 0.74609375f;
    ALO_DrawSeedTextureQuad(&rect, 0.99f);
    rect.x1 = 32.0f + s->x;
    rect.x2 = 172.0f + s->x;
    rect.u1 = 0.81640625f;
    rect.u2 = 0.87109375f;
    ALO_DrawSeedTextureQuad(&rect, 0.99f);
    rect.x1 = 172.0f + s->x;
    rect.x2 = chaoRollingNumberPanelWidth + s->x;
    rect.u1 = 0.87890625f;
    rect.u2 = 0.99609375f;
    ALO_DrawSeedTextureQuad(&rect, 0.99f);
    gjSetQuadTextureAndColor(1, -1);
    for (index = 0, advance = 0; index < ROLL_DIGIT_COUNT; ++index, advance += 20) {
        s32 oldDigit = s->digits[ROLL_OLD_DIGITS + index];
        s32 newDigit = s->digits[ROLL_NEW_DIGITS + index];
        rect.x2 = (172.0f + s->x) - (f32)advance;
        rect.x1 = rect.x2 - 20.0f;
        if (oldDigit == newDigit) {
            if (oldDigit >= 0) {
                AL_SetRollingNumberGlyphUV(&rect, oldDigit);
                rect.y1 = 9.0f + s->y;
                rect.y2 = 31.0f + s->y;
                ALO_DrawSeedTextureQuad(&rect, 1.0f);
            }
        } else {
            roll = (22.0f * (f32)s->phase) /
                   3.0f;
            if (oldDigit >= 0) {
                AL_SetRollingNumberGlyphUV(&rect, oldDigit);
                rect.y1 = 9.0f + s->y;
                rect.y2 = rect.y1 + roll;
                rect.v1 = __fnmsubs(roll - 1.0f,
                                    0.00390625f, rect.v2);
                ALO_DrawSeedTextureQuad(&rect, 1.0f);
            }
            roll = 22.0f - roll;
            if (newDigit >= 0) {
                AL_SetRollingNumberGlyphUV(&rect, newDigit);
                rect.y2 = 31.0f + s->y;
                rect.y1 = rect.y2 - roll;
                rect.v2 = __fmadds(roll - 1.0f,
                                   0.00390625f, rect.v1);
                ALO_DrawSeedTextureQuad(&rect, 1.0f);
            }
        }
    }
    gjEndScreenTextureQuad();
}

void ALO_RollingNumberExecutor(ROLL_TASK_VIEW *tp)
{
    ROLL_NUMBER_STATE *s = &roll_number_state;
    switch (s->state) {
    case 0:
        tp->dest = ALO_RollingNumberDestructor;
        tp->disp_dely = ALO_RollingNumberDisp;
        s->target = sa2GameState.rollingNumberTarget;
        s->current = s->target;
        s->phase = 0;
        s->state = 1;
        AL_SplitRollingNumberDigits(s->target, s->digits + ROLL_TARGET_DIGITS);
        break;
    case 1:
        if (s->phase == 0 || s->phase == 3) {
            s32 index;
            s32 amount;
            if (s->current == s->target) {
                memcpy(s->digits + ROLL_OLD_DIGITS, s->digits + ROLL_TARGET_DIGITS, 7);
                memcpy(s->digits + ROLL_NEW_DIGITS, s->digits + ROLL_TARGET_DIGITS, 7);
                break;
            }
            AL_SplitRollingNumberDigits(s->current, s->digits + ROLL_OLD_DIGITS);
            memcpy(s->digits + ROLL_NEW_DIGITS, s->digits + ROLL_OLD_DIGITS, 7);
            if (s->current < s->target) {
                amount = (s32)(((u32)s->target - (u32)s->current) * 9U) / 10;
                index = -1;
                while (amount != 0) {
                    amount /= 10;
                    ++index;
                }
                if (index < 0)
                    index = 0;
                while ((s8)s->digits[ROLL_NEW_DIGITS + index] == 9)
                    ++index;
                for (; index >= 0; --index) {
                    s32 nextDigit = (s8)s->digits[ROLL_NEW_DIGITS + index];
                    s32 oldDigit = nextDigit;
                    if (oldDigit < 0)
                        nextDigit = 1;
                    else if (oldDigit == 9)
                        nextDigit = 0;
                    else
                        nextDigit = oldDigit + 1;
                    s->digits[ROLL_NEW_DIGITS + index] = (s8)nextDigit;
                }
                s->current = AL_GetRollingNumberValue(s->digits + ROLL_NEW_DIGITS);
                s->phase = 1;
                s->step = 1;
            } else if (s->current > s->target) {
                amount = (s32)(((u32)s->current - (u32)s->target) * 9U) / 10;
                index = -1;
                while (amount != 0) {
                    amount /= 10;
                    ++index;
                }
                if (index < 0)
                    index = 0;
                while ((s8)s->digits[ROLL_NEW_DIGITS + index] == 0)
                    ++index;
                for (; index >= 0; --index) {
                    s32 digit = (s8)s->digits[ROLL_OLD_DIGITS + index];
                    --digit;
                    if (digit < 0)
                        digit = 9;
                    else if (digit == 0 &&
                             (index == 7 ||
                              (index != 0 && (s8)s->digits[ROLL_OLD_DIGITS + index + 1] < 0)))
                        digit = -1;
                    s->digits[ROLL_OLD_DIGITS + index] = (s8)digit;
                }
                s->current = AL_GetRollingNumberValue(s->digits + ROLL_OLD_DIGITS);
                s->phase = 2;
                s->step = -1;
            }
        } else
            s->phase = (s8)((u8)s->phase + (u8)s->step);
        break;
    }
}

void ALO_RollingNumberCreate(u32 flags, f32 x, f32 y)
{
    memset(&roll_number_state, 0, sizeof(roll_number_state));
    alRollingNumberTask =
        CreateElementalTask(0, 2, ALO_RollingNumberExecutor, alo_rolling_number_ftaskexec_text);
    ALO_RollingNumberSetLayout(flags, x, y);
}

void ALO_RollingNumberFree(void)
{
    if (alRollingNumberTask) {
        FreeTask(alRollingNumberTask);
        alRollingNumberTask = NULL;
    }
}

void ALO_RollingNumberSetTarget(s32 number)
{
    ROLL_NUMBER_STATE *s = &roll_number_state;
    if (number < 0)
        number = 0;
    else if (number > 9999999)
        number = 9999999;
    s->target = number;
    AL_SplitRollingNumberDigits(s->target, s->digits + ROLL_TARGET_DIGITS);
    sa2GameState.rollingNumberTarget = number;
    SE_CallTimed(0x8004, (const void *)0x616C7277, 1, 0, 120);
    SE_SetVoiceVolume((const void *)0x616C7277, 0x8004, 127);
}

void ALO_RollingNumberAddTarget(s32 delta)
{
    ALO_RollingNumberSetTarget((s32)((u32)roll_number_state.target + (u32)delta));
}

void ALO_RollingNumberSetLayout(u32 flags, f32 x, f32 y)
{
    ROLL_NUMBER_STATE *s = &roll_number_state;
    if (flags & 1)
        x -= chaoRollingNumberCenterAnchorInset;
    else if (flags & 2)
        x -= chaoRollingNumberPanelWidth;
    if (flags & 4)
        y -= chaoRollingNumberCenterAnchorInset;
    else if (flags & 8)
        y -= chaoRollingNumberPanelHeight;
    s->x = x;
    s->y = y;
}

ROLL_TASK_VIEW *alRollingNumberTask;
ROLL_NUMBER_STATE roll_number_state;

const f32 chaoRollingNumberCenterAnchorInset = ASSET_lbl_60_rodata_8890;
const f32 chaoRollingNumberPanelWidth = ASSET_lbl_60_rodata_8894;
const f32 chaoRollingNumberPanelHeight = ASSET_lbl_60_rodata_8898;
const char alo_rolling_number_ftaskexec_text[] = {ASSET_alo_rolling_number_ftaskexec_text};

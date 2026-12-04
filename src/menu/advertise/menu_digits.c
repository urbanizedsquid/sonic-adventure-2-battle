#include <include/menu/advertise/menu_framework_api.h>
#include <samt/sonic/task.h>
#include <MAIN/texture_list_load_api.h>

typedef struct DigitDisplayState {
    int active;
    int state;
    int busy;
    int texturesLoaded;
} DigitDisplayState;
typedef struct DigitDisplayValue {
    int value;
} DigitDisplayValue;
size_assert(DigitDisplayState, 16);
size_assert(DigitDisplayValue, 4);
DigitDisplayState AdvertiseMenuDigitsDigitDisplayState;
task *AdvertiseMenuDigitsTaskPointer;
DigitDisplayValue AdvertiseMenuDigitsDigitDisplayValue;

extern DigitDisplayValue advertise_menu_texanim_indices_int_value;
extern char advertise_menu_texanim_indices_advsharedataexec_name[];
extern char advertise_menu_texanim_indices_advsharedata_name[];
extern NJS_TEXLIST advertise_menu_texanim_indices_texture_list;
extern NJS_TEXANIM menuDigitSpriteFrames[14];
s32 njReleaseTextureList(NJS_TEXLIST *);
void ResetAdvShareData(void);
void ReleaseAdvShareDataTextures(void);
int AdvertiseIntPower(int base, int exponent);

void AdvertiseDrawDigitSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_menu_texanim_indices_texture_list;
    sprite.tanim = menuDigitSpriteFrames;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void AdvertiseDrawDigitSpriteScaleY(int texture, float scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &advertise_menu_texanim_indices_texture_list;
    sprite.tanim = menuDigitSpriteFrames;
    sprite.sx = 1.0f;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, texture, position->z, flags);
}

void AdvertiseDrawNumber(NJS_POINT3 *origin, int value, int width, float scale)
{
    int started;
    int digits;
    int divisor;
    register int remaining;
    register int digit;
    NJS_POINT3 position;
    started = 0;
    remaining = value;
    digits = 1;
    while ((remaining /= 10) != 0)
        digits++;
    position = *origin;
    if (width == 0) {
        divisor = AdvertiseIntPower(10, digits - 1);
        remaining = value;
        while (digits--) {
            digit = remaining / divisor;
            if (started || (!digit && !digits) || digit) {
                AdvertiseDrawDigitSprite(digit, scale, &position, 34);
                position.x += 23.0f * scale;
                started = 1;
            }
            remaining -= digit * divisor;
            divisor /= 10;
        }
    } else if (width > 0) {
        divisor = AdvertiseIntPower(10, width - 1);
        remaining = value;
        digits = width;
        while (digits--) {
            digit = remaining / divisor;
            if (started || (!digit && !digits) || digit) {
                AdvertiseDrawDigitSprite(digit, scale, &position, 34);
                position.x += 23.0f * scale;
                started = 1;
            }
            remaining -= digit * divisor;
            divisor /= 10;
        }
    } else {
        divisor = AdvertiseIntPower(10, -width - 1);
        remaining = value;
        digits = -width;
        while (digits--) {
            digit = remaining / divisor;
            AdvertiseDrawDigitSprite(digit, scale, &position, 34);
            position.x += 23.0f * scale;
            remaining -= digit * divisor;
            divisor /= 10;
        }
    }
}

void AdvertiseDrawRecordTime(NJS_POINT3 *origin, s8 *time, float scale)
{
    NJS_POINT3 position = *origin;
    AdvertiseDrawNumber(&position, time[0], -2, scale);
    position.x += 46.0f * scale;
    AdvertiseDrawDigitSprite(10, scale, &position, 34);
    position.x += 23.0f * scale;
    AdvertiseDrawNumber(&position, time[1], -2, scale);
    position.x += 46.0f * scale;
    AdvertiseDrawDigitSprite(10, scale, &position, 34);
    position.x += 23.0f * scale;
    AdvertiseDrawNumber(&position, time[2], -2, scale);
}

void AdvertiseDrawLongTime(NJS_POINT3 *origin, int *time, float scale)
{
    NJS_POINT3 position = *origin;
    position.x -= 12.0f;
    AdvertiseDrawNumber(&position, time[0], -3, scale);
    position.x += 69.0f * scale;
    AdvertiseDrawDigitSprite(10, scale, &position, 34);
    position.x += 23.0f * scale;
    AdvertiseDrawNumber(&position, time[1], -2, scale);
    position.x += 46.0f * scale;
    AdvertiseDrawDigitSprite(10, scale, &position, 34);
    position.x += 23.0f * scale;
    AdvertiseDrawNumber(&position, time[2], -2, scale);
}

void AdvertiseDrawShortTime(NJS_POINT3 *origin, s8 *time, float scale)
{
    NJS_POINT3 position = *origin;
    AdvertiseDrawNumber(&position, time[0], -2, scale);
    position.x += 46.0f * scale;
    AdvertiseDrawDigitSprite(10, scale, &position, 34);
    position.x += 23.0f * scale;
    AdvertiseDrawNumber(&position, time[1], -2, scale);
}

void AdvertiseDrawSaveSummaryTime(NJS_POINT3 *origin, s8 *time, float scale)
{
    NJS_POINT3 position = *origin;
    AdvertiseDrawNumber(&position, time[0], -2, scale);
    position.x += 46.0f * scale;
    AdvertiseDrawDigitSprite(11, scale, &position, 34);
    position.x += 23.0f * scale;
    AdvertiseDrawNumber(&position, time[1], -2, scale);
    position.x += 46.0f * scale;
    AdvertiseDrawDigitSprite(11, scale, &position, 34);
    position.x += 23.0f * scale;
    AdvertiseDrawNumber(&position, time[2], -2, scale);
}

void advShareDataExec(task *tp) { }

void advShareDataExec_Display(task *tp) { }

void AdvShareDataDest(task *tp) { ReleaseAdvShareDataTextures(); }

void CreateAdvShareData(void)
{
    unsigned size;
    unsigned char *clear;
    register task *tp;
    register int i;
    tp = CreateElementalTask(2, 2, advShareDataExec, advertise_menu_texanim_indices_advsharedataexec_name);
    tp->disp = advShareDataExec_Display;
    tp->dest = AdvShareDataDest;
    AdvertiseMenuDigitsTaskPointer = tp;
    for (clear = (unsigned char *)&AdvertiseMenuDigitsDigitDisplayState, size = sizeof(AdvertiseMenuDigitsDigitDisplayState); size;
         clear++, size--)
        *clear = 0;
    ResetAdvShareData();
    for (i = 0; i < 14; i++) {
        menuDigitSpriteFrames[i].cx = menuDigitSpriteFrames[i].sx / 2;
        menuDigitSpriteFrames[i].cy = menuDigitSpriteFrames[i].sy / 2;
    }
}

void ResetAdvShareData(void)
{
    int loaded;
    unsigned char *clear;
    register unsigned size;
    loaded = AdvertiseMenuDigitsDigitDisplayState.texturesLoaded;
    for (clear = (unsigned char *)&AdvertiseMenuDigitsDigitDisplayState, size = sizeof(AdvertiseMenuDigitsDigitDisplayState); size;
         clear++, size--)
        *clear = 0;
    AdvertiseMenuDigitsDigitDisplayValue = advertise_menu_texanim_indices_int_value;
    AdvertiseMenuDigitsDigitDisplayState.texturesLoaded = loaded;
}

void LoadAdvShareDataTextures(void)
{
    if (!AdvertiseMenuDigitsDigitDisplayState.texturesLoaded) {
        LoadNamedTextureList(advertise_menu_texanim_indices_advsharedata_name, &advertise_menu_texanim_indices_texture_list);
        AdvertiseMenuDigitsDigitDisplayState.texturesLoaded = 1;
    }
}

void ReleaseAdvShareDataTextures(void)
{
    if (AdvertiseMenuDigitsDigitDisplayState.texturesLoaded) {
        njReleaseTextureList(&advertise_menu_texanim_indices_texture_list);
        AdvertiseMenuDigitsDigitDisplayState.texturesLoaded = 0;
    }
}

void AdvertiseDrawNumberRightAligned(NJS_POINT3 *position, int value, int length, float scale)
{
    int started = 0;
    int count;
    register int remaining;
    int divisor;
    register int digit;
    NJS_POINT3 p;
    remaining = value;
    count = 1;
    while ((remaining /= 10) != 0)
        count++;
    p = *position;
    if (length == 0) {
        divisor = AdvertiseIntPower(10, count - 1);
        remaining = value;
        p.x -= 23.0f * scale * (count - 1);
        while (count--) {
            digit = remaining / divisor;
            if (started || (digit == 0 && count == 0) || digit != 0) {
                AdvertiseDrawDigitSprite(digit, scale, &p, 34);
                started = 1;
            }
            p.x += 23.0f * scale;
            remaining -= digit * divisor;
            divisor /= 10;
        }
    } else if (length > 0) {
        divisor = AdvertiseIntPower(10, length - 1);
        remaining = value;
        count = length;
        p.x -= 23.0f * scale * (count - 1);
        while (count--) {
            digit = remaining / divisor;
            if (started || (digit == 0 && count == 0) || digit != 0) {
                AdvertiseDrawDigitSprite(digit, scale, &p, 34);
                started = 1;
            }
            p.x += 23.0f * scale;
            remaining -= digit * divisor;
            divisor /= 10;
        }
    } else {
        divisor = AdvertiseIntPower(10, -length - 1);
        remaining = value;
        count = -length;
        p.x -= 23.0f * scale * (count - 1);
        while (count--) {
            digit = remaining / divisor;
            AdvertiseDrawDigitSprite(digit, scale, &p, 34);
            p.x += 23.0f * scale;
            remaining -= digit * divisor;
            divisor /= 10;
        }
    }
}

int AdvertiseIntPower(int base, int exponent)
{
    int result = 1;
    while (exponent--) {
        result *= base;
    }
    return result;
}

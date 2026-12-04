#include "assets/main/ninja_debug_text.inc"

#include <MAIN/ninja_debug_text_local.h>

DebugFontI4Tile ninjaDebugFontTiles[16][16] ATTRIBUTE_ALIGN(32) = {
ASSET_ninjaDebugFontTiles
};

char debug_uppercase_hex_digits[16] = {
ASSET_debug_uppercase_hex_digits
};

// Place string storage after the command records and start with white 16-pixel text.
void njInitDebugTextQueue(FontTextRecord *records, s32 recordCount, s32 textCapacity)
{
    FontTextRecord **recordStart = &ninjaDebugTextRecords;

    *recordStart = records;
    ninjaDebugTextStringBuffer = (char *)(records + recordCount);
    ninjaDebugTextRecordCapacity = recordCount;
    ninjaDebugTextByteCapacity = textCapacity;
    ninjaDebugTextRecordCursor = *recordStart;
    ninjaDebugTextStringCursor = ninjaDebugTextStringBuffer;
    ninjaDebugTextColor = 0xFFFFFFFF;
    ninjaDebugTextSize = 16.0f;
}

void njSetDebugTextSize(u16 size) {
    ninjaDebugTextSize = (f32)size;
}

void njSetDebugTextColor(int color)
{
    ninjaDebugTextColor = color;
}
// Convert the packed grid position to pixels and copy the string into the queue.
void njQueuePrintString(int position, const char *text)
{
    f32 scale;
    s16 length;
    s16 screenX;
    s16 screenY;
    FontTextRecord *command;

    scale = ninjaDebugTextSize;
    screenX = (s16)((f32)(s16)(position >> 16) * scale);
    screenY = (s16)((f32)(s16)(u16)position * scale);
    length = strlen(text);
    command = ninjaDebugTextRecordCursor;
    ninjaDebugTextRecordCursor = command + 1;
    command->x = screenX;
    command->y = screenY;
    command->size = (s16)ninjaDebugTextSize;
    command->color = (int)ninjaDebugTextColor;
    command->text = (char *)ninjaDebugTextStringCursor;
    strcpy(ninjaDebugTextStringCursor, text);
    ninjaDebugTextStringCursor[length] = 0;
    ninjaDebugTextStringCursor += length + 1;
}
// Write the requested decimal digits into the text queue with a leading sign for negative values.
void njQueuePrintDecimal(int position, int value, int places)
{
    FontTextRecord *command;
    u32 digit;
    int written = 0;
    char *output;
    f32 scale;
    f32 horizontal;

    horizontal = (f32)(s16)(position >> 16) * (scale = ninjaDebugTextSize);
    command = ninjaDebugTextRecordCursor++;
    command->x = (s16)horizontal;
    command->y = (s16)((f32)(s16)(u16)position * scale);
    command->size = (s16)ninjaDebugTextSize;
    command->color = ninjaDebugTextColor;
    command->text = ninjaDebugTextStringCursor;
    output = ninjaDebugTextStringCursor;
    if (value < 0) {
        *output++ = '-';
        value = (int)((u32)value * (u32)-1);
        written = 1;
    }
    while (places > 0) {
        switch (places) {
        case 1:
            digit = value % 10;
            break;
        case 2:
            digit = value / 10;
            value = (int)((u32)value - digit * 10U);
            break;
        case 3:
            digit = value / 100;
            value = (int)((u32)value - digit * 100U);
            break;
        case 4:
            digit = value / 1000;
            value = (int)((u32)value - digit * 1000U);
            break;
        case 5:
            digit = value / 10000;
            value = (int)((u32)value - digit * 10000U);
            break;
        case 6:
            digit = value / 100000;
            value = (int)((u32)value - digit * 100000U);
            break;
        case 7:
            digit = value / 1000000;
            value = (int)((u32)value - digit * 1000000U);
            break;
        case 8:
            digit = value / 10000000;
            value = (int)((u32)value - digit * 10000000U);
            break;
        case 9:
            digit = value / 100000000;
            value = (int)((u32)value - digit * 100000000U);
            break;
        default:
            digit = value / 1000000000;
            value = (int)((u32)value - digit * 1000000000U);
            break;
        }
        if ((int)digit > 9) {
            digit = 0;
        }
        *output++ = digit + '0';
        --places;
        ++written;
    }
    ninjaDebugTextStringCursor[written] = 0;
    ninjaDebugTextStringCursor += written + 1;
}
// Write the requested hexadecimal digits into the text queue.
void njPrintHex(u32 position, u32 value, int digits)
{
    FontTextRecord *command;
    int digit;
    int shift;
    int written = 0;
    f32 displayScale;
    s16 screenY;
    s16 screenX;
    char *output;

    displayScale = ninjaDebugTextSize;
    screenY = (s16)((f32)(s16)(u16)position * displayScale);
    screenX = (s16)((f32)(s16)((s32)position >> 16) * displayScale);
    command = ninjaDebugTextRecordCursor++;
    command->x = screenX;
    command->y = screenY;
    command->size = (s16)ninjaDebugTextSize;
    command->color = ninjaDebugTextColor;
    command->text = ninjaDebugTextStringCursor;
    output = ninjaDebugTextStringCursor;
    digit = digits - 1;
    shift = digit * 4;
    for (; digit >= 0; --digit) {
        *output++ = debug_uppercase_hex_digits[(value >> shift) & 0xF];
        ++written;
        shift -= 4;
    }
    ninjaDebugTextStringCursor[written] = 0;
    ninjaDebugTextStringCursor += written + 1;
}

void njQueuePrintFloat(int position, f32 value, int width)
{
    /* Playback values need at most 17 bytes including the terminator. */
    char buffer[20];
    FontTextRecord *command;
    char *output;
    u32 length;
    int decimal;
    int padding;
    int total;
    int i;
    s16 x;
    s16 y;

    y = (s16)((f32)(s16)(u16)position * ninjaDebugTextSize);
    command = ninjaDebugTextRecordCursor++;
    x = (s16)((f32)(s16)(position >> 16) * ninjaDebugTextSize);
    command->x = x;
    command->y = y;
    command->size = (s16)ninjaDebugTextSize;
    command->color = ninjaDebugTextColor;
    command->text = ninjaDebugTextStringCursor;
    output = ninjaDebugTextStringCursor;
    if (value < 0.0f) {
        *output++ = '-';
        value *= -1.0f;
    }
    sprintf(buffer, nj_queue_print_float_output_format, 5, (double)value);
    length = strlen(buffer);
    decimal = 0;
    for (i = 0; i < (int)length; ++i, ++decimal) {
        if ((s8)buffer[i] == '.') {
            break;
        }
    }
    padding = width - decimal;
    total = (int)(length + (u32)padding);
    for (i = total; i >= padding; --i) {
        buffer[i] = buffer[length--];
    }
    for (i = 0; i < padding; ++i) {
        buffer[i] = '0';
    }
    for (i = 0; i < total; ++i) {
        *output++ = buffer[i];
    }
    /* Native terminates relative to the original arena pointer even after '-'. */
    ninjaDebugTextStringCursor[total] = 0;
    ninjaDebugTextStringCursor += total + 1;
}

void njQueuePrintf(int position, const char *format, ...)
{
    va_list args;
    char message[128];
    va_start(args, format);
    vsprintf(message, format, args);
    njQueuePrintString(position, message);
    va_end(args);
}
// Draw queued glyphs as textured quads, then reset the command and string cursors.
void njDrawDebugTextQueue(void)
{
    Mtx textureMatrix;
    Mtx44 projectionMatrix;
    Mtx positionMatrix;
    u16 textureWidth = 0x80U;
    u16 textureHeight = 0x80U;
    int right;
    int bottom;
    int atlasRightS;
    int atlasBottomT;
    int characterIndex;
    s16 atlasS;
    s16 atlasT;
    s16 character;

    GXInitTexObj(&debugFontTexObject, ninjaDebugFontTiles, textureWidth, textureHeight, GX_TF_I4, GX_CLAMP, GX_CLAMP, 0U);
    GXInitTexObjLOD(&debugFontTexObject, GX_NEAR, GX_NEAR, 0.0f, 0.0f, 0.0f, 0U, 0U, GX_ANISO_1);
    GXLoadTexObj(&debugFontTexObject, GX_TEXMAP0);
    PSMTXScale(textureMatrix, 1.0f / (f32)textureWidth, 1.0f / (f32)textureHeight, 1.0f);
    GXLoadTexMtxImm(textureMatrix, 0x1EU, GX_MTX2x4);
    GXSetNumTexGens(1U);
    GXSetTexCoordGen(GX_TEXCOORD0, (GXTexGenType)1, GX_TG_TEX0, GX_TEXMTX0);
    C_MTXOrtho(projectionMatrix, 0.0f, 480.0f, 0.0f, 640.0f, 0.0f, 100.0f);
    GXSetProjection(projectionMatrix, GX_ORTHOGRAPHIC);
    PSMTXIdentity(positionMatrix);
    GXLoadPosMtxImm(positionMatrix, 0U);
    GXSetCurrentMtx(0U);
    GXSetNumTevStages(1U);
    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    GXSetNumChans(1U);
    GXSetChanCtrl(GX_COLOR0A0, 0U, GX_SRC_REG, GX_SRC_VTX, 0U, GX_DF_CLAMP, GX_AF_NONE);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetVtxDesc(GX_VA_TEX0, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_S16, 0U);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0U);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_S16, 1U);
    {
        FontTextRecord *command;
        u32 color;
        s16 x;
        s16 y;
        s16 glyphSize;
        u32 length;
        for (command = ninjaDebugTextRecords; command != ninjaDebugTextRecordCursor; ++command) {
            x = command->x;
            y = command->y;
            glyphSize = command->size;
            length = strlen(command->text);
            color = command->color;
            GXBegin(GX_QUADS, GX_VTXFMT0, (u16)(length * 4));
            characterIndex = 0;
            right = x + glyphSize;
            bottom = y + glyphSize;
            while (characterIndex < (int)length) {
                character = (s8)command->text[characterIndex];
                atlasS = (character & 0xF) * 0x10;
                atlasT = (character >> 4) * 0x10;
                GXPosition3s16(x, y, -1);
                GXColor1u32(color);
                GXTexCoord2s16(atlasS, atlasT);
                GXPosition3s16(right, y, -1);
                GXColor1u32(color);
                atlasRightS = atlasS + 0x10;
                GXTexCoord2s16(atlasRightS, atlasT);
                GXPosition3s16(right, bottom, -1);
                GXColor1u32(color);
                GXTexCoord2s16(atlasRightS, atlasBottomT = atlasT + 0x10);
                GXPosition3s16(x, bottom, -1);
                GXColor1u32(color);
                GXTexCoord2s16(atlasS, atlasBottomT);
                ++characterIndex;
                right += glyphSize;
                x += glyphSize;
            }
            GXEnd();
        }
        ninjaDebugTextRecordCursor = ninjaDebugTextRecords;
        ninjaDebugTextStringCursor = ninjaDebugTextStringBuffer;
    }
}

void GXSetTexCoordGen(GXTexCoordID dst, GXTexGenType func,
                                  GXTexGenSrc src, u32 matrix)
{
    GXSetTexCoordGen2( dst ,  func ,  src , matrix,  FALSE ,  GX_PTIDENTITY );
}


GXTexObj debugFontTexObject ATTRIBUTE_ALIGN(8);
char *ninjaDebugTextStringCursor;
FontTextRecord *ninjaDebugTextRecordCursor;
s32 ninjaDebugTextByteCapacity;
s32 ninjaDebugTextRecordCapacity;
char *ninjaDebugTextStringBuffer;
FontTextRecord *ninjaDebugTextRecords;
f32 ninjaDebugTextSize;
u32 ninjaDebugTextColor;

char nj_queue_print_float_output_format[6] = {
ASSET_nj_queue_print_float_output_format
};

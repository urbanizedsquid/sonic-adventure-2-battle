#include "assets/ChaoMain/text_encoding.inc"

#include "include/chao/shared/al_font_local.h"

extern const u16 alExtendedFontCodeMap[];

/* Convert escaped text, updating the byte-width mode at shift markers. */
void AL_DecodeShiftedText(u16 *dst, const char *src, s32 mode)
{
    int c;

    while ((c = (u8)*src++) != 0) {
        if (mode && (c & 0x80))
            c = (c << 8) | (u8)*src++;
        if (c == 14)
            mode = 1;
        else if (c == 15)
            mode = 0;
        else
            *dst++ = c;
    }
    *dst = 0;
}
// Encode characters with shift markers and restore the initial mode at the end.
void AL_EncodeShiftedText(u16 *src, s8 *dst, int mode)
{
    int initial = mode;
    int c;

    while ((c = *src++) != 0) {
        if (c & 0xFF00) {
            if (!mode) {
                *dst++ = 14;
                mode = 1;
            }
            *dst++ = (s8)(c >> 8);
        } else if (c & 0x80) {
            if (mode) {
                *dst++ = 15;
                mode = 0;
            }
        }
        *dst++ = (s8)c;
    }
    if (initial) {
        if (!mode)
            *dst++ = 14;
    } else {
        if (mode)
            *dst++ = 15;
    }
    *dst = 0;
}
// Convert Chao font bytes to character codes, using the table for the last range.
/* The callers supply language in r5; this conversion does not consult it. */
void AL_DecodeChaoFontText(u16 *output, const u8 *input, int language)
{
    int code;

    while ((code = *input++) != 0) {
        if (code == 0x5F)
            code = 0x20;
        else if (code < 0x5F)
            code += 0x20;
        else if (code == 0x77)
            code = 0xBF;
        else if (code == 0x97)
            code = 0xA1;
        else if (code < 0xA0)
            code += 0x60;
        else if (code < 0xDF) {
            if (code == 0xC2)
                code = 0xC3;
            else if (code == 0xC3)
                code = 0xC2;
            code += 0x82A0;
        } else if (code < 0xEF) {
            code += 0x82A1;
        } else {
            code = alExtendedFontCodeMap[code - 0xEF];
        }
        *output++ = (u16)code;
    }
    *output = 0;
}

const u16 alExtendedFontCodeMap[16] = {
ASSET_alExtendedFontCodeMap
};

#include "assets/main/mpv_emp.inc"

#include <types.h>

/* The empty-picture test reads aligned lookahead from the caller's padded input. */
/* Macroblock address-increment VLC entries pack the code above its bit count.
 * The final two entries are stuffing and escape. */
s16 mpegEmptyBPictureCodeTable[36] = {
ASSET_mpegEmptyBPictureCodeTable
};

/** Recognize the empty B-picture form with a skipped run between the first and last macroblocks. */
s32 MPV_IsEmptyBpic(const u8 *data, s32 available, s32 macroblocks)
{
    const u32 *aligned = (const u32 *)((u32)data & ~3u);
    u32 high;
    u32 following;
    u32 prefix;
    u32 second;
    u32 flag;
    u32 code;
    u32 value;
    s32 used;
    s32 remaining;
    s32 width;
    const u32 *next_word;
    s16 entry;

    used = ((u32)data - (u32)aligned) * 8;
    next_word = aligned;
    prefix = *next_word++;
    second = *next_word++;
    prefix <<= used;
    if (used != 0) {
        prefix |= second >> (32 - used);
        high = second << used;
    } else {
        high = second;
    }
    following = *next_word++;
    if (prefix != 0x101)
        return 0;

    /* Skip the five-bit quantizer before reading the two header flags. */
    if (used >= 27) {
        used -= 27;
        if (used != 0)
            high = following << used;
        else
            high = following;
        following = *next_word++;
    } else {
        high <<= 5;
        used += 5;
    }
    flag = (s32)high < 0;
    if (used == 31) {
        high = following;
        following = *next_word++;
        used = 0;
    } else {
        high <<= 1;
        used += 1;
    }
    if (flag != 0)
        return 0;
    flag = (s32)high < 0;
    if (used == 31) {
        high = following;
        following = *next_word++;
        used = 0;
    } else {
        high <<= 1;
        used += 1;
    }
    if (flag == 0)
        return 0;

    code = high >> 26;
    if (used > 26)
        code |= following >> (58 - used);
    switch (code) {
    case 22:
    case 23:
        used += 5;
        if (used >= 32) {
            used -= 32;
            high = following << used;
            following = *next_word++;
        } else {
            high <<= 5;
        }
        break;
    case 11:
        used += 6;
        if (used >= 32) {
            used -= 32;
            high = following << used;
            following = *next_word++;
        } else {
            high <<= 6;
        }
        break;
    default:
        return 0;
    }

    remaining = (s32)((u32)macroblocks - 1u);
    do {
        code = high >> 21;
        if (used > 21)
            code |= following >> (53 - used);
        if (code != 8)
            break;
        used += 11;
        if (used >= 32) {
            used -= 32;
            high = following << used;
            following = *next_word++;
        } else {
            high <<= 11;
        }
        remaining = (s32)((u32)remaining - 33u);
    } while (remaining > 33);
    if (remaining <= 0 || remaining > 33)
        return 0;

    /* Preserve lha's signed promotion before the expected-code shift. */
    entry = mpegEmptyBPictureCodeTable[remaining];
    width = (u8)entry;
    if (used >= 32 - width) {
        used -= 32 - width;
        if (used != 0) {
            value = (high | (following >> (width - used))) >> (32 - width);
            high = following << used;
        } else {
            value = high >> (32 - width);
            high = following;
        }
        following = *next_word++;
    } else {
        value = high >> (32 - width);
        used += width;
        high <<= width;
    }
    if (value != ((u32)(s32)entry >> 8))
        return 0;

    code = high >> 26;
    if (used > 26)
        code |= following >> (58 - used);
    switch (code) {
    case 22:
    case 23:
        used += 5;
        if (used >= 32) {
            used -= 32;
            ++next_word;
        }
        break;
    case 11:
        used += 6;
        if (used >= 32) {
            used -= 32;
            ++next_word;
        }
        break;
    default:
        return 0;
    }
    /* No refill is performed after the final code, even at a word boundary. */
    if ((s32)(((const u8 *)(next_word - 2) + ((used + 7) >> 3)) - data) > available)
        return 0;
    return 1;
}

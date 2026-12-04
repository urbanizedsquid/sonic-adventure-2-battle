#include <types.h>

u32 MPV_CheckDelim(const u8 *data);
// Copy through the first start code selected by the mask and return the next byte.
u8 *MPV_CopyUntilDelim(u8 *output, const u8 *data, u32 length, u32 mask)
{
    const u8 *end = data + length;
    char byte;
    s32 state = 0;

    while ((u32)data < (u32)end) {
        byte = *data++;
        *output++ = byte;
        switch (state) {
        case 0:
            if (byte == 0)
                state = 1;
            break;
        case 1:
            if (byte == 0)
                state = 2;
            else
                state = 0;
            break;
        case 2:
            if (byte == 1)
                state = 3;
            else if (byte != 0)
                state = 0;
            break;
        case 3:
            if (MPV_CheckDelim(data - 4) & mask)
                return (u8 *)data;
            state = 0;
            break;
        }
    }
    return (u8 *)data;
}
// Scan forward for a masked start code beginning with 00 00 01.
u8 *MPV_SearchDelim(const u8 *data, u32 length, u32 mask)
{
    const u8 *end = data + length;
    char byte;
    s32 state = 0;

    while ((u32)data < (u32)end) {
        byte = *data++;
        switch (state) {
        case 0:
            if (byte == 0)
                state = 1;
            break;
        case 1:
            if (byte == 0)
                state = 2;
            else
                state = 0;
            break;
        case 2:
            if (byte == 1)
                state = 3;
            else if (byte != 0)
                state = 0;
            break;
        case 3:
            if (MPV_CheckDelim(data - 4) & mask)
                return (u8 *)data - 4;
            state = 0;
            break;
        }
    }
    return 0;
}
// Scan backward for the start of a masked four-byte code.
u8 *MPV_BsearchDelim(const u8 *data, u32 length, u32 mask)
{
    const u8 *end = data - length;
    char byte;
    s32 state = 0;

    while ((u32)end < (u32)data) {
        byte = *--data;
        switch (state) {
        case 0:
            state = 1;
            break;
        case 1:
            if (byte == 1)
                state = 2;
            break;
        case 2:
            if (byte == 0)
                state = 3;
            else if (byte != 1)
                state = 1;
            break;
        case 3:
            if (byte == 0) {
                if (MPV_CheckDelim(data) & mask)
                    return (u8 *)data;
                state = 0;
            } else if (byte != 1) {
                state = 1;
            } else {
                state = 2;
            }
            break;
        }
    }
    return 0;
}

// Map the four-byte start code to its delimiter mask.
u32 MPV_CheckDelim(const u8 *data)
{
    u32 bytes_left;
    u32 word;
    s32 code;

    word = (u32)*data++ << 8;
    word |= *data;
    for (bytes_left = 2; bytes_left != 0; --bytes_left)
        word = (word << 8) | *++data;
    code = (s32)word;
    if (code == 0x100) return 4;
    if (code == 0x101) return 3;
    if (code > 0x101 && code <= 0x1AF) return 1;
    if (code == 0x1B2) return 0x20;
    if (code == 0x1B3) return 0x40;
    if (code == 0x1B5) return 0x10;
    if (code == 0x1B7) return 0x80;
    if (code == 0x1B8) return 8;
    return 0;
}

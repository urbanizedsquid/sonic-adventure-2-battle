#include "Dolphin/hw_regs.h"
#include "Dolphin/os.h"
#include "Dolphin/vi.h"

extern volatile int __OSTVMode AT_ADDRESS(OS_BASE_CACHED | 0xCC);

void GetFontCode(void)
{
    TRAP_UNIMPLEMENTED;
}

void Decode(void)
{
    TRAP_UNIMPLEMENTED;
}

void GetFontSize(void)
{
    TRAP_UNIMPLEMENTED;
}

/** Select the ROM font encoding from the video mode and, for NTSC, the video hardware status. */
u16 OSGetFontEncode(void)
{
    static u16 fontEncode = 0xFFFF;
    if (fontEncode <= 1) {
        return fontEncode;
    }
    switch (__OSTVMode) {
    case VI_NTSC:
	{
        fontEncode = (__VIRegs[VI_DTV_STAT] & 2) ? OS_FONT_ENCODE_SJIS : OS_FONT_ENCODE_ANSI;
        break;
    }
    case VI_PAL:
    case VI_MPAL:
    case VI_DEBUG:
    case VI_DEBUG_PAL:
    case VI_EURGB60:
    default:
	{
        fontEncode = OS_FONT_ENCODE_ANSI;
        break;
    }
    }

    return fontEncode;
}

void ReadROM(void)
{
    TRAP_UNIMPLEMENTED;
}

void ReadFont(void)
{
    TRAP_UNIMPLEMENTED;
}

u32 OSLoadFont(OSFontHeader *fontInfo, void *temp)
{
    TRAP_UNIMPLEMENTED;
}

char *OSGetFontTexel(const char *, void *, s32, s32, s32 *)
{
    TRAP_UNIMPLEMENTED;
}

void ExpandFontSheet(void)
{
    TRAP_UNIMPLEMENTED;
}

BOOL OSInitFont(OSFontHeader *font)
{
    TRAP_UNIMPLEMENTED;
}

char *OSGetFontTexture(const char *string, void **image, s32 *x, s32 *y, s32 *width)
{
    TRAP_UNIMPLEMENTED;
}

char *OSGetFontWidth(const char *string, s32 *width)
{
    TRAP_UNIMPLEMENTED;
}

#include "PowerPC_EABI_Support/MSL_C/MSL_Common/wchar_file_layout.h"

void putwc(void)
{
    TRAP_UNIMPLEMENTED;
}

void putwchar(void)
{
    TRAP_UNIMPLEMENTED;
}

void fputwc(void)
{
    TRAP_UNIMPLEMENTED;
}

void getwc(void)
{
    TRAP_UNIMPLEMENTED;
}

void getwchar(void)
{
    TRAP_UNIMPLEMENTED;
}

void fgetwc(void)
{
    TRAP_UNIMPLEMENTED;
}

void ungetwc(void)
{
    TRAP_UNIMPLEMENTED;
}

void fputws(void)
{
    TRAP_UNIMPLEMENTED;
}

void fgetws(void)
{
    TRAP_UNIMPLEMENTED;
}

/**
 * Set the orientation of an unoriented stream or report its existing orientation.
 */
int fwide(FILE *stream, int mode)
{
    int orientation;
    int result;

    if (stream->mode.file_kind == __closed_file)
        return 0;
    orientation = stream->mode.file_orientation;
    switch (orientation) {
    case __unoriented:
	{
        if (mode > 0)
            stream->mode.file_orientation = __wide_oriented;
        else if (mode < 0)
            stream->mode.file_orientation = __char_oriented;
        result = mode;
        break;
    }
    case __wide_oriented:
	{
        result = 1;
        break;
    }
    case __char_oriented:
	{
        result = -1;
        break;
    }
    }
    return result;
}

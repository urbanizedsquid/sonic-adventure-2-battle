#ifndef MAIN_PRS_ARCHIVE_SCRATCH_H
#define MAIN_PRS_ARCHIVE_SCRATCH_H

#include <Dolphin/OS/OSUtil.h>

enum {
    /* Packed reads are placed below this limit. PRS output starts at the low buffer. */
    PRS_READ_LIMIT_PHYSICAL = 0x011FFE60,
    PRS_OUTPUT_BUFFER_PHYSICAL = 0x00FFFE60,
};

#endif

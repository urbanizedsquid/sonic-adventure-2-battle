#ifndef MAIN_CRI_READ_ARCHIVE_H
#define MAIN_CRI_READ_ARCHIVE_H

#include <types.h>

/* Fixed prefix of caller-owned variable storage. Both directory formats follow
 * at0x114: compact u16 lengths or8-byte override entries. */
typedef struct ReadArchive {
    struct ReadArchive *next;
    s32 headerSize;
    s32 count;
    u16 overrides;
    u8 state;
    u8 unaccessed0F;
    char path[256];
    s32 offset;
} ReadArchive;

s32 ADXF_LoadPartitionNw(s32 slot, const char *path, s32 offset, ReadArchive *archive);

#endif

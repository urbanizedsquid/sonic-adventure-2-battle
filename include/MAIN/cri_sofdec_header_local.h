#ifndef MAIN_CRI_SOFDEC_HEADER_LOCAL_H
#define MAIN_CRI_SOFDEC_HEADER_LOCAL_H

#include <types.h>
#include <stl/stddef.h>

typedef struct MovieReader {
    s32 state;
    u8 *header;
    u32 size;
    s32 version;
} MovieReader;

/* Three-word view of the Original 16-byte owner. Its fourth word is untouched. */
typedef struct MovieReaderPool {
    s32 capacity;
    s32 used;
    MovieReader *readers;
} MovieReaderPool;

size_assert(MovieReader, 0x10);
size_assert(MovieReaderPool, 0xC);
static_assert(offsetof(MovieReader, header) == 4);
static_assert(offsetof(MovieReader, size) == 8);
static_assert(offsetof(MovieReader, version) == 0xC);
static_assert(offsetof(MovieReaderPool, used) == 4);
static_assert(offsetof(MovieReaderPool, readers) == 8);

void SFH_Destroy(MovieReader *reader);
MovieReader *SFH_Create(void *header, u32 size);
void SFH_Finish(void);
void SFH_Init(s32 capacity, MovieReader *readers);

#endif

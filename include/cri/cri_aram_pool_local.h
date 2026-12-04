#ifndef MAIN_CRI_ARAM_POOL_LOCAL_H
#define MAIN_CRI_ARAM_POOL_LOCAL_H

#include <types.h>
#include <stl/stddef.h>
#include <stl/string.h>
#include "Dolphin/ar.h"

/* Start and capacity are measured in 16-bit samples, not bytes. */
typedef struct AramBuffer {
    s32 used;
    u32 start;
    u32 samples;
} AramBuffer;

extern AramBuffer aram_buffer_table[32];
extern u32 rnaResourceInitCount;
extern u32 rnaUsesExternalAram;
extern u32 rnaAramBufferCount;
extern u32 rnaAramAllocationBytes;
/* Only the first word is accessed; retain the Original eight-byte span. */
extern u32 rnaAramAllocationBase[2];
extern const char rna_res_e1070313_not_enough_rnares_handle_text[0x24];
extern const char rna_res_e1090601_free_area_other_than_adx_buffer_text[0x2B];

u32 ARAlloc(u32 length);
u32 ARFree(u32 *length);
void RNAERR_CallErrFunc(const char *message);
u32 RNARES_GetBufSize(AramBuffer *buffer);
u32 RNARES_GetBuf(AramBuffer *buffer);
void RNARES_Destroy(AramBuffer *buffer);
AramBuffer *RNARES_Create(void);
void RNARES_Finish(void);
void RNARES_Init(const char *banner);

#define ARAM_ASSERT(name, test) typedef char aram_##name[(test) ? 1 : -1]
ARAM_ASSERT(stride, sizeof(AramBuffer) == 12);
ARAM_ASSERT(used, offsetof(AramBuffer, used) == 0);
ARAM_ASSERT(start, offsetof(AramBuffer, start) == 4);
ARAM_ASSERT(samples, offsetof(AramBuffer, samples) == 8);
ARAM_ASSERT(pool, sizeof(aram_buffer_table) == 0x180);
ARAM_ASSERT(base_span, sizeof(rnaAramAllocationBase) == 8);
#undef ARAM_ASSERT
#endif

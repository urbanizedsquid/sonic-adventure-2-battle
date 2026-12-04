/** The CRI audio resource pool lends fixed-size ARAM buffers to AX playback voices. */

#include "cri/cri_aram_pool_local.h"

u32 RNARES_GetBufSize(AramBuffer *buffer)
{
    if (buffer == 0)
        return 0;
    return buffer->samples;
}

u32 RNARES_GetBuf(AramBuffer *buffer)
{
    if (buffer == 0)
        return 0;
    return buffer->start;
}

void RNARES_Destroy(AramBuffer *buffer)
{
    if (buffer == 0)
        return;
    buffer->used = 0;
}

AramBuffer *RNARES_Create(void)
{
    s32 i;
    AramBuffer *buffer;

    for (i = 0; i < 32; ++i) {
        if (aram_buffer_table[i].used == 0)
            break;
    }
    if (i == 32) {
        RNAERR_CallErrFunc(rna_res_e1070313_not_enough_rnares_handle_text);
        return 0;
    }
    buffer = &aram_buffer_table[i];
    buffer->used = 1;
    return buffer;
}

void RNARES_Finish(void)
{
    s32 i;
    AramBuffer *buffer;

    /* Preserve the Original unsigned decrement, including zero underflow. */
    --rnaResourceInitCount;
    if (rnaResourceInitCount == 0) {
        for (i = 0; i < 32; ++i) {
            buffer = &aram_buffer_table[i];
            if (buffer->used == 1) {
                if (buffer != 0)
                    buffer->used = 0;
            }
        }
        memset(aram_buffer_table, 0, sizeof(aram_buffer_table));
        if (rnaUsesExternalAram == 0) {
            u32 size;
            ARFree(&size);
            if (size != rnaAramAllocationBytes)
                RNAERR_CallErrFunc(rna_res_e1090601_free_area_other_than_adx_buffer_text);
            rnaAramBufferCount = 0;
            rnaAramAllocationBytes = 0;
            rnaAramAllocationBase[0] = 0;
        }
    }
}

/** Build the voice-buffer pool from caller-supplied ARAM or allocate it on first use. */
void RNARES_Init(const char *banner)
{
    u32 i;
    AramBuffer *buffers;

    if (rnaResourceInitCount == 0) {
        if (rnaUsesExternalAram == 0) {
            rnaAramAllocationBytes = 0x40000;
            rnaAramBufferCount = 32;
            rnaAramAllocationBase[0] = ARAlloc(rnaAramAllocationBytes);
        }
        buffers = aram_buffer_table;
        memset(buffers, 0, sizeof(aram_buffer_table));
        for (i = 0; i < rnaAramBufferCount; ++i) {
            u32 byteOffset = i;
            byteOffset *= 0x2000;
            buffers[i].start = (rnaAramAllocationBase[0] + byteOffset) >> 1;
            buffers[i].samples = 0x1000;
        }
    }
    ++rnaResourceInitCount;
}

AramBuffer aram_buffer_table[32];

const char rna_res_e1070313_not_enough_rnares_handle_text[0x24] ATTRIBUTE_ALIGN(4) =
    "E1070313:Not enough RNARES handle.\n";
const char rna_res_e1090601_free_area_other_than_adx_buffer_text[0x2B] ATTRIBUTE_ALIGN(4) =
    "E1090601:Free area other than ADX buffer.\n";

u32 rnaAramAllocationBase[2];
u32 rnaAramAllocationBytes;
u32 rnaAramBufferCount;
u32 rnaUsesExternalAram;
u32 rnaResourceInitCount;

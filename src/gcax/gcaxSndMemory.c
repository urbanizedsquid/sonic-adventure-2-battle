/** GCAX allocates audio bank storage and tracks ARQ transfers into audio RAM until their completion callbacks run. */

#include <MAIN/gcax_sound_local.h>
#include <Dolphin/os.h>
#include <Dolphin/dvd.h>
#include <Dolphin/mix.h>
#include <string.h>
#include <stdarg.h>
f64 log10(f64);
f64 pow(f64, f64);
void *OSAllocFromArenaLo(u32 size, u32 align);
static inline s32 GcaxAcquireRequestSlot(void)
{
    s32 slot;
    for (slot = 0; slot < 64; ++slot) {
        if (gcaxAudioEngine->active_requests[slot] == 0) return slot;
    }
    OSReport(gcax_snd_memory_ax_sdlib_panic_no_more_at_format, gcax_snd_memory_gcax_snd_memory_c_text, 194);
    for (;;) { }
}

/** Queue a transfer into audio RAM and return its request slot, waiting for the completion flag in synchronous mode. */
s32 gcaxTransferToAram(void *source, u32 destination, u32 bytes, Completion callback, void *context, s32 asynchronous) {
    s32 slot = GcaxAcquireRequestSlot();
    volatile u8 *active;
    gcaxAudioEngine->active_requests[slot] = 1;
    gcaxAudioEngine->callbacks[slot] = callback;
    gcaxAudioEngine->contexts[slot] = context;
    ARQPostRequest(&gcaxAudioEngine->requests[slot], gcaxAudioEngine->owner, 0, 1, (u32)source, destination, bytes, gcaxArqComplete);
    active = &gcaxAudioEngine->active_requests[slot];
    if (asynchronous == 0) while (*active) {
        }
    return slot;
}

typedef struct GcaxPollRequest {
    s32 slot;
    volatile u8 *active;
} GcaxPollRequest;
size_assert(GcaxPollRequest, 8);

void gcaxTransferToAramSync(void *source, u32 destination, u32 bytes, Completion callback, void *context) {
    GcaxPollRequest request;
    request.slot = GcaxAcquireRequestSlot();
    gcaxAudioEngine->active_requests[request.slot] = 1;
    gcaxAudioEngine->callbacks[request.slot] = callback;
    gcaxAudioEngine->contexts[request.slot] = context;
    ARQPostRequest(&gcaxAudioEngine->requests[request.slot], gcaxAudioEngine->owner, 0, 1, (u32)source, destination, bytes, gcaxArqComplete);
    request.active = &gcaxAudioEngine->active_requests[request.slot];
    while (*request.active) {
    }
}

/** Release the matching ARQ request slot before invoking its stored completion callback. */
void gcaxArqComplete(u32 request) {
    s32 i;
    for (i = 0; i < 64; ++i) if ((u32)&gcaxAudioEngine->requests[i] == request) goto found;
    OSReport(gcax_snd_memory_ax_sdlib_panic_arq_not_found_at_format, gcax_snd_memory_gcax_snd_memory_c_text, 174);
    for (;;) {
    }
found:
    gcaxAudioEngine->active_requests[i] = 0;
    if (gcaxAudioEngine->callbacks[i]) gcaxAudioEngine->callbacks[i](gcaxAudioEngine->contexts[i]);
}

static inline HeapBlock *GcaxFindPreviousBlock(HeapBlock *block)
{
    HeapBlock *previous = NULL;
    HeapBlock *current = gcaxAudioEngine->heap;
    while (current->next) {
        if (current == block) return previous;
        previous = current;
        current = current->next;
    }
    return NULL;
}

void gcaxSndFree(void *memory) {
    HeapBlock *block, *previous, *next;
    BOOL interrupts = OSDisableInterrupts();
    block = (HeapBlock *)((u8 *)memory - 32);
    block->status = 0x4D46;
    next = block->next;
    if (next && next->status == 0x4D46) block->next = next->next;
    previous = GcaxFindPreviousBlock(block);
    if (previous && previous->status == 0x4D46) previous->next = block->next;
    OSRestoreInterrupts(interrupts);
}

/** Allocate 32-byte aligned space from the first fitting sound-heap block. */
void *gcaxSndMalloc(u32 bytes)
{
    HeapBlock *block = gcaxAudioEngine->heap, *next, *remainder;
    u32 rounded;
    u32 available;
    u32 total;
    int state = OSDisableInterrupts();
    int nestedState;
    rounded = (bytes + 31) & ~31U;
    while ((next = block->next) != NULL) {
        if (block->status == 0x4D46) {
            available = (u32)next - (u32)block - 32;
            if (available >= rounded) goto allocate;
        }
        block = next;
    }
    total = 0;
    nestedState = OSDisableInterrupts();
    if (gcaxAudioEngine && gcaxAudioEngine->heap) {
        block = gcaxAudioEngine->heap;
        while ((next = block->next) != NULL) {
            if (block->status == 0x4D46) total += (u32)next - (u32)block - 32;
            block = next;
        }
    }
    OSRestoreInterrupts(nestedState);
    OSReport(gcax_snd_memory_ax_sdlib_gacx_snd_malloc_failed_should_not_happen_rest_format, (int)bytes, (int)total);
    OSRestoreInterrupts(state);
    return NULL;
allocate:
    if (available > rounded + 32) {
        u8 *payload = (u8 *)block + 32;
        remainder = (HeapBlock *)(payload + rounded);
        remainder->status = 0x4D46;
        remainder->tag = 0;
        remainder->next = next;
        block->next = remainder;
    }
    block->status = 0x4D42;
    OSRestoreInterrupts(state);
    return (u8 *)block + 32;
}

void gcaxInitSoundHeap(void *memory, u32 bytes) {
    BOOL interrupts = OSDisableInterrupts();
    gcaxAudioEngine->heap = (HeapBlock *)(((u32)memory + 31) & ~31);
    bytes -= (32 - ((u32)memory & 31)) & 31;
    bytes &= ~3;
    gcaxAudioEngine->heap_bytes = bytes;
    {
        BOOL nested = OSDisableInterrupts();
        HeapBlock *first = gcaxAudioEngine->heap;
        HeapBlock *last = (HeapBlock *)((u8 *)first + gcaxAudioEngine->heap_bytes - 32);
        first->status = 0x4D46;
        first->tag = 0;
        first->next = last;
        last->status = 0x4D42;
        last->tag = 0;
        last->next = 0;
        OSRestoreInterrupts(nested);
    }
    OSRestoreInterrupts(interrupts);
}

s32 gcaxLoadSequenceBank(s32 index, const BankHeader *bank, Completion callback, void *context, s32 asynchronous) {
    if (bank->magic != 0x67636178 || bank->type != 0x4D534220) return -1;
    if ((u32)callback == 0xFFFFFFFF) {
        asynchronous = 0;
        callback = 0;
    }
    if (gcaxAudioEngine->sequences[index].data) gcaxSndFree(gcaxAudioEngine->sequences[index].data);
    gcaxAudioEngine->sequences[index].data = gcaxSndMalloc(bank->bytes);
    if (!gcaxAudioEngine->sequences[index].data) return -2;
    gcaxAudioEngine->sequences[index].bytes = bank->bytes;
    memcpy(gcaxAudioEngine->sequences[index].data, bank + 1, bank->bytes);
    if (asynchronous) callback(context);
    return 0;
}


s32 gcaxLoadWaveProgramBank(s32 index, const void *container, Completion callback, void *context, s32 asynchronous) {
    const BankHeader *wave = (const BankHeader *)((const u8 *)container + 16), *program;
    s32 result;
    if (wave->magic != 0x67636178 || wave->type != 0x4D504257) return -1;
    if (gcaxAudioEngine->waves[index].bytes < wave->bytes) return -2;
    if ((u32)callback == 0xFFFFFFFF) {
        asynchronous = 0;
        callback = 0;
    }
    result = gcaxTransferToAram((void *)(wave + 1), (u32)gcaxAudioEngine->waves[index].data, wave->bytes, callback, context, asynchronous);
    program = (const BankHeader *)((const u8 *)wave + wave->bytes + 16);
    if (program->magic != 0x67636178 || program->type != 0x4D504250) return -3;
    if (gcaxAudioEngine->programs[index].data) gcaxSndFree(gcaxAudioEngine->programs[index].data);
    gcaxAudioEngine->programs[index].data = gcaxSndMalloc(program->bytes);
    if (!gcaxAudioEngine->programs[index].data) return -4;
    gcaxAudioEngine->programs[index].bytes = program->bytes;
    memcpy(gcaxAudioEngine->programs[index].data, program + 1, program->bytes);
    return result;
}

s32 gcaxNewAramBank(s32 index, s32 bytes) {
    s32 result = -1;
    s32 aligned = (bytes + 31) & ~31;
    if (index >= 0 && index < 16 && gcaxAudioEngine->aram_available >= aligned) {
        gcaxAudioEngine->waves[index].data = (void *)gcaxAudioEngine->aram_next;
        result = 0;
        gcaxAudioEngine->waves[index].bytes = aligned;
        gcaxAudioEngine->aram_next += aligned;
        gcaxAudioEngine->aram_available -= aligned;
    }
    if (result != 0) OSReport(gcax_snd_memory_ax_sdlib_gcax_new_aram_bank_failed_should_not_happen_format, (int)index, (int)aligned);
    return result;
}

const char gcax_snd_memory_ax_sdlib_panic_no_more_at_format[] ATTRIBUTE_ALIGN(4) = "AX SDLIB: Panic: no more at %s:%s\n";
const char gcax_snd_memory_gcax_snd_memory_c_text[] ATTRIBUTE_ALIGN(4) = "gcaxSndMemory.c";
const char gcax_snd_memory_ax_sdlib_panic_arq_not_found_at_format[] ATTRIBUTE_ALIGN(4) = "AX SDLIB: Panic: arq not found at %s:%s\n";
const char gcax_snd_memory_ax_sdlib_gacx_snd_malloc_failed_should_not_happen_rest_format[] ATTRIBUTE_ALIGN(4) = "AX SDLIB: gacxSndMalloc(%d) failed (should not happen, rest=%d\n";
const char gcax_snd_memory_ax_sdlib_gcax_new_aram_bank_failed_should_not_happen_format[] ATTRIBUTE_ALIGN(4) = "AX SDLIB: gcaxNewAramBank(%d,%d) failed (should not happen\n";

#ifndef MAIN_CRI_AUDIO_OUTPUT_LOCAL_H
#define MAIN_CRI_AUDIO_OUTPUT_LOCAL_H

#include "MAIN/cri_audio_backend_bridge_local.h"
#include "Dolphin/ax.h"
#include "Dolphin/mix.h"
#include "Dolphin/ar.h"
#include "Dolphin/os.h"

typedef struct AramBuffer AramBuffer;

/* Sixteen backend records occupy the retained 0xD00-byte pool. */
struct AudioBackend {
    s8 used;
    u8 flags;
    s8 channels;
    s8 active_channels;
    s32 previous;
    AXVPB *voices[2];
    AramBuffer *voice_storage[2];
    u32 starts[2];
    s32 capacity;
    s32 rate;
    u32 owner[2];
    Buffer *destination[2], *source[2];
    BufferChunk destination_chunk[2];
    BufferChunk source_chunk[2];
    // DEV: ARQ completion clears the pending flag while the stop path waits.
    volatile s32 pending[2];
    s32 transfer_samples;
    s32 transferred;
    s32 drain_pending[2];
    s32 drain_samples;
    s32 drained;
    ARQRequest request[2];
    s32 setting;
    s32 volume;
    s32 pan[2];
};

extern AudioBackend audio_backend_table[16];
extern char rna_error_message[256];
extern CvFsErrorCallback rnaErrorCallback;
extern void *rnaErrorCallbackContext;
extern u32 axrnaInitCount;
extern u8 *axrnaAlignedFlashBuffer;
extern s32 axrnaPlaybackHistoryCursor;
extern s32 axrnaPlaybackPositionHistory[32];
extern u8 axrnaFlashBufferStorage[0x1040];
extern s32 axrnaMixerPanTable[31];
extern const char ax_rna_e1070309_illigal_parameter_sw_text[0x21];
extern const char *const axRnaLibraryVersionText;

typedef struct RingBuffer RingBuffer;
RingBuffer *CriRingBufferCreate(u8 *, s32, s32);
void SJ_SplitChunk(BufferChunk *, s32, BufferChunk *, BufferChunk *);
void RNAERR_CallErrFunc(const char *message);
void RNAERR_EntryErrFunc(CvFsErrorCallback callback, void *context);
void GCRNA_UnlockCs(void);
void GCRNA_LockCs(void);
void axrna_exec_flash(AudioBackend *);
void axrna_end_flash(u32 requestWord);
void axrna_exec_trans(AudioBackend *);
void axrna_end_trans(u32 requestWord);
void axrna_update_play(AudioBackend *);
u32 RNARES_GetBufSize(AramBuffer *);
u32 RNARES_GetBuf(AramBuffer *);
void RNARES_Destroy(AramBuffer *);
AramBuffer *RNARES_Create(void);
void RNARES_Finish(void);
void RNARES_Init(const char *banner);

#define OUTPUT_ASSERT(name, test) typedef char output_##name[(test) ? 1 : -1]
OUTPUT_ASSERT(stride, sizeof(AudioBackend) == 0xD0);
OUTPUT_ASSERT(pool, sizeof(audio_backend_table) == 0xD00);
OUTPUT_ASSERT(used, offsetof(AudioBackend, used) == 0);
OUTPUT_ASSERT(flags, offsetof(AudioBackend, flags) == 1);
OUTPUT_ASSERT(channels, offsetof(AudioBackend, channels) == 2);
OUTPUT_ASSERT(active_channels, offsetof(AudioBackend, active_channels) == 3);
OUTPUT_ASSERT(previous, offsetof(AudioBackend, previous) == 4);
OUTPUT_ASSERT(voices, offsetof(AudioBackend, voices) == 8);
OUTPUT_ASSERT(storage, offsetof(AudioBackend, voice_storage) == 0x10);
OUTPUT_ASSERT(starts, offsetof(AudioBackend, starts) == 0x18);
OUTPUT_ASSERT(capacity, offsetof(AudioBackend, capacity) == 0x20);
OUTPUT_ASSERT(rate, offsetof(AudioBackend, rate) == 0x24);
OUTPUT_ASSERT(owner, offsetof(AudioBackend, owner) == 0x28);
OUTPUT_ASSERT(destinations, offsetof(AudioBackend, destination) == 0x30);
OUTPUT_ASSERT(sources, offsetof(AudioBackend, source) == 0x38);
OUTPUT_ASSERT(destination_chunks, offsetof(AudioBackend, destination_chunk) == 0x40);
OUTPUT_ASSERT(source_chunks, offsetof(AudioBackend, source_chunk) == 0x50);
OUTPUT_ASSERT(pending, offsetof(AudioBackend, pending) == 0x60);
OUTPUT_ASSERT(transfer_samples, offsetof(AudioBackend, transfer_samples) == 0x68);
OUTPUT_ASSERT(transferred, offsetof(AudioBackend, transferred) == 0x6C);
OUTPUT_ASSERT(drain_pending, offsetof(AudioBackend, drain_pending) == 0x70);
OUTPUT_ASSERT(drain_samples, offsetof(AudioBackend, drain_samples) == 0x78);
OUTPUT_ASSERT(drained, offsetof(AudioBackend, drained) == 0x7C);
OUTPUT_ASSERT(requests, offsetof(AudioBackend, request) == 0x80);
OUTPUT_ASSERT(request_stride, sizeof(ARQRequest) == 0x20);
OUTPUT_ASSERT(request_owner, offsetof(ARQRequest, owner) == 4);
OUTPUT_ASSERT(setting, offsetof(AudioBackend, setting) == 0xC0);
OUTPUT_ASSERT(volume, offsetof(AudioBackend, volume) == 0xC4);
OUTPUT_ASSERT(pan, offsetof(AudioBackend, pan) == 0xC8);
OUTPUT_ASSERT(voice_cursor, offsetof(AXVPB, pb.addr.currentAddressHi) == 0x1B2);
#undef OUTPUT_ASSERT
#endif

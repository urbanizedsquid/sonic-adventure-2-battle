#ifndef MAIN_CRI_AUDIO_STREAM_H
#define MAIN_CRI_AUDIO_STREAM_H
#include <MAIN/cri_buffer.h>

struct AdpcmDecoder;
struct FileReadWork;
struct AudioBackend;
struct AudioAuxiliary;
struct RequestPool;

typedef struct PcmWork {
    void *input;
    s32 available;
    s32 channels;
    s32 frameBytes;
    s32 blockSize;
    s16 *output;
    s32 outputFrames;
    s32 channelStride;
    s32 writeOffset;
    s32 writable;
    s32 callbackResult;
} PcmWork;

/* The 16-entry Original pool has 0xB8-byte records. This is the same record
 * passed to the AHX playback callbacks, not the smaller per-format views. */
typedef struct PcmTransfer {
    s16 inUse;
    s16 initialized;
    s32 state;
    struct AdpcmDecoder *decoder;
    s8 format;
    s8 bits;
    s8 channels;
    s8 frameBytes;
    s32 blockSize;
    s32 sampleRate;
    s32 sampleFrames;
    s16 cutoff;
    u16 loopPaddingSamplesAlignment;
    s32 loopPaddingSamples;
    s16 loopCount;
    s16 loopControl;
    s32 loopStartSample;
    s32 loopStartOffset;
    s32 loopEndSample;
    s32 loopEndOffset;
    u32 mode;
    s16 *buffer;
    s32 bufferFrames;
    s32 bufferStride;
    s16 workSetupFirstHalfword;
    s16 workSetupSecondHalfword;
    u32 scratch4C;
    PcmWork work;
    s16 workFirstHalfword;
    s16 workSecondHalfword;
    void *workScratch;
    u32 transferResetWord;
    void *(*acquire)(void *, s32 *, s32 *, s32 *);
    void *acquireContext;
    void (*commit)(void *, s32, s32);
    void *commitContext;
    s32 committedFrames;
    s32 bufferWriteFrame;
    s32 transferredFrames;
    s32 transferredBytes;
    s16 family;
    s16 encoding;
    void *extraDecoder;
    s32 configuredBytes;
    s32 configuredBlocks;
} PcmTransfer;

typedef struct PcmStreamTransfer {
    s8 used;
    s8 state;
    s8 channels;
    u8 ended;
    PcmTransfer *decoder;
    Buffer *input, *output[2];
    BufferChunk input_chunk;
    BufferChunk output_chunk[2];
    s32 total;
    s32 bytes;
    s32 decoded;
    s32 limit;
    s32 notify_at;
    s32 notify_count;
    s32 notify_bytes;
    void (*notify)(void *);
    void *notify_context;
    void (*data_callback)(void *, s32, void *, s32);
    void *data_context;
    u8 header[64];
    s32 header_size;
} PcmStreamTransfer;

/* Sixteen records are allocated and cleared at this exact stride. The output
 * pointer and gain APIs retain the Original's unchecked channel addressing. */
typedef struct AudioStream {
    s8 active;
    s8 state;
    u8 mode;
    s8 channels;
    PcmStreamTransfer *decoder;
    struct FileReadWork *reader;
    struct AudioBackend *backend;
    Buffer *input, *stream, *outputs[2];
    BufferChunk input_memory;
    s32 input_mirror;
    u8 *channel_data;
    s32 channel_samples;
    s32 channel_stride;
    s32 frame_rate;
    s16 blocks;
    s16 threshold;
    s16 gain;
    s16 gains[2];
    s32 block_frames;
    s32 generation;
    s32 requested_bytes;
    s32 firstCreationResetWord;
    s32 secondCreationResetWord;
    s32 thirdCreationResetWord;
    s16 error;
    s32 fade_position;
    s16 fade_start;
    s16 fade_end;
    s8 bounded;
    s8 signed_mode;
    u16 unaccessed6E;
    s8 hold;
    s8 primed;
    s8 paused;
    struct AudioAuxiliary *auxiliary;
    Buffer *auxiliary_buffers[2], *extra_buffers[2];
    s32 offset;
    s32 limit;
    s32 position;
    struct RequestPool *file;
    s8 pending;
    s32 reference_time;
    s32 reference_tick;
} AudioStream;

size_assert(PcmWork, 0x2C);
size_assert(PcmTransfer, 0xB8);
size_assert(PcmStreamTransfer, 0x9C);
size_assert(AudioStream, 0xA4);
static_assert(offsetof(PcmTransfer, work) == 0x50);
static_assert(offsetof(PcmTransfer, extraDecoder) == 0xAC);
static_assert(offsetof(PcmStreamTransfer, decoder) == 4);
static_assert(offsetof(AudioStream, decoder) == 4);
static_assert(offsetof(AudioStream, input) == 0x10);
static_assert(offsetof(AudioStream, input_memory) == 0x20);
static_assert(offsetof(AudioStream, input_memory.size) == 0x24);
static_assert(offsetof(AudioStream, input_mirror) == 0x28);
static_assert(offsetof(AudioStream, outputs) == 0x18);
#endif

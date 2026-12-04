/** The Sofdec player divides caller-owned storage between input, decoding and movie textures. */

#include "assets/main/mwsfdsub.inc"

#include <samt/core.h>

#include "MAIN/cri_sofdec_player_local.h"
#include <MAIN/cri_sofdec_control_local.h>

SofdecContext sofdec_context[4];

typedef struct {
    char audioChannel[40] ATTRIBUTE_ALIGN(4);
    char pictureSkip[40] ATTRIBUTE_ALIGN(4);
} SofdecPlayerChannelMessages;

extern const SofdecPlayerChannelMessages sofdec_player_channel_messages;

typedef struct {
    char sfdError[16] ATTRIBUTE_ALIGN(4);
    char stop[26] ATTRIBUTE_ALIGN(4);
} SofdecPlayerErrorMessages;

extern const SofdecPlayerErrorMessages sofdec_player_error_messages;

static char sfdErrorMessage[128];
static int sfdErrorHistory[16];

typedef struct SofdecChannelOperations {
    const SofdecOperation *channel[9];
} SofdecChannelOperations;
size_assert(SofdecChannelOperations, 0x24);

const SofdecCallbackTable sofdec_callback_table = {
    {
        &sfmem_backend_methods.lifecycle,
        &sofdecMpsMethods.lifecycle,
        &sfmpv_backend_methods.lifecycle,
        &sfvom_backend_methods.lifecycle,
        &sofdec_audio_backend_methods.dispatch.lifecycle,
        &sfaoap_backend_methods.lifecycle,
        &sfuo_backend_methods.lifecycle,
    },
};

const InitDescriptor init_descriptor = {
#include "assets/main/init_descriptor.inc"
    init_descriptor_fields_0(&sofdec_callback_table, sofdec_context)
};

const SofdecChannelOperations sofdecChannelOperationsWithMps = {
    {
        sfmem_backend_methods.operation,
        sofdecMpsMethods.operation,
        sfmpv_backend_methods.operation,
        sofdec_audio_backend_methods.dispatch.operation,
        NULL,
        NULL,
        sfvom_backend_methods.operation,
        sfaoap_backend_methods.operation,
        sfuo_backend_methods.operation,
    },
};

const SofdecChannelOperations sofdecChannelOperationsWithoutMps = {
    {
        sfmem_backend_methods.operation,
        NULL,
        sfmpv_backend_methods.operation,
        NULL,
        NULL,
        NULL,
        sfvom_backend_methods.operation,
        NULL,
        NULL,
    },
};

const char mwsfdsub_e10821_a_invalid_value_of_sfd_get_pa_stat_format[] ATTRIBUTE_ALIGN(4) = "E10821A : Invalid value of SFD_GetPaStat : %d";

const SofdecPlayerChannelMessages sofdec_player_channel_messages = {
    "E10911A mwPlySetAudioCh: Invalid ch no.",
    "E1071902 mwPlySetBpicSkip: NULL handle.",
};

const char mwsfdsub_data_error_format[] ATTRIBUTE_ALIGN(4) = "DATA ERROR(%08X)";

const SofdecPlayerErrorMessages sofdec_player_error_messages = {
    "SFD ERROR(%08X)",
    "E20010703H mwPlySfdStop: ",
};

const char mwsfdsub_e20010703_g_mw_ply_sfd_start_text[] ATTRIBUTE_ALIGN(4) = "E20010703G mwPlySfdStart: ";

const char mwsfdsub_e20010703_f_mw_ply_sfd_standby_text[] ATTRIBUTE_ALIGN(4) = "E20010703F mwPlySfdStandby: ";

const char mwsfdsub_e20010703_e_mw_ply_sfd_destroy_text[] ATTRIBUTE_ALIGN(4) = "E20010703E mwPlySfdDestroy: ";

const char mwsfdsub_e2011_not_enough_work_byte_format[] = {
ASSET_mwsfdsub_e2011_not_enough_work_byte_format
};
const char mwsfdsub_e20010703_c_mw_ply_create_sofdec_create_error_text[] = {
ASSET_mwsfdsub_e20010703_c_mw_ply_create_sofdec_create_error_text
};
const char mwsfdsub_e20010703_d_mw_ply_create_sofdec_set_errcb_text[] = {
ASSET_mwsfdsub_e20010703_d_mw_ply_create_sofdec_set_errcb_text
};

int mwPlySfdGetChannelVolume(MoviePlayer *p, int channel)
{
    return SofdecGetAudioCallbackValue(p->decoder, channel);
}

void mwPlySfdSetChannelVolume(MoviePlayer *p, int channel, int volume)
{
    SofdecSetAudioCallbackPair(p->decoder, channel, volume);
}

int mwPlySfdGetOutputVolume(MoviePlayer *p)
{
    return SofdecGetAudioCallbackStatus(p->decoder);
}

void mwPlySfdSetOutputVolume(MoviePlayer *p, int volume)
{
    SofdecSetAudioCallbackValue(p->decoder, volume);
}

void mwPlySfdEndInputService(void)
{
}

void mwPlySfdBeginInputService(void)
{
}

int mwPlySfdInputRequestFailed(void *p)
{
    if (LSC_GetStat(p) == 3) return 1;
    return 0;
}

int CriSofdecBackendSetOption(MoviePlayer *p, int selector, int value)
{
    return CriSofdecSetOption(p ? p->decoder : 0, selector, value);
}

void mwPlySetAudioCh(MoviePlayer *p, int value)
{
    if (SFPL2_SetAudioChannel(p->decoder, value) != 0) MWSFSVM_Error(sofdec_player_channel_messages.audioChannel);
}

#define MOVIE_PLAYER_DECODER(player) ((player) == NULL ? NULL : (player)->decoder)

void *mwPlySfdGetDecoder(MoviePlayer *p)
{
    return MOVIE_PLAYER_DECODER(p);
}

Buffer *CriSofdecBackendCreateInputBuffer(MoviePlayer *p)
{
    return (Buffer *)CriRingBufferCreate(p->streamMemory, p->streamBytes, 0);
}

void mwPlySfdErrFunc(void *context, int error)
{
    MoviePlayer *player = context;
    const int hasPlayer = player != NULL;

    if (hasPlayer) {
        void *decoder = MOVIE_PLAYER_DECODER(player);
        sofdecErrorPlayer = player;
        sofdecErrorDecoder = decoder;
    } else {
        sofdecErrorPlayer = NULL;
        sofdecErrorDecoder = NULL;
    }

    if (error != 0) {
        sfdErrorHistory[sofdecErrorHistoryIndex] = error;
        if (sofdecErrorHistoryIndex < 15) {
            ++sofdecErrorHistoryIndex;
        }
    }

    switch (error) {
    case -3:
    case -2:
        sprintf(sfdErrorMessage, mwsfdsub_data_error_format, error);
        break;
    default:
        sprintf(sfdErrorMessage, sofdec_player_error_messages.sfdError, error);
        break;
    }
    MWSFSVM_Error(sfdErrorMessage);
}

int mwPlySfdStart(MoviePlayer *p)
{
    if (SFD_Start(p->decoder) != 0)
    {
        mwSfdSetErrCode(-0x133);
        MWSFSVM_Error(mwsfdsub_e20010703_g_mw_ply_sfd_start_text);
        return -0x133;
    }
    return 0;
}

int mwPlySfdStandby(MoviePlayer *p)
{
    if (SFD_Standby(p->decoder) != 0)
    {
        mwSfdSetErrCode(-0x137);
        MWSFSVM_Error(mwsfdsub_e20010703_f_mw_ply_sfd_standby_text);
        return -0x137;
    }
    return 0;
}

void mwPlySfdSetDecoderDefaults(MoviePlayer *work, const MovieDescription *description, int units, int rate)
{
    void *decoder = work->decoder;
    double duration;
    s32 ticks;
    s32 last;
    CriSofdecSetOption(decoder, 8, 0);
    CriSofdecSetOption(decoder, 1, 1);
    CriSofdecSetOption(decoder, 0, 0);
    CriSofdecSetOption(decoder, 23, 4);
    duration = 0.5 + (double)(s32)((u32)units * (u32)rate * 1000U);
    ticks = ((double)(s32)duration > duration) ? (s32)duration - 1 : (s32)duration;
    CriSofdecSetOption(decoder, 45, ticks);
    CriSofdecSetOption(decoder, 44, ticks);
    CriSofdecSetOption(decoder, 42, last = ticks);
    CriSofdecSetOption(decoder, 15, 1);
    CriSofdecSetOption(decoder, 14, 0);
    CriSofdecSetOption(decoder, 28, 0);
    SofdecSetDecoderVideoOption(decoder, 5, 0);
}

void mwPlySfdDestroy(void *stream)
{
    if (SFD_Destroy(stream) != 0)
    {
        mwSfdSetErrCode(-306);
        MWSFSVM_Error(mwsfdsub_e20010703_e_mw_ply_sfd_destroy_text);
    }
}

#pragma push
#pragma opt_lifetimes off
/** Partition the caller-owned work buffer into aligned input, picture and decoder areas. */
void *mwPlySfdCreateDecoder(MoviePlayer *work, int mode, int bitrate, int width, int height, int buffers, void *memory, int capacity)
{
    DecoderConfig configuration;
    u8 pad[12]; // stack padding
    u32 queue_bytes;
    VideoConfigBank *bank = &video_config_bank;
    u32 alignment_input;
    s32 plane_extent;
    u32 frame_bytes;
    u32 luma_bytes;
    s32 chroma_bytes;
    int chroma_pitch;
    u32 required_bytes;
    int height_blocks;
    u8 *aligned_base;
    int luma_pitch;
    u32 decoder_memory;
    void *display_memory;
    void *queue_memory;
    u32 copy_memory;
    u32 work_memory;
    u32 original_address;
    void *decoder;

    if (mode == 2) {
        int blocks = (bitrate / 8 + 2048) / 2048;

        sofdecStreamBufferBytes = (u32)blocks * 2048U;
        sofdecSetupBufferZeroBytes = 0;
        sofdecSetupBufferOneBytes = 0;
        sofdecSetupLumaBytes = 0;
        sofdecCopyBufferBytes = 0;
        sofdecDecoderWorkBufferBytes = 0x81C0;
    } else {
        int blocks = (bitrate / 8 + 2048) / 2048;

        sofdecStreamBufferBytes = (u32)blocks * 2048U;
        sofdecSetupBufferZeroBytes = 0;
        sofdecSetupBufferOneBytes = sofdecStreamBufferBytes + 0x40000;
        sofdecSetupLumaBytes = 0x12000;
        sofdecCopyBufferBytes = 0x12120;
        sofdecDecoderWorkBufferBytes = 0x81C0;
    }

    luma_bytes = (u32)sofdecSetupLumaBytes;
    chroma_bytes = (u32)(((int)((u32)width + 15U) / 16) * 16);
    height_blocks = (s32)((u32)height + 15U) / 16;
    luma_pitch = (s32)(chroma_bytes + 31U) / 32;
    height_blocks = (plane_extent = height_blocks * 16) / 2;
    chroma_bytes = chroma_bytes / 2;
    chroma_bytes += 31;
    chroma_bytes /= 32;
    required_bytes = (u32)sofdecSetupBufferOneBytes;
    required_bytes += luma_bytes;
    original_address = (u32)luma_pitch * 32U;
    luma_bytes = (u32)plane_extent * original_address;
    chroma_bytes = (s32)((u32)chroma_bytes * 32U);
    chroma_bytes = (u32)height_blocks * chroma_bytes;
    alignment_input = (u32)sofdecSetupBufferZeroBytes;
    required_bytes = alignment_input + required_bytes;
    sofdecSetupBufferTotalBytes = required_bytes;

    /* Each frame has one luma plane and two chroma planes. */
    plane_extent = (s32)chroma_bytes;
    plane_extent = (s32)((u32)plane_extent * 2U);
    frame_bytes = luma_bytes + (u32)plane_extent;
    chroma_bytes = (s32)((luma_bytes + (u32)chroma_bytes * 2U) * 2U);
    luma_bytes = (u32)buffers * frame_bytes;
    queue_bytes = luma_bytes + 32U;
    sofdecDisplayBufferBytes = (u32)chroma_bytes + 32U;
    sofdecDecoderQueueBytes = queue_bytes;

    /* The work arena starts on a 32-byte boundary. The decoder area starts on a 64-byte boundary. */
    original_address = (u32)memory;
    alignment_input = (u32)memory + 31U;
    memory = (void *)ALIGN_PREV(alignment_input, 32U);
    aligned_base = (u8 *)memory;
    sofdecWorkAlignmentOffset = ALIGN_PREV(alignment_input, 32U) - original_address;
    memory = (u8 *)memory + sofdecSetupBufferTotalBytes;
    memory = (void *)ALIGN_NEXT((u32)memory, 64U);
    decoder_memory = (u32)memory;
    memory = (u8 *)memory + sofdecStreamBufferBytes;
    display_memory = memory;
    memory = (u8 *)memory + sofdecDisplayBufferBytes;
    queue_memory = memory;
    memory = (u8 *)memory + sofdecDecoderQueueBytes;
    copy_memory = (u32)memory;
    memory = (u8 *)memory + sofdecCopyBufferBytes;
    work_memory = (u32)memory;
    memory = (u8 *)memory + sofdecDecoderWorkBufferBytes;
    required_bytes = sofdecWorkAlignmentOffset + (u32)((u8 *)memory - aligned_base);
    sofdecDecoderRequiredBytes = required_bytes;
    if ((s32)sofdecDecoderRequiredBytes > capacity) {
        MWSFSVM_Error(mwsfdsub_e2011_not_enough_work_byte_format, sofdecDecoderRequiredBytes - capacity);
        return 0;
    }
    chroma_pitch = (s32)(((s32)((width / 2) + 0x1F) / 32) << 5);
    bank->video.chromaPitch = chroma_pitch;
    bank->video.chromaHeight = height / 2;
    bank->video.width = width;
    bank->video.height = height;
    bank->video.referenceBuffer = display_memory;
    bank->video.outputWidth = width;
    bank->video.outputHeight = height;
    bank->video.outputCount = buffers;
    bank->video.outputBuffer = queue_memory;
    bank->copy[2] = copy_memory;
    bank->copy[6] = work_memory;
    mwsfdsub_stream_memory = (u8 *)decoder_memory;

    /* Other modes keep the common settings. */
    switch (mode) {
    case 1:
        configuration = bank->defaults[0];
        work->streamMemory = mwsfdsub_stream_memory;
        work->streamBytes = (s32)sofdecStreamBufferBytes;
        work->extraBytes = 0;
        break;
    case 2:
        configuration = bank->defaults[1];
        work->streamMemory = mwsfdsub_stream_memory;
        work->streamBytes = (s32)(sofdecStreamBufferBytes + 0xFFFB0000);
        work->extraBytes = 0x50000;
        break;
    }
    configuration.setup.block_bytes = mwsfdsub_block_bytes;
    if ((s32)sofdecSetupBufferZeroBytes != 0) {
        sofdecSetupBufferZeroBytes -= sofdecSetupBufferZeroBytes % mwsfdsub_block_bytes;
    }
    configuration.setup.memory = aligned_base;
    configuration.setup.buffer_bytes[0] = sofdecSetupBufferZeroBytes;
    configuration.setup.buffer_bytes[1] = sofdecSetupBufferOneBytes;
    configuration.setup.buffer_bytes[2] = sofdecSetupLumaBytes;
    configuration.setup.buffers = buffers;
    configuration.setup.width = width;
    configuration.setup.height = height;
    SofdecSetVideoPictureConfig(&bank->video);
    switch (mode) {
    case 1:
        SofdecSetAudioCopyConfig(bank->copy);
        break;
    }
    decoder = SFD_Create(&configuration, 0);
    if (decoder == NULL) {
        mwSfdSetErrCode(-0x131);
        MWSFSVM_Error(mwsfdsub_e20010703_c_mw_ply_create_sofdec_create_error_text);
        return 0;
    }
    if (CriSofdecSetErrorCallback(decoder, mwPlySfdErrFunc, work) != 0) {
        mwSfdSetErrCode(-0x12F);
        MWSFSVM_Error(mwsfdsub_e20010703_d_mw_ply_create_sofdec_set_errcb_text);
        return 0;
    }
    mwPlySetSupplySj(work);
    return decoder;
}
#pragma pop


/** Describe the active input source to the decoder as a memory image, built-in stream ring or caller-supplied queue. */
void mwPlySetSupplySj(MoviePlayer *work)
{
    BufferDescriptor desc;
    Buffer *buffer = work->buffer;
    void *stream = work->decoder;
    if (buffer)
    {
        if (buffer == work->ownedBuffer)
        {
            desc.mode = 1;
            desc.buffer = work->buffer;
            desc.position = work->memory;
            desc.length = work->memorySize;
            desc.mirrorBytes = 0;
            desc.delimiterLookaheadBytes = 0;
        }
        else if (buffer == work->preferredBuffer)
        {
            desc.mode = 0;
            desc.buffer = work->buffer;
            desc.position = work->streamMemory;
            desc.length = work->streamBytes;
            desc.mirrorBytes = 0;
            desc.delimiterLookaheadBytes = work->extraBytes;
        }
        else
        {
            desc.mode = work->mode;
            desc.buffer = work->buffer;
            desc.position = (void *)work->position;
            desc.length = work->supplyBufferBytes;
            desc.mirrorBytes = 0;
            desc.delimiterLookaheadBytes = work->supplyDelimiterLookaheadBytes;
        }
        if (SFD_SetSupplySj(stream, &desc) != 0)
        {
            mwSfdSetErrCode(-312);
            MWSFSVM_Error(mwsfdsub_e20010703_b_mw_ply_set_supply_sj_text);
        }
    }
}

int mwPlySfdFinish(void)
{
    CriSofdecServiceFinish();
    return 0;
}

int mwPlySfdInit(int value)
{
    InitDescriptor descriptor = init_descriptor;
    descriptor.mode = value;
    if (CriSofdecCheckContextSize(sofdec_context_version_string, 0x6328) != 1)
    {
        MWSFSVM_Error(mwsfdsub_e011081_mw_ply_sfd_init_not_compatible_sfd_version_text);
        return -1;
    }
    if (CriSofdecServiceInit(&descriptor) != 0) return mwSfdSetErrCode(-0x12d);
    if (CriSofdecSetErrorCallback(0, mwPlySfdErrFunc, 0) != 0) return mwSfdSetErrCode(-0x12f);
    return 0;
}

int mwPlySfdCalcWorkSize(const MovieDescription *description)
{
    u32 decoder_bytes;
    u32 allocation;
    int adx_work_bytes;
    int adx_input_bytes;
    int chroma_height;
    int joint_bytes;
    int audio_bytes;
    int width;
    int video_bytes;
    int stream_bytes;
    int out_height;
    int out_width;
    int height;
    int source_chroma_height;
    int source_chroma_pitch;
    int luma_pitch;
    int chroma_pitch;
    int aligned_width;
    int aligned_height;
    int macroblock_height;
    int buffers;
    u32 display_bytes;
    int frame_bytes;
    int mode;
    u32 queue_bytes;
    int luma_bytes;
    int chroma_bytes;
    int bitrate;

    if ((int)description->format >= 7) {
        height = (int)((u32)description->height * 2U);
    } else {
        height = description->height;
    }
    buffers = description->buffers;
    bitrate = description->bitrate;
    mode = description->mode;
    width = description->width;
    mwPlySfdCalcStreamLayout(mode, bitrate, &stream_bytes, &video_bytes, &audio_bytes,
                &joint_bytes, &adx_input_bytes, &adx_work_bytes);
    mwPlySfdCalcChromaLayout(width, height, &out_width, &out_height, &source_chroma_pitch,
                             &source_chroma_height);

    aligned_width = ((int)((u32)out_width + 15U) / 16) * 16;
    macroblock_height = (int)((u32)out_height + 15U) / 16;
    aligned_height = macroblock_height * 16;
    luma_pitch = 32 * ((int)((u32)aligned_width + 31U) / 32);
    chroma_pitch = ((int)((u32)(aligned_width / 2) + 31U) / 32) * 32;
    chroma_height = aligned_height / 2;
    chroma_bytes = (int)((u32)chroma_height * (u32)chroma_pitch);
    luma_bytes = (int)((u32)aligned_height * (u32)luma_pitch);

    decoder_bytes = (u32)stream_bytes + (u32)video_bytes + (u32)audio_bytes;
    queue_bytes = (u32)buffers *
        (u32)(frame_bytes = (int)((u32)luma_bytes + 2U * (u32)chroma_bytes)) + 32U;
    display_bytes = (u32)frame_bytes * 2U + 32U;
    {
        u32 required;

        allocation = (u32)adx_work_bytes + ((u32)adx_input_bytes +
                      (queue_bytes + (display_bytes + ((u32)joint_bytes + decoder_bytes))));
        /* The arena aligns the supplied address to 32 bytes and the decoder to 64. */
        required = allocation + (32U + 64U);
        required += mwPlySfdCalcTextureWorkSize(description);
        return (int)required;
    }
}

int mwPlySfdCalcDecoderWorkSize(const MovieDescription *description)
{
    int adx_work_bytes;
    int adx_input_bytes;
    u32 reference_bytes;
    u32 frame_bytes;
    int joint_bytes;
    int audio_buffer_size;
    int video_bytes;
    int stream_bytes;
    int audio_bytes;
    int macroblock_height;
    int chroma_width;
    int aligned_width;
    int aligned_height;
    int width;
    int buffers;
    int luma_pitch;
    int chroma_pitch;
    int chroma_height;
    u32 luma_bytes;
    u32 chroma_bytes;
    int height;
    int mode;
    int bitrate;
    u32 queue_bytes;

    if (description->format >= 7) {
        height = (int)((u32)description->height * 2U);
    } else {
        height = description->height;
    }

    mode = description->mode;
    bitrate = description->bitrate;
    buffers = description->buffers;
    width = description->width;
    mwPlySfdCalcStreamLayout(mode, bitrate, &stream_bytes, &video_bytes, &audio_buffer_size,
                             &joint_bytes, &adx_input_bytes, &adx_work_bytes);
    audio_bytes = audio_buffer_size;

    aligned_width = ((int)((u32)width + 15U) / 16) * 16;
    macroblock_height = (int)((u32)height + 15U) / 16;
    aligned_height = macroblock_height * 16;
    luma_pitch = ((int)((u32)aligned_width + 31U) / 32) * 32;
    chroma_width = aligned_width / 2;
    chroma_pitch = ((chroma_width + 31) / 32) * 32;
    chroma_height = aligned_height / 2;

    luma_bytes = (u32)aligned_height * (u32)luma_pitch;
    chroma_bytes = (u32)chroma_height * (u32)chroma_pitch;
    queue_bytes = (u32)buffers *
        (frame_bytes = (u32)luma_bytes + 2U * (u32)chroma_bytes) + 0x20;
    reference_bytes = frame_bytes * 2 + 32;

    {
        u32 required = adx_work_bytes + (adx_input_bytes + (queue_bytes + (reference_bytes +
            ((u32)stream_bytes + video_bytes + audio_bytes + joint_bytes))));

        /* The arena aligns its base to 32 bytes and its decoder area to 64. */
        required += 32 + 64;
        return (int)required;
    }
}

unsigned int mwPlySfdCalcTextureWorkSize(const MovieDescription *p)
{
    if (p->format >= 4)
    {
        int side = p->width > p->height ? p->width :
        p->height;
        unsigned int power;
        if (side > 0)
        {
            int v = side - 1;
            int bits = 0;
            while (v != 0)
            {
                v >>= 1;
                bits++;
            }
            power = 1u << bits;
        }
        else power = 0;
        return power * power + 32;
    }
    return 0;
}

void mwPlySfdCalcChromaLayout(int width, int height, int *outWidth, int *outHeight, int *pitch, int *halfHeight)
{
    *pitch = ((width / 2 + 31) / 32) * 32;
    *halfHeight = height / 2;
    *outWidth = width;
    *outHeight = height;
}

void mwPlySfdCalcStreamLayout(int format, int size, int *aligned, int *zero, int *total, int *first, int *second, int *end)
{
    if (format == 2)
    {
        *aligned = ((size / 8 + 2048) / 2048) * 2048;
        *zero = 0;
        *total = 0;
        *first = 0;
        *second = 0;
        *end = 0x81c0;
    }
    else
    {
        *aligned = ((size / 8 + 2048) / 2048) * 2048;
        *zero = 0;
        *total = *aligned + 0x40000;
        *first = 0x12000;
        *second = 0x12120;
        *end = 0x81c0;
    }
}

VideoConfigBank video_config_bank = {
    {
        {{sofdecChannelOperationsWithMps.channel, NULL, {65536, 655360, 73728}, 2048, 3, 720, 576, 3}},
        {{sofdecChannelOperationsWithoutMps.channel, NULL, {65536, 655360, 73728}, 2048, 3, 720, 576, 3}},
    },
    {192, 240, 352, 480, NULL, 352, 480, 4, NULL},
    {73728, 288, 0, 2, 48000, 33216, 0},
};

u8 *mwsfdsub_stream_memory;
int sofdecErrorHistoryIndex;
MoviePlayer *sofdecErrorPlayer;
void *sofdecErrorDecoder;
int sofdecSetupBufferTotalBytes;
int sofdecWorkAlignmentOffset;
int sofdecCopyBufferBytes;
int sofdecDecoderWorkBufferBytes;
int sofdecDecoderQueueBytes;
int sofdecDisplayBufferBytes;
int sofdecSetupLumaBytes;
int sofdecSetupBufferOneBytes;
int sofdecSetupBufferZeroBytes;
int sofdecStreamBufferBytes;
int sofdecDecoderRequiredBytes;

const char sofdec_context_version_string[6] ATTRIBUTE_ALIGN(4) = "1.680";

const char mwsfdsub_e20010703_b_mw_ply_set_supply_sj_text[] ATTRIBUTE_ALIGN(4) = "E20010703B mwPlySetSupplySj: ";

const char mwsfdsub_e011081_mw_ply_sfd_init_not_compatible_sfd_version_text[] ATTRIBUTE_ALIGN(4) = "E011081 mwPlySfdInit: Not compatible SFD Version.";

int mwsfdsub_block_bytes =
ASSET_mwsfdsub_block_bytes
;

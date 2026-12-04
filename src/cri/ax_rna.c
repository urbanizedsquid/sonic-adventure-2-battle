/** CRI's AX backend moves decoded PCM into looping ARAM voice buffers and recycles space as the DSP plays it. */

#include "assets/main/ax_rna.inc"

#include <samt/core.h>

#include "cri/cri_audio_output_local.h"

s32 axrnaMixerPanTable[31] = {
ASSET_axrnaMixerPanTable
};

s32 axrnaPlaybackPositionHistory[32];

const char ax_rna_version_banner[] ATTRIBUTE_ALIGN(4) = "\nAXRNA Ver.0.87 Build:Oct  1 2001 16:35:29\n";

const char ax_rna_e1070309_illigal_parameter_sw_text[] ATTRIBUTE_ALIGN(4) = "E1070309:Illigal parameter(sw).\n";

const struct {
    char e1070308[33] ATTRIBUTE_ALIGN(4);
    char e1070301[40] ATTRIBUTE_ALIGN(4);
    char e1070302[38] ATTRIBUTE_ALIGN(4);
    char e1070303[40] ATTRIBUTE_ALIGN(4);
    char e1070304[33] ATTRIBUTE_ALIGN(4);
    char e1070305[31] ATTRIBUTE_ALIGN(4);
    char e1070306[27] ATTRIBUTE_ALIGN(4);
    char e1070307[35] ATTRIBUTE_ALIGN(4);
} axrnaTransferErrorMessages = {
    "E1070308:Illigal parameter(sw).\n",
    "E1070301:Illigal parameter(maxnch<=0).\n",
    "E1070302:Illigal parameter(sj=null).\n",
    "E1070303:Illigal parameter(sj[]=null).\n",
    "E1070304:Not enough RNA handle.\n",
    "E1070305:Can't create RNARES.\n",
    "E1070306:Can't create SJ.\n",
    "E1070307:Can't acquire voice(AX).\n",
};
static_assert(sizeof(axrnaTransferErrorMessages) == 288);



s32 AXRNA_SetStmHdInfo(AudioBackend *backend, const u8 *data)
{
    return 0;
}



static inline void set_output_setting(AudioBackend *backend, s32 setting)
{
    if (backend == NULL) {
        return;
    }
    backend->setting = setting;
}

static inline void set_output_pan(AudioBackend *backend, s32 channel, s32 requested)
{
    s32 pan;

    if (backend == NULL) {
        return;
    }
    if (channel >= backend->channels) {
        return;
    }

    pan = 15 > requested ? requested : 15;
    pan = pan > -15 ? pan : -15;
    if (pan != backend->pan[channel]) {
        s32 mixer_pan = axrnaMixerPanTable[pan + 15];
        MIXSetPan(backend->voices[channel], mixer_pan);
        backend->pan[channel] = pan;
    }
}

#define APPLY_OUTPUT_VOLUME(backend, requested, level)                                \
    do {                                                                              \
        s32 channel;                                                                  \
        (level) = (requested) < 0 ? (requested) : 0;                                  \
        (level) = (level) > -999 ? (level) : -999;                                    \
        if ((level) != (backend)->volume) {                                           \
            for ((channel) = 0; (channel) < (backend)->channels; ++(channel)) {       \
                MIXSetInput((backend)->voices[(channel)], (level));                   \
            }                                                                         \
            (backend)->volume = (level);                                              \
        }                                                                             \
    } while (0)

static inline void set_output_volume(AudioBackend *backend, s32 requested)
{
    s32 level;

    if (backend == NULL) {
        return;
    }
    APPLY_OUTPUT_VOLUME(backend, requested, level);
}

void AXRNA_SetBitPerSmpl(AudioBackend *backend, s32 setting)
{
    set_output_setting(backend, setting);
}


void AXRNA_SetOutPan(AudioBackend *backend, s32 channel, s32 pan)
{
    set_output_pan(backend, channel, pan);
}


void AXRNA_SetOutVol(AudioBackend *backend, s32 volume)
{
    if (backend == NULL) {
        return;
    }
    APPLY_OUTPUT_VOLUME(backend, volume, volume);
}

#undef APPLY_OUTPUT_VOLUME


void AXRNA_SetSfreq(AudioBackend *backend, s32 rate)
{
    AXPBSRC source;
    s32 channel;

    if (backend == NULL) return;
    for (channel = 0; channel < backend->channels; ++channel) {
        /* AX uses a 16.16 source ratio relative to its 32 kHz output. */
        source.ratioHi = rate / 32000;
        source.ratioLo = (u32)((s32)((u32)rate << 8) / 125) % 0x10000u;
        source.currentAddressFrac = 0;
        source.last_samples[0] = 0;
        source.last_samples[1] = 0;
        source.last_samples[2] = 0;
        source.last_samples[3] = 0;
        AXSetVoiceSrcType(backend->voices[channel], AX_SRC_TYPE_LINEAR);
        AXSetVoiceSrc(backend->voices[channel], &source);
    }
    backend->rate = rate;
}


void AXRNA_SetNumChan(AudioBackend *backend, s32 channels)
{
    if (!backend) return;
    backend->active_channels = (s8)channels;
}


/** Update each active voice's play cursor and service PCM transfers or the final silent drain. */
void AXRNA_ExecServer(void)
{
    u32 i;
    AudioBackend *backend;
    GCRNA_LockCs();
    for (i = 0; i < 16; ++i)
    {
        backend = &audio_backend_table[i];
        if (backend->used != 1) continue;
        if (!backend) continue;
        if ((backend == 0 ? -1 : (backend->flags >> 1) & 1) == 1) axrna_update_play(backend);
        if ((backend == 0 ? -1 : backend->flags & 1) == 1) axrna_exec_trans(backend);
        else if ((backend == 0 ? -1 : (backend->flags >> 1) & 1) == 1 && backend->drained < backend->capacity) axrna_exec_flash(backend);
    }
    GCRNA_UnlockCs();
}


/** Feed silence into free ARAM after PCM input stops so the looping voice can drain. */
void axrna_exec_flash(AudioBackend *backend)
{
    BufferChunk chunk;
    BufferChunk remainder;
    s32 count;
    s32 i;
    for (i = 0; i < backend->active_channels; ++i)
    {
        if (backend->drain_pending[i] != 0) continue;
        backend->source[i]->methods->get(backend->source[i], 0, 0x2000, &chunk);
        count = chunk.size / 32 * 32;
        SJ_SplitChunk(&chunk, count, &chunk, &remainder);
        backend->source[i]->methods->unget(backend->source[i], 0, &remainder);
        if (count == 0) break;
        backend->source_chunk[i] = chunk;
        backend->drain_samples = (u32)count >> 1;
        DCFlushRange(axrnaAlignedFlashBuffer, 0x1000);
        backend->drain_pending[i] = 1;
        ARQPostRequest(&backend->request[i], backend->owner[i], 0, 1, (u32)axrnaAlignedFlashBuffer, (u32)chunk.data, count, axrna_end_flash);
    }
}


void axrna_end_flash(u32 requestWord)
{
    u32 requestIndex = ((ARQRequest *)requestWord)->owner;
    s32 index = requestIndex & 0x7FFFFFFF;
    s32 backendIndex = index / 2;
    AudioBackend *backend = &audio_backend_table[backendIndex];
    s32 channel = index % 2;
    Buffer *buffer;
    if (backend->drain_pending[channel] == 1)
    {
        buffer = backend->source[channel];
        buffer->methods->put(buffer, 1, &backend->source_chunk[channel]);
        backend->drain_pending[channel] = 0;
        if (channel == backend->active_channels - 1) backend->drained += backend->drain_samples;
    }
}


/** Queue aligned DMA spans from decoded PCM to ARAM and hold both spans until completion. */
void axrna_exec_trans(AudioBackend *backend)
{
    BufferChunk destination;
    BufferChunk destination_remainder;
    BufferChunk source;
    BufferChunk source_remainder;
    s32 i;
    s32 count;
    for (i = 0; i < backend->active_channels; ++i)
    {
        if (backend->pending[i] != 0) continue;
        backend->source[i]->methods->get(backend->source[i], 0, 0x2000, &source);
        backend->destination[i]->methods->get(backend->destination[i], 1, source.size, &destination);
        count = (destination.size < source.size ? destination.size : source.size) / 32 * 32;
        SJ_SplitChunk(&source, count, &source, &source_remainder);
        backend->source[i]->methods->unget(backend->source[i], 0, &source_remainder);
        SJ_SplitChunk(&destination, count, &destination, &destination_remainder);
        backend->destination[i]->methods->unget(backend->destination[i], 1, &destination_remainder);
        if (count == 0) break;
        if (destination.size != source.size) for (;;)
        {
            }
        backend->destination_chunk[i] = destination;
        backend->source_chunk[i] = source;
        backend->transfer_samples = (u32)count >> 1;
        DCFlushRange(backend->destination_chunk[i].data, backend->destination_chunk[i].size);
        backend->pending[i] = 1;
        ARQPostRequest(&backend->request[i], backend->owner[i], 0, 1, (u32)destination.data, (u32)source.data, count, axrna_end_trans);
    }
}


/** Release both DMA spans and advance the transfer count when the last channel completes. */
void axrna_end_trans(u32 requestWord)
{
    u32 requestIndex = ((ARQRequest *)requestWord)->owner;
    s32 index = requestIndex & 0x7FFFFFFF;
    s32 backendIndex = index / 2;
    AudioBackend *backend = &audio_backend_table[backendIndex];
    s32 channel = index % 2;
    Buffer *buffer;
    if (backend->pending[channel] == 1)
    {
        buffer = backend->destination[channel];
        buffer->methods->put(buffer, 0, &backend->destination_chunk[channel]);
        buffer = backend->source[channel];
        buffer->methods->put(buffer, 1, &backend->source_chunk[channel]);
        backend->pending[channel] = 0;
        if (channel == backend->active_channels - 1) backend->transferred += backend->transfer_samples;
    }
}


/** Read the AX voice cursor and recycle the complete PCM blocks the DSP has played. */
void axrna_update_play(AudioBackend *backend)
{
    BufferChunk chunk;
    s32 previous = backend->previous;
    s32 position;
    s32 advance;
    s32 i;
    s32 index = axrnaPlaybackHistoryCursor;
    /* Both address halfwords form one DSP sample cursor. */
    const s32 *hardwareCursor = (const s32 *)&backend->voices[backend->active_channels - 1]->pb.addr.currentAddressHi;
    position = *hardwareCursor - backend->starts[backend->active_channels - 1];
    ++axrnaPlaybackHistoryCursor;
    axrnaPlaybackPositionHistory[index] = position;
    if (axrnaPlaybackHistoryCursor == 32) axrnaPlaybackHistoryCursor = 0;
    if (position < 0 || position > backend->capacity)
    {
        for (;;)
        {
        }
    }
    if (previous == -1)
    {
        if (position == 0) advance = 0;
        else
        {
            backend->previous = 0;
            previous = 0;
        }
    }
    if (previous != -1)
    {
        if (position > previous) advance = position - previous;
        else advance = 0x1000 - (previous - position);
    }
    advance = (advance / 2048) * 2048;
    if (advance > 0)
    {
        s32 byteCount = advance * 2;
        for (i = 0; i < backend->active_channels; ++i)
        {
            backend->source[i]->methods->get(backend->source[i], 1, byteCount, &chunk);
            backend->source[i]->methods->put(backend->source[i], 0, &chunk);
        }
        backend->previous += advance;
        if (backend->previous >= 0x1000) backend->previous -= 0x1000;
    }
}


s32 AXRNA_GetNumRoom(AudioBackend *backend)
{
    if (!backend) return -1;
    return (u32)backend->source[backend->active_channels - 1]->methods->available( backend->source[backend->active_channels - 1], 0) >> 1;
}


/** Report queued PCM as a sample count from the final active channel. */
s32 AXRNA_GetNumData(AudioBackend *backend)
{
    if (!backend) return -1;
    return (u32)backend->source[backend->active_channels - 1]->methods->available( backend->source[backend->active_channels - 1], 1) >> 1;
}


/** Leave both timestamp outputs untouched on this backend. */
void AXRNA_GetPlaybackTime(AudioBackend *backend, s32 *ignored_numerator, s32 *ignored_denominator)
{
    if (!backend) return;
}


void AXRNA_SetPlaySw(AudioBackend *backend, s32 state) {
    s32 channel;
    s32 currentState;

    if (backend == 0) {
        return;
    }
    currentState = (backend == 0 ? -1 : (backend->flags >> 1) & 1);
    if (state == currentState) {
        return;
    }
    GCRNA_LockCs();
    if (state == 1) {
        backend->previous = -1;
        for (channel = 0; channel < backend->active_channels; ++channel) {
            AXPBADDR address;
            s32 loopStart;
            s32 current;
            s32 sampleCount;
            s32 lastSample;
            AXVPB *voice;

            sampleCount = backend->capacity;
            loopStart = backend->starts[channel];
            current = backend->starts[channel];
            voice = backend->voices[channel];

            address.loopFlag = 1;
            address.format = 10;
            address.loopAddressHi = loopStart >> 16;
            address.loopAddressLo = loopStart;
            lastSample = loopStart + sampleCount - 1;
            address.endAddressHi = lastSample >> 16;
            address.endAddressLo = lastSample;
            address.currentAddressHi = current >> 16;
            address.currentAddressLo = current;
            AXSetVoiceAddr(voice, &address);
            AXSetVoiceState(backend->voices[channel], 1);
        }
        backend->flags |= 2;
    } else if (state == 0) {
        for (channel = 0; channel < backend->active_channels; ++channel) {
            AXSetVoiceState(backend->voices[channel], 0);
        }
        for (channel = 0; channel < backend->channels; ++channel) {
            backend->source[channel]->methods->reset(backend->source[channel]);
        }
        backend->flags &= 1;
    } else {
        RNAERR_CallErrFunc(ax_rna_e1070309_illigal_parameter_sw_text);
    }
    GCRNA_UnlockCs();
}


void AXRNA_SetTransSw(AudioBackend *backend, s32 state)
{
    s32 currentState;
    if (backend == 0) return;
    currentState = (backend == 0 ? -1 : backend->flags & 1);
    if (state == currentState) return;
    if (state == 1)
    {
        s32 channel;

        GCRNA_LockCs();
        for (channel = 0; channel < backend->active_channels; ++channel)
        {
            backend->source[channel]->methods->reset(backend->source[channel]);
            memset(&backend->destination_chunk[channel], 0, sizeof(backend->destination_chunk[channel]));
            memset(&backend->source_chunk[channel], 0, sizeof(backend->source_chunk[channel]));
            memset(&backend->request[channel], 0, sizeof(backend->request[channel]));
            backend->pending[channel] = 0;
        }
        backend->transfer_samples = 0;
        backend->transferred = 0;
        backend->drain_samples = 0;
        backend->drained = 0;
        backend->previous = -1;
        backend->flags |= 1;
        GCRNA_UnlockCs();
    }
    else if (state == 0)
    {
        s32 channels = backend->active_channels;
        s32 channel;
        s32 retry;
        s32 delay;

        for (channel = 0; channel < channels; ++channel)
        {
            for (retry = 0; retry < 20; ++retry)
            {
                if (backend->pending[channel] == 0) break;
                /* Give the ARQ completion callback time to clear this channel. */
                for (delay = 0; delay < 100000; ++delay) {
                }
            }
        }
        backend->flags &= 2;
    }
    else
    {
        RNAERR_CallErrFunc(axrnaTransferErrorMessages.e1070308);
    }
}


void AXRNA_Destroy(AudioBackend *backend)
{
    s32 i;
    if (!backend) return;
    AXRNA_SetPlaySw(backend, 0);
    AXRNA_SetTransSw(backend, 0);
    for (i = 0; i < backend->channels; ++i)
    {
        if (backend->source[i]) backend->source[i]->methods->destroy(backend->source[i]);
        if (backend->voice_storage[i]) RNARES_Destroy(backend->voice_storage[i]);
        if (backend->voices[i])
        {
            MIXReleaseChannel(backend->voices[i]);
            AXFreeVoice(backend->voices[i]);
        }
    }
    memset(backend, 0, sizeof(*backend));
}


AudioBackend *AXRNA_Create(Buffer **destinations, s32 channels)
{
    AudioBackend *backend;
    u32 slot;
    u32 channel;

    if (channels <= 0) {
        RNAERR_CallErrFunc(axrnaTransferErrorMessages.e1070301);
        return NULL;
    }
    if (destinations == NULL) {
        RNAERR_CallErrFunc(axrnaTransferErrorMessages.e1070302);
        return NULL;
    }
    for (slot = 0; slot < (u32)channels; ++slot) {
        if (destinations[slot] == NULL) {
            RNAERR_CallErrFunc(axrnaTransferErrorMessages.e1070303);
            return NULL;
        }
    }
    for (slot = 0; slot < 16; ++slot) {
        if (audio_backend_table[slot].used == 0) {
            break;
        }
    }
    if (slot == 16) {
        RNAERR_CallErrFunc(axrnaTransferErrorMessages.e1070304);
        return NULL;
    }

    backend = &audio_backend_table[slot];
    backend->active_channels = (s8)channels;
    backend->channels = (s8)channels;
    for (channel = 0; channel < (u32)backend->channels; ++channel) {
        backend->destination[channel] = destinations[channel];
    }
    for (channel = 0; channel < (u32)backend->channels; ++channel) {
        backend->owner[channel] = (slot * 2 + channel) | 0x80000000U;
        if ((backend->voice_storage[channel] = RNARES_Create()) == NULL) {
            RNAERR_CallErrFunc(axrnaTransferErrorMessages.e1070305);
            AXRNA_Destroy(backend);
            return NULL;
        }

        backend->starts[channel] = RNARES_GetBuf(backend->voice_storage[channel]);
        backend->capacity = RNARES_GetBufSize(backend->voice_storage[channel]);
        backend->source[channel] = (Buffer *)CriRingBufferCreate(
            (u8 *)(backend->starts[channel] * 2), (s32)((u32)backend->capacity * 2), 0);
        if (backend->source[channel] == NULL) {
            RNAERR_CallErrFunc(axrnaTransferErrorMessages.e1070306);
            AXRNA_Destroy(backend);
            return NULL;
        }

        if ((backend->voices[channel] = AXAcquireVoice(31, NULL, 0)) == NULL) {
            RNAERR_CallErrFunc(axrnaTransferErrorMessages.e1070307);
            AXRNA_Destroy(backend);
            return NULL;
        }
        MIXInitChannel(backend->voices[channel], 0, 0, -960, -960, 64, 127, 0);
    }

    AXRNA_SetSfreq(backend, 48000);
    set_output_setting(backend, 16);
    set_output_volume(backend, 0);
    if (backend->channels == 2) {
        set_output_pan(backend, 0, -15);
        set_output_pan(backend, 1, 15);
    } else {
        set_output_pan(backend, 0, 0);
    }
    backend->flags = 0;
    backend->used = 1;
    return backend;
}


void AXRNA_Finish(void)
{
    s32 i;
    --axrnaInitCount;
    if (axrnaInitCount == 0)
    {
        for (i = 0; i < 16; ++i) if (audio_backend_table[i].used == 1) AXRNA_Destroy(&audio_backend_table[i]);
        memset(audio_backend_table, 0, sizeof(audio_backend_table));
        RNARES_Finish();
    }
}


void AXRNA_Init(void)
{
    const char *banner = axRnaLibraryVersionText;
    if (axrnaInitCount == 0)
    {
        RNARES_Init(banner);
        memset(audio_backend_table, 0, sizeof(audio_backend_table));
        axrnaAlignedFlashBuffer = (u8 *)(((u32)axrnaFlashBufferStorage + 31) & ~31);
    }
    ++axrnaInitCount;
}


void AXRNA_EntryErrFunc(CvFsErrorCallback callback, void *context)
{
    RNAERR_EntryErrFunc(callback, context);
}

s32 axrnaPlaybackHistoryCursor;
u8 *axrnaAlignedFlashBuffer;
u32 axrnaInitCount;

extern const char ax_rna_version_banner[];

const char *const axRnaLibraryVersionText = ax_rna_version_banner;

AudioBackend audio_backend_table[16];
u8 axrnaFlashBufferStorage[0x1040];

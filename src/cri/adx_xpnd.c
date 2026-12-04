/** ADX ADPCM request service dispatches prepared mono and stereo blocks to the decoder and carries predictor history between requests. */

#include "MAIN/cri_adpcm_decoder_local.h"

/** Decode the queued ADPCM blocks up to any end marker and publish the number processed. */
void ADXPD_ExecHndl(AdpcmDecoder *decoder)
{
    if (decoder->status == 1) decoder->status = 2;
    if (decoder->status == 2) {
        if (decoder->channels == 1) {
            decoder->result = ADX_DecodeMono4(decoder->input, decoder->count,
                decoder->left, decoder->history[0], decoder->coefficient1,
                decoder->coefficient2);
        } else {
            decoder->result = ADX_DecodeSte4( decoder->input, decoder->count,
                decoder->left, decoder->history[0], decoder->right,
                decoder->history[1], decoder->coefficient1, decoder->coefficient2);
            /* Preserve the signed remainder: negative odd results do not set it. */
            if (decoder->result % 2 == 1) adxDecoderOddResult = 1;
        }
        decoder->status = 3;
    }
}

s32 ADXPD_GetNumBlk(AdpcmDecoder *decoder)
{
    return decoder -> result;
}


void ADXPD_Reset(AdpcmDecoder *decoder)
{
    if (decoder->status == 3) decoder->status = 0;
}

void ADXPD_Stop(AdpcmDecoder *decoder)
{
    decoder->status = 0;
    memset(decoder->history, 0, sizeof(decoder->history));
}

void ADXPD_Start(AdpcmDecoder *decoder)
{
    if (decoder->status == 0) {
        decoder->result = 0;
        decoder->status = 1;
    }
}

s32 ADXPD_EntrySte(AdpcmDecoder *decoder, const u8 *input, s32 count, s16 *left, s16 *right)
{
    if (decoder->status == 0) {
        decoder->channels = 2;
        decoder->input = input;
        decoder->count = count;
        decoder->left = left;
        decoder->right = right;
        return 1;
    }
    return 0;
}

s32 ADXPD_EntryMono(AdpcmDecoder *decoder, const u8 *input, s32 count, s16 *output)
{
    if (decoder->status == 0) {
        decoder->channels = 1;
        decoder->input = input;
        decoder->count = count;
        decoder->left = output;
        decoder->right = NULL;
        return 1;
    }
    return 0;
}

s32 ADXPD_GetStat(AdpcmDecoder *decoder)
{
    return decoder->status;
}

void ADXPD_Destroy(AdpcmDecoder *decoder)
{
    if (decoder != NULL) {
        decoder->active = 0;
        memset(decoder, 0, sizeof(*decoder));
    }
}

void ADXPD_SetCoef(AdpcmDecoder *decoder, s32 sample_rate, s32 cutoff)
{
    ADX_GetCoefficient(cutoff, sample_rate, &decoder->coefficient1, &decoder->coefficient2);
}

AdpcmDecoder *ADXPD_Create(void)
{
    s32 i;
    AdpcmDecoder *decoder;
    for (i = 0; i < 16; ++i)
        if (adpcm_decoder_table[i].active == 0) break;
    if (i == 16) return NULL;
    decoder = &adpcm_decoder_table[i];
    memset(decoder, 0, sizeof(*decoder));
    decoder->active = 1;
    decoder->index = i;
    decoder->state = 0;
    decoder->status = 0;
    ADX_GetCoefficient(500, 44100, &decoder->coefficient1, &decoder->coefficient2);
    memset(decoder->history, 0, sizeof(decoder->history));
    return decoder;
}

void ADXPD_Init(void)
{
    memset(adpcm_decoder_table, 0, sizeof(adpcm_decoder_table));
}

s32 adxDecoderOddResult;

AdpcmDecoder adpcm_decoder_table[16];

#include "MAIN/cri_audio_backend_bridge_local.h"

/** Forward the stream header to AX and return success to the decoder. */
s32 ADXRNA_SetStmHdInfo(AudioBackend *backend, u8 *data)
{
    AXRNA_SetStmHdInfo(backend, data);
    return 0;
}

/** Reserved sample-total hook for the output backend. */
void ADXRNA_SetTotalNumSmpl(AudioBackend *backend, s32 bytes)
{
}

void ADXRNA_SetBitPerSmpl(AudioBackend *backend, s32 setting)
{
    AXRNA_SetBitPerSmpl(backend, setting);
}

void ADXRNA_SetOutPan(AudioBackend *backend, s32 channel, s32 pan)
{
    AXRNA_SetOutPan(backend, channel, pan);
}

void ADXRNA_SetOutVol(AudioBackend *backend, s32 volume)
{
    AXRNA_SetOutVol(backend, volume);
}

void ADXRNA_SetSfreq(AudioBackend *backend, s32 rate)
{
    AXRNA_SetSfreq(backend, rate);
}

void ADXRNA_SetNumChan(AudioBackend *backend, s32 selector)
{
    AXRNA_SetNumChan(backend, selector);
}

void ADXRNA_ExecServer(void)
{
    AXRNA_ExecServer();
}

s32 ADXRNA_GetNumRoom(AudioBackend *backend)
{
    return AXRNA_GetNumRoom(backend);
}

s32 ADXRNA_GetNumData(AudioBackend *backend)
{
    return AXRNA_GetNumData(backend);
}

void ADXRNA_GetPlaybackTime(AudioBackend *backend, s32 *first, s32 *second)
{
    /* Preserve the real caller's output-pointer ABI. The Original provider
     * performs a discarded null comparison and leaves those outputs untouched. */
    AXRNA_GetPlaybackTime(backend, first, second);
}

void ADXRNA_SetPlaySw(AudioBackend *backend, s32 state)
{
    AXRNA_SetPlaySw(backend, state);
}

void ADXRNA_SetTransSw(AudioBackend *backend, s32 state)
{
    AXRNA_SetTransSw(backend, state);
}

/** Stop the voice and PCM transfers before releasing the AX backend. */
void ADXRNA_Destroy(AudioBackend *backend)
{
    AXRNA_SetPlaySw(backend, 0);
    AXRNA_SetTransSw(backend, 0);
    AXRNA_Destroy(backend);
}

AudioBackend *ADXRNA_Create(Buffer **destinations, s32 channels)
{
    return AXRNA_Create(destinations, channels);
}

void ADXRNA_EntryErrFunc(CvFsErrorCallback callback, void *context)
{
    AXRNA_EntryErrFunc(callback, context);
}

void ADXRNA_Finish(void)
{
    AXRNA_Finish();
}

void ADXRNA_Init(void)
{
    AXRNA_Init();
}

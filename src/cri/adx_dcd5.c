/** ADX four-bit ADPCM kernels reconstruct PCM with per-channel prediction history, including stereo-to-mono playback. */

#include "assets/main/adx_dcd5.inc"

#include <types.h>

#include <MAIN/cri_adpcm_blocks_local.h>

extern s32 adxStereoDownmixEnabled;
extern const f32 adxHighNibbleSampleValues[256];
extern const f32 adxLowNibbleSampleValues[256];



/* Each predictor keeps full precision between samples. Converting to PCM
 * and writing back the final history both truncate the fixed-point value. */
s32 ADX_DecodeSte4(const u8 *input, s32 count, s16 *left, AdpcmHistory leftHistory,
               s16 *right, AdpcmHistory rightHistory, s16 coefficient1, s16 coefficient2)
{
    if (adxStereoDownmixEnabled == 0)
        return ADX_DecodeSte4AsSte(input, count, left, leftHistory, right, rightHistory,
                                   coefficient1, coefficient2);
    else
        return ADX_DecodeSte4AsMono(input, count, left, leftHistory, right, rightHistory,
                                    coefficient1, coefficient2);
}

/** Write the same downmixed PCM to both planes while retaining each channel's own predictor history. */
s32 ADX_DecodeSte4AsMono(const u8 *input, s32 count, s16 *left, AdpcmHistory leftHistory,
                         s16 *right, AdpcmHistory rightHistory, s16 coefficient1, s16 coefficient2)
{
    f32 leftScale;
    f32 rightScale;
    f32 c1;
    f32 c2;
    f32 leftLatest;
    f32 leftOlder;
    f32 rightLatest;
    f32 rightOlder;
    s32 pair;
    s32 byte;
    const u8 *cursor = input;

    leftLatest = (f32)((s32)leftHistory[0] * 65536);
    leftOlder = (f32)((s32)leftHistory[1] * 65536);
    rightLatest = (f32)((s32)rightHistory[0] * 65536);
    rightOlder = (f32)((s32)rightHistory[1] * 65536);
    c1 = (f32)(coefficient1 * 16) / 65536.0f;
    c2 = (f32)(coefficient2 * 16) / 65536.0f;

    for (pair = 0; pair < count / 2; ++pair) {
        const AdpcmBlock *blocks = (const AdpcmBlock *)cursor;
        const u8 *leftPayload;
        s32 leftCode = blocks[0].header;
        s32 rightCode;

        if (leftCode & 0x8000) {
            return pair * 2;
        }
        rightCode = blocks[1].header;
        leftScale = (f32)((leftCode & 0x1FFF) + 1);
        if (rightCode & 0x8000) {
            return pair * 2;
        }
        rightScale = (f32)((rightCode & 0x1FFF) + 1);
        leftPayload = blocks[0].payload;
        cursor += sizeof(AdpcmBlock) + offsetof(AdpcmBlock, payload);
        for (byte = 0; byte < 16; ++byte) {
            f32 nibble;
            f32 leftSample;
            f32 rightSample;
            leftCode = *leftPayload;
            rightCode = *cursor;

            leftSample = adxHighNibbleSampleValues[leftCode];
            leftSample = leftSample * leftScale + (c1 * leftLatest + c2 * leftOlder);
            rightSample = adxHighNibbleSampleValues[rightCode];
            rightSample = rightSample * rightScale + (c1 * rightLatest + c2 * rightOlder);
            ++leftPayload;
            ++cursor;
            left[0] = right[0] = (s16)((s32)(0.7f * (leftSample + rightSample)) >> 16);
            leftOlder = leftLatest;
            leftLatest = leftSample;
            rightOlder = rightLatest;
            rightLatest = rightSample;
            nibble = adxLowNibbleSampleValues[leftCode];
            leftSample = nibble * leftScale + (c1 * leftLatest + c2 * leftOlder);
            nibble = adxLowNibbleSampleValues[rightCode];
            rightSample = nibble * rightScale + (c1 * rightLatest + c2 * rightOlder);
            left[1] = right[1] = (s16)((s32)(0.7f * (leftSample + rightSample)) >> 16);
            leftOlder = leftLatest;
            leftLatest = leftSample;
            rightOlder = rightLatest;
            rightLatest = rightSample;
            left += 2;
            right += 2;
        }
    }
    leftHistory[0] = (s16)((s32)leftLatest >> 16);
    leftHistory[1] = (s16)((s32)leftOlder >> 16);
    rightHistory[0] = (s16)((s32)rightLatest >> 16);
    rightHistory[1] = (s16)((s32)rightOlder >> 16);
    return count;
}

s32 ADX_DecodeSte4AsSte(const u8 *blocksInput, s32 count, s16 *left, AdpcmHistory leftHistory,
                        s16 *right, AdpcmHistory rightHistory, s16 coefficient1, s16 coefficient2)
{
    f32 leftScale;
    f32 rightScale;
    f32 c1;
    f32 c2;
    f32 leftLatest;
    f32 leftOlder;
    f32 rightLatest;
    f32 rightOlder;
    s32 pair;
    s32 byte;
    s32 pcm;
    const u8 *input = blocksInput;

    leftLatest = (f32)((s32)leftHistory[0] * 65536);
    leftOlder = (f32)((s32)leftHistory[1] * 65536);
    rightLatest = (f32)((s32)rightHistory[0] * 65536);
    rightOlder = (f32)((s32)rightHistory[1] * 65536);
    c1 = (f32)(coefficient1 * 16) / 65536.0f;
    c2 = (f32)(coefficient2 * 16);
    c2 /= 65536.0f;

    for (pair = 0; pair < count / 2; ++pair) {
        const AdpcmBlock *blocks = (const AdpcmBlock *)input;
        const u8 *leftPayload;
        s32 leftHeader = blocks[0].header;
        s32 rightHeader;

        if (leftHeader & 0x8000) {
            return pair * 2;
        }
        rightHeader = blocks[1].header;
        leftScale = (f32)((leftHeader & 0x1FFF) + 1);
        if (rightHeader & 0x8000) {
            return pair * 2;
        }
        rightScale = (f32)((rightHeader & 0x1FFF) + 1);
        leftPayload = blocks[0].payload;
        input += sizeof(AdpcmBlock) + offsetof(AdpcmBlock, payload);
        for (byte = 0; byte < 16; ++byte) {
            f32 nibble;
            f32 leftSample;
            f32 rightSample;
            leftHeader = *leftPayload;
            rightHeader = *input;

            leftSample = adxHighNibbleSampleValues[leftHeader];
            rightSample = adxHighNibbleSampleValues[rightHeader];
            leftSample = leftSample * leftScale + (c1 * leftLatest + c2 * leftOlder);
            rightSample = rightSample * rightScale + (c1 * rightLatest + c2 * rightOlder);
            ++leftPayload;
            ++input;
            pcm = (s32)leftSample;
            *left++ = (s16)(pcm >> 16);
            pcm = (s32)rightSample;
            right[0] = (s16)(pcm >> 16);
            leftOlder = leftLatest;
            leftLatest = leftSample;
            rightOlder = rightLatest;
            rightLatest = rightSample;
            nibble = adxLowNibbleSampleValues[leftHeader];
            leftSample = nibble * leftScale + (c1 * leftLatest + c2 * leftOlder);
            nibble = adxLowNibbleSampleValues[rightHeader];
            rightSample = nibble * rightScale + (c1 * rightLatest + c2 * rightOlder);
            pcm = (s32)leftSample;
            *left++ = (s16)(pcm >> 16);
            pcm = (s32)rightSample;
            right[1] = (s16)(pcm >> 16);
            leftOlder = leftLatest;
            leftLatest = leftSample;
            rightOlder = rightLatest;
            rightLatest = rightSample;
            right += 2;
        }
    }
    leftHistory[0] = (s16)((s32)leftLatest >> 16);
    leftHistory[1] = (s16)((s32)leftOlder >> 16);
    rightHistory[0] = (s16)((s32)rightLatest >> 16);
    rightHistory[1] = (s16)((s32)rightOlder >> 16);
    return count;
}

s32 ADX_DecodeMono4(const u8 *input, s32 count, s16 *output, AdpcmHistory history,
               s16 coefficient1, s16 coefficient2)
{
    f32 scale;
    f32 c1;
    f32 c2;
    f32 latest;
    f32 older;
    s32 index;
    s32 byte;
    latest = (f32)((s32)history[0] * 65536);
    older = (f32)((s32)history[1] * 65536);
    c1 = (f32)(coefficient1 * 16) / 65536.0f;
    c2 = (f32)(coefficient2 * 16) / 65536.0f;

    for (index = 0; index < count; ++index) {
        s16 header = ((const AdpcmBlock *)input)->header;
        if (header & 0x8000) {
            return index;
        }
        scale = (f32)((header & 0x1FFF) + 1);
        input += offsetof(AdpcmBlock, payload);
        for (byte = 0; byte < 16; ++byte) {
            f32 nibble;
            f32 sample;
            f32 prediction;
            u8 encoded = *input++;

            prediction = c1 * latest + c2 * older;
            nibble = adxHighNibbleSampleValues[encoded];
            sample = nibble * scale + prediction;
            output[0] = (s16)((s32)sample >> 16);
            older = latest;
            latest = sample;
            prediction = c1 * latest + c2 * older;
            nibble = adxLowNibbleSampleValues[encoded];
            sample = nibble * scale + prediction;
            output[1] = (s16)((s32)sample >> 16);
            older = latest;
            latest = sample;
            output += 2;
        }
    }
    history[0] = (s16)((s32)latest >> 16);
    history[1] = (s16)((s32)older >> 16);
    return count;
}

s32 adxStereoDownmixEnabled;

/* Signed high nibble in 16.16 sample units. */
const f32 adxHighNibbleSampleValues[256] = {
ASSET_adxHighNibbleSampleValues
};

/* Signed low nibble in 16.16 sample units. */
const f32 adxLowNibbleSampleValues[256] = {
ASSET_adxLowNibbleSampleValues
};

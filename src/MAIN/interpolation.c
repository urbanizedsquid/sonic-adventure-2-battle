#include <MAIN/interpolation.h>

extern KeyframeWeights keyframeWeightTable[2][102];
extern f32 floorf(f32);

/* Offsets come from the format's natural field alignment, not a fixed record type. */
#define FRAME_FIELD(data, type, offset) (*(type *)((u8 *)(data) + (offset)))
#define FRAME_SAMPLE(data, type, record, field) (*(type *)((u8 *)(data) + (record) + (field)))

void InterpolateKeyframeStream(KeyframeStream *stream, f32 frame) {
    const u8 *frames;
    s32 sampleCount;
    s32 fieldOffset;
    s32 offsets[20]; /* Format offsets plus the final record stride. */
    s32 basisRow;
    s32 channelCount;
    s32 stride;
    s32 frameIndex;
    s32 parsedCount;
    s32 channel;
    f32 *weights;
    const char *format;
    u8 *output;

    parsedCount = GetKeyframeFormatOffsets(stream->format, offsets);
    channelCount = parsedCount;
    stride = offsets[parsedCount];
    frameIndex = (s32)floorf(frame);
    format = stream->format;
    output = stream->output;
    basisRow = (s32)(100.0f * (frame - (f32)frameIndex));
    weights = keyframeWeightTable[stream->method][basisRow];
    // DEV: The decoder stores the low bytes of CodeWarrior's truncated signed word for the packed channels.
    /* The first, penultimate and last frames wrap samples in that priority. */
    for (channel = 0; channel < channelCount;) {
        switch (*format) {
        case 'c': /* unsigned byte */
            if (frameIndex == 0) {
                frames = stream->frames;
                fieldOffset = offsets[channel];
                FRAME_FIELD(output, u8, fieldOffset) =
                    (u8)((weights[3] * (f32)FRAME_SAMPLE(frames, u8, (stride * 2), fieldOffset))
                    + ((weights[2] * (f32)FRAME_SAMPLE(frames, u8, stride, fieldOffset))
                    + ((weights[1] * (f32)FRAME_SAMPLE(frames, u8, 0, fieldOffset)) + (weights[0] * (f32)FRAME_SAMPLE(frames, u8, ((stream->count - 1) * stride), fieldOffset)))));
            } else {
                sampleCount = stream->count;
                if (frameIndex == (s32)(sampleCount - 2)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, u8, fieldOffset) =
                        (u8)((weights[3] * (f32)FRAME_SAMPLE(frames, u8, 0, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, u8, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, u8, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, u8, (frameIndex * stride), fieldOffset)))));
                } else if (frameIndex == (s32)(sampleCount - 1)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, u8, fieldOffset) =
                        (u8)((weights[3] * (f32)FRAME_SAMPLE(frames, u8, stride, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, u8, 0, fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, u8, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, u8, (frameIndex * stride), fieldOffset)))));
                } else {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, u8, fieldOffset) =
                        (u8)((weights[3] * (f32)FRAME_SAMPLE(frames, u8, ((frameIndex + 2) * stride), fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, u8, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, u8, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, u8, (frameIndex * stride), fieldOffset)))));
                }
            }
            break;
        case 'C': /* signed byte */
            if (frameIndex == 0) {
                frames = stream->frames;
                fieldOffset = offsets[channel];
                FRAME_FIELD(output, s8, fieldOffset) =
                    (s8)((weights[3] * (f32)(s8)FRAME_SAMPLE(frames, s8, (stride * 2), fieldOffset))
                    + ((weights[2] * (f32)(s8)FRAME_SAMPLE(frames, s8, stride, fieldOffset))
                    + ((weights[1] * (f32)(s8)FRAME_SAMPLE(frames, s8, 0, fieldOffset)) + (weights[0] * (f32)(s8)FRAME_SAMPLE(frames, s8, ((stream->count - 1) * stride), fieldOffset)))));
            } else {
                sampleCount = stream->count;
                if (frameIndex == (s32)(sampleCount - 2)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s8, fieldOffset) =
                        (s8)((weights[3] * (f32)(s8)FRAME_SAMPLE(frames, s8, 0, fieldOffset))
                        + ((weights[2] * (f32)(s8)FRAME_SAMPLE(frames, s8, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)(s8)FRAME_SAMPLE(frames, s8, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)(s8)FRAME_SAMPLE(frames, s8, (frameIndex * stride), fieldOffset)))));
                } else if (frameIndex == (s32)(sampleCount - 1)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s8, fieldOffset) =
                        (s8)((weights[3] * (f32)(s8)FRAME_SAMPLE(frames, s8, stride, fieldOffset))
                        + ((weights[2] * (f32)(s8)FRAME_SAMPLE(frames, s8, 0, fieldOffset))
                        + ((weights[0] * (f32)(s8)FRAME_SAMPLE(frames, s8, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)(s8)FRAME_SAMPLE(frames, s8, (frameIndex * stride), fieldOffset)))));
                } else {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s8, fieldOffset) =
                        (s8)((weights[3] * (f32)(s8)FRAME_SAMPLE(frames, s8, ((frameIndex + 2) * stride), fieldOffset))
                        + ((weights[2] * (f32)(s8)FRAME_SAMPLE(frames, s8, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)(s8)FRAME_SAMPLE(frames, s8, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)(s8)FRAME_SAMPLE(frames, s8, (frameIndex * stride), fieldOffset)))));
                }
            }
            break;
        case 's': /* unsigned halfword */
            if (frameIndex == 0) {
                frames = stream->frames;
                fieldOffset = offsets[channel];
                FRAME_FIELD(output, u16, fieldOffset) =
                    (u16)((weights[3] * (f32)FRAME_SAMPLE(frames, u16, (stride * 2), fieldOffset))
                    + ((weights[2] * (f32)FRAME_SAMPLE(frames, u16, stride, fieldOffset))
                    + ((weights[1] * (f32)FRAME_SAMPLE(frames, u16, 0, fieldOffset)) + (weights[0] * (f32)FRAME_SAMPLE(frames, u16, ((stream->count - 1) * stride), fieldOffset)))));
            } else {
                sampleCount = stream->count;
                if (frameIndex == (s32)(sampleCount - 2)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, u16, fieldOffset) =
                        (u16)((weights[3] * (f32)FRAME_SAMPLE(frames, u16, 0, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, u16, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, u16, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, u16, (frameIndex * stride), fieldOffset)))));
                } else if (frameIndex == (s32)(sampleCount - 1)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, u16, fieldOffset) =
                        (u16)((weights[3] * (f32)FRAME_SAMPLE(frames, u16, stride, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, u16, 0, fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, u16, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, u16, (frameIndex * stride), fieldOffset)))));
                } else {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, u16, fieldOffset) =
                        (u16)((weights[3] * (f32)FRAME_SAMPLE(frames, u16, ((frameIndex + 2) * stride), fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, u16, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, u16, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, u16, (frameIndex * stride), fieldOffset)))));
                }
            }
            break;
        case 'S': /* signed halfword */
            if (frameIndex == 0) {
                frames = stream->frames;
                fieldOffset = offsets[channel];
                FRAME_FIELD(output, s16, fieldOffset) =
                    (s16)((weights[3] * (f32)FRAME_SAMPLE(frames, s16, (stride * 2), fieldOffset))
                    + ((weights[2] * (f32)FRAME_SAMPLE(frames, s16, stride, fieldOffset))
                    + ((weights[1] * (f32)FRAME_SAMPLE(frames, s16, 0, fieldOffset)) + (weights[0] * (f32)FRAME_SAMPLE(frames, s16, ((stream->count - 1) * stride), fieldOffset)))));
            } else {
                sampleCount = stream->count;
                if (frameIndex == (s32)(sampleCount - 2)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s16, fieldOffset) =
                        (s16)((weights[3] * (f32)FRAME_SAMPLE(frames, s16, 0, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, s16, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, s16, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, s16, (frameIndex * stride), fieldOffset)))));
                } else if (frameIndex == (s32)(sampleCount - 1)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s16, fieldOffset) =
                        (s16)((weights[3] * (f32)FRAME_SAMPLE(frames, s16, stride, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, s16, 0, fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, s16, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, s16, (frameIndex * stride), fieldOffset)))));
                } else {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s16, fieldOffset) =
                        (s16)((weights[3] * (f32)FRAME_SAMPLE(frames, s16, ((frameIndex + 2) * stride), fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, s16, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, s16, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, s16, (frameIndex * stride), fieldOffset)))));
                }
            }
            break;
        case 'l': /* unsigned word */
            if (frameIndex == 0) {
                frames = stream->frames;
                fieldOffset = offsets[channel];
                FRAME_FIELD(output, u32, fieldOffset) =
                    (u32)((weights[3] * (f32)FRAME_SAMPLE(frames, u32, (stride * 2), fieldOffset))
                    + ((weights[2] * (f32)FRAME_SAMPLE(frames, u32, stride, fieldOffset))
                    + ((weights[1] * (f32)FRAME_SAMPLE(frames, u32, 0, fieldOffset)) + (weights[0] * (f32)FRAME_SAMPLE(frames, u32, ((stream->count - 1) * stride), fieldOffset)))));
            } else {
                sampleCount = stream->count;
                if (frameIndex == (s32)(sampleCount - 2)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, u32, fieldOffset) =
                        (u32)((weights[3] * (f32)FRAME_SAMPLE(frames, u32, 0, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, u32, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, u32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, u32, (frameIndex * stride), fieldOffset)))));
                } else if (frameIndex == (s32)(sampleCount - 1)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, u32, fieldOffset) =
                        (u32)((weights[3] * (f32)FRAME_SAMPLE(frames, u32, stride, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, u32, 0, fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, u32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, u32, (frameIndex * stride), fieldOffset)))));
                } else {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, u32, fieldOffset) =
                        (u32)((weights[3] * (f32)FRAME_SAMPLE(frames, u32, ((frameIndex + 2) * stride), fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, u32, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, u32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, u32, (frameIndex * stride), fieldOffset)))));
                }
            }
            break;
        case 'A':
        case 'L':
        case 'a':
            if (frameIndex == 0) {
                frames = stream->frames;
                fieldOffset = offsets[channel];
                FRAME_FIELD(output, s32, fieldOffset) =
                    (s32)((weights[3] * (f32)FRAME_SAMPLE(frames, s32, (stride * 2), fieldOffset))
                    + ((weights[2] * (f32)FRAME_SAMPLE(frames, s32, stride, fieldOffset))
                    + ((weights[1] * (f32)FRAME_SAMPLE(frames, s32, 0, fieldOffset)) + (weights[0] * (f32)FRAME_SAMPLE(frames, s32, ((stream->count - 1) * stride), fieldOffset)))));
            } else {
                sampleCount = stream->count;
                if (frameIndex == (s32)(sampleCount - 2)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s32, fieldOffset) =
                        (s32)((weights[3] * (f32)FRAME_SAMPLE(frames, s32, 0, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, s32, (frameIndex * stride), fieldOffset)))));
                } else if (frameIndex == (s32)(sampleCount - 1)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s32, fieldOffset) =
                        (s32)((weights[3] * (f32)FRAME_SAMPLE(frames, s32, stride, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, s32, 0, fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, s32, (frameIndex * stride), fieldOffset)))));
                } else {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s32, fieldOffset) =
                        (s32)((weights[3] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex + 2) * stride), fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, s32, (frameIndex * stride), fieldOffset)))));
                }
            }
            break;
        case 'I':
        case 'i':
            if (frameIndex == 0) {
                frames = stream->frames;
                fieldOffset = offsets[channel];
                FRAME_FIELD(output, s32, fieldOffset) =
                    (s32)((weights[3] * (f32)FRAME_SAMPLE(frames, s32, (stride * 2), fieldOffset))
                    + ((weights[2] * (f32)FRAME_SAMPLE(frames, s32, stride, fieldOffset))
                    + ((weights[1] * (f32)FRAME_SAMPLE(frames, s32, 0, fieldOffset)) + (weights[0] * (f32)FRAME_SAMPLE(frames, s32, ((stream->count - 1) * stride), fieldOffset)))));
            } else {
                sampleCount = stream->count;
                if (frameIndex == (s32)(sampleCount - 2)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s32, fieldOffset) =
                        (s32)((weights[3] * (f32)FRAME_SAMPLE(frames, s32, 0, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, s32, (frameIndex * stride), fieldOffset)))));
                } else if (frameIndex == (s32)(sampleCount - 1)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s32, fieldOffset) =
                        (s32)((weights[3] * (f32)FRAME_SAMPLE(frames, s32, stride, fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, s32, 0, fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, s32, (frameIndex * stride), fieldOffset)))));
                } else {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, s32, fieldOffset) =
                        (s32)((weights[3] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex + 2) * stride), fieldOffset))
                        + ((weights[2] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * (f32)FRAME_SAMPLE(frames, s32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * (f32)FRAME_SAMPLE(frames, s32, (frameIndex * stride), fieldOffset)))));
                }
            }
            break;
        case 'F':
        case 'f':
            if (frameIndex == 0) {
                frames = stream->frames;
                fieldOffset = offsets[channel];
                FRAME_FIELD(output, f32, fieldOffset) =
                    (weights[3] * FRAME_SAMPLE(frames, f32, (stride * 2), fieldOffset))
                    + ((weights[2] * FRAME_SAMPLE(frames, f32, stride, fieldOffset))
                    + ((weights[1] * FRAME_SAMPLE(frames, f32, 0, fieldOffset)) + (weights[0] * FRAME_SAMPLE(frames, f32, ((stream->count - 1) * stride), fieldOffset))));
            } else {
                sampleCount = stream->count;
                if (frameIndex == (s32)(sampleCount - 2)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, f32, fieldOffset) =
                        (weights[3] * FRAME_SAMPLE(frames, f32, 0, fieldOffset))
                        + ((weights[2] * FRAME_SAMPLE(frames, f32, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * FRAME_SAMPLE(frames, f32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * FRAME_SAMPLE(frames, f32, (frameIndex * stride), fieldOffset))));
                } else if (frameIndex == (s32)(sampleCount - 1)) {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, f32, fieldOffset) =
                        (weights[3] * FRAME_SAMPLE(frames, f32, stride, fieldOffset))
                        + ((weights[2] * FRAME_SAMPLE(frames, f32, 0, fieldOffset))
                        + ((weights[0] * FRAME_SAMPLE(frames, f32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * FRAME_SAMPLE(frames, f32, (frameIndex * stride), fieldOffset))));
                } else {
                    frames = stream->frames;
                    fieldOffset = offsets[channel];
                    FRAME_FIELD(output, f32, fieldOffset) =
                        (weights[3] * FRAME_SAMPLE(frames, f32, ((frameIndex + 2) * stride), fieldOffset))
                        + ((weights[2] * FRAME_SAMPLE(frames, f32, ((frameIndex + 1) * stride), fieldOffset))
                        + ((weights[0] * FRAME_SAMPLE(frames, f32, ((frameIndex - 1) * stride), fieldOffset)) + (weights[1] * FRAME_SAMPLE(frames, f32, (frameIndex * stride), fieldOffset))));
                }
            }
            break;
        }
        format += 1;
        channel += 1;
    }
}

/* Four-tap polynomial and cubic B-spline coefficient banks. */
void InitKeyframeWeights(void)
{
    f32 square;
    f32 tPlusOne;
    f32 nextProduct;
    f32 nextWeight;
    KeyframeWeights weights;
    f32 currentProduct;
    f32 cube;
    f32 oneMinusT;
    f32 polynomialFraction;
    f32 splineFraction;
    s32 sample;

    for (polynomialFraction = 0.0f; polynomialFraction < 1.0f; polynomialFraction += 0.01f) {
        sample = (s32)(100.0f * polynomialFraction + 0.01f);
        weights[0] =
            ((polynomialFraction - 2.0f) * (-polynomialFraction * (polynomialFraction - 1.0f))) / 6.0f;
        keyframeWeightTable[0][sample][0] = weights[0];
        tPlusOne = 1.0f + polynomialFraction;
        weights[3] = ((polynomialFraction - 1.0f) * (tPlusOne * polynomialFraction)) / 6.0f;
        nextProduct = -tPlusOne * polynomialFraction;
        currentProduct = (polynomialFraction - 2.0f) * (tPlusOne * (polynomialFraction - 1.0f));
        weights[1] = currentProduct / 2.0f;
        weights[2] = (polynomialFraction - 2.0f) * nextProduct / 2.0f;
        keyframeWeightTable[0][sample][1] = weights[1];
        keyframeWeightTable[0][sample][2] = weights[2];
        keyframeWeightTable[0][sample][3] = weights[3];
    }
    for (splineFraction = 0.0f; splineFraction < 1.0f; splineFraction += 0.01f) {
        oneMinusT = 1.0f - splineFraction;
        square = splineFraction * splineFraction;
        cube = splineFraction * square;

        sample = (s32)(100.0f * splineFraction + 0.01f);
        weights[0] =
            (oneMinusT * (oneMinusT * oneMinusT)) / 6.0f;
        keyframeWeightTable[1][sample][0] = weights[0];
        weights[1] = 0.6666667f + (cube / 2.0f - square);
        nextWeight = splineFraction / 2.0f + (-cube / 2.0f + square / 2.0f);
        weights[2] = 0.16666667f + nextWeight;
        weights[3] = cube / 6.0f;
        keyframeWeightTable[1][sample][1] = weights[1];
        keyframeWeightTable[1][sample][2] = weights[2];
        keyframeWeightTable[1][sample][3] = weights[3];
    }
}

/* Format alphabet and alignment are the original 51-entry switch-table partition. */
s32 GetKeyframeFormatOffsets(const char *format, s32 *offsets)
{
    s32 offset = 0;
    s32 count = 0;
    s32 alignment = 1;
    s32 remainder;
    while (*format) {
        switch (*format) {
        case 'C': case 'c':
            offsets[count] = offset;
            ++offset;
            break;
        case 'S': case 's':
            offset += offset % 2;
            offsets[count] = offset;
            offset += 2;
            if (alignment < 2) alignment = 2;
            break;
        case 'A': case 'F': case 'I': case 'L':
        case 'a': case 'f': case 'i': case 'l':
            remainder = offset % 4;
            if (remainder) offset += 4 - remainder;
            offsets[count] = offset;
            offset += 4;
            if (alignment < 4) alignment = 4;
            break;
        default:
            /* Original invalid-format fatal store at 8006F028..2C. */
            *(s32 *)1 = 0;
            break;
        }
        ++count;
        ++format;
    }
    if (offset % alignment) offset = alignment * (offset / alignment + 1);
    offsets[count] = offset;
    return count;
}

/* Two 102-sample cubic keyframe coefficient banks. */
KeyframeWeights keyframeWeightTable[2][102];

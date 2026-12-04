#ifndef MAIN_CRI_MPEG_DECODER_API_H
#define MAIN_CRI_MPEG_DECODER_API_H
#include <types.h>
#include <stl/stddef.h>

/* Native copies planes0/1 as8x8 chroma and plane2 as16x16 luma. */
typedef struct MpegPicturePlanes {
    u8 *plane[3];
    s16 chromaStride;
    s16 lumaStride;
} MpegPicturePlanes;
typedef struct MpegReconstructionDimensions {
    s32 width;
    s32 height;
} MpegReconstructionDimensions;

/* Shared caller/decoder records. Native transfers the buffer in word pairs. */
typedef struct MpegDecoderInput {
    u8 *data;
    s32 bytes;
} MpegDecoderInput;
typedef struct MpegPictureAttributes {
    s32 width;
    s32 height;
    s32 macroblocks_per_row;
    s32 macroblock_rows;
    s32 frame_rate_code;
    s32 temporal_reference;
    s32 picture_type;
    s32 drop_frame_flag;
    s32 hours;
    s32 minutes;
    s32 seconds;
    s32 frames;
    s32 group_count;
} MpegPictureAttributes;

typedef struct MpegDecoderInformation {
    union {
        MpegReconstructionDimensions dimensions;
        MpegPictureAttributes picture;
        s32 words[13];
    };
} MpegDecoderInformation;
typedef struct MpegDecoderBuffers {
    union {
        struct {
            MpegPicturePlanes first;
            MpegPicturePlanes second;
            f64 *samples;
            MpegDecoderInformation *information;
            s32 counter_delta[2];
        };
        u32 words[12];
    };
} MpegDecoderBuffers;

#define MPEG_DECODER_ASSERT(name, test) typedef char mpeg_decoder_##name[(test) ? 1 : -1]
MPEG_DECODER_ASSERT(input_size, sizeof(MpegDecoderInput) == 8);
MPEG_DECODER_ASSERT(input_bytes, offsetof(MpegDecoderInput, bytes) == 4);
MPEG_DECODER_ASSERT(dimensions_size, sizeof(MpegReconstructionDimensions) == 8);
MPEG_DECODER_ASSERT(dimensions_start, offsetof(MpegDecoderInformation, dimensions) == 0);
MPEG_DECODER_ASSERT(height, offsetof(MpegReconstructionDimensions, height) == 4);
MPEG_DECODER_ASSERT(picture_size, sizeof(MpegPictureAttributes) == 0x34);
MPEG_DECODER_ASSERT(picture_rate, offsetof(MpegPictureAttributes, frame_rate_code) == 0x10);
MPEG_DECODER_ASSERT(picture_reference, offsetof(MpegPictureAttributes, temporal_reference) == 0x14);
MPEG_DECODER_ASSERT(picture_type, offsetof(MpegPictureAttributes, picture_type) == 0x18);
MPEG_DECODER_ASSERT(picture_group, offsetof(MpegPictureAttributes, group_count) == 0x30);
MPEG_DECODER_ASSERT(information_size, sizeof(MpegDecoderInformation) == 0x34);
MPEG_DECODER_ASSERT(information_last, offsetof(MpegDecoderInformation, words[12]) == 0x30);
MPEG_DECODER_ASSERT(buffers_size, sizeof(MpegDecoderBuffers) == 0x30);
MPEG_DECODER_ASSERT(buffers_first, offsetof(MpegDecoderBuffers, first) == 0);
MPEG_DECODER_ASSERT(buffers_second, offsetof(MpegDecoderBuffers, second) == 0x10);
MPEG_DECODER_ASSERT(buffers_samples, offsetof(MpegDecoderBuffers, samples) == 0x20);
MPEG_DECODER_ASSERT(buffers_information, offsetof(MpegDecoderBuffers, information) == 0x24);
MPEG_DECODER_ASSERT(buffers_deltas, offsetof(MpegDecoderBuffers, counter_delta) == 0x28);
MPEG_DECODER_ASSERT(buffers_words, offsetof(MpegDecoderBuffers, words) == 0);
MPEG_DECODER_ASSERT(buffers_word_extent, sizeof(((MpegDecoderBuffers *)0)->words) == 0x30);
#undef MPEG_DECODER_ASSERT
#endif

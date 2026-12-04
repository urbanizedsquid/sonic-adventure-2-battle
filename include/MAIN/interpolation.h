#ifndef MAIN_INTERPOLATION_H
#define MAIN_INTERPOLATION_H
#include <sa2b_types.h>
#include <stddef.h>

/* Frame records share the byte layout described by the format string. */
typedef struct KeyframeStream {
    const void *frames;
    s32 count;
    const char *format;
    u32 interpolationControlWord;
    void *output;
    s32 method;
} KeyframeStream;
typedef f32 KeyframeWeights[4];
static_assert(sizeof(KeyframeStream) == 0x18);
static_assert(offsetof(KeyframeStream, frames) == 0);
static_assert(offsetof(KeyframeStream, count) == 4);
static_assert(offsetof(KeyframeStream, format) == 8);
static_assert(offsetof(KeyframeStream, output) == 0x10);
static_assert(offsetof(KeyframeStream, method) == 0x14);
static_assert(sizeof(KeyframeWeights) == 0x10);

void InterpolateKeyframeStream(KeyframeStream *stream, f32 frame);
void InitKeyframeWeights(void);
s32 GetKeyframeFormatOffsets(const char *format, s32 *offsets);
#endif

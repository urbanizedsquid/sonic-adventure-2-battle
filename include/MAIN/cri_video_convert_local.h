#ifndef MAIN_CRI_VIDEO_CONVERT_LOCAL_H
#define MAIN_CRI_VIDEO_CONVERT_LOCAL_H

#include <types.h>
#include <stl/stddef.h>

typedef struct Planes {
    void *plane[3];
    int stride[3];
} Planes;
typedef struct Output {
    void *destination;
    int width;
    int height;
    int stride;
} Output;

typedef struct YuvComponentLookupTables {
    f32 y[256];
    f32 cb_to_green[256];
    f32 cb_to_blue[256];
    f32 cr_to_green[256];
    f32 cr_to_red[256];
} YuvComponentLookupTables;

size_assert(Planes, 0x18);
size_assert(Output, 0x10);
size_assert(YuvComponentLookupTables, 0x1400);
static_assert(offsetof(Planes, stride) == 0xC);
static_assert(offsetof(Output, height) == 8);
static_assert(offsetof(Output, stride) == 0xC);
static_assert(offsetof(YuvComponentLookupTables, cb_to_green) == 0x400);
static_assert(offsetof(YuvComponentLookupTables, cb_to_blue) == 0x800);
static_assert(offsetof(YuvComponentLookupTables, cr_to_green) == 0xC00);
static_assert(offsetof(YuvComponentLookupTables, cr_to_red) == 0x1000);

void CriConvertYuvToRgb(Planes *planes, Output *output);
void CriInitializeYuvLookupTables(void);

#endif

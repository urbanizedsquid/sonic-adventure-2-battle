#ifndef MAIN_RUNTIME_VIDEO_H
#define MAIN_RUNTIME_VIDEO_H
#include <samt/core.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njsystem.h>
#include <stddef.h>
/* Existing258-byte Original runtime owner, shared with the startup provider. */
typedef struct RuntimeVideo {
    f32 fog[128];
    NJS_SCREEN screen;
    NJS_CAMERA camera;
} RuntimeVideo;
extern RuntimeVideo gameRenderVideoState;
size_assert(RuntimeVideo, 0x258);
static_assert(offsetof(RuntimeVideo, fog) == 0);
static_assert(sizeof(((RuntimeVideo *)0)->fog) == 0x200);
static_assert(offsetof(RuntimeVideo, screen) == 0x200);
static_assert(offsetof(RuntimeVideo, camera) == 0x230);
/* The current platform's two legacy table providers report unsupported use;
 * both actually accept an opaque pointer, including the setter's mutable type. */
void njGenerateFogTable3(void *table, f32 start, f32 end);
void njSetFogTable(void *table);
#endif

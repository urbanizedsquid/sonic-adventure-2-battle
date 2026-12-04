#ifndef MAIN_GJ_SYSTEM_LOCAL_H
#define MAIN_GJ_SYSTEM_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njcontext.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njsystem.h>
#include <Dolphin/gx.h>
#include <Dolphin/vi.h>
#include <Dolphin/os.h>
#include <stl/stddef.h>

#undef _nj_screen_

#include <MAIN/display_memory_config.h>

typedef char display_mode_size_assert[sizeof(GXRenderModeObj) == 0x3C ? 1 : -1];
typedef char display_mode_height_assert[offsetof(GXRenderModeObj, xfbHeight) == 8 ? 1 : -1];
typedef char display_palette_size_assert[sizeof(GXTlutRegion) == 0x10 ? 1 : -1];
typedef char display_color_size_assert[sizeof(GXColor) == 4 ? 1 : -1];
typedef char display_context_size_assert[sizeof(NJS_CONTEXT) == 0x2C ? 1 : -1];
typedef char display_screen_size_assert[sizeof(NJS_SCREEN) == 0x30 ? 1 : -1];
typedef char display_clip_size_assert[sizeof(NJS_CLIP) == 0x28 ? 1 : -1];
typedef char display_clip_bounds_assert[offsetof(NJS_CLIP, d) == 0x18 ? 1 : -1];
typedef char display_trig_stride_assert[sizeof(_njSinCosCache) == 8 ? 1 : -1];

extern void *gjFifoMemory;
extern void *gjCopyFrameBuffer;
extern void *gjFrameBufferB;
extern void *gjFrameBufferA;
extern GXFifoObj *gjDisplayFifo, *ginjaDisplayFifoPointer;
extern u32 gjFifoSize;
extern u32 gjLastRetraceCount;
extern u32 gjRetraceInterval;
extern u32 gjDisplayHeapSize;
extern OSHeapHandle gjDisplayHeap;
extern GXRenderModeObj *ginjaVideoMode;
extern GXRenderModeObj gjDefaultRenderMode;
extern GXTlutRegion gjTlutRegions[80];
extern u8 gjUnblankOnNextFrame;
extern NJS_SCREEN _nj_screen_;
extern NJS_CLIP _nj_clip_nearfar_;
extern NJS_CONTEXT ginjaRenderContexts[6];
extern void (*ninjaMotionObjectCallback)(NJS_CNK_OBJECT *);
extern u32 ninjaControl3DFlags;
extern f32 ginjaInverseU16Range;
extern const GXColor gjInitialClearColor;
extern const f32 gjsystem_float_zero;
extern const f32 gjsystem_float_one;
extern const char gjsystem_gjsystem_c_text[];
extern const char gjsystem_invalid_tv_format_text[];

void gjInitDisplay(DisplayMemoryConfig *config);
void gjInvalidateGraphicsCaches(void);
void gjCopyDisplayToFrameBuffer(void);
void gjSwapFrameBuffer(void);
void gjPresentFrameBuffer(void);
void gjWaitRetraceInterval(void);
void gjInitDisplayMemory(DisplayMemoryConfig *config);
void gjSelectRenderMode(GXRenderModeObj *mode, u32 interval);
void gjSetRetraceInterval(u32 interval);
void gjInitGraphics(void);
void gjInitFrameBuffers(void);
void gjInitNinja(void);
void gjInitNinjaDefaults(void);
GXTlutRegion *gjGetTlutRegion(u32 index);
u32 gjGetFrameBufferSize(GXRenderModeObj *mode);
void gjGetDefaultRenderMode(GXRenderModeObj *source, GXRenderModeObj *destination);
void gjSetOpaqueDepthMode(void);
void gjInitRenderContext(NJS_CONTEXT *context);
void gjSelectRenderContext(Int index);
f32 sin__Ff(f32 radians);
f32 cos__Ff(f32 radians);
#endif

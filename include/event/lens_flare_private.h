#ifndef EVENT_LENS_FLARE_PRIVATE_H
#define EVENT_LENS_FLARE_PRIVATE_H

#include <samt/core.h>
#include <samt/ninja/njdraw.h>

typedef struct FlareElement {
    s32 frame;
    f32 position;
    f32 size;
    f32 falloff;
    f32 brightness;
    f32 depth;
} FlareElement;

size_assert(FlareElement, 0x18);
extern NJS_SPRITE event_lens_flare_textures_njs_sprite;
extern FlareElement EventGLensFlareDefinitions[11];

#endif

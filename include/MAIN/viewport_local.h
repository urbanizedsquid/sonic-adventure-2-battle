#ifndef MAIN_VIEWPORT_LOCAL_H
#define MAIN_VIEWPORT_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njsystem.h>
#include <Dolphin/gx.h>
#include <stl/stddef.h>
#undef _nj_screen_

typedef struct RENDER_VIEW {
    f32 width;
    f32 height;
    f32 centerX;
    f32 centerY;
    f32 offsetX;
    f32 offsetY;
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
} RENDER_VIEW;
typedef struct RENDER_VIEW_STATE {
    RENDER_VIEW active;
    RENDER_VIEW saved;
    NJS_SCREEN screen;
} RENDER_VIEW_STATE;
typedef struct RENDER_RECT {
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 centerX;
    f32 centerY;
    f32 offsetX;
    f32 offsetY;
} RENDER_RECT;

typedef char viewport_screen_size[sizeof(NJS_SCREEN) == 0x30 ? 1 : -1];
typedef char viewport_screen_center[offsetof(NJS_SCREEN, cx) == 8 ? 1 : -1];
typedef char viewport_screen_distance[offsetof(NJS_SCREEN, dist) == 0x18 ? 1 : -1];
typedef char viewport_screen_width[offsetof(NJS_SCREEN, w) == 0x28 ? 1 : -1];
typedef char viewport_view_size[sizeof(RENDER_VIEW) == 0x28 ? 1 : -1];
typedef char viewport_state_size[sizeof(RENDER_VIEW_STATE) == 0x80 ? 1 : -1];
typedef char viewport_saved_offset[offsetof(RENDER_VIEW_STATE, saved) == 0x28 ? 1 : -1];
typedef char viewport_screen_offset[offsetof(RENDER_VIEW_STATE, screen) == 0x50 ? 1 : -1];
typedef char viewport_rect_size[sizeof(RENDER_RECT) == 0x20 ? 1 : -1];

extern NJS_SCREEN _nj_screen_;
extern RENDER_VIEW_STATE render_view_state;
extern RENDER_RECT render_rect;
extern Angle saved_viewport_fov;
extern const f32 viewportEdgeCoordinateScale;
void njSetScreen(const NJS_SCREEN *screen);
void ApplyCameraIndexedLight(void);
Angle njGetCurrentFov(void);
void gjSetPerspectiveClip(Angle fov, f32 aspect, f32 nearClip, f32 farClip);
void gjSetPerspectiveProjectionFOV(f32 aspect, f32 nearClip, f32 farClip);
void ApplyStageViewportMode(s32 mode);
#endif

#include "assets/main/viewport.inc"

#include <MAIN/viewport_local.h>
#include <PowerPC_EABI_Support/Runtime/runtime.h>

f32 __fnmsubs(f32, f32, f32);

/** Restores the saved screen, clipping rectangle, and projection after a temporary view. */
void RestoreRenderViewport(void)
{
    f32 viewHeight;
    f32 viewWidth;
    const f32 *height;
    const f32 *width;
    _nj_screen_ = render_view_state.screen;
    render_view_state.active = render_view_state.saved;
    njSetScreen(&_nj_screen_);
    height = &_nj_screen_.h;
    width = &_nj_screen_.w;
    GXSetViewport(__fnmsubs(_nj_screen_.w, 0.5f, _nj_screen_.cx),
                  __fnmsubs(_nj_screen_.h, 0.5f, _nj_screen_.cy),
                  _nj_screen_.w, _nj_screen_.h, 0.0f, 1.0f);
    viewHeight = *height;
    viewWidth = *width;
    GXSetScissor(__cvt_fp2unsigned((f32)(__fnmsubs(viewWidth, 0.5f, _nj_screen_.cx))),
                 __cvt_fp2unsigned((f32)(__fnmsubs(viewHeight, 0.5f, _nj_screen_.cy))),
                 __cvt_fp2unsigned(viewWidth), __cvt_fp2unsigned(viewHeight));
    gjSetPerspectiveClip(saved_viewport_fov, *width / *height, 1.0f, 100000.0f);
}

/** Snapshots the Ninja screen, viewport controls, and field of view for a temporary view. */
void SaveRenderViewport(void)
{
    render_view_state.screen = _nj_screen_;
    render_view_state.saved = render_view_state.active;
    saved_viewport_fov = njGetCurrentFov();
}

/** Applies a full-screen, player, or tile-aligned viewport and updates the GX scissor and perspective. */
void ApplyStageViewportMode(s32 mode)
{
    RENDER_VIEW_STATE *state = &render_view_state;
    NJS_SCREEN screen;
    f32 viewHeight;
    f32 viewWidth;
    GXBool fullWidth;
    GXBool fullHeight;
    switch (mode) {
    case 0:
        screen.dist = _nj_screen_.dist;
        screen.cx = 320.0f;
        screen.cy = 240.0f;
        screen.w = 640.0f;
        screen.h = 480.0f;
        break;
    case 1:
        screen.dist = _nj_screen_.dist;
        screen.cx = state->active.centerX;
        screen.cy = state->active.centerY;
        screen.w = state->active.width;
        screen.h = state->active.height;
        break;
    case 2:
        screen.dist = _nj_screen_.dist;
        screen.cx = state->active.offsetX;
        screen.cy = state->active.offsetY;
        fullWidth = (640.0f == state->active.width);
        if (fullWidth || (0.0f != state->active.left && 20.0f != state->active.right)) {
            screen.w = 640.0f;
        } else if (0.0f == state->active.left) {
            screen.w = __fnmsubs(32.0f, state->active.right, 640.0f);
        } else {
            screen.w = 32.0f * state->active.left;
        }
        fullHeight = (480.0f == state->active.height);
        if (fullHeight || (0.0f != state->active.top && 15.0f != state->active.bottom)) {
            screen.h = 480.0f;
        } else if (0.0f == state->active.top) {
            screen.h = __fnmsubs(32.0f, state->active.bottom, 480.0f);
        } else {
            screen.h = 32.0f * state->active.top;
        }
        break;
    }
    /* Only cx/cy/dist/w/h are consumed by the original helper. Unknown modes
     * retain the original unassigned-input limitation, without new defaults. */
    njSetScreen(&screen);
    ApplyCameraIndexedLight();
    GXSetViewport(__fnmsubs(screen.w, 0.5f, screen.cx), __fnmsubs(screen.h, 0.5f, screen.cy), screen.w, screen.h, 0.0f, 1.0f);
    viewHeight = screen.h;
    viewWidth = screen.w;
    GXSetScissor(__cvt_fp2unsigned(__fnmsubs(viewWidth, 0.5f, screen.cx)),
                 __cvt_fp2unsigned(__fnmsubs(viewHeight, 0.5f, screen.cy)),
                 __cvt_fp2unsigned(viewWidth), __cvt_fp2unsigned(viewHeight));
    gjSetPerspectiveProjectionFOV(screen.w / screen.h, 1.0f, 100000.0f);
}

/** Stores a viewport in pixel coordinates and camera clipping bounds in 32-pixel tiles. */
void SetRenderViewportRect(const RENDER_RECT *rect)
{
    f32 edge;
    render_view_state.active.width = rect->right - rect->left;
    render_view_state.active.height = rect->bottom - rect->top;
    render_view_state.active.centerX = rect->centerX;
    render_view_state.active.centerY = rect->centerY;
    render_view_state.active.offsetX = rect->offsetX;
    render_view_state.active.offsetY = rect->offsetY;
    render_view_state.active.left = rect->left * viewportEdgeCoordinateScale;
    render_view_state.active.top = rect->top * viewportEdgeCoordinateScale;
    edge = rect->right - 1.0f;
    render_view_state.active.right = edge * viewportEdgeCoordinateScale;
    edge = rect->bottom - 1.0f;
    render_view_state.active.bottom = edge * viewportEdgeCoordinateScale;
}


void ResetRenderViewport(void)
{
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 edge;
    right = render_rect.right;
    left = render_rect.left;
    render_view_state.active.width = right - left;
    bottom = render_rect.bottom;
    top = render_rect.top;
    render_view_state.active.height = bottom - top;
    render_view_state.active.centerX = render_rect.centerX;
    render_view_state.active.centerY = render_rect.centerY;
    render_view_state.active.offsetX = render_rect.offsetX;
    render_view_state.active.offsetY = render_rect.offsetY;
    render_view_state.active.left = left * viewportEdgeCoordinateScale;
    render_view_state.active.top = top * viewportEdgeCoordinateScale;
    edge = right - 1.0f;
    render_view_state.active.right = edge * viewportEdgeCoordinateScale;
    edge = bottom - 1.0f;
    render_view_state.active.bottom = edge * viewportEdgeCoordinateScale;
    ApplyStageViewportMode(0);
}

RENDER_VIEW_STATE render_view_state;

const f32 viewportEdgeCoordinateScale =
ASSET_viewportEdgeCoordinateScale
;

Angle saved_viewport_fov;

RENDER_RECT render_rect = {
ASSET_render_rect
};

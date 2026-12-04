#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task/taskwk.h>
#include <MAIN/game_state.h>

void TransformPlanarEffectPoint(const NJS_POINT3 *source, NJS_POINT3 *destination);
s32 ProjectPlanarEffectPoint(NJS_POINT3 *position, f32 *screenX, f32 *screenY);
f32 fabsf(f32 value);

s32 IsCanyonPointOnScreen(NJS_POINT3 *position)
{
    f32 screenX;
    f32 screenY;
    NJS_POINT3 projected;

    TransformPlanarEffectPoint(position, &projected);
    {
        s32 visible = ProjectPlanarEffectPoint(&projected, &screenX, &screenY);
        return visible && -450.0f < projected.z && projected.z < -15.0f &&
               fabsf(screenX) < 280.0f && -200.0f <= screenY && screenY < 160.0f;
    }
}

s32 IsOutsidePlayerCanyonLayer(NJS_POINT3 *position)
{
    f32 playerHeight = playertwp[0]->pos.y;

    if ((playerHeight < 600.0f && position->y < 600.0f) ||
        (playerHeight >= 600.0f && position->y >= 600.0f)) {
        return 0;
    }
    if (sa2GameState.TWO_PLAYER) {
        playerHeight = playertwp[1]->pos.y;
        if ((playerHeight < 600.0f && position->y < 600.0f) ||
            (playerHeight >= 600.0f && position->y >= 600.0f)) {
            return 0;
        }
    }
    return 1;
}

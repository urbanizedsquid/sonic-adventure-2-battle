#include <MAIN/line_effect_local.h>

void CreatePlayerLineEffect(s32 player, s32 count, const NJS_POINT3 *position,
                            const NJS_VECTOR *direction)
{
    f32 scale = njScalor(direction) / playerpwp[player]->p.rush_speed;
    f32 tailScale;
    s32 i;
    NJS_VECTOR offset;
    task *tp;
    PlayerLineWork *work;

    if (scale > 0.0f) {
        // DEV: SDK sqrtf rounds its Newton result through a volatile float (Native stfs/lfs)
        volatile f32 rounded;
        f64 estimate = __frsqrte((f64)scale);
        estimate = 0.5 * estimate *
            (3.0 - (f64)scale * (estimate * estimate));
        estimate = 0.5 * estimate *
            (3.0 - (f64)scale * (estimate * estimate));
        estimate = 0.5 * estimate *
            (3.0 - (f64)scale * (estimate * estimate));
        rounded = (f32)((f64)scale * estimate);
        scale = rounded;
    }
    for (i = 0; i < count; ++i) {
        tp = CreateElementalTask(0, LEV_3, LineExecute, line_effect_lineexecute_text);
        if (tp == NULL) return;
        work = syCalloc(1, sizeof(PlayerLineWork));
        if (work == NULL) {
            FreeTask(tp);
            return;
        }
        work->player = (s8)player;
        work->points[0] = *position;
        offset.x = 6.0f * (0.5f - 3.0517578125e-05f * (f32)rand());
        offset.y = 6.0f * (0.5f - 3.0517578125e-05f * (f32)rand());
        offset.z = 6.0f * (0.5f - 3.0517578125e-05f * (f32)rand());
        work->points[0].x = work->points[0].x + (offset.x + direction->x);
        work->points[0].y = work->points[0].y + (offset.y + direction->y);
        work->points[0].z = work->points[0].z + (offset.z + direction->z);
        njUnitVector(&offset);
        tailScale = 4.0f * (3.0517578125e-05f * (f32)rand()) + 2.0f;
        work->points[1].x = -(direction->x * tailScale -
            (offset.x * scale + work->points[0].x));
        work->points[1].y = -(direction->y * tailScale -
            (offset.y * scale + work->points[0].y));
        work->points[1].z = -(direction->z * tailScale -
            (offset.z * scale + work->points[0].z));
        work->color = 0x30B0B0B0;
        work->lifetime = 2;
        tp->awp = (anywk *)work;
        tp->disp_dely = LineExecute_DisplayDelayed;
        tp->dest = LineExecute_Destroy;
    }
}

void LineExecute_DisplayDelayed(task *tp)
{
    PlayerLineWork *work = (PlayerLineWork *)tp->awp;
    NJS_POINT3 points[2];
    u32 colors[2];

    colors[0] = work->color;
    colors[1] = 0x20303030;
    points[0] = work->points[0];
    points[1] = work->points[1];
    line_queue(points, colors, 2);
}

void LineExecute(task *tp)
{
    PlayerLineWork *work = (PlayerLineWork *)tp->awp;
    if (playertwp[work->player] == NULL)
        FreeTask(tp);
    else if (work->lifetime-- <= 0)
        FreeTask(tp);
}

void LineExecute_Destroy(task *tp)
{
}

const char line_effect_lineexecute_text[] ATTRIBUTE_ALIGN(4) = "LineExecute";

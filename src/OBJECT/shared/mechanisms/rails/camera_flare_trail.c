
#include <common/trail_buffer_api.h>
#include <MAIN/late_model_draw_local.h>
#include <set.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmath.h>

typedef struct FlareTrails {
    AL_TRAIL_BUFFER *view[2];
} FlareTrails;

size_assert(FlareTrails, 8);
#define FLARE_TRAILS(tp) ((FlareTrails *)(tp)->mwp)

extern AL_TRAIL_STYLE radical_highway_flare_style;
extern NJS_TEXLIST radical_highway_camera_flare_trail_assets_texture_list;
extern f32 radical_highway_camera_flare_size;
extern u32 radical_highway_flare_color;
#include <MAIN/camera_position_api.h>
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int target, int mode);
f32 fabsf(f32 value);
f32 sqrtf(f32 value);

void FlareDestroy(task *tp);
void CheckStageTaskRange(task *tp);
void FlareDraw(task *tp);

void ObjectGlight(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(FlareTrails));
        if (tp->mwp) {
            tp->exec = CheckStageTaskRange;
            tp->disp_sort = FlareDraw;
            tp->dest = FlareDestroy;
            FLARE_TRAILS(tp)->view[0] = AL_TrailReservePoints(&radical_highway_flare_style, 9);
            FLARE_TRAILS(tp)->view[1] = AL_TrailReservePoints(&radical_highway_flare_style, 9);
        }
    }
}


void FlareDestroy(task *tp)
{
    AL_TrailFree(&radical_highway_flare_style, FLARE_TRAILS(tp)->view[0]);
    AL_TrailFree(&radical_highway_flare_style, FLARE_TRAILS(tp)->view[1]);
    syFree(tp->mwp);
    tp->mwp = NULL;
}


#include <samt/ninja/njmatrix.h>

void FlareDraw(task *tp)
{
    taskwk *work = tp->twp;
    f32 projectedZ;
    f32 forwardDepth;
    NJS_VECTOR projected;
    Angle angle;
    f32 size;

    njCalcPoint(NULL, &work->pos, &projected);
    forwardDepth = -(projectedZ = projected.z);
    if (!(forwardDepth < -100.0f)) {
        projected.z = fabsf(0.1f * projectedZ);
        projected.x /= 5.0f + projected.z;
        projected.y /= 5.0f + projected.z;
        angle = (Angle)(182.04445f * (35.0f * sqrtf(projected.x * projected.x +
                                                    projected.y * projected.y)));
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&radical_highway_camera_flare_trail_assets_texture_list);
        size = radical_highway_camera_flare_size;
        late_DrawTexturedBillboard(&work->pos, 0, 0x5000, angle, size, size, radical_highway_flare_color,
                                   1, 10.0f, 0.0f);
        DrawStageTrailRibbon(&radical_highway_flare_style,
                       FLARE_TRAILS(tp)->view[CurrentCameraNumber], &work->pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}
#include <common/stage_task_range.h>

void CheckStageTaskRange(task *tp)
    {
        if (CheckRangeOut(tp))
            return;
    }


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

extern AL_TRAIL_STYLE big_foot_flare_style;
extern NJS_TEXLIST big_foot_additional_stage_texture_names_texture_list;
extern f32 bigfoot_camera_flare_size;
extern u32 big_foot_flare_color;
#include <MAIN/camera_position_api.h>
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int target, int mode);
f32 fabsf(f32 value);
f32 sqrtf(f32 value);

void FlareDestroy(task *tp);
void FlareUpdate(task *tp);
void FlareDraw(task *tp);
extern f32 bigfoot_camera_flare_rotation_scale;
void TintedFlareUpdate(task *tp);
void TintedFlareDraw(task *tp);

void FlareCreate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(FlareTrails));
        if (tp->mwp) {
            tp->exec = FlareUpdate;
            tp->disp_sort = FlareDraw;
            tp->dest = FlareDestroy;
            FLARE_TRAILS(tp)->view[0] = AL_TrailReservePoints(&big_foot_flare_style, 9);
            FLARE_TRAILS(tp)->view[1] = AL_TrailReservePoints(&big_foot_flare_style, 9);
        }
    }
}

void TintedFlareCreate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(FlareTrails));
        if (tp->mwp) {
            tp->exec = TintedFlareUpdate;
            tp->disp_sort = TintedFlareDraw;
            tp->dest = FlareDestroy;
            FLARE_TRAILS(tp)->view[0] = AL_TrailReservePoints(&big_foot_flare_style, 9);
            FLARE_TRAILS(tp)->view[1] = AL_TrailReservePoints(&big_foot_flare_style, 9);
        }
    }
}


void FlareDestroy(task *tp)
{
    AL_TrailFree(&big_foot_flare_style, FLARE_TRAILS(tp)->view[0]);
    AL_TrailFree(&big_foot_flare_style, FLARE_TRAILS(tp)->view[1]);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void FlareDraw(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 screen;
    f32 depth;
    Angle angle;

    njCalcPoint(NULL, &work->pos, &screen);
    screen.z = -screen.z;
    depth = screen.z;
    if (depth < -100.0f)
        return;
    screen.z = fabsf(0.1f * depth);
    screen.x /= 5.0f + screen.z;
    screen.y /= 5.0f + screen.z;
    angle = (Angle)(182.04445f * (bigfoot_camera_flare_rotation_scale * sqrtf(screen.x * screen.x + screen.y * screen.y)));
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&big_foot_additional_stage_texture_names_texture_list);
    late_DrawTexturedBillboard(&work->pos, 0, 0x5000, angle, bigfoot_camera_flare_size, bigfoot_camera_flare_size,
                               big_foot_flare_color, 1, 10.0f, 0.0f);
    if (!sa2GameState.stopped39Signed)
        DrawStageTrailRibbon(depth < 350.0f ? &big_foot_flare_style : NULL,
                  FLARE_TRAILS(tp)->view[CurrentCameraNumber], &work->pos);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void TintedFlareDraw(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 screen;
    AL_TRAIL_STYLE style;
    f32 depth;
    Angle angle;

    njCalcPoint(NULL, &work->pos, &screen);
    screen.z = -screen.z;
    depth = screen.z;
    if (depth < -100.0f)
        return;
    screen.z = fabsf(0.1f * depth);
    screen.x /= 5.0f + screen.z;
    screen.y /= 5.0f + screen.z;
    angle = (Angle)(182.04445f * (bigfoot_camera_flare_rotation_scale * sqrtf(screen.x * screen.x + screen.y * screen.y)));
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&big_foot_additional_stage_texture_names_texture_list);
    late_DrawTexturedBillboard(&work->pos, 0, 0x4000, angle, bigfoot_camera_flare_size, bigfoot_camera_flare_size,
                               work->ang.x, 1, 10.0f, 0.0f);
    style = big_foot_flare_style;
    style.startColor = work->ang.y;
    style.endColor = work->ang.x & 0xFFFFFF;
    if (!sa2GameState.stopped39Signed)
        DrawStageTrailRibbon(depth < 350.0f ? &style : NULL,
                  FLARE_TRAILS(tp)->view[CurrentCameraNumber], &work->pos);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void FlareUpdate(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void TintedFlareUpdate(task *tp)
{
    taskwk *work = tp->twp;
    int color;

    if (CheckRangeOut(tp))
        return;
    work->ang.x = 0;
    if ((color = (int)(255.0f * work->scl.x)) > 255)
        color = 255;
    if (color < 0)
        color = 0;
    work->ang.x |= color << 16;
    if ((color = (int)(255.0f * work->scl.y)) > 255)
        color = 255;
    if (color < 0)
        color = 0;
    work->ang.x |= color << 8;
    if ((color = (int)(255.0f * work->scl.z)) > 255)
        color = 255;
    if (color < 0)
        color = 0;
    work->ang.x |= color;
    work->ang.y = work->ang.x | 0x50000000;
    work->ang.x |= 0xFF000000;
}

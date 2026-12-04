/** Mission Street's shared flare trail and its view-relative drawing. */
#include "assets/stg17D/camera_flare_trail.inc"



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

extern AL_TRAIL_STYLE mission_street_flare_style;
extern NJS_TEXLIST mission_street_camera_flare_trail_texture_list;
extern f32 FlareSize;
extern u32 mission_street_flare_color;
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
extern f32 mission_street_flare_rotation_scale;
void TintedFlareUpdate(task *tp);
void TintedFlareDraw(task *tp);

void ObjectGlight(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(FlareTrails));
        if (tp->mwp) {
            tp->exec = FlareUpdate;
            tp->disp_sort = FlareDraw;
            tp->dest = FlareDestroy;
            FLARE_TRAILS(tp)->view[0] = AL_TrailReservePoints(&mission_street_flare_style, 9);
            FLARE_TRAILS(tp)->view[1] = AL_TrailReservePoints(&mission_street_flare_style, 9);
        }
    }
}

void ObjectGlight2(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(FlareTrails));
        if (tp->mwp) {
            tp->exec = TintedFlareUpdate;
            tp->disp_sort = TintedFlareDraw;
            tp->dest = FlareDestroy;
            FLARE_TRAILS(tp)->view[0] = AL_TrailReservePoints(&mission_street_flare_style, 9);
            FLARE_TRAILS(tp)->view[1] = AL_TrailReservePoints(&mission_street_flare_style, 9);
        }
    }
}


void FlareDestroy(task *tp)
{
    AL_TrailFree(&mission_street_flare_style, FLARE_TRAILS(tp)->view[0]);
    AL_TrailFree(&mission_street_flare_style, FLARE_TRAILS(tp)->view[1]);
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
    angle = (Angle)(182.04445f * (mission_street_flare_rotation_scale * sqrtf(screen.x * screen.x + screen.y * screen.y)));
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&mission_street_camera_flare_trail_texture_list);
    late_DrawTexturedBillboard(&work->pos, 0, 0x5000, angle, FlareSize, FlareSize,
                               mission_street_flare_color, 1, 10.0f, 0.0f);
    if (!sa2GameState.stopped39Signed)
        DrawStageTrailRibbon(depth < 350.0f ? &mission_street_flare_style : NULL,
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
    angle = (Angle)(182.04445f * (mission_street_flare_rotation_scale * sqrtf(screen.x * screen.x + screen.y * screen.y)));
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&mission_street_camera_flare_trail_texture_list);
    late_DrawTexturedBillboard(&work->pos, 0, 0x4000, angle, FlareSize, FlareSize,
                               work->ang.x, 1, 10.0f, 0.0f);
    style = mission_street_flare_style;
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


char mission_street_miu128_rh004_label[13] __attribute__((aligned(8))) = "miu128_rh004";
char mission_street_miu32_rh003_label[12] __attribute__((aligned(4))) = "miu32_rh003";

NJS_TEXNAME mission_street_camera_flare_trail_texture_list_names[2] = {
#include "assets/stg17D/mission_street_camera_flare_trail_texture_list_names.inc"
    { mission_street_camera_flare_trail_texture_list_names_fields_0(mission_street_miu128_rh004_label) },
    { mission_street_camera_flare_trail_texture_list_names_fields_1(mission_street_miu32_rh003_label) },
};

NJS_TEXLIST mission_street_camera_flare_trail_texture_list = {
#include "assets/stg17D/mission_street_camera_flare_trail_texture_list.inc"
    mission_street_camera_flare_trail_texture_list_fields_0(mission_street_camera_flare_trail_texture_list_names)
};
NJS_TEXLIST *mission_street_camera_flare_trail_texture_lists[2] = {
#include "assets/stg17D/mission_street_camera_flare_trail_texture_lists.inc"
    mission_street_camera_flare_trail_texture_lists_fields_0(&mission_street_camera_flare_trail_texture_list),
};

AL_TRAIL_STYLE mission_street_flare_style = {
    1, 2.0f, 1.6f, 0x50FFFFA0u, 0x03A0FFFFu, &mission_street_camera_flare_trail_texture_list, 1,
};

f32 FlareSize =
ASSET_lbl_17_data_612E0
;
u32 mission_street_flare_color =
ASSET_mission_street_flare_color
;
f32 mission_street_flare_rotation_scale =
ASSET_lbl_17_data_612E8
;


#include <sa2b_types.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <common/stage_object_catalog.h>
#include <samt/sonic/task.h>

enum {
    INDEXED_PROP_DRAW_OBJECT = 4,
    INDEXED_PROP_CLIPPED = 0x8000,
};

void DRAW_INDEXED_PROP(task *tp)
{
    taskwk *work = tp->twp;
    CatalogObjectDescriptor *entries = ((CatalogObjectList *)tp->mwp)->records;
    s32 index = (s32)work->scl.x;
    CatalogObjectDescriptor *prop = &entries[index];
    BreakDisplayPayload *alternate = prop->callbackData;

    njPushMatrixEx();
    if (tp->work.ptr)
        njMultiMatrix(NULL, tp->work.ptr);
    else {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
    }

    if (work->smode && alternate && alternate->remainingObject) {
        njSetTexture(alternate->textures);
        if (alternate->clippedModel)
            ds_DrawModelClip(alternate->clippedModel);
        else
            late_DrawModel(alternate->remainingObject->model);
    } else {
        njSetTexture(prop->textures);
        if (prop->flags & INDEXED_PROP_CLIPPED)
            ds_DrawModelClip(prop->clippedModel);
        else if (prop->flags & INDEXED_PROP_DRAW_OBJECT)
            late_DrawObject(prop->object);
        else
            late_DrawModel(prop->object->model);
    }
    njPopMatrixEx();
}


#include <common/trail_buffer_types.h>
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *style, s32 count);
void AL_TrailDraw(void *style, AL_TRAIL_BUFFER *trail, NJS_VECTOR *pos);
void AL_TrailFree(void *style, AL_TRAIL_BUFFER *trail);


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

extern AL_TRAIL_STYLE Mission2pFlareStyle;
extern NJS_TEXLIST mission_2p_catalog_texture_list_texture_list;
extern f32 mission_street_2p_flare_size;
extern u32 mission_2p_catalog_texture_list_unsigned_word;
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
extern f32 mission_street_2p_flare_rotation_scale;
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
            FLARE_TRAILS(tp)->view[0] = AL_TrailReservePoints(&Mission2pFlareStyle, 9);
            FLARE_TRAILS(tp)->view[1] = AL_TrailReservePoints(&Mission2pFlareStyle, 9);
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
            FLARE_TRAILS(tp)->view[0] = AL_TrailReservePoints(&Mission2pFlareStyle, 9);
            FLARE_TRAILS(tp)->view[1] = AL_TrailReservePoints(&Mission2pFlareStyle, 9);
        }
    }
}


void FlareDestroy(task *tp)
{
    AL_TrailFree(&Mission2pFlareStyle, FLARE_TRAILS(tp)->view[0]);
    AL_TrailFree(&Mission2pFlareStyle, FLARE_TRAILS(tp)->view[1]);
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
    angle = (Angle)(182.04445f * (mission_street_2p_flare_rotation_scale * sqrtf(screen.x * screen.x + screen.y * screen.y)));
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&mission_2p_catalog_texture_list_texture_list);
    late_DrawTexturedBillboard(&work->pos, 0, 0x5000, angle, mission_street_2p_flare_size, mission_street_2p_flare_size,
                               mission_2p_catalog_texture_list_unsigned_word, 1, 10.0f, 0.0f);
    if (!sa2GameState.stopped39Signed)
        AL_TrailDraw(depth < 350.0f ? &Mission2pFlareStyle : NULL,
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
    angle = (Angle)(182.04445f * (mission_street_2p_flare_rotation_scale * sqrtf(screen.x * screen.x + screen.y * screen.y)));
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&mission_2p_catalog_texture_list_texture_list);
    late_DrawTexturedBillboard(&work->pos, 0, 0x4000, angle, mission_street_2p_flare_size, mission_street_2p_flare_size,
                               work->ang.x, 1, 10.0f, 0.0f);
    style = Mission2pFlareStyle;
    style.startColor = work->ang.y;
    style.endColor = work->ang.x & 0xFFFFFF;
    if (!sa2GameState.stopped39Signed)
        AL_TrailDraw(depth < 350.0f ? &style : NULL,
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
